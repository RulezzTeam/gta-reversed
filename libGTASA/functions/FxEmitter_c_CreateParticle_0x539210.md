# Function: `CreateParticle`

> **Qualified Name:** `FxEmitter_c::CreateParticle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x539210` |
| **Signature** | `FxEmitterPrt_c * CreateParticle(FxEmitter_c * this, EmissionInfo_t * emissionInfo, RwMatrix * wldMat, RwV3d * velOverride, float timeSince, FxPrtMult_c * fxMults, float brightness, bool8 createLocal)` |
| **Return Type** | `FxEmitterPrt_c *` |
| **Namespace** | `FxEmitter_c` |
| **Class** | `FxEmitter_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 435 |
| **Body Range** | `0x539210` .. `0x5398db` |

## Function Metadata

**Comment:**

fxEmitter.cpp:2179
DWARF DIE: 7708b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: FxEmitterPrt_c * CreateParticle(FxEmitter_c * this, EmissionInfo_t * emissionInfo, RwMatrix * wldMat, RwV3d * velOverride, float timeSince, FxPrtMult_c * fxMults, float brightness, bool8 createLocal)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x539210
 * Qualified namespace: FxEmitter_c
 * Class / struct (namespace): FxEmitter_c
 * Signature: FxEmitterPrt_c * CreateParticle(FxEmitter_c * this, EmissionInfo_t * emissionInfo, RwMatrix * wldMat, RwV3d * velOverride, float timeSince, FxPrtMult_c * fxMults, float brightness, bool8 createLocal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetParticle @ 0x324be0 | FxManager_c
 * CALLEE: FreeUpParticle @ 0x321090 | FxManager_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetRWMatrix @ 0x31fa10 | FxPrimBP_c
 * CALLEE: RwV3dNormalize @ 0x32e070 | (global)
 * CALLEE: RwV3dTransformVectors @ 0x31b2c0 | (global)
 * CALLEE: RotateVecIntoVec @ 0x536ea0 | (global)
 * CALLEE: UpdateParticle @ 0x537274 | FxEmitterBP_c
 * CALLEE: AddItem @ 0x324fa0 | List_c
 * TYPE: int | int
 * TYPE: FxEmitterPrt_c * | FxEmitterPrt_c
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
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
 * TYPE: FxEmitter_c * | FxEmitter_c
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: EmissionInfo_t * | EmissionInfo_t
 * TYPE: RwV3d * | RwV3d
 * TYPE: FxPrtMult_c * | FxPrtMult_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "FxEmitter_c": ignoring overlapping field "m_particleCount" */
/* fxEmitter.cpp:2179
   DWARF DIE: 7708b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: FxEmitterPrt_c * CreateParticle(FxEmitter_c * this, EmissionInfo_t *
   emissionInfo, RwMatrix * wldMat, RwV3d * velOverride, float timeSince, FxPrtMult_c * fxMults,
   float brightness, bool8 createLocal) */

FxEmitterPrt_c * __thiscall
FxEmitter_c::CreateParticle
          (FxEmitter_c *this,EmissionInfo_t *emissionInfo,RwMatrix *wldMat,RwV3d *velOverride,
          float timeSince,FxPrtMult_c *fxMults,float brightness,bool8 createLocal)

{
  RwReal RVar1;
  int iVar2;
  int iVar3;
  FxEmitterPrt_c *prtPtr;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  RwV3d local_e0;
  RwV3d RStack_d0;
  RwV3d local_c0;
  RwV3d local_b0;
  
                    /* Unresolved local var: FxEmitterPrt_c * prtPtr@[???] */
  prtPtr = (FxEmitterPrt_c *)FxManager_c::GetParticle(&g_fxMan,'\0');
  if ((prtPtr == (FxEmitterPrt_c *)0x0) &&
     (((byte)((this->super_FxPrim_c).m_fxSysPtr)->field_0x7a >> 5 & 1) != 0)) {
    FxManager_c::FreeUpParticle(&g_fxMan);
    prtPtr = (FxEmitterPrt_c *)FxManager_c::GetParticle(&g_fxMan,'\0');
  }
  if (prtPtr != (FxEmitterPrt_c *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float randX@[???]
                       Unresolved local var: float randY@[???]
                       Unresolved local var: float randZ@[???] */
    fVar6 = fxMults->m_life;
    fVar7 = (emissionInfo->life).x;
    iVar2 = rand();
    fVar4 = (emissionInfo->life).y;
    prtPtr->m_currLife = 0.0;
    prtPtr->m_life = fVar6 * (fVar7 + ((float)(iVar2 % 10000) * 0.0002 + -1.0) * fVar4);
    prtPtr->m_fxSysPtr = (this->super_FxPrim_c).m_fxSysPtr;
    prtPtr->m_multR = (uint8)(int)(fxMults->m_red * 255.0);
    prtPtr->m_multG = (uint8)(int)(fxMults->m_green * 255.0);
    prtPtr->m_multB = (uint8)(int)(fxMults->m_blue * 255.0);
    prtPtr->m_multA = (uint8)(int)(fxMults->m_alpha * 255.0);
    prtPtr->m_multSize = (uint8)(int)(fxMults->m_size * 255.0);
    fVar4 = fxMults->m_rot;
    prtPtr->m_localToSystem = createLocal;
    prtPtr->m_multRot = (uint8)(int)(fVar4 * 255.0);
    iVar2 = rand();
    prtPtr->m_randR = (uint8)(int)((float)(iVar2 % 10000) * 0.0001 * 255.0 + 0.0);
    iVar2 = rand();
    prtPtr->m_randG = (uint8)(int)((float)(iVar2 % 10000) * 0.0001 * 255.0 + 0.0);
    iVar2 = rand();
    prtPtr->m_randB = (uint8)(int)((float)(iVar2 % 10000) * 0.0001 * 255.0 + 0.0);
    prtPtr->m_brightness = (uint8)(int)(brightness * 100.0);
    fVar4 = emissionInfo->rot[0];
    iVar2 = rand();
    prtPtr->m_currRot =
         fVar4 + ((float)(iVar2 % 10000) * 0.0001 + 0.0) *
                 (emissionInfo->rot[1] - emissionInfo->rot[0]);
    prtPtr->m_zRot = 0xff;
    if (prtPtr->m_localToSystem != '\0') {
      FxPrimBP_c::GetRWMatrix((this->super_FxPrim_c).m_bpPtr,wldMat);
    }
    if (0.001 <= ABS(emissionInfo->radius)) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: float scale@[???] */
      iVar2 = rand();
      fVar7 = (float)(iVar2 % 10000) * 0.0002 + -1.0;
      iVar2 = rand();
      fVar8 = (float)(iVar2 % 10000) * 0.0002 + -1.0;
      iVar2 = rand();
      fVar4 = emissionInfo->radius;
      fVar6 = (float)(iVar2 % 10000) * 0.0002 + -1.0;
      if (0.0 <= fVar4) {
        iVar2 = rand();
        fVar4 = emissionInfo->radius;
        fVar5 = (1.0 / SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6)) *
                ((float)(iVar2 % 10000) * 0.0001 + 0.0);
      }
      else {
        fVar5 = 1.0 / SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
      }
      fVar5 = fVar5 * fVar4;
      fVar7 = fVar7 * fVar5;
      fVar8 = fVar8 * fVar5;
      fVar6 = fVar6 * fVar5;
    }
    else {
      fVar7 = (emissionInfo->sizeMin).x;
      iVar2 = rand();
      fVar8 = (emissionInfo->sizeMin).y;
      fVar7 = fVar7 + ((float)(iVar2 % 10000) * 0.0001 + 0.0) *
                      ((emissionInfo->sizeMax).x - (emissionInfo->sizeMin).x);
      iVar2 = rand();
      fVar6 = (emissionInfo->sizeMin).z;
      fVar8 = fVar8 + ((float)(iVar2 % 10000) * 0.0001 + 0.0) *
                      ((emissionInfo->sizeMax).y - (emissionInfo->sizeMin).y);
      iVar2 = rand();
      fVar6 = fVar6 + ((float)(iVar2 % 10000) * 0.0001 + 0.0) *
                      ((emissionInfo->sizeMax).z - (emissionInfo->sizeMin).z);
    }
    fVar7 = fVar7 + (emissionInfo->pos).x;
    fVar8 = fVar8 + (emissionInfo->pos).y;
    fVar6 = fVar6 + (emissionInfo->pos).z;
    (prtPtr->m_pos).x =
         (wldMat->pos).x + (wldMat->right).x * fVar7 + (wldMat->up).x * fVar8 +
         (wldMat->at).x * fVar6;
    (prtPtr->m_pos).y =
         (wldMat->pos).y + (wldMat->right).y * fVar7 + (wldMat->up).y * fVar8 +
         (wldMat->at).y * fVar6;
    (prtPtr->m_pos).z =
         (wldMat->pos).z + (wldMat->right).z * fVar7 + (wldMat->up).z * fVar8 +
         (wldMat->at).z * fVar6;
    if (velOverride == (RwV3d *)0x0) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: float theta@[???]
                       Unresolved local var: float phi@[???]
                       Unresolved local var: float fSinPhi@[???]
                       Unresolved local var: RwV3d lclEmissionDir@[???]
                       Unresolved local var: RwV3d wldEmissionDir@[???]
                       Unresolved local var: RwV3d vecLcl@[???]
                       Unresolved local var: RwV3d vecWld@[???]
                       Unresolved local var: float speed@[???] */
      iVar2 = rand();
      iVar3 = rand();
      fVar4 = (emissionInfo->angle).x * 0.01745328;
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float CosTabel(float Arg) */
      fVar6 = (((float)(iVar2 % 10000) * 0.0001 * 6.28318 + 0.0) * 256.0) / 6.2831855;
                    /* Begin: inline float SinTabel(float Arg) */
      fVar4 = ((fVar4 + ((emissionInfo->angle).y * 0.01745328 - fVar4) *
                        (float)(iVar3 % 10000) * 0.0001) * 256.0) / 6.2831855;
                    /* Begin: inline float CosTabel(float Arg) */
      local_b0.y = CMaths::ms_SinTable[(int)(fVar4 + 64.0) & 0xff];
      local_b0.z = CMaths::ms_SinTable[(int)fVar4 & 0xff] * CMaths::ms_SinTable[(int)fVar6 & 0xff];
      local_b0.x = CMaths::ms_SinTable[(int)fVar4 & 0xff] *
                   CMaths::ms_SinTable[(int)(fVar6 + 64.0) & 0xff];
      local_e0.x = (emissionInfo->dir).x;
      if (local_e0.x <= 10.0) {
        local_e0.y = (emissionInfo->dir).y;
        local_e0.z = (emissionInfo->dir).z;
        RwV3dNormalize(&local_e0,&local_e0);
      }
      else {
        local_e0.x = (prtPtr->m_pos).x;
        local_e0.y = (prtPtr->m_pos).y;
        local_e0.z = (prtPtr->m_pos).z;
      }
      RwV3dTransformVectors(&RStack_d0,&local_e0,1,wldMat);
      RotateVecIntoVec(&local_c0,&local_b0,&RStack_d0);
      fVar4 = (emissionInfo->speed).x;
      iVar2 = rand();
      fVar4 = fVar4 + ((float)(iVar2 % 10000) * 0.0002 + -1.0) * (emissionInfo->speed).y;
      fVar7 = local_c0.x * fVar4;
      fVar6 = local_c0.y * fVar4;
      (prtPtr->m_vel).x = fVar7;
      (prtPtr->m_vel).y = fVar6;
      fVar4 = local_c0.z * fVar4;
      (prtPtr->m_vel).z = fVar4;
    }
    else {
      RVar1 = velOverride->y;
      (prtPtr->m_vel).x = velOverride->x;
      (prtPtr->m_vel).y = RVar1;
      fVar7 = (prtPtr->m_vel).x;
      fVar6 = (prtPtr->m_vel).y;
      (prtPtr->m_vel).z = velOverride->z;
      fVar4 = (prtPtr->m_vel).z;
    }
    (prtPtr->m_vel).x = (((this->super_FxPrim_c).m_fxSysPtr)->m_velAdd).x + fVar7;
    (prtPtr->m_vel).y = (((this->super_FxPrim_c).m_fxSysPtr)->m_velAdd).y + fVar6;
    (prtPtr->m_vel).z = (((this->super_FxPrim_c).m_fxSysPtr)->m_velAdd).z + fVar4;
    FxEmitterBP_c::UpdateParticle((FxEmitterBP_c *)(this->super_FxPrim_c).m_bpPtr,timeSince,prtPtr);
    List_c::AddItem(&((this->super_FxPrim_c).m_bpPtr)->m_particleList,(ListItem_c *)prtPtr);
  }
  return prtPtr;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x539210` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x539210` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x539210` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53926c` | **CALL** | `(unique, 0x10000a67, 8)` | `(ram, 0x324be0, 8), (unique, 0x1000036f, 8), (const, 0x0, 1)` | Direct function call |
| 4 | `0x53926c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x53926c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x53926c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x53926c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x53926c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x53926c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x53926c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x53926c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x53926c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x53926c` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x53926c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a67, 8)` | Type cast without changing bit representation |
| 15 | `0x539274` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x539274` | **CBRANCH** | `` | `(ram, 0x5392a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x539278` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x539278` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x539278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003bf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x53927c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x53927c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x539280` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001f9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x539280` | **CBRANCH** | `` | `(ram, 0x5392a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x539280` | **INT_RIGHT** | `(unique, 0x100001f8, 1)` | `(unique, 0x10000a6f, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x539280` | **INT_AND** | `(unique, 0x100001f9, 1)` | `(unique, 0x100001f8, 1), (const, 0x1, 1)` | Bitwise AND |
| 26 | `0x539280` | **CAST** | `(unique, 0x10000a6f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 27 | `0x539290` | **CALL** | `` | `(ram, 0x321090, 8), (unique, 0x10000377, 8)` | Direct function call |
| 28 | `0x539290` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x539290` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x539290` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x539290` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x539290` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x539290` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x539290` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x539290` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x539290` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x539290` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x53929c` | **CALL** | `(unique, 0x10000a70, 8)` | `(ram, 0x324be0, 8), (unique, 0x1000037f, 8), (const, 0x0, 1)` | Direct function call |
| 39 | `0x53929c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x53929c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x53929c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x53929c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x53929c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x53929c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x53929c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x53929c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x53929c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x53929c` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x53929c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a70, 8)` | Type cast without changing bit representation |
| 50 | `0x5392a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x5392a4` | **CBRANCH** | `` | `(ram, 0x5398a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5392a4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5392a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5392a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5392a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5392a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5392a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5392a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5392a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5392a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5392a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5392a8` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x5392a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5392ac` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e7, 8)` | Load value from memory address |
| 65 | `0x5392ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5392ac` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5392b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 68 | `0x5392b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5392b0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5392b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5392b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5392b0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5392b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5392b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5392b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5392b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5392d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x5392d8` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5392d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5392dc` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 81 | `0x5392e4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 82 | `0x5392e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| 83 | `0x5392e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 84 | `0x5392ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 85 | `0x5392ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 86 | `0x5392f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 87 | `0x5392f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 88 | `0x5392f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5392f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 90 | `0x5392f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5392fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x5392fc` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5392fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000040f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x539308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 95 | `0x539308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x53930c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000427, 8)` | Load value from memory address |
| 97 | `0x53930c` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x539310` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 99 | `0x539314` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 100 | `0x539318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 101 | `0x539318` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x539318` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x53931c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x53931c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x539320` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 106 | `0x539324` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 107 | `0x539328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 108 | `0x539328` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x539328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x53932c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x53932c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x539330` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 113 | `0x539334` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 114 | `0x539338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 115 | `0x539338` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x539338` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x53933c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x53933c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x539340` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 120 | `0x539344` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 121 | `0x539348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 122 | `0x539348` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x539348` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x53934c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x53934c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x539350` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 127 | `0x539354` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 128 | `0x539358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 129 | `0x539358` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x539358` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x53935c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x53935c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x539360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 134 | `0x539360` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x539364` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 136 | `0x539368` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 137 | `0x53936c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 138 | `0x53936c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x53936c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x539370` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 141 | `0x539370` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x539370` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x539370` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x539370` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x539370` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x539370` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x539370` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x539370` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x539370` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x53938c` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 151 | `0x539390` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 152 | `0x539394` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 153 | `0x53939c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 154 | `0x53939c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 155 | `0x5393a0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 156 | `0x5393a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 157 | `0x5393a4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x5393a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5393a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 160 | `0x5393a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5393a8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5393a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5393a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5393a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5393a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5393a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5393a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5393a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5393bc` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 170 | `0x5393c0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 171 | `0x5393c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 172 | `0x5393c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 173 | `0x5393c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 174 | `0x5393cc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 175 | `0x5393d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 176 | `0x5393d0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x5393d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5393d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 179 | `0x5393d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5393d4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5393d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5393d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5393d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5393d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5393d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5393d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5393d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5393f0` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 189 | `0x5393f4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 190 | `0x5393f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 191 | `0x5393fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 192 | `0x539400` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 193 | `0x539400` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 194 | `0x539404` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 195 | `0x539408` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 196 | `0x53940c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 197 | `0x53940c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x53940c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x539410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 200 | `0x539410` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 201 | `0x539410` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x539414` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x539414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x539418` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 205 | `0x539418` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x539418` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x539418` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x539418` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x539418` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x539418` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x539418` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x539418` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x539418` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x539420` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 215 | `0x539420` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 216 | `0x539420` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x539420` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(register, 0x4008, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x539420` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004bf, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x539430` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 220 | `0x539434` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 221 | `0x539434` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x539438` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 223 | `0x53943c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 224 | `0x539440` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 225 | `0x539440` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 226 | `0x539448` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 227 | `0x539448` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 228 | `0x53944c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 229 | `0x53944c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x539450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 231 | `0x539450` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x539454` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 233 | `0x539454` | **CBRANCH** | `` | `(ram, 0x539464, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 234 | `0x539458` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x539458` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x539458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x539460` | **CALL** | `` | `(ram, 0x31fa10, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Direct function call |
| 238 | `0x539460` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x539460` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x539460` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x539460` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x539460` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x539460` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x539460` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x539460` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x539460` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x539464` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x539464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x539464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x539464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x539464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x539464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x539464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x539464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x539464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x539464` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x539464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x539470` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 259 | `0x539474` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3a83126f, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 260 | `0x539478` | **CBRANCH** | `` | `(ram, 0x539524, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 261 | `0x53947c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000507, 8)` | Load value from memory address |
| 262 | `0x53947c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x53947c` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x539480` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 265 | `0x539480` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x539480` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x539480` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x539480` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x539480` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x539480` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x539480` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x539480` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x539480` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x53948c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000517, 8)` | Load value from memory address |
| 275 | `0x53948c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x53948c` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x539494` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000527, 8)` | Load value from memory address |
| 278 | `0x539494` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 279 | `0x539494` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x539494` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x539494` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x539494` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000052f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5394a8` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 284 | `0x5394ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 285 | `0x5394b0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 286 | `0x5394b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 287 | `0x5394b8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 288 | `0x5394bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 289 | `0x5394bc` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 290 | `0x5394c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 291 | `0x5394c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5394c0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5394c0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5394c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5394c0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5394c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5394c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5394c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5394c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5394c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 301 | `0x5394c8` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5394c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000053f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x5394cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 304 | `0x5394cc` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 305 | `0x5394cc` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5394cc` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5394cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000054f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5394cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000055f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5394dc` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 310 | `0x5394e0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 311 | `0x5394e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 312 | `0x5394e4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 313 | `0x5394e8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 314 | `0x5394ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 315 | `0x5394ec` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 316 | `0x5394f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 317 | `0x5394f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5394f0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5394f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5394f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5394f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5394f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5394f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5394f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5394f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5394f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 327 | `0x5394f8` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5394f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000056f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5394fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 330 | `0x5394fc` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x5394fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000057f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x53950c` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 333 | `0x539510` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 334 | `0x539514` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 335 | `0x539514` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 336 | `0x539518` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 337 | `0x53951c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 338 | `0x53951c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 339 | `0x539520` | **BRANCH** | `` | `(ram, 0x53960c, 1)` | Unconditional jump to target address |
| 340 | `0x539524` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 341 | `0x539524` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x539524` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x539524` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x539524` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x539524` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x539524` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x539524` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x539524` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x539524` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x539544` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 351 | `0x539548` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 352 | `0x53954c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| 353 | `0x53954c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 354 | `0x539550` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 355 | `0x539550` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x539550` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x539550` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x539550` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x539550` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x539550` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x539550` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x539550` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x539550` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x539564` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 365 | `0x539568` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 366 | `0x53956c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| 367 | `0x53956c` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 368 | `0x539570` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 369 | `0x539570` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x539570` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x539570` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x539570` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x539570` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x539570` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x539570` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x539570` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x539570` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x539578` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 379 | `0x539578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x539588` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 381 | `0x53958c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 382 | `0x539590` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 383 | `0x539594` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| 384 | `0x539594` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 385 | `0x539598` | **CBRANCH** | `` | `(ram, 0x5395b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 386 | `0x53959c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 387 | `0x5395a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 388 | `0x5395a0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 389 | `0x5395a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 390 | `0x5395a4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 391 | `0x5395a8` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 392 | `0x5395b0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 393 | `0x5395b4` | **BRANCH** | `` | `(ram, 0x5395fc, 1)` | Unconditional jump to target address |
| 394 | `0x5395b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 395 | `0x5395bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 396 | `0x5395bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 397 | `0x5395c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 398 | `0x5395c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 399 | `0x5395c4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 400 | `0x5395cc` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 401 | `0x5395d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 402 | `0x5395d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5395d0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5395d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5395d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5395d0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5395d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5395d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5395d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5395d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5395e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 412 | `0x5395e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x5395e8` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 414 | `0x5395ec` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 415 | `0x5395f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 416 | `0x5395f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 417 | `0x5395f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 418 | `0x5395fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 419 | `0x5395fc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x5395fc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x5395fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x5395fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x5395fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x5395fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x5395fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x5395fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x5395fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x5395fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x5395fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x539600` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 431 | `0x539604` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 432 | `0x539608` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 433 | `0x53960c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a7, 8)` | Load value from memory address |
| 434 | `0x53960c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 435 | `0x53960c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x53960c` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x53960c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x53960c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x53960c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x53960c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x53960c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x53960c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x53960c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x53960c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x53960c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x53960c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x53960c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x53960c` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x53960c` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x53960c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x539610` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 452 | `0x539610` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(register, 0x4008, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x539610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x539614` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d7, 8)` | Load value from memory address |
| 455 | `0x539614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x539614` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x539618` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000937, 8)` | Load value from memory address |
| 458 | `0x539618` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x539618` | **PTRSUB** | `(unique, 0x10000937, 8)` | `(unique, 0x100005df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x53961c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ef, 8)` | Load value from memory address |
| 461 | `0x53961c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x53961c` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x539620` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ff, 8)` | Load value from memory address |
| 464 | `0x539620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x539620` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x539624` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 467 | `0x539628` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 468 | `0x53962c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 469 | `0x539630` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 470 | `0x539630` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 471 | `0x539634` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 472 | `0x539634` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 473 | `0x539638` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 474 | `0x539638` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 475 | `0x53963c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060f, 8), (register, 0x5060, 4)` | Store value to memory address |
| 476 | `0x53963c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x53963c` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x539640` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 479 | `0x539640` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x539640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000617, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x539644` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 482 | `0x539644` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x539644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000627, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x539648` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 485 | `0x539648` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x539648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000637, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x53964c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 488 | `0x53964c` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x53964c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000647, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x539650` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 491 | `0x539650` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 492 | `0x539654` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 493 | `0x539654` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 494 | `0x539658` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 495 | `0x539658` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 496 | `0x53965c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 497 | `0x53965c` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x53965c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000657, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x539660` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 500 | `0x539660` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x539660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000667, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x539664` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 503 | `0x539664` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x539664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000677, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x539668` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 506 | `0x539668` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(register, 0x4010, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x539668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000687, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x53966c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 509 | `0x53966c` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x53966c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000697, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x539670` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 512 | `0x539670` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 513 | `0x539674` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 514 | `0x539674` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 515 | `0x539678` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 516 | `0x539678` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 517 | `0x53967c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 518 | `0x53967c` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x53967c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x539680` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 521 | `0x539680` | **CBRANCH** | `` | `(ram, 0x5396a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 522 | `0x539684` | **PTRSUB** | `(unique, 0x10000a2f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x539684` | **PTRSUB** | `(unique, 0x10000a37, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x539684` | **LOAD** | `(unique, 0x10000a3f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a2f, 8)` | Load value from memory address |
| 525 | `0x539684` | **LOAD** | `(unique, 0x10000a43, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a37, 8)` | Load value from memory address |
| 526 | `0x539688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a4f, 8), (unique, 0x10000a3f, 4)` | Store value to memory address |
| 527 | `0x539688` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x539688` | **PTRSUB** | `(unique, 0x10000a4f, 8)` | `(unique, 0x10000a47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x539688` | **PTRSUB** | `(unique, 0x10000a57, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x539688` | **PTRSUB** | `(unique, 0x10000a5f, 8)` | `(unique, 0x10000a57, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x539688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a5f, 8), (unique, 0x10000a43, 4)` | Store value to memory address |
| 532 | `0x53968c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 533 | `0x53968c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x539690` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006cf, 8)` | Load value from memory address |
| 535 | `0x539690` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 536 | `0x539690` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x539690` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x539690` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x539690` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x539694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 541 | `0x539694` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x539694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x539698` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 544 | `0x539698` | **PTRSUB** | `(unique, 0x100006f7, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x539698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x53969c` | **BRANCH** | `` | `(ram, 0x539858, 1)` | Unconditional jump to target address |
| 547 | `0x5396a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 548 | `0x5396a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5396a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5396a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5396c8` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 552 | `0x5396cc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 553 | `0x5396d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 554 | `0x5396d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40c90fd0, 4)` | Floating-point multiplication |
| 555 | `0x5396d8` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 556 | `0x5396dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 557 | `0x5396dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5396dc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5396dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5396f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000070f, 8)` | Load value from memory address |
| 561 | `0x5396f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 562 | `0x5396f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x5396f4` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x5396f4` | **PTRSUB** | `(unique, 0x10000717, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x5396f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000717, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x5396fc` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 567 | `0x539700` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 568 | `0x539708` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c8efa2e, 4)` | Floating-point multiplication |
| 569 | `0x53970c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 570 | `0x539714` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (const, 0x3c8efa2e, 4)` | Floating-point multiplication |
| 571 | `0x539714` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 572 | `0x53971c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 573 | `0x53971c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 574 | `0x539734` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 575 | `0x539738` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 576 | `0x53973c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 577 | `0x539740` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 578 | `0x539744` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 579 | `0x539748` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 580 | `0x53974c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42800000, 4)` | Floating-point addition |
| 581 | `0x539750` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 582 | `0x539750` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 583 | `0x539750` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x539750` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000387, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x539754` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 586 | `0x539758` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 587 | `0x53975c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42800000, 4)` | Floating-point addition |
| 588 | `0x539760` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 589 | `0x539764` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xff, 4)` | Bitwise AND |
| 590 | `0x539768` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 591 | `0x539768` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 592 | `0x539768` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x539768` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000038f, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x53976c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 595 | `0x539770` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 596 | `0x539770` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 597 | `0x539770` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x539770` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000397, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x539774` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 600 | `0x539778` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 601 | `0x539778` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 602 | `0x539778` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x539778` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000039f, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 604 | `0x53977c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 605 | `0x539780` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 606 | `0x539790` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000074f, 8)` | Load value from memory address |
| 607 | `0x539790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x539790` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x53979c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point less-than-or-equal |
| 610 | `0x53979c` | **CBRANCH** | `` | `(ram, 0x5397bc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 611 | `0x5397a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000075f, 8)` | Load value from memory address |
| 612 | `0x5397a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x5397a0` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x5397a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 615 | `0x5397a8` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x5397a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000767, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x5397b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 618 | `0x5397b0` | **PTRSUB** | `(unique, 0x10000777, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x5397b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000777, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x5397b8` | **BRANCH** | `` | `(ram, 0x5397dc, 1)` | Unconditional jump to target address |
| 621 | `0x5397c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 622 | `0x5397c0` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x5397c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000787, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x5397d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 625 | `0x5397d0` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x5397d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000797, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x5397d8` | **CALL** | `` | `(ram, 0x32e070, 8), (register, 0x8, 8), (register, 0x8, 8)` | Direct function call |
| 628 | `0x5397d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5397d8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x48f00, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5397d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x48f00, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5397d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5397d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5397d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5397d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5397d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x49a00, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5397d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5020, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5397dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x5397dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x5397dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x5397dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x5397dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x5397dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x5397dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x5397dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x49a00, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x5397dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x5397dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x5397ec` | **CALL** | `` | `(ram, 0x31b2c0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 648 | `0x5397ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5397ec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5397ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5397ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5397ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5397ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5397ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5397ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5397ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5397f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x5397f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x5397f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x5397fc` | **CALL** | `` | `(ram, 0x536ea0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 661 | `0x5397fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5397fc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5397fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5397fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5397fc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5397fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5397fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5397fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5397fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x539800` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x100007cf, 8)` | Load value from memory address |
| 671 | `0x539800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x539800` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x539804` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 674 | `0x539804` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x539804` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x539804` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x539804` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x539804` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x539804` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x539804` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x539804` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x539804` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x539820` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 684 | `0x539820` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x539820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x539828` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 687 | `0x539830` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 688 | `0x539834` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3951b717, 4)` | Floating-point multiplication |
| 689 | `0x539834` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 690 | `0x539838` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 691 | `0x539838` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 692 | `0x53983c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 693 | `0x539844` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 694 | `0x539848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ef, 8), (register, 0x5040, 4)` | Store value to memory address |
| 695 | `0x539848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 696 | `0x539848` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x539848` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x539848` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x539848` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100007f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x539850` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 701 | `0x539854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 702 | `0x539854` | **PTRSUB** | `(unique, 0x10000807, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x539854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000807, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x539858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 705 | `0x539858` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x539858` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x539858` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x539858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x539858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x539858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x539858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x539858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x539858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x539858` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x539858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000817, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x539860` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000082f, 8)` | Load value from memory address |
| 717 | `0x539860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x539860` | **PTRSUB** | `(unique, 0x1000082f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x539864` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 720 | `0x539868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083f, 8), (register, 0x5040, 4)` | Store value to memory address |
| 721 | `0x539868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x539868` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x53986c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 724 | `0x53986c` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x53986c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000847, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x539870` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 727 | `0x539870` | **PTRSUB** | `(unique, 0x10000857, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x539870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000857, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x539874` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 730 | `0x539878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 731 | `0x539878` | **PTRSUB** | `(unique, 0x10000867, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x539878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000867, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x53987c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 734 | `0x53987c` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x53987c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000877, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x539880` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 737 | `0x539880` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x539880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000887, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x539884` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 740 | `0x539888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 741 | `0x539888` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x539888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000897, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x53988c` | **LOAD** | `(unique, 0x10000a78, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 744 | `0x53988c` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x53988c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x53988c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a78, 8)` | Type cast without changing bit representation |
| 747 | `0x539894` | **CALL** | `` | `(ram, 0x537274, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 748 | `0x539894` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x539894` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x539894` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x539894` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x539894` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x539894` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x539898` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 755 | `0x539898` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x539898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x5398a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x5398a4` | **CALL** | `` | `(ram, 0x324fa0, 8), (unique, 0x23700, 8), (unique, 0x10000a80, 8)` | Direct function call |
| 759 | `0x5398a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5398a4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5398a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5398a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5398a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5398a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5398a4` | **CAST** | `(unique, 0x10000a80, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 766 | `0x5398a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 767 | `0x5398d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SREM | Signed integer remainder / modulo |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | ? | — | 1028 | 1061 | 33 |
| prtPtr | (register, 0x4000, 8) | ? | — | 76 | 6626 | 6550 |
| prtPtr | (register, 0x4000, 8) | ? | — | 2619 | 6628 | 4009 |
| prtPtr | (register, 0x40a0, 8) | ? | — | 100 | 6630 | 6530 |
| RVar1 | (unique, 0x10000a43, 4) | ? | — | 6620 | 6625 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 115 | 147 | 32 |
| iVar2 | (register, 0x4000, 4) | ? | — | 284 | 305 | 21 |
| iVar2 | (register, 0x4000, 4) | ? | — | 331 | 345 | 14 |
| iVar2 | (register, 0x4000, 4) | ? | — | 365 | 386 | 21 |
| iVar2 | (register, 0x4000, 4) | ? | — | 422 | 448 | 26 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1379 | 1398 | 19 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1408 | 1422 | 14 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1432 | 1452 | 20 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1546 | 1566 | 20 |
| iVar2 | (register, 0x4000, 4) | ? | — | 521 | 558 | 37 |
| iVar2 | (register, 0x4000, 4) | ? | — | 581 | 613 | 32 |
| iVar2 | (register, 0x4000, 4) | ? | — | 630 | 656 | 26 |
| iVar2 | (register, 0x4000, 4) | ? | — | 981 | 1007 | 26 |
| iVar2 | (register, 0x4000, 4) | ? | — | 1286 | 1312 | 26 |
| fVar6 | (register, 0x5000, 4) | ? | — | 725 | 798 | 73 |
| fVar6 | (register, 0x5000, 4) | ? | — | 725 | 5276 | 4551 |
| fVar6 | (register, 0x5000, 4) | ? | — | 671 | 5276 | 4605 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1516 | 5276 | 3760 |
| fVar6 | (register, 0x5020, 4) | ? | — | 857 | 3125 | 2268 |
| fVar6 | (register, 0x5020, 4) | ? | — | 819 | 3125 | 2306 |
| fVar6 | (register, 0x5020, 4) | ? | — | 1340 | 3125 | 1785 |
| fVar6 | (register, 0x5080, 4) | ? | — | 1115 | 1134 | 19 |
| fVar6 | (register, 0x5180, 4) | ? | — | 103 | 163 | 60 |
| fVar6 | (register, 0x51c0, 4) | ? | — | 1473 | 1528 | 55 |
| fVar6 | (register, 0x51e0, 4) | ? | — | 598 | 671 | 73 |
| fVar7 | (register, 0x5020, 4) | ? | — | 715 | 794 | 79 |
| fVar7 | (register, 0x5040, 4) | ? | — | 842 | 3280 | 2438 |
| fVar7 | (register, 0x5040, 4) | ? | — | 813 | 3280 | 2467 |
| fVar7 | (register, 0x5040, 4) | ? | — | 1329 | 3280 | 1951 |
| fVar7 | (register, 0x5120, 4) | ? | — | 715 | 5244 | 4529 |
| fVar7 | (register, 0x5120, 4) | ? | — | 579 | 5244 | 4665 |
| fVar7 | (register, 0x5120, 4) | ? | — | 1506 | 5244 | 3738 |
| fVar7 | (register, 0x5120, 4) | ? | — | 515 | 579 | 64 |
| fVar7 | (register, 0x5120, 4) | ? | — | 1406 | 1526 | 120 |
| fVar7 | (register, 0x51a0, 4) | ? | — | 109 | 162 | 53 |
| fVar4 | (register, 0x5000, 4) | ? | — | 141 | 161 | 20 |
| fVar4 | (register, 0x5000, 4) | ? | — | 265 | 273 | 8 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1501 | 5305 | 3804 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1437 | 5314 | 3877 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1560 | 5305 | 3745 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1069 | 1093 | 24 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1129 | 1151 | 22 |
| fVar4 | (register, 0x5000, 4) | ? | — | 872 | 5346 | 4474 |
| fVar4 | (register, 0x5000, 4) | ? | — | 827 | 5346 | 4519 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1355 | 5346 | 3991 |
| fVar4 | (register, 0x5000, 4) | ? | — | 1328 | 1355 | 27 |
| fVar4 | (register, 0x5120, 4) | ? | — | 416 | 469 | 53 |
| fVar4 | (register, 0x5120, 4) | ? | — | 1280 | 1328 | 48 |
| fVar5 | (register, 0x5000, 4) | ? | — | 1501 | 1516 | 15 |
| fVar5 | (register, 0x5020, 4) | ? | — | 1501 | 3126 | 1625 |
| fVar5 | (register, 0x5020, 4) | ? | — | 1495 | 3126 | 1631 |
| fVar5 | (register, 0x5020, 4) | ? | — | 1581 | 3126 | 1545 |
| local_e0 | (unique, 0x48f00, 4) | ? | — | 1229 | 5486 | 4257 |
| local_e0 | (register, 0x5000, 4) | ? | — | 1203 | 5479 | 4276 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5461 | 5461 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5461 | 5491 | 30 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5462 | 5463 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5463 | 5491 | 28 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5464 | 5491 | 27 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5464 | 5465 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5465 | 5466 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5466 | 5467 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5467 | 5468 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5468 | 5490 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5469 | 5490 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5470 | 5490 | 20 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5474 | 5475 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5475 | 5476 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5476 | 5488 | 12 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5470 | 5471 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5471 | 5472 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5472 | 5487 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5473 | 5487 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5487 | 5488 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5485 | 5488 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5479 | 5486 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5480 | 5486 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5480 | 5481 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5481 | 5482 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5482 | 5485 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5483 | 5485 | 2 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5483 | 5484 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 5484 | 5484 | 0 |
| this | (register, 0x4000, 8) | ? | — | 6411 | 6570 | 159 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5554 | 5554 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5554 | 5584 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5555 | 5556 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5556 | 5584 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5557 | 5584 | 27 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5557 | 5558 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5558 | 5559 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5559 | 5560 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5560 | 5561 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5561 | 5583 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5562 | 5583 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5563 | 5583 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5567 | 5568 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5568 | 5569 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5569 | 5581 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5563 | 5564 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5564 | 5565 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5565 | 5580 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5566 | 5580 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5580 | 5581 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5570 | 5581 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5570 | 5571 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5571 | 5579 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5572 | 5579 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5573 | 5579 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5573 | 5574 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 5574 | 5575 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1329 | 5575 | 4246 |
| wldMat | (register, 0x4010, 8) | ? | — | 481 | 6502 | 6021 |
| emissionInfo | (register, 0x4008, 8) | ? | — | 6415 | 6542 | 127 |
| timeSince | (register, 0x5000, 4) | ? | — | 885 | 885 | 0 |
| local_b0 | (unique, 0x49a00, 4) | ? | — | 1184 | 5703 | 4519 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5678 | 5678 | 0 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5678 | 5708 | 30 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5679 | 5680 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5680 | 5708 | 28 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5681 | 5708 | 27 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5681 | 5682 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5682 | 5683 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5683 | 5684 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5684 | 5685 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5685 | 5707 | 22 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5686 | 5707 | 21 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5687 | 5707 | 20 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5691 | 5692 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5692 | 5693 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5693 | 5705 | 12 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5687 | 5688 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5688 | 5689 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5689 | 5704 | 15 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5690 | 5704 | 14 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5704 | 5705 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5702 | 5705 | 3 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5696 | 5703 | 7 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5697 | 5703 | 6 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5697 | 5698 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5698 | 5699 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5699 | 5702 | 3 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5700 | 5702 | 2 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5700 | 5701 | 1 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | ? | — | 5701 | 5701 | 0 |
| velOverride | (register, 0x4018, 8) | ? | — | 802 | 6618 | 5816 |
| brightness | (register, 0x5020, 4) | ? | — | 398 | 398 | 0 |
| fxMults | (register, 0x4020, 8) | ? | — | 6414 | 6434 | 20 |
| createLocal | (register, 0x4028, 1) | ? | — | 272 | 272 | 0 |
| fVar8 | (register, 0x5040, 4) | ? | — | 720 | 796 | 76 |
| fVar8 | (register, 0x51a0, 4) | ? | — | 720 | 5261 | 4541 |
| fVar8 | (register, 0x51a0, 4) | ? | — | 628 | 5261 | 4633 |
| fVar8 | (register, 0x51a0, 4) | ? | — | 1511 | 5261 | 3750 |
| fVar8 | (register, 0x51a0, 4) | ? | — | 542 | 628 | 86 |
| fVar8 | (register, 0x51a0, 4) | ? | — | 1430 | 1521 | 91 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxEmitter_c * | 1 |
| wldMat | RwMatrix * | 1 |
| emissionInfo | EmissionInfo_t * | 1 |
| timeSince | float | 1 |
| velOverride | RwV3d * | 1 |
| brightness | float | 1 |
| fxMults | FxPrtMult_c * | 1 |
| createLocal | typedef bool8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| prtPtr | FxEmitterPrt_c * | (register, 0x4000, 8) |
| prtPtr | FxEmitterPrt_c * | (register, 0x4000, 8) |
| this | FxEmitter_c * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| prtPtr | (register, 0x40a0, 8) | 0x5392a4 | INT_NOTEQUAL@0x5392a4, PTRSUB@0x5392f4, PTRSUB@0x5392f8, PTRSUB@0x539308, PTRSUB@0x5393... |
| fVar6 | (register, 0x5000, 4) | 0x53960c | FLOAT_ADD@0x53962c |
| fVar6 | (register, 0x5020, 4) | 0x539858 | FLOAT_ADD@0x539874 |
| fVar7 | (register, 0x5040, 4) | 0x539858 | FLOAT_ADD@0x539864 |
| fVar7 | (register, 0x5120, 4) | 0x53960c | FLOAT_ADD@0x539624 |
| fVar4 | (register, 0x5000, 4) | 0x5395fc | FLOAT_MULT@0x5395fc |
| fVar4 | (register, 0x5000, 4) | 0x539858 | FLOAT_ADD@0x539884 |
| fVar5 | (register, 0x5020, 4) | 0x5395fc | FLOAT_MULT@0x5395fc |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x5392a4 | INDIRECT@0x5392b0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x539464 | INDIRECT@0x539524, INDIRECT@0x539480 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x5395fc | MULTIEQUAL@0x53960c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x53960c | MULTIEQUAL@0x539858 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x5397dc | INDIRECT@0x5397ec |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x539858 | INDIRECT@0x539894 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5392a4 | INDIRECT@0x5392b0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x539464 | INDIRECT@0x539524, INDIRECT@0x539480 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5395fc | MULTIEQUAL@0x53960c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x53960c | INDIRECT@0x5396a0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5397dc | INDIRECT@0x5397ec |
| local_b0 | (stack, 0xffffffffffffff54, 4) | 0x5392a4 | INDIRECT@0x5392b0 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | 0x539464 | INDIRECT@0x539524, INDIRECT@0x539480 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | 0x5395fc | MULTIEQUAL@0x53960c |
| local_b0 | (stack, 0xffffffffffffff54, 4) | 0x53960c | MULTIEQUAL@0x539858 |
| local_b0 | (stack, 0xffffffffffffff54, 4) | 0x5397dc | INDIRECT@0x5397ec |
| local_b0 | (stack, 0xffffffffffffff54, 4) | 0x539858 | INDIRECT@0x539894 |
| fVar8 | (register, 0x51a0, 4) | 0x53960c | FLOAT_ADD@0x539628 |

### SSA Def-Use Graph

Nodes: 160 | Edges: 449

## Decompiler AST

Nodes: 1557 | Edges: 1556

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x539210 | — |
| block_1 | BlockNode | B1 | 0x539278 | — |
| block_2 | BlockNode | B2 | 0x539284 | — |
| block_3 | BlockNode | B3 | 0x5392a4 | — |
| block_4 | BlockNode | B4 | 0x5392a8 | — |
| block_5 | BlockNode | B5 | 0x539458 | — |
| block_6 | BlockNode | B6 | 0x539464 | — |
| block_7 | BlockNode | B7 | 0x539524 | — |
| block_8 | BlockNode | B8 | 0x5395b8 | — |
| block_9 | BlockNode | B9 | 0x53959c | — |
| block_10 | BlockNode | B10 | 0x5395fc | — |
| block_11 | BlockNode | B11 | 0x53947c | — |
| block_12 | BlockNode | B12 | 0x53960c | — |
| block_13 | BlockNode | B13 | 0x5396a0 | — |
| block_14 | BlockNode | B14 | 0x5397bc | — |
| block_15 | BlockNode | B15 | 0x5397a0 | — |
| block_16 | BlockNode | B16 | 0x5397dc | — |
| block_17 | BlockNode | B17 | 0x539684 | — |
| block_18 | BlockNode | B18 | 0x539858 | — |
| block_19 | BlockNode | B19 | 0x5398a8 | — |
| stmt_0 | StmtNode | assignment | 0x539210 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x539210 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x539210 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_6 | StmtNode | call | 0x53926c | 3 |
| expr_7 | ExprNode | (unique, 0x10000a67, 8) (ram, 0x324be0, 8), (unique, 0x1000036f, 8), (const, ... | — | — |
| stmt_8 | StmtNode | assignment | 0x53926c | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x4a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53926c | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x4a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x53926c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x4a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x53926c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x4a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x53926c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x4a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x53926c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x53926c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x4a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x53926c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x4a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x53926c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x4a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53926c | 13 |
| expr_27 | ExprNode | (unique, 0x1000036f, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53926c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x10000a67, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x539274 | 15 |
| expr_31 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x539274 | 16 |
| expr_33 | ExprNode | None (ram, 0x5392a4, 1), (unique, 0x31400, 1) | — | — |
| stmt_34 | StmtNode | load | 0x539278 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x539278 | 18 |
| expr_37 | ExprNode | (unique, 0x100003bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x539278 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003bf, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | load | 0x53927c | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53927c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x7a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x539280 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001f9, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x539280 | 23 |
| expr_47 | ExprNode | None (ram, 0x5392a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x539280 | 24 |
| expr_49 | ExprNode | (unique, 0x100001f8, 1) (unique, 0x10000a6f, 1), (const, 0x5, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x539280 | 25 |
| expr_51 | ExprNode | (unique, 0x100001f9, 1) (unique, 0x100001f8, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x539280 | 26 |
| expr_53 | ExprNode | (unique, 0x10000a6f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_54 | StmtNode | call | 0x539290 | 27 |
| expr_55 | ExprNode | None (ram, 0x321090, 8), (unique, 0x10000377, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x539290 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x5d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x539290 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x5d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x539290 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x5d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x539290 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x5d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x539290 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x5d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x539290 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x5d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x539290 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x5d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x539290 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x5d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x539290 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x5d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x539290 | 37 |
| expr_75 | ExprNode | (unique, 0x10000377, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_76 | StmtNode | call | 0x53929c | 38 |
| expr_77 | ExprNode | (unique, 0x10000a70, 8) (ram, 0x324be0, 8), (unique, 0x1000037f, 8), (const, ... | — | — |
| stmt_78 | StmtNode | assignment | 0x53929c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x62, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x53929c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x62, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x53929c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x62, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x53929c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x62, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x53929c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x62, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x53929c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x62, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x53929c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x62, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x53929c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x62, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x53929c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x62, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x53929c | 48 |
| expr_97 | ExprNode | (unique, 0x1000037f, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x53929c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (unique, 0x10000a70, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5392a4 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x5392a4 | 51 |
| expr_103 | ExprNode | None (ram, 0x5398a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5392a4 | 52 |
| expr_105 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_106 | StmtNode | assignment | 0x5392a4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x5392a4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x5392a4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x5392a4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x5392a4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x5392a4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x5392a4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x5392a4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x5392a4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | load | 0x5392a8 | 62 |
| expr_125 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5392a8 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | load | 0x5392ac | 64 |
| expr_129 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x100003e7, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5392ac | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5392ac | 66 |
| expr_133 | ExprNode | (unique, 0x100003e7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | call | 0x5392b0 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5392b0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x73, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5392b0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x73, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5392b0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x73, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5392b0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x73, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5392b0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x73, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5392b0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x73, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5392b0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x73, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5392b0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x73, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5392b0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x73, 4) | — | — |
| stmt_154 | StmtNode | load | 0x5392d8 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5392d8 | 78 |
| expr_157 | ExprNode | (unique, 0x100003ef, 8) (register, 0x4008, 8), (const, 0x3c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5392d8 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003ef, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5392dc | 80 |
| expr_161 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5392e4 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (unique, 0x55700, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5392e8 | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3951b717, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5392e8 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5392ec | 84 |
| expr_169 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5392ec | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5392f0 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | store | 0x5392f4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5392f4 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x14, 8) | — | — |
| stmt_178 | StmtNode | store | 0x5392f8 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5392f8 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | load | 0x5392fc | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5392fc | 92 |
| expr_185 | ExprNode | (unique, 0x1000040f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5392fc | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000040f, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | store | 0x539308 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x539308 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_192 | StmtNode | load | 0x53930c | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000427, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x53930c | 97 |
| expr_195 | ExprNode | (unique, 0x10000427, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x539310 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x539314 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | store | 0x539318 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x539318 | 101 |
| expr_203 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x539318 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_206 | StmtNode | load | 0x53931c | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x53931c | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x539320 | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x539324 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | store | 0x539328 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x539328 | 108 |
| expr_217 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x539328 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x39, 8) | — | — |
| stmt_220 | StmtNode | load | 0x53932c | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x53932c | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x539330 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x539334 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | store | 0x539338 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x539338 | 115 |
| expr_231 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x539338 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x3a, 8) | — | — |
| stmt_234 | StmtNode | load | 0x53933c | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x53933c | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0xc, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x539340 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x539344 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | store | 0x539348 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x539348 | 122 |
| expr_245 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x539348 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x3b, 8) | — | — |
| stmt_248 | StmtNode | load | 0x53934c | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x53934c | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x539350 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x539354 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | store | 0x539358 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x539358 | 129 |
| expr_259 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x539358 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x3c, 8) | — | — |
| stmt_262 | StmtNode | load | 0x53935c | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x53935c | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0x14, 8) | — | — |
| stmt_266 | StmtNode | store | 0x539360 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x539360 | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x43, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x539364 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x539368 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | store | 0x53936c | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x53936c | 138 |
| expr_277 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x53936c | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x3d, 8) | — | — |
| stmt_280 | StmtNode | call | 0x539370 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x539370 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x11c, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x539370 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x11c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x539370 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x11c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x539370 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x11c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x539370 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x11c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x539370 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x11c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x539370 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x11c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x539370 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x11c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x539370 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x11c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x53938c | 150 |
| expr_301 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x539390 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x539394 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x53939c | 153 |
| expr_307 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x53939c | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5393a0 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | store | 0x5393a4 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5393a4 | 157 |
| expr_315 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5393a4 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x3e, 8) | — | — |
| stmt_318 | StmtNode | call | 0x5393a8 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5393a8 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x14b, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5393a8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x14b, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5393a8 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x14b, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5393a8 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x14b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5393a8 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x14b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5393a8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x14b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5393a8 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x14b, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5393a8 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x14b, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5393a8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x14b, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5393bc | 169 |
| expr_339 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5393c0 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5393c4 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5393c8 | 172 |
| expr_345 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5393c8 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5393cc | 174 |
| expr_349 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | store | 0x5393d0 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x5393d0 | 176 |
| expr_353 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5393d0 | 177 |
| expr_355 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x3f, 8) | — | — |
| stmt_356 | StmtNode | call | 0x5393d4 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5393d4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x16d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5393d4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x16d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5393d4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x16d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5393d4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x16d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5393d4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x16d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5393d4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x16d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5393d4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x16d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5393d4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x16d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5393d4 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x16d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5393f0 | 188 |
| expr_377 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5393f4 | 189 |
| expr_379 | ExprNode | (register, 0x5020, 4) (unique, 0x55700, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5393f8 | 190 |
| expr_381 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5393fc | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42c80000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x539400 | 192 |
| expr_385 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x539400 | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x539404 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x539408 | 195 |
| expr_391 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_392 | StmtNode | store | 0x53940c | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x53940c | 197 |
| expr_395 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x53940c | 198 |
| expr_397 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x40, 8) | — | — |
| stmt_398 | StmtNode | store | 0x539410 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x539410 | 200 |
| expr_401 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x539410 | 201 |
| expr_403 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x41, 8) | — | — |
| stmt_404 | StmtNode | load | 0x539414 | 202 |
| expr_405 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x539414 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_408 | StmtNode | call | 0x539418 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x539418 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x1a6, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x539418 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x1a6, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x539418 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x1a6, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x539418 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x1a6, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x539418 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x1a6, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x539418 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x1a6, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x539418 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1a6, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x539418 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1a6, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x539418 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1a6, 4) | — | — |
| stmt_428 | StmtNode | load | 0x539420 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_430 | StmtNode | load | 0x539420 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x539420 | 216 |
| expr_433 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x539420 | 217 |
| expr_435 | ExprNode | (unique, 0x100004bf, 8) (register, 0x4008, 8), (const, 0x50, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x539420 | 218 |
| expr_437 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004bf, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x539430 | 219 |
| expr_439 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_440 | StmtNode | load | 0x539434 | 220 |
| expr_441 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x539434 | 221 |
| expr_443 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x43, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x539438 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x53943c | 223 |
| expr_447 | ExprNode | (register, 0x5020, 4) (unique, 0x55700, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x539440 | 224 |
| expr_449 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x539440 | 225 |
| expr_451 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x539448 | 226 |
| expr_453 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x539448 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_456 | StmtNode | store | 0x53944c | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x53944c | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x44, 8) | — | — |
| stmt_460 | StmtNode | store | 0x539450 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x539450 | 231 |
| expr_463 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x42, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x539454 | 232 |
| expr_465 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_466 | StmtNode | branch | 0x539454 | 233 |
| expr_467 | ExprNode | None (ram, 0x539464, 1), (unique, 0x31500, 1) | — | — |
| stmt_468 | StmtNode | load | 0x539458 | 234 |
| expr_469 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x539458 | 235 |
| expr_471 | ExprNode | (unique, 0x100004e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x539458 | 236 |
| expr_473 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004e7, 8), (const, 0x8, 8) | — | — |
| stmt_474 | StmtNode | call | 0x539460 | 237 |
| expr_475 | ExprNode | None (ram, 0x31fa10, 8), (register, 0x4000, 8), (register, 0x4010, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x539460 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x1e1, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x539460 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x539210 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 1 | 0x539210 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 2 | 0x539210 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 3 | 0x53926c | (unique, 0x10000a67, 8) = (ram, 0x324be0, 8)((unique, 0x1000036f, 8), (const, 0x0, 1)) | (unique, 0x10000a67, 8) | (ram, 0x324be0, 8), (unique, 0x1000036f, 8), (const, 0x0, 1) | inferred |
| 4 | 0x53926c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x4a, 4) | inferred |
| 5 | 0x53926c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x4a, 4) | inferred |
| 6 | 0x53926c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x4a, 4) | inferred |
| 7 | 0x53926c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4a, 4) | inferred |
| 8 | 0x53926c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x4a, 4) | inferred |
| 9 | 0x53926c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4a, 4) | inferred |
| 10 | 0x53926c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4a, 4) | inferred |
| 11 | 0x53926c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x4a, 4) | inferred |
| 12 | 0x53926c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4a, 4) | inferred |
| 13 | 0x53926c | (unique, 0x1000036f, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000036f, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 14 | 0x53926c | (register, 0x4000, 8) = cast((unique, 0x10000a67, 8)) | (register, 0x4000, 8) | (unique, 0x10000a67, 8) | inferred |
| 15 | 0x539274 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x539274 | if ((unique, 0x31400, 1)) goto (ram, 0x5392a4, 1) |  | (ram, 0x5392a4, 1), (unique, 0x31400, 1) | inferred |
| 17 | 0x539278 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x539278 | (unique, 0x100003bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x539278 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bf, 8), (const, 0x10, 8) | inferred |
| 20 | 0x53927c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x53927c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x7a, 8) | inferred |
| 22 | 0x539280 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001f9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001f9, 1), (const, 0x0, 1) | inferred |
| 23 | 0x539280 | if ((unique, 0x30c00, 1)) goto (ram, 0x5392a4, 1) |  | (ram, 0x5392a4, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x539280 | (unique, 0x100001f8, 1) = int_right((unique, 0x10000a6f, 1), (const, 0x5, 4)) | (unique, 0x100001f8, 1) | (unique, 0x10000a6f, 1), (const, 0x5, 4) | inferred |
| 25 | 0x539280 | (unique, 0x100001f9, 1) = int_and((unique, 0x100001f8, 1), (const, 0x1, 1)) | (unique, 0x100001f9, 1) | (unique, 0x100001f8, 1), (const, 0x1, 1) | inferred |
| 26 | 0x539280 | (unique, 0x10000a6f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a6f, 1) | (unique, 0x4a100, 1) | inferred |
| 27 | 0x539290 | (ram, 0x321090, 8)((unique, 0x10000377, 8)) |  | (ram, 0x321090, 8), (unique, 0x10000377, 8) | inferred |
| 28 | 0x539290 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x5d, 4) | inferred |
| 29 | 0x539290 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x5d, 4) | inferred |
| 30 | 0x539290 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x5d, 4) | inferred |
| 31 | 0x539290 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x5d, 4) | inferred |
| 32 | 0x539290 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x5d, 4) | inferred |
| 33 | 0x539290 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x5d, 4) | inferred |
| 34 | 0x539290 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x5d, 4) | inferred |
| 35 | 0x539290 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x5d, 4) | inferred |
| 36 | 0x539290 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x5d, 4) | inferred |
| 37 | 0x539290 | (unique, 0x10000377, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000377, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 38 | 0x53929c | (unique, 0x10000a70, 8) = (ram, 0x324be0, 8)((unique, 0x1000037f, 8), (const, 0x0, 1)) | (unique, 0x10000a70, 8) | (ram, 0x324be0, 8), (unique, 0x1000037f, 8), (const, 0x0, 1) | inferred |
| 39 | 0x53929c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x62, 4) | inferred |
| 40 | 0x53929c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x62, 4) | inferred |
| 41 | 0x53929c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x62, 4) | inferred |
| 42 | 0x53929c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x62, 4) | inferred |
| 43 | 0x53929c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x62, 4) | inferred |
| 44 | 0x53929c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x62, 4) | inferred |
| 45 | 0x53929c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x62, 4) | inferred |
| 46 | 0x53929c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x62, 4) | inferred |
| 47 | 0x53929c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x62, 4) | inferred |
| 48 | 0x53929c | (unique, 0x1000037f, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000037f, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 49 | 0x53929c | (register, 0x4000, 8) = cast((unique, 0x10000a70, 8)) | (register, 0x4000, 8) | (unique, 0x10000a70, 8) | inferred |
| 50 | 0x5392a4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5392a4 | if ((unique, 0x31600, 1)) goto (ram, 0x5398a8, 1) |  | (ram, 0x5398a8, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x5392a4 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x5392a4 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (st... | inferred |
| 54 | 0x5392a4 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (st... | inferred |
| 55 | 0x5392a4 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 56 | 0x5392a4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 57 | 0x5392a4 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 58 | 0x5392a4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 59 | 0x5392a4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 60 | 0x5392a4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 61 | 0x5392a4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 62 | 0x5392a8 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x5392a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4020, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x18, 8) | inferred |
| 64 | 0x5392ac | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x100003e7, 8) | exact |
| 65 | 0x5392ac | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3c, 8) | inferred |
| 66 | 0x5392ac | (unique, 0x100003e7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5392b0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 68 | 0x5392b0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x73, 4) | inferred |
| 69 | 0x5392b0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x73, 4) | inferred |
| 70 | 0x5392b0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x73, 4) | inferred |
| 71 | 0x5392b0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x73, 4) | inferred |
| 72 | 0x5392b0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x73, 4) | inferred |
| 73 | 0x5392b0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x73, 4) | inferred |
| 74 | 0x5392b0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x73, 4) | inferred |
| 75 | 0x5392b0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x73, 4) | inferred |
| 76 | 0x5392b0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x73, 4) | inferred |
| 77 | 0x5392d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x5392d8 | (unique, 0x100003ef, 8) = ptrsub((register, 0x4008, 8), (const, 0x3c, 8)) | (unique, 0x100003ef, 8) | (register, 0x4008, 8), (const, 0x3c, 8) | inferred |
| 79 | 0x5392d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ef, 8), (const, 0x4, 8) | inferred |
| 80 | 0x5392dc | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 81 | 0x5392e4 | (register, 0x5020, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5020, 4) | (unique, 0x55700, 4) | inferred |
| 82 | 0x5392e8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3951b717, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3951b717, 4) | inferred |
| 83 | 0x5392e8 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 84 | 0x5392ec | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x5392ec | (register, 0x5000, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 86 | 0x5392f0 | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x5392f4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 88 | 0x5392f4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 89 | 0x5392f8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 90 | 0x5392f8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 91 | 0x5392fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x5392fc | (unique, 0x1000040f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5392fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000040f, 8), (const, 0x10, 8) | inferred |
| 94 | 0x539308 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 95 | 0x539308 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 96 | 0x53930c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000427, 8) | exact |
| 97 | 0x53930c | (unique, 0x10000427, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000427, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 98 | 0x539310 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 99 | 0x539314 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 100 | 0x539318 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 101 | 0x539318 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 102 | 0x539318 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 103 | 0x53931c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x53931c | (unique, 0xc000, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 105 | 0x539320 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 106 | 0x539324 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 107 | 0x539328 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 108 | 0x539328 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 109 | 0x539328 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x39, 8) | inferred |
| 110 | 0x53932c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x53932c | (unique, 0xc000, 8) = ptrsub((register, 0x4020, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x8, 8) | inferred |
| 112 | 0x539330 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 113 | 0x539334 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 114 | 0x539338 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 115 | 0x539338 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 116 | 0x539338 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x3a, 8) | inferred |
| 117 | 0x53933c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x53933c | (unique, 0xc000, 8) = ptrsub((register, 0x4020, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0xc, 8) | inferred |
| 119 | 0x539340 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 120 | 0x539344 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 121 | 0x539348 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 122 | 0x539348 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 123 | 0x539348 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x3b, 8) | inferred |
| 124 | 0x53934c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x53934c | (unique, 0xc000, 8) = ptrsub((register, 0x4020, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x10, 8) | inferred |
| 126 | 0x539350 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 127 | 0x539354 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 128 | 0x539358 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 129 | 0x539358 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 130 | 0x539358 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 131 | 0x53935c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x53935c | (unique, 0xc000, 8) = ptrsub((register, 0x4020, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x14, 8) | inferred |
| 133 | 0x539360 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 134 | 0x539360 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x43, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x43, 8) | inferred |
| 135 | 0x539364 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 136 | 0x539368 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 137 | 0x53936c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 138 | 0x53936c | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 139 | 0x53936c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x3d, 8) | inferred |
| 140 | 0x539370 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 141 | 0x539370 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x11c, 4) | inferred |
| 142 | 0x539370 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x11c, 4) | inferred |
| 143 | 0x539370 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x11c, 4) | inferred |
| 144 | 0x539370 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x11c, 4) | inferred |
| 145 | 0x539370 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x11c, 4) | inferred |
| 146 | 0x539370 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x11c, 4) | inferred |
| 147 | 0x539370 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x11c, 4) | inferred |
| 148 | 0x539370 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x11c, 4) | inferred |
| 149 | 0x539370 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x11c, 4) | inferred |
| 150 | 0x53938c | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 151 | 0x539390 | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 152 | 0x539394 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x38d1b717, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x38d1b717, 4) | inferred |
| 153 | 0x53939c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 154 | 0x53939c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 155 | 0x5393a0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 156 | 0x5393a4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 157 | 0x5393a4 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 158 | 0x5393a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x3e, 8) | inferred |
| 159 | 0x5393a8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 160 | 0x5393a8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x14b, 4) | inferred |
| 161 | 0x5393a8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x14b, 4) | inferred |
| 162 | 0x5393a8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x14b, 4) | inferred |
| 163 | 0x5393a8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x14b, 4) | inferred |
| 164 | 0x5393a8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x14b, 4) | inferred |
| 165 | 0x5393a8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x14b, 4) | inferred |
| 166 | 0x5393a8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x14b, 4) | inferred |
| 167 | 0x5393a8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x14b, 4) | inferred |
| 168 | 0x5393a8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x14b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x14b, 4) | inferred |
| 169 | 0x5393bc | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 170 | 0x5393c0 | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 171 | 0x5393c4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x38d1b717, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x38d1b717, 4) | inferred |
| 172 | 0x5393c8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 173 | 0x5393c8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 174 | 0x5393cc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 175 | 0x5393d0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 176 | 0x5393d0 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 177 | 0x5393d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3f, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x3f, 8) | inferred |
| 178 | 0x5393d4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 179 | 0x5393d4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x16d, 4) | inferred |
| 180 | 0x5393d4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x16d, 4) | inferred |
| 181 | 0x5393d4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x16d, 4) | inferred |
| 182 | 0x5393d4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x16d, 4) | inferred |
| 183 | 0x5393d4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x16d, 4) | inferred |
| 184 | 0x5393d4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x16d, 4) | inferred |
| 185 | 0x5393d4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x16d, 4) | inferred |
| 186 | 0x5393d4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x16d, 4) | inferred |
| 187 | 0x5393d4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x16d, 4) | inferred |
| 188 | 0x5393f0 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 189 | 0x5393f4 | (register, 0x5020, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5020, 4) | (unique, 0x55700, 4) | inferred |
| 190 | 0x5393f8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x38d1b717, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x38d1b717, 4) | inferred |
| 191 | 0x5393fc | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 192 | 0x539400 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x437f0000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 193 | 0x539400 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 194 | 0x539404 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 195 | 0x539408 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 196 | 0x53940c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 197 | 0x53940c | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 198 | 0x53940c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 199 | 0x539410 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 200 | 0x539410 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 201 | 0x539410 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x41, 8) | inferred |
| 202 | 0x539414 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x539414 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 204 | 0x539418 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 205 | 0x539418 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1a6, 4) | inferred |
| 206 | 0x539418 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1a6, 4) | inferred |
| 207 | 0x539418 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1a6, 4) | inferred |
| 208 | 0x539418 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1a6, 4) | inferred |
| 209 | 0x539418 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1a6, 4) | inferred |
| 210 | 0x539418 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1a6, 4) | inferred |
| 211 | 0x539418 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1a6, 4) | inferred |
| 212 | 0x539418 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1a6, 4) | inferred |
| 213 | 0x539418 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1a6, 4) | inferred |
| 214 | 0x539420 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 215 | 0x539420 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 216 | 0x539420 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 217 | 0x539420 | (unique, 0x100004bf, 8) = ptrsub((register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0x100004bf, 8) | (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 218 | 0x539420 | (unique, 0x1a2300, 8) = ptradd((unique, 0x100004bf, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004bf, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 219 | 0x539430 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 220 | 0x539434 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 221 | 0x539434 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x43, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x43, 8) | inferred |
| 222 | 0x539438 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 223 | 0x53943c | (register, 0x5020, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5020, 4) | (unique, 0x55700, 4) | inferred |
| 224 | 0x539440 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x38d1b717, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x38d1b717, 4) | inferred |
| 225 | 0x539440 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 226 | 0x539448 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 227 | 0x539448 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 228 | 0x53944c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 229 | 0x53944c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x44, 8) | inferred |
| 230 | 0x539450 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 231 | 0x539450 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x42, 8) | inferred |
| 232 | 0x539454 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 233 | 0x539454 | if ((unique, 0x31500, 1)) goto (ram, 0x539464, 1) |  | (ram, 0x539464, 1), (unique, 0x31500, 1) | inferred |
| 234 | 0x539458 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 235 | 0x539458 | (unique, 0x100004e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x539458 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004e7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004e7, 8), (const, 0x8, 8) | inferred |
| 237 | 0x539460 | (ram, 0x31fa10, 8)((register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x31fa10, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 238 | 0x539460 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1e1, 4) | inferred |
| 239 | 0x539460 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1e1, 4) | inferred |
| 240 | 0x539460 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1e1, 4) | inferred |
| 241 | 0x539460 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1e1, 4) | inferred |
| 242 | 0x539460 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1e1, 4) | inferred |
| 243 | 0x539460 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1e1, 4) | inferred |
| 244 | 0x539460 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1e1, 4) | inferred |
| 245 | 0x539460 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1e1, 4) | inferred |
| 246 | 0x539460 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1e1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1e1, 4) | inferred |
| 247 | 0x539464 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x539464 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 249 | 0x539464 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 250 | 0x539464 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 251 | 0x539464 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 252 | 0x539464 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 253 | 0x539464 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 254 | 0x539464 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 255 | 0x539464 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 256 | 0x539464 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 257 | 0x539464 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 258 | 0x539470 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 259 | 0x539474 | (register, 0x100, 1) = float_lessequal((const, 0x3a83126f, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3a83126f, 4), (register, 0x5000, 4) | inferred |
| 260 | 0x539478 | if ((register, 0x100, 1)) goto (ram, 0x539524, 1) |  | (ram, 0x539524, 1), (register, 0x100, 1) | inferred |
| 261 | 0x53947c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000507, 8) | exact |
| 262 | 0x53947c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 263 | 0x53947c | (unique, 0x10000507, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x539480 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 265 | 0x539480 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x209, 4) | inferred |
| 266 | 0x539480 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x209, 4) | inferred |
| 267 | 0x539480 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x209, 4) | inferred |
| 268 | 0x539480 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x209, 4) | inferred |
| 269 | 0x539480 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x209, 4) | inferred |
| 270 | 0x539480 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x209, 4) | inferred |
| 271 | 0x539480 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x209, 4) | inferred |
| 272 | 0x539480 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x209, 4) | inferred |
| 273 | 0x539480 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x209, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x209, 4) | inferred |
| 274 | 0x53948c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000517, 8) | exact |
| 275 | 0x53948c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 276 | 0x53948c | (unique, 0x10000517, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000517, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 277 | 0x539494 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000527, 8) | exact |
| 278 | 0x539494 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 279 | 0x539494 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 280 | 0x539494 | (unique, 0x10000527, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000527, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 281 | 0x539494 | (unique, 0x1000052f, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x1000052f, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 282 | 0x539494 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000052f, 8), (const, 0x4, 8) | inferred |
| 283 | 0x5394a8 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 284 | 0x5394ac | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 285 | 0x5394b0 | (register, 0x5020, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5020, 4) | (unique, 0x55700, 4) | inferred |
| 286 | 0x5394b8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x38d1b717, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x38d1b717, 4) | inferred |
| 287 | 0x5394b8 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 288 | 0x5394bc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 289 | 0x5394bc | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 290 | 0x5394c0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 291 | 0x5394c0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x245, 4) | inferred |
| 292 | 0x5394c0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x245, 4) | inferred |
| 293 | 0x5394c0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x245, 4) | inferred |
| 294 | 0x5394c0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x245, 4) | inferred |
| 295 | 0x5394c0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x245, 4) | inferred |
| 296 | 0x5394c0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x245, 4) | inferred |
| 297 | 0x5394c0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x245, 4) | inferred |
| 298 | 0x5394c0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x245, 4) | inferred |
| 299 | 0x5394c0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x245, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x245, 4) | inferred |
| 300 | 0x5394c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 301 | 0x5394c8 | (unique, 0x1000053f, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x1000053f, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 302 | 0x5394c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000053f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000053f, 8), (const, 0x4, 8) | inferred |
| 303 | 0x5394cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 304 | 0x5394cc | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 305 | 0x5394cc | (unique, 0x1000054f, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x1000054f, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 306 | 0x5394cc | (unique, 0x1000055f, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x1000055f, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 307 | 0x5394cc | (unique, 0xef00, 8) = ptrsub((unique, 0x1000054f, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000054f, 8), (const, 0x4, 8) | inferred |
| 308 | 0x5394cc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000055f, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000055f, 8), (const, 0x8, 8) | inferred |
| 309 | 0x5394dc | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 310 | 0x5394e0 | (register, 0x5040, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5040, 4) | (unique, 0x55700, 4) | inferred |
| 311 | 0x5394e4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x38d1b717, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x38d1b717, 4) | inferred |
| 312 | 0x5394e4 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 313 | 0x5394e8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 314 | 0x5394ec | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 315 | 0x5394ec | (register, 0x51a0, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 316 | 0x5394f0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 317 | 0x5394f0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x276, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x276, 4) | inferred |
| 318 | 0x5394f0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x276, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x276, 4) | inferred |
| 319 | 0x5394f0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x276, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x276, 4) | inferred |
| 320 | 0x5394f0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x276, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x276, 4) | inferred |
| 321 | 0x5394f0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x276, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x276, 4) | inferred |
| 322 | 0x5394f0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x276, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x276, 4) | inferred |
| 323 | 0x5394f0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x276, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x276, 4) | inferred |
| 324 | 0x5394f0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x276, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x276, 4) | inferred |
| 325 | 0x5394f0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x276, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x276, 4) | inferred |
| 326 | 0x5394f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 327 | 0x5394f8 | (unique, 0x1000056f, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x1000056f, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 328 | 0x5394f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000056f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000056f, 8), (const, 0x8, 8) | inferred |
| 329 | 0x5394fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 330 | 0x5394fc | (unique, 0x1000057f, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x1000057f, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 331 | 0x5394fc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000057f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057f, 8), (const, 0x8, 8) | inferred |
| 332 | 0x53950c | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 333 | 0x539510 | (register, 0x5040, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5040, 4) | (unique, 0x55700, 4) | inferred |
| 334 | 0x539514 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x38d1b717, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x38d1b717, 4) | inferred |
| 335 | 0x539514 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 336 | 0x539518 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 337 | 0x53951c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 338 | 0x53951c | (register, 0x5000, 4) = float_add((register, 0x51e0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (unique, 0x176400, 4) | inferred |
| 339 | 0x539520 | branch((ram, 0x53960c, 1)) |  | (ram, 0x53960c, 1) | inferred |
| 340 | 0x539524 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 341 | 0x539524 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x563, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x563, 4) | inferred |
| 342 | 0x539524 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x563, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x563, 4) | inferred |
| 343 | 0x539524 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x563, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x563, 4) | inferred |
| 344 | 0x539524 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x563, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x563, 4) | inferred |
| 345 | 0x539524 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x563, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x563, 4) | inferred |
| 346 | 0x539524 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x563, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x563, 4) | inferred |
| 347 | 0x539524 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x563, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x563, 4) | inferred |
| 348 | 0x539524 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x563, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x563, 4) | inferred |
| 349 | 0x539524 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x563, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x563, 4) | inferred |
| 350 | 0x539544 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 351 | 0x539548 | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 352 | 0x53954c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3951b717, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3951b717, 4) | inferred |
| 353 | 0x53954c | (register, 0x5120, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5120, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 354 | 0x539550 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 355 | 0x539550 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x580, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x580, 4) | inferred |
| 356 | 0x539550 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x580, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x580, 4) | inferred |
| 357 | 0x539550 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x580, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x580, 4) | inferred |
| 358 | 0x539550 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x580, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x580, 4) | inferred |
| 359 | 0x539550 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x580, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x580, 4) | inferred |
| 360 | 0x539550 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x580, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x580, 4) | inferred |
| 361 | 0x539550 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x580, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x580, 4) | inferred |
| 362 | 0x539550 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x580, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x580, 4) | inferred |
| 363 | 0x539550 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x580, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x580, 4) | inferred |
| 364 | 0x539564 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 365 | 0x539568 | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 366 | 0x53956c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3951b717, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3951b717, 4) | inferred |
| 367 | 0x53956c | (register, 0x51a0, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x51a0, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 368 | 0x539570 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 369 | 0x539570 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x598, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x598, 4) | inferred |
| 370 | 0x539570 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x598, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x598, 4) | inferred |
| 371 | 0x539570 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x598, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x598, 4) | inferred |
| 372 | 0x539570 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x598, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x598, 4) | inferred |
| 373 | 0x539570 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x598, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x598, 4) | inferred |
| 374 | 0x539570 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x598, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x598, 4) | inferred |
| 375 | 0x539570 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x598, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x598, 4) | inferred |
| 376 | 0x539570 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x598, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x598, 4) | inferred |
| 377 | 0x539570 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x598, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x598, 4) | inferred |
| 378 | 0x539578 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 379 | 0x539578 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 380 | 0x539588 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 381 | 0x53958c | (register, 0x5020, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5020, 4) | (unique, 0x55700, 4) | inferred |
| 382 | 0x539590 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 383 | 0x539594 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3951b717, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3951b717, 4) | inferred |
| 384 | 0x539594 | (register, 0x51c0, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x51c0, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 385 | 0x539598 | if ((register, 0x100, 1)) goto (ram, 0x5395b8, 1) |  | (ram, 0x5395b8, 1), (register, 0x100, 1) | inferred |
| 386 | 0x53959c | (register, 0x5020, 4) = float_mult((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 387 | 0x5395a0 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 388 | 0x5395a0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 389 | 0x5395a4 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 390 | 0x5395a4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 391 | 0x5395a8 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 392 | 0x5395b0 | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 393 | 0x5395b4 | branch((ram, 0x5395fc, 1)) |  | (ram, 0x5395fc, 1) | inferred |
| 394 | 0x5395b8 | (register, 0x5000, 4) = float_mult((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 395 | 0x5395bc | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 396 | 0x5395bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 397 | 0x5395c0 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 398 | 0x5395c0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 399 | 0x5395c4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 400 | 0x5395cc | (register, 0x51e0, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x51e0, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 401 | 0x5395d0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 402 | 0x5395d0 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x60a, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x60a, 4) | inferred |
| 403 | 0x5395d0 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x60a, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x60a, 4) | inferred |
| 404 | 0x5395d0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x60a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x60a, 4) | inferred |
| 405 | 0x5395d0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x60a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x60a, 4) | inferred |
| 406 | 0x5395d0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x60a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x60a, 4) | inferred |
| 407 | 0x5395d0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x60a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x60a, 4) | inferred |
| 408 | 0x5395d0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x60a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x60a, 4) | inferred |
| 409 | 0x5395d0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x60a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x60a, 4) | inferred |
| 410 | 0x5395d0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x60a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x60a, 4) | inferred |
| 411 | 0x5395e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 412 | 0x5395e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 413 | 0x5395e8 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 414 | 0x5395ec | (register, 0x5020, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5020, 4) | (unique, 0x55700, 4) | inferred |
| 415 | 0x5395f4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x38d1b717, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x38d1b717, 4) | inferred |
| 416 | 0x5395f4 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 417 | 0x5395f8 | (register, 0x5020, 4) = float_mult((register, 0x51e0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x51e0, 4), (register, 0x5020, 4) | inferred |
| 418 | 0x5395fc | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 419 | 0x5395fc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 420 | 0x5395fc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 421 | 0x5395fc | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 422 | 0x5395fc | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 423 | 0x5395fc | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 424 | 0x5395fc | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 425 | 0x5395fc | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 426 | 0x5395fc | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 427 | 0x5395fc | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 428 | 0x5395fc | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 429 | 0x5395fc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 430 | 0x539600 | (register, 0x5120, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 431 | 0x539604 | (register, 0x51a0, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 432 | 0x539608 | (register, 0x5000, 4) = float_mult((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 433 | 0x53960c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005a7, 8) | exact |
| 434 | 0x53960c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 435 | 0x53960c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 436 | 0x53960c | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 437 | 0x53960c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 438 | 0x53960c | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 439 | 0x53960c | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 440 | 0x53960c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 441 | 0x53960c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 442 | 0x53960c | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 443 | 0x53960c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 444 | 0x53960c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 445 | 0x53960c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 446 | 0x53960c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 447 | 0x53960c | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x44, 8) | inferred |
| 448 | 0x53960c | (unique, 0x100005a7, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100005a7, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 449 | 0x53960c | (unique, 0x100005af, 8) = ptrsub((register, 0x4008, 8), (const, 0x44, 8)) | (unique, 0x100005af, 8) | (register, 0x4008, 8), (const, 0x44, 8) | inferred |
| 450 | 0x53960c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005af, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005af, 8), (const, 0x4, 8) | inferred |
| 451 | 0x539610 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 452 | 0x539610 | (unique, 0x100005bf, 8) = ptrsub((register, 0x4008, 8), (const, 0x44, 8)) | (unique, 0x100005bf, 8) | (register, 0x4008, 8), (const, 0x44, 8) | inferred |
| 453 | 0x539610 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005bf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005bf, 8), (const, 0x8, 8) | inferred |
| 454 | 0x539614 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100005d7, 8) | exact |
| 455 | 0x539614 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 456 | 0x539614 | (unique, 0x100005d7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 457 | 0x539618 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000937, 8) | exact |
| 458 | 0x539618 | (unique, 0x100005df, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100005df, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 459 | 0x539618 | (unique, 0x10000937, 8) = ptrsub((unique, 0x100005df, 8), (const, 0x0, 8)) | (unique, 0x10000937, 8) | (unique, 0x100005df, 8), (const, 0x0, 8) | inferred |
| 460 | 0x53961c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100005ef, 8) | exact |
| 461 | 0x53961c | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 462 | 0x53961c | (unique, 0x100005ef, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005ef, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x539620 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100005ff, 8) | exact |
| 464 | 0x539620 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 465 | 0x539620 | (unique, 0x100005ff, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005ff, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 466 | 0x539624 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 467 | 0x539628 | (register, 0x5040, 4) = float_add((register, 0x51a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4), (register, 0x5040, 4) | inferred |
| 468 | 0x53962c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 469 | 0x539630 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 470 | 0x539630 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 471 | 0x539634 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 472 | 0x539634 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 473 | 0x539638 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 474 | 0x539638 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 475 | 0x53963c | *((unique, 0x1000060f, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x1000060f, 8), (register, 0x5060, 4) | exact |
| 476 | 0x53963c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 477 | 0x53963c | (unique, 0x1000060f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000060f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 478 | 0x539640 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 479 | 0x539640 | (unique, 0x10000617, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0x10000617, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 480 | 0x539640 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000617, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000617, 8), (const, 0x4, 8) | inferred |
| 481 | 0x539644 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 482 | 0x539644 | (unique, 0x10000627, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000627, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 483 | 0x539644 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000627, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000627, 8), (const, 0x4, 8) | inferred |
| 484 | 0x539648 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 485 | 0x539648 | (unique, 0x10000637, 8) = ptrsub((register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0x10000637, 8) | (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 486 | 0x539648 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000637, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000637, 8), (const, 0x4, 8) | inferred |
| 487 | 0x53964c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 488 | 0x53964c | (unique, 0x10000647, 8) = ptrsub((register, 0x4010, 8), (const, 0x20, 8)) | (unique, 0x10000647, 8) | (register, 0x4010, 8), (const, 0x20, 8) | inferred |
| 489 | 0x53964c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000647, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000647, 8), (const, 0x4, 8) | inferred |
| 490 | 0x539650 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 491 | 0x539650 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 492 | 0x539654 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 493 | 0x539654 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 494 | 0x539658 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 495 | 0x539658 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 496 | 0x53965c | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 497 | 0x53965c | (unique, 0x10000657, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x10000657, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 498 | 0x53965c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000657, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000657, 8), (const, 0x4, 8) | inferred |
| 499 | 0x539660 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x539210\n0x539274"]
    BB1["Block 1\n0x539278\n0x539280"]
    BB2["Block 2\n0x539284\n0x5392a0"]
    BB3["Block 3\n0x5392a4\n0x5392a4"]
    BB4["Block 4\n0x5392a8\n0x539454"]
    BB5["Block 5\n0x539458\n0x539460"]
    BB6["Block 6\n0x539464\n0x539478"]
    BB7["Block 7\n0x539524\n0x539598"]
    BB8["Block 8\n0x5395b8\n0x5395f8"]
    BB9["Block 9\n0x53959c\n0x5395b4"]
    BB10["Block 10\n0x5395fc\n0x539608"]
    BB11["Block 11\n0x53947c\n0x539520"]
    BB12["Block 12\n0x53960c\n0x539680"]
    BB13["Block 13\n0x5396a0\n0x53979c"]
    BB14["Block 14\n0x5397bc\n0x5397d8"]
    BB15["Block 15\n0x5397a0\n0x5397b8"]
    BB16["Block 16\n0x5397dc\n0x539854"]
    BB17["Block 17\n0x539684\n0x53969c"]
    BB18["Block 18\n0x539858\n0x5398a4"]
    BB19["Block 19\n0x5398a8\n0x5398d8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x539210 | 0x539274 | 0 | 2 |
| 1 | 0x539278 | 0x539280 | 1 | 2 |
| 2 | 0x539284 | 0x5392a0 | 1 | 1 |
| 3 | 0x5392a4 | 0x5392a4 | 3 | 2 |
| 4 | 0x5392a8 | 0x539454 | 1 | 2 |
| 5 | 0x539458 | 0x539460 | 1 | 1 |
| 6 | 0x539464 | 0x539478 | 2 | 2 |
| 7 | 0x539524 | 0x539598 | 1 | 2 |
| 8 | 0x5395b8 | 0x5395f8 | 1 | 1 |
| 9 | 0x53959c | 0x5395b4 | 1 | 1 |
| 10 | 0x5395fc | 0x539608 | 2 | 1 |
| 11 | 0x53947c | 0x539520 | 1 | 1 |
| 12 | 0x53960c | 0x539680 | 2 | 2 |
| 13 | 0x5396a0 | 0x53979c | 1 | 2 |
| 14 | 0x5397bc | 0x5397d8 | 1 | 1 |
| 15 | 0x5397a0 | 0x5397b8 | 1 | 1 |
| 16 | 0x5397dc | 0x539854 | 2 | 1 |
| 17 | 0x539684 | 0x53969c | 1 | 1 |
| 18 | 0x539858 | 0x5398a4 | 2 | 1 |
| 19 | 0x5398a8 | 0x5398d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x539210\n0x539277"]
    BB1["Block 1\n0x539278\n0x539283"]
    BB2["Block 2\n0x539284\n0x5392a3"]
    BB3["Block 3\n0x5392a4\n0x5392a7"]
    BB4["Block 4\n0x5392a8\n0x539457"]
    BB5["Block 5\n0x539458\n0x539463"]
    BB6["Block 6\n0x539464\n0x53947b"]
    BB7["Block 7\n0x53947c\n0x539523"]
    BB8["Block 8\n0x539524\n0x53959b"]
    BB9["Block 9\n0x53959c\n0x5395b7"]
    BB10["Block 10\n0x5395b8\n0x5395fb"]
    BB11["Block 11\n0x5395fc\n0x53960b"]
    BB12["Block 12\n0x53960c\n0x539683"]
    BB13["Block 13\n0x539684\n0x53969f"]
    BB14["Block 14\n0x5396a0\n0x53979f"]
    BB15["Block 15\n0x5397a0\n0x5397bb"]
    BB16["Block 16\n0x5397bc\n0x5397db"]
    BB17["Block 17\n0x5397dc\n0x539857"]
    BB18["Block 18\n0x539858\n0x5398a7"]
    BB19["Block 19\n0x5398a8\n0x5398db"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x539210 | 0x539277 | 26 |
| 1 | 0x539278 | 0x539283 | 3 |
| 2 | 0x539284 | 0x5392a3 | 8 |
| 3 | 0x5392a4 | 0x5392a7 | 1 |
| 4 | 0x5392a8 | 0x539457 | 108 |
| 5 | 0x539458 | 0x539463 | 3 |
| 6 | 0x539464 | 0x53947b | 6 |
| 7 | 0x53947c | 0x539523 | 42 |
| 8 | 0x539524 | 0x53959b | 30 |
| 9 | 0x53959c | 0x5395b7 | 7 |
| 10 | 0x5395b8 | 0x5395fb | 17 |
| 11 | 0x5395fc | 0x53960b | 4 |
| 12 | 0x53960c | 0x539683 | 30 |
| 13 | 0x539684 | 0x53969f | 7 |
| 14 | 0x5396a0 | 0x53979f | 64 |
| 15 | 0x5397a0 | 0x5397bb | 7 |
| 16 | 0x5397bc | 0x5397db | 8 |
| 17 | 0x5397dc | 0x539857 | 31 |
| 18 | 0x539858 | 0x5398a7 | 20 |
| 19 | 0x5398a8 | 0x5398db | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 6 | 11 |
| 6 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 12 | 17 |
| 12 | 18 |
| 3 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxEmitter_c * |
| parameter | wldMat | RwMatrix * |
| parameter | emissionInfo | EmissionInfo_t * |
| parameter | timeSince | float |
| parameter | velOverride | RwV3d * |
| parameter | brightness | float |
| parameter | fxMults | FxPrtMult_c * |
| parameter | createLocal | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324be0, 8) |
| call_arg | callee: (ram, 0x321090, 8) |
| call_arg | callee: (ram, 0x324be0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31fa10, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateParticle["CreateParticle"]
    AddParticle_caller["AddParticle"]
    AddParticle_caller --> CreateParticle
    AddParticle_caller["AddParticle"]
    AddParticle_caller --> CreateParticle
    CreateParticles_caller["CreateParticles"]
    CreateParticles_caller --> CreateParticle
    GetParticle_callee["GetParticle"]
    CreateParticle -->|"call"| GetParticle_callee
    FreeUpParticle_callee["FreeUpParticle"]
    CreateParticle -->|"call"| FreeUpParticle_callee
    GetParticle_callee["GetParticle"]
    CreateParticle -->|"call"| GetParticle_callee
    rand_callee["rand"]
    CreateParticle -->|"call"| rand_callee
    rand_callee["rand"]
    CreateParticle -->|"call"| rand_callee
    rand_callee["rand"]
    CreateParticle -->|"call"| rand_callee
    rand_callee["rand"]
    CreateParticle -->|"call"| rand_callee
    rand_callee["rand"]
    CreateParticle -->|"call"| rand_callee
    GetRWMatrix_callee["GetRWMatrix"]
    CreateParticle -->|"call"| GetRWMatrix_callee
    rand_callee["rand"]
    CreateParticle -->|"call"| rand_callee
    rand_callee["rand"]
    CreateParticle -->|"call"| rand_callee
    rand_callee["rand"]
    CreateParticle -->|"call"| rand_callee
    rand_callee["rand"]
    CreateParticle -->|"call"| rand_callee
    rand_callee["rand"]
    CreateParticle -->|"call"| rand_callee
    rand_callee["rand"]
    CreateParticle -->|"call"| rand_callee
    rand_callee["rand"]
    CreateParticle -->|"call"| rand_callee
    rand_callee["rand"]
    CreateParticle -->|"call"| rand_callee
    rand_callee["rand"]
    CreateParticle -->|"call"| rand_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    CreateParticle -->|"call"| RwV3dNormalize_callee
    RwV3dTransformVectors_callee["RwV3dTransformVectors"]
    CreateParticle -->|"call"| RwV3dTransformVectors_callee
    RotateVecIntoVec_callee["RotateVecIntoVec"]
    CreateParticle -->|"call"| RotateVecIntoVec_callee
    rand_callee["rand"]
    CreateParticle -->|"call"| rand_callee
    UpdateParticle_callee["UpdateParticle"]
    CreateParticle -->|"call"| UpdateParticle_callee
    AddItem_callee["AddItem"]
    CreateParticle -->|"call"| AddItem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddParticle` | `FxEmitter_c` | `0x5398dc` |
| `AddParticle` | `FxEmitter_c` | `0x539018` |
| `CreateParticles` | `FxEmitter_c` | `0x538d64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetParticle` | `FxManager_c` | `0x324be0` | `0x53926c` | No | Yes | GetParticle |
| `FreeUpParticle` | `FxManager_c` | `0x321090` | `0x539290` | No | Yes | FreeUpParticle |
| `GetParticle` | `FxManager_c` | `0x324be0` | `0x53929c` | No | Yes | GetParticle |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5392b0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x539370` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5393a8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5393d4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x539418` | No | Yes | rand |
| `GetRWMatrix` | `FxPrimBP_c` | `0x31fa10` | `0x539460` | No | Yes | GetRWMatrix |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x539480` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5394c0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5394f0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x539524` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x539550` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x539570` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5395d0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5396a0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5396dc` | No | Yes | rand |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x5397d8` | No | Yes | RwV3dNormalize |
| `RwV3dTransformVectors` | `—` | `0x31b2c0` | `0x5397ec` | No | Yes | RwV3dTransformVectors |
| `RotateVecIntoVec` | `—` | `0x536ea0` | `0x5397fc` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x539804` | No | Yes | rand |
| `UpdateParticle` | `FxEmitterBP_c` | `0x537274` | `0x539894` | No | No |  |
| `AddItem` | `List_c` | `0x324fa0` | `0x5398a4` | No | Yes | AddItem |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873600` | — | — | INDIRECTION | No | Yes |
| `0x8bc0d8` | — | — | DATA | No | Yes |
| `0x538fb0` | FxEmitter_c::CreateParticles | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53919c` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539a78` | FxEmitter_c::AddParticle | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `FxEmitter_c`

```mermaid
classDiagram
    class FxEmitter_c {
        FxPrim_c super_FxPrim_c
        float m_particleCount
        virtual Init()
        virtual Update()
        CreateParticles()
        virtual Reset()
        virtual AddParticle()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c3b0`
