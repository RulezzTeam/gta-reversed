# Function: `CreateParticles`

> **Qualified Name:** `FxEmitter_c::CreateParticles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x538d64` |
| **Signature** | `void CreateParticles(FxEmitter_c * this, float currTime, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `FxEmitter_c` |
| **Class** | `FxEmitter_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 171 |
| **Body Range** | `0x538d64` .. `0x53900f` |

## Function Metadata

**Comment:**

fxEmitter.cpp:2053
DWARF DIE: 770642
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CreateParticles(FxEmitter_c * this, float currTime, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x538d64
 * Qualified namespace: FxEmitter_c
 * Class / struct (namespace): FxEmitter_c
 * Signature: void CreateParticles(FxEmitter_c * this, float currTime, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessEmissionInfo @ 0x32f770 | FxInfoManager_c
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: FxRwMatrixCreate @ 0x31bc50 | FxManager_c
 * CALLEE: TestMatrix @ 0x3205f0 | (global)
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: RwMatrixMultiply @ 0x330c30 | (global)
 * CALLEE: GetRWMatrix @ 0x31fa10 | FxPrimBP_c
 * CALLEE: FxRwMatrixDestroy @ 0x31bc60 | FxManager_c
 * CALLEE: FxPrtMult_c @ 0x32ee50 | FxPrtMult_c
 * CALLEE: CreateParticle @ 0x539210 | FxEmitter_c
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: FxPrimBP_c * | FxPrimBP_c
 * TYPE: /DWARF/fxInfo.h/EmissionInfo_t
pack()
Structure EmissionInfo_t {
   0   float   4   count   ""
   4  | /DWARF/fxInfo.h/EmissionInfo_t
pack()
Structure EmissionInfo_t {
   0   float   4   count   ""
   4   float   4   radius   ""
   8   RwV3d   12   sizeMin   ""
   20   RwV3d   12   sizeMax   ""
   32   RwV2d   8   speed   ""
   40   RwV3d   12   dir   ""
   52   RwV2d   8   angle   ""
   60   RwV2d   8   life   ""
   68   RwV3d   12   pos   ""
   80   float[2]   8   rot   ""
   88   float[4]   16   weather   ""
}
Length: 104 Alignment: 4
 * TYPE: FxEmitter_c * | FxEmitter_c
 */

/* WARNING: Struct "FxEmitter_c": ignoring overlapping field "m_particleCount" */
/* fxEmitter.cpp:2053
   DWARF DIE: 770642
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CreateParticles(FxEmitter_c * this, float currTime, float
   deltaTime) */

void __thiscall FxEmitter_c::CreateParticles(FxEmitter_c *this,float currTime,float deltaTime)

{
  FxPrimBP_c *pFVar1;
  float fVar2;
  RwReal RVar3;
  RwReal RVar4;
  RwMatrix *dst;
  RwMatrix *dst_00;
  RwMatrix *pRVar5;
  int iVar6;
  FxSystem_c *pFVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  FxPrtMult_c FStack_d8;
  EmissionInfo_t local_b8;
  
                    /* Unresolved local var: EmissionInfo_t emissionInfo@[???]
                       Unresolved local var: float rateMult@[???]
                       Unresolved local var: float lodStart@[???]
                       Unresolved local var: float lodEnd@[???]
                       Unresolved local var: float fadeRatio@[???]
                       Unresolved local var: RwMatrix * pWldMat@[???]
                       Unresolved local var: RwMatrix * pCompositeMat@[???]
                       Unresolved local var: RwMatrix * pRwMat@[???] */
  pFVar7 = (this->super_FxPrim_c).m_fxSysPtr;
  FxInfoManager_c::ProcessEmissionInfo
            (&((this->super_FxPrim_c).m_bpPtr)->m_fxInfoMan,currTime,deltaTime,
             pFVar7->m_bpPtr->m_length,pFVar7->m_useConstTime,&local_b8);
  pFVar1 = (this->super_FxPrim_c).m_bpPtr;
  pFVar7 = (this->super_FxPrim_c).m_fxSysPtr;
                    /* Begin: inline int32 Get(MobileSetting setting) */
  fVar10 = (float)NEON_ucvtf((uint)pFVar7->m_rateMult_ui16);
  fVar12 = (fVar10 / 1000.0) * 0.5;
  if (MobileSettings::settings[0].value != 0) {
    fVar12 = fVar10 / 1000.0;
  }
  fVar10 = pFVar7->m_distToCam;
  fVar9 = fVar12 * 0.75;
  if (MobileSettings::settings[0].value != 1) {
    fVar9 = fVar12;
  }
  fVar12 = (float)NEON_ucvtf((uint)*(ushort *)&pFVar1[1]._vptr_FxPrimBP_c);
  fVar12 = fVar12 * 0.015625;
  if (fVar12 <= fVar10) {
    fVar2 = (float)NEON_ucvtf((uint)*(ushort *)((long)&pFVar1[1]._vptr_FxPrimBP_c + 2));
    fVar11 = 0.0;
    if (fVar10 <= fVar2 * 0.015625) {
      fVar11 = 1.0 - (fVar10 - fVar12) / (fVar2 * 0.015625 - fVar12);
    }
  }
  else {
    fVar11 = 1.0;
  }
  fVar10 = *(float *)&(this->super_FxPrim_c).field_0x1c + fVar11 * local_b8.count * fVar9;
  *(float *)&(this->super_FxPrim_c).field_0x1c = fVar10;
  if ((((local_b8.weather[0] <= CWeather::Wind) && (CWeather::Wind <= local_b8.weather[1])) &&
      (local_b8.weather[2] <= CWeather::Rain)) &&
     ((1.0 <= fVar10 && (CWeather::Rain <= local_b8.weather[3])))) {
    dst = FxManager_c::FxRwMatrixCreate(&g_fxMan);
    dst_00 = FxManager_c::FxRwMatrixCreate(&g_fxMan);
    TestMatrix(&((this->super_FxPrim_c).m_fxSysPtr)->m_offsetMat);
    RwMatrixUpdate(&((this->super_FxPrim_c).m_fxSysPtr)->m_offsetMat);
    pFVar7 = (this->super_FxPrim_c).m_fxSysPtr;
    pRVar5 = &pFVar7->m_offsetMat;
    if (pFVar7->m_parentMat == (RwMatrix *)0x0) {
      RVar3 = (pFVar7->m_offsetMat).pos.x;
      RVar4 = (pFVar7->m_offsetMat).pos.y;
      *(undefined8 *)&(dst_00->pos).z = *(undefined8 *)&(pFVar7->m_offsetMat).pos.z;
      (dst_00->pos).x = RVar3;
      (dst_00->pos).y = RVar4;
      RVar3 = (pFVar7->m_offsetMat).at.x;
      RVar4 = (pFVar7->m_offsetMat).at.y;
      *(undefined8 *)&(dst_00->at).z = *(undefined8 *)&(pFVar7->m_offsetMat).at.z;
      (dst_00->at).x = RVar3;
      (dst_00->at).y = RVar4;
      RVar3 = (pFVar7->m_offsetMat).up.x;
      RVar4 = (pFVar7->m_offsetMat).up.y;
      *(undefined8 *)&(dst_00->up).z = *(undefined8 *)&(pFVar7->m_offsetMat).up.z;
      (dst_00->up).x = RVar3;
      (dst_00->up).y = RVar4;
      RVar3 = (pRVar5->right).x;
      RVar4 = (pRVar5->right).y;
      *(undefined8 *)&(dst_00->right).z = *(undefined8 *)&(pFVar7->m_offsetMat).right.z;
      (dst_00->right).x = RVar3;
      (dst_00->right).y = RVar4;
    }
    else {
      RwMatrixMultiply(dst_00,pRVar5,pFVar7->m_parentMat);
    }
    pRVar5 = FxManager_c::FxRwMatrixCreate(&g_fxMan);
    FxPrimBP_c::GetRWMatrix((this->super_FxPrim_c).m_bpPtr,pRVar5);
    RwMatrixMultiply(dst,pRVar5,dst_00);
    FxManager_c::FxRwMatrixDestroy(&g_fxMan,pRVar5);
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
    fVar10 = *(float *)&(this->super_FxPrim_c).field_0x1c;
    iVar6 = (int)fVar10;
    if (0 < iVar6) {
      iVar8 = 0;
      do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: FxPrtMult_c fxMult@[???] */
        FxPrtMult_c::FxPrtMult_c(&FStack_d8);
        CreateParticle(this,&local_b8,dst,(RwV3d *)0x0,
                       ((float)iVar8 * deltaTime) / *(float *)&(this->super_FxPrim_c).field_0x1c,
                       &FStack_d8,1.2,(byte)((this->super_FxPrim_c).m_fxSysPtr)->field_0x7a >> 1 & 1
                      );
        fVar10 = *(float *)&(this->super_FxPrim_c).field_0x1c;
        iVar8 = iVar8 + 1;
        iVar6 = (int)fVar10;
      } while (iVar8 < iVar6);
    }
    *(float *)&(this->super_FxPrim_c).field_0x1c = fVar10 - (float)iVar6;
    FxManager_c::FxRwMatrixDestroy(&g_fxMan,dst_00);
    FxManager_c::FxRwMatrixDestroy(&g_fxMan,dst);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x538d84` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x538d84` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x538d84` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x538d84` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x538d84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000262, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x538d84` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000272, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x538d88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x538d90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x538d90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x538d94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x538d94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48700, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x538d98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x538d9c` | **LOAD** | `(unique, 0x1000013e, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x538d9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x538da0` | **CALL** | `` | `(ram, 0x32f770, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 15 | `0x538da0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x538da0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x538da0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x538da0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x538da0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x538da0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x538da0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x538da0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x538da8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 24 | `0x538da8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 25 | `0x538da8` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x538da8` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x538da8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x538da8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100002ba, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x538dc0` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x538dc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48700, 8), (const, 0x76, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x538dc8` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0x1000073a, 8)` | Load value from memory address |
| 32 | `0x538dc8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x538dc8` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x538dc8` | **CAST** | `(unique, 0x1000073a, 8)` | `(unique, 0x100002da, 8)` | Type cast without changing bit representation |
| 35 | `0x538dd0` | **CALLOTHER** | `(unique, 0x10000742, 4)` | `(const, 0x10a, 4), (unique, 0x100000be, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 36 | `0x538dd0` | **INT_ZEXT** | `(unique, 0x100000be, 4)` | `(register, 0x5040, 2)` | Zero-extend integer to a larger bit-width |
| 37 | `0x538dd0` | **CAST** | `(unique, 0x10000142, 4)` | `(unique, 0x10000742, 4)` | Type cast without changing bit representation |
| 38 | `0x538dd4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x10000142, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 39 | `0x538dd8` | **FLOAT_MULT** | `(unique, 0x10000146, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 40 | `0x538ddc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beb48, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x538de4` | **CBRANCH** | `` | `(ram, 0x538de8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x538de4` | **COPY** | `(unique, 0x1000072a, 4)` | `(unique, 0x10000146, 4)` | Direct copy/assignment of a value |
| 43 | `0x538de4` | **COPY** | `(unique, 0x1000072e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 44 | `0x538de8` | **LOAD** | `(unique, 0x1000014a, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x538de8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000072a, 4), (unique, 0x1000072e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x538de8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48700, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x538dec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9beb48, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 48 | `0x538df0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 49 | `0x538df4` | **CBRANCH** | `` | `(ram, 0x538df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x538df4` | **COPY** | `(unique, 0x10000732, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 51 | `0x538df4` | **COPY** | `(unique, 0x10000736, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 52 | `0x538df8` | **CALLOTHER** | `(unique, 0x10000746, 4)` | `(const, 0x10a, 4), (unique, 0x100001a2, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 53 | `0x538df8` | **INT_ZEXT** | `(unique, 0x100001a2, 4)` | `(register, 0x50a0, 2)` | Zero-extend integer to a larger bit-width |
| 54 | `0x538df8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000732, 4), (unique, 0x10000736, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x538df8` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000746, 4)` | Type cast without changing bit representation |
| 56 | `0x538dfc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3c800000, 4)` | Floating-point multiplication |
| 57 | `0x538e00` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (unique, 0x1000014a, 4)` | Floating-point less-than-or-equal |
| 58 | `0x538e04` | **CBRANCH** | `` | `(ram, 0x538e10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 59 | `0x538e08` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 60 | `0x538e0c` | **BRANCH** | `` | `(ram, 0x538e3c, 1)` | Unconditional jump to target address |
| 61 | `0x538e10` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 62 | `0x538e10` | **PTRADD** | `(unique, 0x100002ea, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x538e10` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x538e10` | **INT_ADD** | `(unique, 0x10000752, 8)` | `(unique, 0x1000074a, 8), (const, 0x2, 8)` | Integer addition |
| 65 | `0x538e10` | **CAST** | `(unique, 0x1000074a, 8)` | `(unique, 0x100002f2, 8)` | Type cast without changing bit representation |
| 66 | `0x538e10` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000752, 8)` | Type cast without changing bit representation |
| 67 | `0x538e14` | **CALLOTHER** | `(unique, 0x1000075a, 4)` | `(const, 0x10a, 4), (unique, 0x10000174, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 68 | `0x538e14` | **INT_ZEXT** | `(unique, 0x10000174, 4)` | `(register, 0x5080, 2)` | Zero-extend integer to a larger bit-width |
| 69 | `0x538e14` | **CAST** | `(unique, 0x10000194, 4)` | `(unique, 0x1000075a, 4)` | Type cast without changing bit representation |
| 70 | `0x538e18` | **FLOAT_MULT** | `(unique, 0x10000198, 4)` | `(unique, 0x10000194, 4), (const, 0x3c800000, 4)` | Floating-point multiplication |
| 71 | `0x538e20` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x538e24` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000014a, 4), (unique, 0x10000198, 4)` | Floating-point less-than-or-equal |
| 73 | `0x538e24` | **CBRANCH** | `` | `(ram, 0x538e3c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 74 | `0x538e28` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000014a, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 75 | `0x538e2c` | **FLOAT_SUB** | `(unique, 0x1000014e, 4)` | `(unique, 0x10000198, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 76 | `0x538e30` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x1000014e, 4)` | Floating-point division |
| 77 | `0x538e38` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 78 | `0x538e3c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x538e40` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000075e, 8)` | Load value from memory address |
| 80 | `0x538e40` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x538e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000302, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x538e40` | **CAST** | `(unique, 0x1000075e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 83 | `0x538e4c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 84 | `0x538e50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 85 | `0x538e50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 86 | `0x538e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000766, 8), (register, 0x5000, 4)` | Store value to memory address |
| 87 | `0x538e54` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x538e54` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x538e54` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x538e54` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x538e54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000312, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x538e54` | **CAST** | `(unique, 0x10000766, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 93 | `0x538e60` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffa0, 4), (ram, 0xe21728, 4)` | Floating-point less-than-or-equal |
| 94 | `0x538e64` | **CBRANCH** | `` | `(ram, 0x538ff4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 95 | `0x538e70` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(ram, 0xe21728, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point less-than-or-equal |
| 96 | `0x538e70` | **CBRANCH** | `` | `(ram, 0x538ff4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 97 | `0x538e84` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffa8, 4), (ram, 0xe21720, 4)` | Floating-point less-than-or-equal |
| 98 | `0x538e88` | **CBRANCH** | `` | `(ram, 0x538ff4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 99 | `0x538e90` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 100 | `0x538e94` | **CBRANCH** | `` | `(ram, 0x538ff4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 101 | `0x538ea0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(ram, 0xe21720, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point less-than-or-equal |
| 102 | `0x538ea0` | **CBRANCH** | `` | `(ram, 0x538ff4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 103 | `0x538eb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bc50, 8), (unique, 0x10000232, 8)` | Direct function call |
| 104 | `0x538eb0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x538eb0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x538eb0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x538eb0` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x538ebc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bc50, 8), (unique, 0x1000023a, 8)` | Direct function call |
| 109 | `0x538ebc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x538ebc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x538ebc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x538ebc` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x538ec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x538ec0` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x538ec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000322, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x538ec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x538ecc` | **CALL** | `` | `(ram, 0x3205f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 118 | `0x538ecc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x538ecc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x538ecc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x538ed0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x538ed0` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x538ed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x538ed4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x538ed8` | **CALL** | `` | `(ram, 0x325bf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 126 | `0x538ed8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x538ed8` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x538ed8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x538edc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x538edc` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x538edc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000352, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x538ee0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x538ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x538ee4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x538ee8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 136 | `0x538ee8` | **CBRANCH** | `` | `(ram, 0x538ef8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 137 | `0x538ef0` | **CALL** | `` | `(ram, 0x330c30, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 138 | `0x538ef0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x538ef0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x538ef0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x538ef4` | **BRANCH** | `` | `(ram, 0x538f18, 1)` | Unconditional jump to target address |
| 142 | `0x538ef8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000076e, 8)` | Load value from memory address |
| 143 | `0x538ef8` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x538ef8` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x10000382, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x538ef8` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x1000051a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x538ef8` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x538ef8` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(unique, 0x100005da, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x538ef8` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(unique, 0x100005e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x538ef8` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x538ef8` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(unique, 0x100005f2, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x538ef8` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0x100005fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x538ef8` | **LOAD** | `(unique, 0x1000060a, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ea, 8)` | Load value from memory address |
| 153 | `0x538ef8` | **LOAD** | `(unique, 0x1000060e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000602, 8)` | Load value from memory address |
| 154 | `0x538ef8` | **CAST** | `(unique, 0x1000076e, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 155 | `0x538efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000776, 8), (register, 0x5008, 8)` | Store value to memory address |
| 156 | `0x538efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061a, 8), (unique, 0x1000060a, 4)` | Store value to memory address |
| 157 | `0x538efc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x538efc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x538efc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x538efc` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x538efc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x538efc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x538efc` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x538efc` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x1000039a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x538efc` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x538efc` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x10000612, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x538efc` | **PTRSUB** | `(unique, 0x10000622, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x538efc` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x10000622, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x538efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062a, 8), (unique, 0x1000060e, 4)` | Store value to memory address |
| 170 | `0x538efc` | **CAST** | `(unique, 0x10000776, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 171 | `0x538f00` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000077e, 8)` | Load value from memory address |
| 172 | `0x538f00` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x538f00` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x100003ba, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x538f00` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x1000053a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x538f00` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x538f00` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x10000632, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x538f00` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x1000063a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x538f00` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x538f00` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x1000064a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x538f00` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(unique, 0x10000652, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x538f00` | **LOAD** | `(unique, 0x10000662, 4)` | `(const, 0x1b1, 4), (unique, 0x10000642, 8)` | Load value from memory address |
| 182 | `0x538f00` | **LOAD** | `(unique, 0x10000666, 4)` | `(const, 0x1b1, 4), (unique, 0x1000065a, 8)` | Load value from memory address |
| 183 | `0x538f00` | **CAST** | `(unique, 0x1000077e, 8)` | `(unique, 0x10000086, 8)` | Type cast without changing bit representation |
| 184 | `0x538f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000786, 8), (register, 0x5008, 8)` | Store value to memory address |
| 185 | `0x538f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000672, 8), (unique, 0x10000662, 4)` | Store value to memory address |
| 186 | `0x538f04` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x538f04` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x538f04` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x538f04` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x538f04` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x538f04` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x538f04` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x538f04` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x100003d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x538f04` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x538f04` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x1000066a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x538f04` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x538f04` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x1000067a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x538f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000682, 8), (unique, 0x10000666, 4)` | Store value to memory address |
| 199 | `0x538f04` | **CAST** | `(unique, 0x10000786, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 200 | `0x538f08` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000078e, 8)` | Load value from memory address |
| 201 | `0x538f08` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x538f08` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(unique, 0x100003f2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x538f08` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x1000055a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x538f08` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x538f08` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x1000068a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x538f08` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(unique, 0x10000692, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x538f08` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x538f08` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(unique, 0x100006a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x538f08` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x100006aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x538f08` | **LOAD** | `(unique, 0x100006ba, 4)` | `(const, 0x1b1, 4), (unique, 0x1000069a, 8)` | Load value from memory address |
| 211 | `0x538f08` | **LOAD** | `(unique, 0x100006be, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b2, 8)` | Load value from memory address |
| 212 | `0x538f08` | **CAST** | `(unique, 0x1000078e, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 213 | `0x538f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000796, 8), (register, 0x5008, 8)` | Store value to memory address |
| 214 | `0x538f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ca, 8), (unique, 0x100006ba, 4)` | Store value to memory address |
| 215 | `0x538f0c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x538f0c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x538f0c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x538f0c` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x538f0c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x538f0c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x538f0c` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x538f0c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x1000040a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x538f0c` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x538f0c` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(unique, 0x100006c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x538f0c` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x538f0c` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(unique, 0x100006d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x538f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006da, 8), (unique, 0x100006be, 4)` | Store value to memory address |
| 228 | `0x538f0c` | **CAST** | `(unique, 0x10000796, 8)` | `(unique, 0x100000ae, 8)` | Type cast without changing bit representation |
| 229 | `0x538f10` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000079e, 8)` | Load value from memory address |
| 230 | `0x538f10` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x538f10` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x10000422, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x538f10` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x10000572, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x538f10` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x538f10` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x100006e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x538f10` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x538f10` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0x100006f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x538f10` | **LOAD** | `(unique, 0x10000702, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ea, 8)` | Load value from memory address |
| 238 | `0x538f10` | **LOAD** | `(unique, 0x10000706, 4)` | `(const, 0x1b1, 4), (unique, 0x100006fa, 8)` | Load value from memory address |
| 239 | `0x538f10` | **CAST** | `(unique, 0x1000079e, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 240 | `0x538f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a6, 8), (register, 0x5008, 8)` | Store value to memory address |
| 241 | `0x538f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000712, 8), (unique, 0x10000702, 4)` | Store value to memory address |
| 242 | `0x538f14` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x538f14` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x538f14` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x538f14` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x538f14` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x538f14` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x538f14` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x538f14` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000043a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x538f14` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x538f14` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(unique, 0x1000070a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x538f14` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x538f14` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(unique, 0x1000071a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x538f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000722, 8), (unique, 0x10000706, 4)` | Store value to memory address |
| 255 | `0x538f14` | **CAST** | `(unique, 0x100007a6, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 256 | `0x538f18` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x538f18` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x538f18` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x538f24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bc50, 8), (unique, 0x10000242, 8)` | Direct function call |
| 260 | `0x538f24` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x538f24` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x538f24` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x538f24` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x538f28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x538f28` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x538f28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000044a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x538f38` | **CALL** | `` | `(ram, 0x31fa10, 8), (register, 0x4040, 8), (register, 0x4000, 8)` | Direct function call |
| 268 | `0x538f38` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x538f38` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x538f38` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x538f48` | **CALL** | `` | `(ram, 0x330c30, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 272 | `0x538f48` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x538f48` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x538f48` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x538f54` | **CALL** | `` | `(ram, 0x31bc60, 8), (unique, 0x1000024a, 8), (register, 0x4000, 8)` | Direct function call |
| 276 | `0x538f54` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x538f54` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x538f54` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x538f54` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x538f58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ae, 8)` | Load value from memory address |
| 281 | `0x538f58` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x538f58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000045a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x538f58` | **CAST** | `(unique, 0x100007ae, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 284 | `0x538f5c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 285 | `0x538f64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 286 | `0x538f64` | **CBRANCH** | `` | `(ram, 0x538fc8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 287 | `0x538f70` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 288 | `0x538f74` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x538f74` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x538f74` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x538f74` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x538f74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x538f78` | **CALL** | `` | `(ram, 0x32ee50, 8), (unique, 0x23700, 8)` | Direct function call |
| 294 | `0x538f78` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x538f78` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x538f78` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x538f7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 298 | `0x538f7c` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x538f7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000472, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x538f80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b6, 8)` | Load value from memory address |
| 301 | `0x538f80` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x538f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000482, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x538f80` | **CAST** | `(unique, 0x100007b6, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 304 | `0x538f84` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40b0, 4)` | P-code operation |
| 305 | `0x538f88` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 306 | `0x538f8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 307 | `0x538f8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7a, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x538f90` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 309 | `0x538f94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x538f98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x538f9c` | **INT_RIGHT** | `(unique, 0x100001fe, 1)` | `(unique, 0x100007be, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 312 | `0x538f9c` | **INT_AND** | `(unique, 0x10000214, 1)` | `(unique, 0x100001fe, 1), (const, 0x1, 1)` | Bitwise AND |
| 313 | `0x538f9c` | **CAST** | `(unique, 0x100007be, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 314 | `0x538fb0` | **CALL** | `` | `(ram, 0x539210, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 315 | `0x538fb0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x538fb0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x538fb0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x538fb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007bf, 8)` | Load value from memory address |
| 319 | `0x538fb4` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x538fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004aa, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x538fb4` | **CAST** | `(unique, 0x100007bf, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 322 | `0x538fb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 323 | `0x538fbc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 324 | `0x538fc4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 325 | `0x538fc4` | **CBRANCH** | `` | `(ram, 0x538f74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 326 | `0x538fc8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 327 | `0x538fc8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x538fc8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x538fc8` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x538fc8` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x538fc8` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x538fcc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 333 | `0x538fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c7, 8), (register, 0x5000, 4)` | Store value to memory address |
| 334 | `0x538fd0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x538fd0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x538fd0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x538fd0` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x538fd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ba, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x538fd0` | **CAST** | `(unique, 0x100007c7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 340 | `0x538fe4` | **CALL** | `` | `(ram, 0x31bc60, 8), (unique, 0x10000252, 8), (register, 0x4000, 8)` | Direct function call |
| 341 | `0x538fe4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x538fe4` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x538fe4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x538fe4` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x538ff0` | **CALL** | `` | `(ram, 0x31bc60, 8), (unique, 0x1000025a, 8), (register, 0x4000, 8)` | Direct function call |
| 346 | `0x538ff0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x538ff0` | **INDIRECT** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x538ff0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x538ff0` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x538ff4` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x538ff4` | **MULTIEQUAL** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x538ff4` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x53900c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 354 | `0x53900c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 355 | `0x53900c` | **COPY** | `(ram, 0xe21720, 4)` | `(ram, 0xe21720, 4)` | Direct copy/assignment of a value |
| 356 | `0x53900c` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| currTime | (register, 0x5000, 4) | ? | — | 68 | 68 | 0 |
| fVar10 | (unique, 0x10000142, 4) | ? | — | 113 | 2818 | 2705 |
| fVar10 | (unique, 0x1000014a, 4) | ? | — | 151 | 2153 | 2002 |
| fVar10 | (register, 0x5000, 4) | ? | — | 230 | 2212 | 1982 |
| fVar10 | (register, 0x5000, 4) | ? | — | 548 | 2229 | 1681 |
| fVar10 | (register, 0x5000, 4) | ? | — | 424 | 2229 | 1805 |
| fVar10 | (register, 0x5000, 4) | ? | — | 518 | 2229 | 1711 |
| fVar11 | (register, 0x5020, 4) | ? | — | 224 | 2157 | 1933 |
| fVar11 | (register, 0x5020, 4) | ? | — | 1417 | 2157 | 740 |
| fVar11 | (register, 0x5020, 4) | ? | — | 2157 | 2159 | 2 |
| fVar11 | (register, 0x5020, 4) | ? | — | 683 | 2157 | 1474 |
| fVar12 | (unique, 0x1000072a, 4) | ? | — | 2144 | 2813 | 669 |
| fVar12 | (unique, 0x1000072e, 4) | ? | — | 2144 | 2814 | 670 |
| fVar12 | (register, 0x5000, 4) | ? | — | 166 | 2816 | 2650 |
| fVar12 | (register, 0x5060, 4) | ? | — | 184 | 2153 | 1969 |
| fVar12 | (register, 0x5060, 4) | ? | — | 184 | 2819 | 2635 |
| deltaTime | (register, 0x5020, 4) | ? | — | 68 | 474 | 406 |
| iVar6 | (register, 0x4040, 4) | ? | — | 543 | 2233 | 1690 |
| iVar6 | (register, 0x4040, 4) | ? | — | 429 | 2233 | 1804 |
| iVar6 | (register, 0x4040, 4) | ? | — | 530 | 2233 | 1703 |
| pFVar7 | (unique, 0x48700, 8) | ? | — | 36 | 2658 | 2622 |
| pFVar7 | (unique, 0x48700, 8) | ? | — | 73 | 2668 | 2595 |
| pFVar7 | (register, 0x4040, 8) | ? | — | 385 | 2792 | 2407 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 526 | 2240 | 1714 |
| iVar8 | (register, 0x40b0, 4) | ? | — | 469 | 2240 | 1771 |
| iVar8 | (register, 0x40b0, 4) | ? | — | 2239 | 2240 | 1 |
| fVar9 | (unique, 0x10000732, 4) | ? | — | 2149 | 2815 | 666 |
| fVar9 | (unique, 0x10000736, 4) | ? | — | 2149 | 2816 | 667 |
| fVar9 | (register, 0x5000, 4) | ? | — | 229 | 2149 | 1920 |
| RVar4 | (unique, 0x1000060e, 4) | ? | — | 2770 | 2775 | 5 |
| RVar4 | (unique, 0x10000666, 4) | ? | — | 2783 | 2788 | 5 |
| RVar4 | (unique, 0x100006be, 4) | ? | — | 2796 | 2801 | 5 |
| RVar4 | (unique, 0x10000706, 4) | ? | — | 2807 | 2812 | 5 |
| dst | (register, 0x4000, 8) | ? | — | 356 | 565 | 209 |
| dst_00 | (register, 0x4000, 8) | ? | — | 360 | 2810 | 2450 |
| pRVar5 | (unique, 0x23700, 8) | ? | — | 399 | 2804 | 2405 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 406 | 422 | 16 |
| pFVar1 | (unique, 0x48400, 8) | ? | — | 71 | 2669 | 2598 |
| fVar2 | (unique, 0x10000194, 4) | ? | — | 636 | 2822 | 2186 |
| RVar3 | (unique, 0x1000060a, 4) | ? | — | 729 | 2769 | 2040 |
| RVar3 | (unique, 0x10000662, 4) | ? | — | 732 | 2782 | 2050 |
| RVar3 | (unique, 0x100006ba, 4) | ? | — | 735 | 2795 | 2060 |
| RVar3 | (unique, 0x10000702, 4) | ? | — | 738 | 2806 | 2068 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2279 | 2279 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 224 | 2279 | 2055 |
| this | (register, 0x4000, 8) | ? | — | 516 | 2727 | 2211 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| currTime | float | 1 |
| deltaTime | float | 1 |
| this | FxEmitter_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar10 | (register, 0x5000, 4) | 0x538fc8 | FLOAT_SUB@0x538fcc |
| fVar11 | (register, 0x5020, 4) | 0x538e3c | FLOAT_MULT@0x538e4c |
| fVar12 | (register, 0x5000, 4) | 0x538de8 | FLOAT_MULT@0x538df0, COPY@0x538df4 |
| iVar6 | (register, 0x4040, 4) | 0x538fc8 | INT2FLOAT@0x538fc8 |
| iVar8 | (register, 0x40b0, 4) | 0x538f74 | INT2FLOAT@0x538f84, INT_ADD@0x538fb8 |
| fVar9 | (register, 0x5000, 4) | 0x538df8 | FLOAT_MULT@0x538e50 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 150

## Decompiler AST

Nodes: 736 | Edges: 735

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x538d64 | — |
| block_1 | BlockNode | B1 | 0x538de4 | — |
| block_2 | BlockNode | B2 | 0x538de8 | — |
| block_3 | BlockNode | B3 | 0x538df4 | — |
| block_4 | BlockNode | B4 | 0x538df8 | — |
| block_5 | BlockNode | B5 | 0x538e10 | — |
| block_6 | BlockNode | B6 | 0x538e28 | — |
| block_7 | BlockNode | B7 | 0x538e08 | — |
| block_8 | BlockNode | B8 | 0x538e3c | — |
| block_9 | BlockNode | B9 | 0x538e68 | — |
| block_10 | BlockNode | B10 | 0x538e74 | — |
| block_11 | BlockNode | B11 | 0x538e8c | — |
| block_12 | BlockNode | B12 | 0x538e98 | — |
| block_13 | BlockNode | B13 | 0x538ea4 | — |
| block_14 | BlockNode | B14 | 0x538ef8 | — |
| block_15 | BlockNode | B15 | 0x538eec | — |
| block_16 | BlockNode | B16 | 0x538f18 | — |
| block_17 | BlockNode | B17 | 0x538f68 | — |
| block_18 | BlockNode | B18 | 0x538f74 | — |
| block_19 | BlockNode | B19 | 0x538fc8 | — |
| block_20 | BlockNode | B20 | 0x538ff4 | — |
| stmt_0 | StmtNode | load | 0x538d84 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x538d84 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x538d84 | 2 |
| expr_5 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x538d84 | 3 |
| expr_7 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x538d84 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000262, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x538d84 | 5 |
| expr_11 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000272, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x538d88 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_14 | StmtNode | load | 0x538d90 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x538d90 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | load | 0x538d94 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x538d94 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48700, 8), (const, 0x6a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x538d98 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x48400, 8), (const, 0x58, 8) | — | — |
| stmt_24 | StmtNode | load | 0x538d9c | 12 |
| expr_25 | ExprNode | (unique, 0x1000013e, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x538d9c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | call | 0x538da0 | 14 |
| expr_29 | ExprNode | None (ram, 0x32f770, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (regist... | — | — |
| stmt_30 | StmtNode | assignment | 0x538da0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x44, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x538da0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x44, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x538da0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x44, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x538da0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x44, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x538da0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x44, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x538da0 | 20 |
| expr_41 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x44, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x538da0 | 21 |
| expr_43 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x44, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x538da0 | 22 |
| expr_45 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x44, 4) | — | — |
| stmt_46 | StmtNode | load | 0x538da8 | 23 |
| expr_47 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_48 | StmtNode | load | 0x538da8 | 24 |
| expr_49 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x538da8 | 25 |
| expr_51 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x538da8 | 26 |
| expr_53 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x538da8 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002aa, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x538da8 | 28 |
| expr_57 | ExprNode | (unique, 0x48500, 8) (unique, 0x100002ba, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | load | 0x538dc0 | 29 |
| expr_59 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x538dc0 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48700, 8), (const, 0x76, 8) | — | — |
| stmt_62 | StmtNode | load | 0x538dc8 | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0x1000073a, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x538dc8 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x70, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x538dc8 | 33 |
| expr_67 | ExprNode | (unique, 0x100002da, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x538dc8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000073a, 8) (unique, 0x100002da, 8) | — | — |
| stmt_70 | StmtNode | call | 0x538dd0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000742, 4) (const, 0x10a, 4), (unique, 0x100000be, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x538dd0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000be, 4) (register, 0x5040, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x538dd0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000142, 4) (unique, 0x10000742, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x538dd4 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (unique, 0x10000142, 4), (const, 0x447a0000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x538dd8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000146, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x538ddc | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (ram, 0x9beb48, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x538de4 | 41 |
| expr_83 | ExprNode | None (ram, 0x538de8, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x538de4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000072a, 4) (unique, 0x10000146, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x538de4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000072e, 4) (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | load | 0x538de8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000014a, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x538de8 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (unique, 0x1000072a, 4), (unique, 0x1000072e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x538de8 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x48700, 8), (const, 0x70, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x538dec | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (ram, 0x9beb48, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x538df0 | 48 |
| expr_97 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x3f400000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x538df4 | 49 |
| expr_99 | ExprNode | None (ram, 0x538df8, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x538df4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000732, 4) (register, 0x5060, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x538df4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000736, 4) (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | call | 0x538df8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000746, 4) (const, 0x10a, 4), (unique, 0x100001a2, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x538df8 | 53 |
| expr_107 | ExprNode | (unique, 0x100001a2, 4) (register, 0x50a0, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x538df8 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (unique, 0x10000732, 4), (unique, 0x10000736, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x538df8 | 55 |
| expr_111 | ExprNode | (register, 0x5060, 4) (unique, 0x10000746, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x538dfc | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3c800000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x538e00 | 57 |
| expr_115 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (unique, 0x1000014a, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x538e04 | 58 |
| expr_117 | ExprNode | None (ram, 0x538e10, 1), (register, 0x100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x538e08 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x538e0c | 60 |
| expr_121 | ExprNode | None (ram, 0x538e3c, 1) | — | — |
| stmt_122 | StmtNode | load | 0x538e10 | 61 |
| expr_123 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x538e10 | 62 |
| expr_125 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x70, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x538e10 | 63 |
| expr_127 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100002ea, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x538e10 | 64 |
| expr_129 | ExprNode | (unique, 0x10000752, 8) (unique, 0x1000074a, 8), (const, 0x2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x538e10 | 65 |
| expr_131 | ExprNode | (unique, 0x1000074a, 8) (unique, 0x100002f2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x538e10 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000752, 8) | — | — |
| stmt_134 | StmtNode | call | 0x538e14 | 67 |
| expr_135 | ExprNode | (unique, 0x1000075a, 4) (const, 0x10a, 4), (unique, 0x10000174, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x538e14 | 68 |
| expr_137 | ExprNode | (unique, 0x10000174, 4) (register, 0x5080, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x538e14 | 69 |
| expr_139 | ExprNode | (unique, 0x10000194, 4) (unique, 0x1000075a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x538e18 | 70 |
| expr_141 | ExprNode | (unique, 0x10000198, 4) (unique, 0x10000194, 4), (const, 0x3c800000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x538e20 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x538e24 | 72 |
| expr_145 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000014a, 4), (unique, 0x10000198, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x538e24 | 73 |
| expr_147 | ExprNode | None (ram, 0x538e3c, 1), (unique, 0x2800, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x538e28 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (unique, 0x1000014a, 4), (register, 0x5060, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x538e2c | 75 |
| expr_151 | ExprNode | (unique, 0x1000014e, 4) (unique, 0x10000198, 4), (register, 0x5060, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x538e30 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x1000014e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x538e38 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x538e3c | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_158 | StmtNode | load | 0x538e40 | 79 |
| expr_159 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000075e, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x538e40 | 80 |
| expr_161 | ExprNode | (unique, 0x10000302, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x538e40 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000302, 8), (const, 0x1c, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x538e40 | 82 |
| expr_165 | ExprNode | (unique, 0x1000075e, 8) (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x538e4c | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x538e50 | 84 |
| expr_169 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x538e50 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_172 | StmtNode | store | 0x538e54 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000766, 8), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x538e54 | 87 |
| expr_175 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xe8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x538e54 | 88 |
| expr_177 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0xe8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x538e54 | 89 |
| expr_179 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0xe8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x538e54 | 90 |
| expr_181 | ExprNode | (unique, 0x10000312, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x538e54 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000312, 8), (const, 0x1c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x538e54 | 92 |
| expr_185 | ExprNode | (unique, 0x10000766, 8) (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x538e60 | 93 |
| expr_187 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffffa0, 4), (ram, 0xe21728, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x538e64 | 94 |
| expr_189 | ExprNode | None (ram, 0x538ff4, 1), (register, 0x100, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x538e70 | 95 |
| expr_191 | ExprNode | (unique, 0x2800, 1) (ram, 0xe21728, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x538e70 | 96 |
| expr_193 | ExprNode | None (ram, 0x538ff4, 1), (unique, 0x2800, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x538e84 | 97 |
| expr_195 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffffa8, 4), (ram, 0xe21720, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x538e88 | 98 |
| expr_197 | ExprNode | None (ram, 0x538ff4, 1), (register, 0x100, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x538e90 | 99 |
| expr_199 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x538e94 | 100 |
| expr_201 | ExprNode | None (ram, 0x538ff4, 1), (register, 0x100, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x538ea0 | 101 |
| expr_203 | ExprNode | (unique, 0x2800, 1) (ram, 0xe21720, 4), (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x538ea0 | 102 |
| expr_205 | ExprNode | None (ram, 0x538ff4, 1), (unique, 0x2800, 1) | — | — |
| stmt_206 | StmtNode | call | 0x538eb0 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x31bc50, 8), (unique, 0x10000232, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x538eb0 | 104 |
| expr_209 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x164, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x538eb0 | 105 |
| expr_211 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x164, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x538eb0 | 106 |
| expr_213 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x164, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x538eb0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000232, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_216 | StmtNode | call | 0x538ebc | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (ram, 0x31bc50, 8), (unique, 0x1000023a, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x538ebc | 109 |
| expr_219 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x168, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x538ebc | 110 |
| expr_221 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x168, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x538ebc | 111 |
| expr_223 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x168, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x538ebc | 112 |
| expr_225 | ExprNode | (unique, 0x1000023a, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_226 | StmtNode | load | 0x538ec0 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x538ec0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000322, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x538ec0 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000322, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x538ec8 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_234 | StmtNode | call | 0x538ecc | 117 |
| expr_235 | ExprNode | None (ram, 0x3205f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x538ecc | 118 |
| expr_237 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x174, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x538ecc | 119 |
| expr_239 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x174, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x538ecc | 120 |
| expr_241 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x174, 4) | — | — |
| stmt_242 | StmtNode | load | 0x538ed0 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x538ed0 | 122 |
| expr_245 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x538ed0 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033a, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x538ed4 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_250 | StmtNode | call | 0x538ed8 | 125 |
| expr_251 | ExprNode | None (ram, 0x325bf0, 8), (unique, 0x23700, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x538ed8 | 126 |
| expr_253 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x17f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x538ed8 | 127 |
| expr_255 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x17f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x538ed8 | 128 |
| expr_257 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x17f, 4) | — | — |
| stmt_258 | StmtNode | load | 0x538edc | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x538edc | 130 |
| expr_261 | ExprNode | (unique, 0x10000352, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x538edc | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000352, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | load | 0x538ee0 | 132 |
| expr_265 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x538ee0 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x538ee4 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x538ee8 | 135 |
| expr_271 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x538ee8 | 136 |
| expr_273 | ExprNode | None (ram, 0x538ef8, 1), (unique, 0x31600, 1) | — | — |
| stmt_274 | StmtNode | call | 0x538ef0 | 137 |
| expr_275 | ExprNode | None (ram, 0x330c30, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_276 | StmtNode | assignment | 0x538ef0 | 138 |
| expr_277 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x18f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x538ef0 | 139 |
| expr_279 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x18f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x538ef0 | 140 |
| expr_281 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x18f, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x538ef4 | 141 |
| expr_283 | ExprNode | None (ram, 0x538f18, 1) | — | — |
| stmt_284 | StmtNode | load | 0x538ef8 | 142 |
| expr_285 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000076e, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x538ef8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000382, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x538ef8 | 144 |
| expr_289 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x10000382, 8), (const, 0x30, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x538ef8 | 145 |
| expr_291 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x1000051a, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x538ef8 | 146 |
| expr_293 | ExprNode | (unique, 0x100005da, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x538ef8 | 147 |
| expr_295 | ExprNode | (unique, 0x100005e2, 8) (unique, 0x100005da, 8), (const, 0x30, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x538ef8 | 148 |
| expr_297 | ExprNode | (unique, 0x100005ea, 8) (unique, 0x100005e2, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x538ef8 | 149 |
| expr_299 | ExprNode | (unique, 0x100005f2, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x538ef8 | 150 |
| expr_301 | ExprNode | (unique, 0x100005fa, 8) (unique, 0x100005f2, 8), (const, 0x30, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x538ef8 | 151 |
| expr_303 | ExprNode | (unique, 0x10000602, 8) (unique, 0x100005fa, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | load | 0x538ef8 | 152 |
| expr_305 | ExprNode | (unique, 0x1000060a, 4) (const, 0x1b1, 4), (unique, 0x100005ea, 8) | — | — |
| stmt_306 | StmtNode | load | 0x538ef8 | 153 |
| expr_307 | ExprNode | (unique, 0x1000060e, 4) (const, 0x1b1, 4), (unique, 0x10000602, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x538ef8 | 154 |
| expr_309 | ExprNode | (unique, 0x1000076e, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_310 | StmtNode | store | 0x538efc | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000776, 8), (register, 0x5008, 8) | — | — |
| stmt_312 | StmtNode | store | 0x538efc | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000061a, 8), (unique, 0x1000060a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x538efc | 157 |
| expr_315 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x2d8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x538efc | 158 |
| expr_317 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x2d9, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x538efc | 159 |
| expr_319 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x2d8, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x538efc | 160 |
| expr_321 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x2d9, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x538efc | 161 |
| expr_323 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x2d8, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x538efc | 162 |
| expr_325 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x2d9, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x538efc | 163 |
| expr_327 | ExprNode | (unique, 0x1000039a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x538efc | 164 |
| expr_329 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x1000039a, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x538efc | 165 |
| expr_331 | ExprNode | (unique, 0x10000612, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x538efc | 166 |
| expr_333 | ExprNode | (unique, 0x1000061a, 8) (unique, 0x10000612, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x538efc | 167 |
| expr_335 | ExprNode | (unique, 0x10000622, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x538efc | 168 |
| expr_337 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x10000622, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | store | 0x538efc | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000062a, 8), (unique, 0x1000060e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x538efc | 170 |
| expr_341 | ExprNode | (unique, 0x10000776, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_342 | StmtNode | load | 0x538f00 | 171 |
| expr_343 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000077e, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x538f00 | 172 |
| expr_345 | ExprNode | (unique, 0x100003ba, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x538f00 | 173 |
| expr_347 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x100003ba, 8), (const, 0x20, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x538f00 | 174 |
| expr_349 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000053a, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x538f00 | 175 |
| expr_351 | ExprNode | (unique, 0x10000632, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x538f00 | 176 |
| expr_353 | ExprNode | (unique, 0x1000063a, 8) (unique, 0x10000632, 8), (const, 0x20, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x538f00 | 177 |
| expr_355 | ExprNode | (unique, 0x10000642, 8) (unique, 0x1000063a, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x538f00 | 178 |
| expr_357 | ExprNode | (unique, 0x1000064a, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x538f00 | 179 |
| expr_359 | ExprNode | (unique, 0x10000652, 8) (unique, 0x1000064a, 8), (const, 0x20, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x538f00 | 180 |
| expr_361 | ExprNode | (unique, 0x1000065a, 8) (unique, 0x10000652, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | load | 0x538f00 | 181 |
| expr_363 | ExprNode | (unique, 0x10000662, 4) (const, 0x1b1, 4), (unique, 0x10000642, 8) | — | — |
| stmt_364 | StmtNode | load | 0x538f00 | 182 |
| expr_365 | ExprNode | (unique, 0x10000666, 4) (const, 0x1b1, 4), (unique, 0x1000065a, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x538f00 | 183 |
| expr_367 | ExprNode | (unique, 0x1000077e, 8) (unique, 0x10000086, 8) | — | — |
| stmt_368 | StmtNode | store | 0x538f04 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000786, 8), (register, 0x5008, 8) | — | — |
| stmt_370 | StmtNode | store | 0x538f04 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000672, 8), (unique, 0x10000662, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x538f04 | 186 |
| expr_373 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x2db, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x538f04 | 187 |
| expr_375 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x2dc, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x538f04 | 188 |
| expr_377 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x2db, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x538f04 | 189 |
| expr_379 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x2dc, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x538f04 | 190 |
| expr_381 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x2db, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x538f04 | 191 |
| expr_383 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x2dc, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x538f04 | 192 |
| expr_385 | ExprNode | (unique, 0x100003d2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x538f04 | 193 |
| expr_387 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x100003d2, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x538f04 | 194 |
| expr_389 | ExprNode | (unique, 0x1000066a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x538f04 | 195 |
| expr_391 | ExprNode | (unique, 0x10000672, 8) (unique, 0x1000066a, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x538f04 | 196 |
| expr_393 | ExprNode | (unique, 0x1000067a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x538f04 | 197 |
| expr_395 | ExprNode | (unique, 0x10000682, 8) (unique, 0x1000067a, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | store | 0x538f04 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000682, 8), (unique, 0x10000666, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x538f04 | 199 |
| expr_399 | ExprNode | (unique, 0x10000786, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_400 | StmtNode | load | 0x538f08 | 200 |
| expr_401 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000078e, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x538f08 | 201 |
| expr_403 | ExprNode | (unique, 0x100003f2, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x538f08 | 202 |
| expr_405 | ExprNode | (unique, 0x1000055a, 8) (unique, 0x100003f2, 8), (const, 0x10, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x538f08 | 203 |
| expr_407 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x1000055a, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x538f08 | 204 |
| expr_409 | ExprNode | (unique, 0x1000068a, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x538f08 | 205 |
| expr_411 | ExprNode | (unique, 0x10000692, 8) (unique, 0x1000068a, 8), (const, 0x10, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x538f08 | 206 |
| expr_413 | ExprNode | (unique, 0x1000069a, 8) (unique, 0x10000692, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x538f08 | 207 |
| expr_415 | ExprNode | (unique, 0x100006a2, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x538f08 | 208 |
| expr_417 | ExprNode | (unique, 0x100006aa, 8) (unique, 0x100006a2, 8), (const, 0x10, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x538f08 | 209 |
| expr_419 | ExprNode | (unique, 0x100006b2, 8) (unique, 0x100006aa, 8), (const, 0x4, 8) | — | — |
| stmt_420 | StmtNode | load | 0x538f08 | 210 |
| expr_421 | ExprNode | (unique, 0x100006ba, 4) (const, 0x1b1, 4), (unique, 0x1000069a, 8) | — | — |
| stmt_422 | StmtNode | load | 0x538f08 | 211 |
| expr_423 | ExprNode | (unique, 0x100006be, 4) (const, 0x1b1, 4), (unique, 0x100006b2, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x538f08 | 212 |
| expr_425 | ExprNode | (unique, 0x1000078e, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_426 | StmtNode | store | 0x538f0c | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000796, 8), (register, 0x5008, 8) | — | — |
| stmt_428 | StmtNode | store | 0x538f0c | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ca, 8), (unique, 0x100006ba, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x538f0c | 215 |
| expr_431 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x2de, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x538f0c | 216 |
| expr_433 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x2df, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x538f0c | 217 |
| expr_435 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x2de, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x538f0c | 218 |
| expr_437 | ExprNode | (ram, 0xe21720, 4) (ram, 0xe21720, 4), (const, 0x2df, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x538f0c | 219 |
| expr_439 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x2de, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x538f0c | 220 |
| expr_441 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x2df, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x538f0c | 221 |
| expr_443 | ExprNode | (unique, 0x1000040a, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x538f0c | 222 |
| expr_445 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x1000040a, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x538f0c | 223 |
| expr_447 | ExprNode | (unique, 0x100006c2, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x538f0c | 224 |
| expr_449 | ExprNode | (unique, 0x100006ca, 8) (unique, 0x100006c2, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x538f0c | 225 |
| expr_451 | ExprNode | (unique, 0x100006d2, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x538f0c | 226 |
| expr_453 | ExprNode | (unique, 0x100006da, 8) (unique, 0x100006d2, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | store | 0x538f0c | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006da, 8), (unique, 0x100006be, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x538f0c | 228 |
| expr_457 | ExprNode | (unique, 0x10000796, 8) (unique, 0x100000ae, 8) | — | — |
| stmt_458 | StmtNode | load | 0x538f10 | 229 |
| expr_459 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000079e, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x538f10 | 230 |
| expr_461 | ExprNode | (unique, 0x10000422, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x538f10 | 231 |
| expr_463 | ExprNode | (unique, 0x10000572, 8) (unique, 0x10000422, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x538f10 | 232 |
| expr_465 | ExprNode | (unique, 0x10000096, 8) (unique, 0x10000572, 8), (const, 0x8, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x538f10 | 233 |
| expr_467 | ExprNode | (unique, 0x100006e2, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x538f10 | 234 |
| expr_469 | ExprNode | (unique, 0x100006ea, 8) (unique, 0x100006e2, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x538f10 | 235 |
| expr_471 | ExprNode | (unique, 0x100006f2, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x538f10 | 236 |
| expr_473 | ExprNode | (unique, 0x100006fa, 8) (unique, 0x100006f2, 8), (const, 0x4, 8) | — | — |
| stmt_474 | StmtNode | load | 0x538f10 | 237 |
| expr_475 | ExprNode | (unique, 0x10000702, 4) (const, 0x1b1, 4), (unique, 0x100006ea, 8) | — | — |
| stmt_476 | StmtNode | load | 0x538f10 | 238 |
| expr_477 | ExprNode | (unique, 0x10000706, 4) (const, 0x1b1, 4), (unique, 0x100006fa, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x538d84 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x538d84 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x538d84 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x538d84 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x538d84 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000262, 8), (const, 0x8, 8) | inferred |
| 5 | 0x538d84 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x10000272, 8), (const, 0x10, 8) | inferred |
| 6 | 0x538d88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 7 | 0x538d90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x538d90 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x10, 8) | inferred |
| 9 | 0x538d94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x538d94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48700, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (unique, 0x48700, 8), (const, 0x6a, 8) | inferred |
| 11 | 0x538d98 | (unique, 0x23700, 8) = ptrsub((unique, 0x48400, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (unique, 0x48400, 8), (const, 0x58, 8) | inferred |
| 12 | 0x538d9c | (unique, 0x1000013e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000013e, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x538d9c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 14 | 0x538da0 | (ram, 0x32f770, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x1000013e, 4), (unique, 0x4a100, 1), (unique, 0x23700, 8)) |  | (ram, 0x32f770, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (r... | inferred |
| 15 | 0x538da0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x44, 4) | inferred |
| 16 | 0x538da0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x44, 4) | inferred |
| 17 | 0x538da0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x44, 4) | inferred |
| 18 | 0x538da0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x44, 4) | inferred |
| 19 | 0x538da0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x44, 4) | inferred |
| 20 | 0x538da0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x44, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x44, 4) | inferred |
| 21 | 0x538da0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x44, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x44, 4) | inferred |
| 22 | 0x538da0 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x44, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x44, 4) | inferred |
| 23 | 0x538da8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 24 | 0x538da8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 25 | 0x538da8 | (unique, 0x100002aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x538da8 | (unique, 0x100002ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x538da8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002aa, 8), (const, 0x8, 8) | inferred |
| 28 | 0x538da8 | (unique, 0x48500, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x100002ba, 8), (const, 0x10, 8) | inferred |
| 29 | 0x538dc0 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x538dc0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48700, 8), (const, 0x76, 8)) | (unique, 0xbe00, 8) | (unique, 0x48700, 8), (const, 0x76, 8) | inferred |
| 31 | 0x538dc8 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0x1000073a, 8) | exact |
| 32 | 0x538dc8 | (unique, 0xbe00, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x70, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x70, 8) | inferred |
| 33 | 0x538dc8 | (unique, 0x100002da, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 34 | 0x538dc8 | (unique, 0x1000073a, 8) = cast((unique, 0x100002da, 8)) | (unique, 0x1000073a, 8) | (unique, 0x100002da, 8) | inferred |
| 35 | 0x538dd0 | (unique, 0x10000742, 4) = (const, 0x10a, 4)((unique, 0x100000be, 4)) | (unique, 0x10000742, 4) | (const, 0x10a, 4), (unique, 0x100000be, 4) | inferred |
| 36 | 0x538dd0 | (unique, 0x100000be, 4) = int_zext((register, 0x5040, 2)) | (unique, 0x100000be, 4) | (register, 0x5040, 2) | inferred |
| 37 | 0x538dd0 | (unique, 0x10000142, 4) = cast((unique, 0x10000742, 4)) | (unique, 0x10000142, 4) | (unique, 0x10000742, 4) | inferred |
| 38 | 0x538dd4 | (register, 0x5000, 4) = float_div((unique, 0x10000142, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (unique, 0x10000142, 4), (const, 0x447a0000, 4) | inferred |
| 39 | 0x538dd8 | (unique, 0x10000146, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x10000146, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 40 | 0x538ddc | (register, 0x108, 1) = int_notequal((ram, 0x9beb48, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0x9beb48, 4), (const, 0x0, 4) | inferred |
| 41 | 0x538de4 | if ((register, 0x108, 1)) goto (ram, 0x538de8, 1) |  | (ram, 0x538de8, 1), (register, 0x108, 1) | inferred |
| 42 | 0x538de4 | (unique, 0x1000072a, 4) = copy((unique, 0x10000146, 4)) | (unique, 0x1000072a, 4) | (unique, 0x10000146, 4) | inferred |
| 43 | 0x538de4 | (unique, 0x1000072e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000072e, 4) | (register, 0x5000, 4) | inferred |
| 44 | 0x538de8 | (unique, 0x1000014a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000014a, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x538de8 | (register, 0x5000, 4) = phi((unique, 0x1000072a, 4), (unique, 0x1000072e, 4)) | (register, 0x5000, 4) | (unique, 0x1000072a, 4), (unique, 0x1000072e, 4) | inferred |
| 46 | 0x538de8 | (unique, 0xc000, 8) = ptrsub((unique, 0x48700, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (unique, 0x48700, 8), (const, 0x70, 8) | inferred |
| 47 | 0x538dec | (register, 0x108, 1) = int_notequal((ram, 0x9beb48, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0x9beb48, 4), (const, 0x1, 4) | inferred |
| 48 | 0x538df0 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x3f400000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 49 | 0x538df4 | if ((register, 0x108, 1)) goto (ram, 0x538df8, 1) |  | (ram, 0x538df8, 1), (register, 0x108, 1) | inferred |
| 50 | 0x538df4 | (unique, 0x10000732, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000732, 4) | (register, 0x5060, 4) | inferred |
| 51 | 0x538df4 | (unique, 0x10000736, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000736, 4) | (register, 0x5000, 4) | inferred |
| 52 | 0x538df8 | (unique, 0x10000746, 4) = (const, 0x10a, 4)((unique, 0x100001a2, 4)) | (unique, 0x10000746, 4) | (const, 0x10a, 4), (unique, 0x100001a2, 4) | inferred |
| 53 | 0x538df8 | (unique, 0x100001a2, 4) = int_zext((register, 0x50a0, 2)) | (unique, 0x100001a2, 4) | (register, 0x50a0, 2) | inferred |
| 54 | 0x538df8 | (register, 0x5000, 4) = phi((unique, 0x10000732, 4), (unique, 0x10000736, 4)) | (register, 0x5000, 4) | (unique, 0x10000732, 4), (unique, 0x10000736, 4) | inferred |
| 55 | 0x538df8 | (register, 0x5060, 4) = cast((unique, 0x10000746, 4)) | (register, 0x5060, 4) | (unique, 0x10000746, 4) | inferred |
| 56 | 0x538dfc | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3c800000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3c800000, 4) | inferred |
| 57 | 0x538e00 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (unique, 0x1000014a, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (unique, 0x1000014a, 4) | inferred |
| 58 | 0x538e04 | if ((register, 0x100, 1)) goto (ram, 0x538e10, 1) |  | (ram, 0x538e10, 1), (register, 0x100, 1) | inferred |
| 59 | 0x538e08 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 60 | 0x538e0c | branch((ram, 0x538e3c, 1)) |  | (ram, 0x538e3c, 1) | inferred |
| 61 | 0x538e10 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 62 | 0x538e10 | (unique, 0x100002ea, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x70, 8)) | (unique, 0x100002ea, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x70, 8) | inferred |
| 63 | 0x538e10 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 64 | 0x538e10 | (unique, 0x10000752, 8) = (unique, 0x1000074a, 8) + (const, 0x2, 8) | (unique, 0x10000752, 8) | (unique, 0x1000074a, 8), (const, 0x2, 8) | exact |
| 65 | 0x538e10 | (unique, 0x1000074a, 8) = cast((unique, 0x100002f2, 8)) | (unique, 0x1000074a, 8) | (unique, 0x100002f2, 8) | inferred |
| 66 | 0x538e10 | (unique, 0xbe00, 8) = cast((unique, 0x10000752, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000752, 8) | inferred |
| 67 | 0x538e14 | (unique, 0x1000075a, 4) = (const, 0x10a, 4)((unique, 0x10000174, 4)) | (unique, 0x1000075a, 4) | (const, 0x10a, 4), (unique, 0x10000174, 4) | inferred |
| 68 | 0x538e14 | (unique, 0x10000174, 4) = int_zext((register, 0x5080, 2)) | (unique, 0x10000174, 4) | (register, 0x5080, 2) | inferred |
| 69 | 0x538e14 | (unique, 0x10000194, 4) = cast((unique, 0x1000075a, 4)) | (unique, 0x10000194, 4) | (unique, 0x1000075a, 4) | inferred |
| 70 | 0x538e18 | (unique, 0x10000198, 4) = float_mult((unique, 0x10000194, 4), (const, 0x3c800000, 4)) | (unique, 0x10000198, 4) | (unique, 0x10000194, 4), (const, 0x3c800000, 4) | inferred |
| 71 | 0x538e20 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x538e24 | (unique, 0x2800, 1) = float_lessequal((unique, 0x1000014a, 4), (unique, 0x10000198, 4)) | (unique, 0x2800, 1) | (unique, 0x1000014a, 4), (unique, 0x10000198, 4) | inferred |
| 73 | 0x538e24 | if ((unique, 0x2800, 1)) goto (ram, 0x538e3c, 1) |  | (ram, 0x538e3c, 1), (unique, 0x2800, 1) | inferred |
| 74 | 0x538e28 | (register, 0x5020, 4) = float_sub((unique, 0x1000014a, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x1000014a, 4), (register, 0x5060, 4) | inferred |
| 75 | 0x538e2c | (unique, 0x1000014e, 4) = float_sub((unique, 0x10000198, 4), (register, 0x5060, 4)) | (unique, 0x1000014e, 4) | (unique, 0x10000198, 4), (register, 0x5060, 4) | inferred |
| 76 | 0x538e30 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (unique, 0x1000014e, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x1000014e, 4) | inferred |
| 77 | 0x538e38 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x538e3c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x538e40 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000075e, 8) | exact |
| 80 | 0x538e40 | (unique, 0x10000302, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x538e40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000302, 8), (const, 0x1c, 8) | inferred |
| 82 | 0x538e40 | (unique, 0x1000075e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000075e, 8) | (unique, 0xc000, 8) | inferred |
| 83 | 0x538e4c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 84 | 0x538e50 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x538e50 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 86 | 0x538e54 | *((unique, 0x10000766, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000766, 8), (register, 0x5000, 4) | exact |
| 87 | 0x538e54 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xe8, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xe8, 4) | inferred |
| 88 | 0x538e54 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0xe8, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0xe8, 4) | inferred |
| 89 | 0x538e54 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0xe8, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0xe8, 4) | inferred |
| 90 | 0x538e54 | (unique, 0x10000312, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x538e54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000312, 8), (const, 0x1c, 8) | inferred |
| 92 | 0x538e54 | (unique, 0x10000766, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000766, 8) | (unique, 0xc000, 8) | inferred |
| 93 | 0x538e60 | (register, 0x100, 1) = float_lessequal((stack, 0xffffffffffffffa0, 4), (ram, 0xe21728, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffa0, 4), (ram, 0xe21728, 4) | inferred |
| 94 | 0x538e64 | if ((register, 0x100, 1)) goto (ram, 0x538ff4, 1) |  | (ram, 0x538ff4, 1), (register, 0x100, 1) | inferred |
| 95 | 0x538e70 | (unique, 0x2800, 1) = float_lessequal((ram, 0xe21728, 4), (stack, 0xffffffffffffffa4, 4)) | (unique, 0x2800, 1) | (ram, 0xe21728, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 96 | 0x538e70 | if ((unique, 0x2800, 1)) goto (ram, 0x538ff4, 1) |  | (ram, 0x538ff4, 1), (unique, 0x2800, 1) | inferred |
| 97 | 0x538e84 | (register, 0x100, 1) = float_lessequal((stack, 0xffffffffffffffa8, 4), (ram, 0xe21720, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffa8, 4), (ram, 0xe21720, 4) | inferred |
| 98 | 0x538e88 | if ((register, 0x100, 1)) goto (ram, 0x538ff4, 1) |  | (ram, 0x538ff4, 1), (register, 0x100, 1) | inferred |
| 99 | 0x538e90 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x538e94 | if ((register, 0x100, 1)) goto (ram, 0x538ff4, 1) |  | (ram, 0x538ff4, 1), (register, 0x100, 1) | inferred |
| 101 | 0x538ea0 | (unique, 0x2800, 1) = float_lessequal((ram, 0xe21720, 4), (stack, 0xffffffffffffffac, 4)) | (unique, 0x2800, 1) | (ram, 0xe21720, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 102 | 0x538ea0 | if ((unique, 0x2800, 1)) goto (ram, 0x538ff4, 1) |  | (ram, 0x538ff4, 1), (unique, 0x2800, 1) | inferred |
| 103 | 0x538eb0 | (register, 0x4000, 8) = (ram, 0x31bc50, 8)((unique, 0x10000232, 8)) | (register, 0x4000, 8) | (ram, 0x31bc50, 8), (unique, 0x10000232, 8) | inferred |
| 104 | 0x538eb0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x164, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x164, 4) | inferred |
| 105 | 0x538eb0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x164, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x164, 4) | inferred |
| 106 | 0x538eb0 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x164, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x164, 4) | inferred |
| 107 | 0x538eb0 | (unique, 0x10000232, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000232, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 108 | 0x538ebc | (register, 0x4000, 8) = (ram, 0x31bc50, 8)((unique, 0x1000023a, 8)) | (register, 0x4000, 8) | (ram, 0x31bc50, 8), (unique, 0x1000023a, 8) | inferred |
| 109 | 0x538ebc | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x168, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x168, 4) | inferred |
| 110 | 0x538ebc | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x168, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x168, 4) | inferred |
| 111 | 0x538ebc | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x168, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x168, 4) | inferred |
| 112 | 0x538ebc | (unique, 0x1000023a, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000023a, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 113 | 0x538ec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x538ec0 | (unique, 0x10000322, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x538ec0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000322, 8), (const, 0x10, 8) | inferred |
| 116 | 0x538ec8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 117 | 0x538ecc | (ram, 0x3205f0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3205f0, 8), (unique, 0x23700, 8) | inferred |
| 118 | 0x538ecc | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x174, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x174, 4) | inferred |
| 119 | 0x538ecc | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x174, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x174, 4) | inferred |
| 120 | 0x538ecc | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x174, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x174, 4) | inferred |
| 121 | 0x538ed0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x538ed0 | (unique, 0x1000033a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x538ed0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033a, 8), (const, 0x10, 8) | inferred |
| 124 | 0x538ed4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 125 | 0x538ed8 | (ram, 0x325bf0, 8)((unique, 0x23700, 8)) |  | (ram, 0x325bf0, 8), (unique, 0x23700, 8) | inferred |
| 126 | 0x538ed8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x17f, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x17f, 4) | inferred |
| 127 | 0x538ed8 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x17f, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x17f, 4) | inferred |
| 128 | 0x538ed8 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x17f, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x17f, 4) | inferred |
| 129 | 0x538edc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x538edc | (unique, 0x10000352, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x538edc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000352, 8), (const, 0x10, 8) | inferred |
| 132 | 0x538ee0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x538ee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 134 | 0x538ee4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 135 | 0x538ee8 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 136 | 0x538ee8 | if ((unique, 0x31600, 1)) goto (ram, 0x538ef8, 1) |  | (ram, 0x538ef8, 1), (unique, 0x31600, 1) | inferred |
| 137 | 0x538ef0 | (ram, 0x330c30, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x330c30, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 138 | 0x538ef0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x18f, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x18f, 4) | inferred |
| 139 | 0x538ef0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x18f, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x18f, 4) | inferred |
| 140 | 0x538ef0 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x18f, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x18f, 4) | inferred |
| 141 | 0x538ef4 | branch((ram, 0x538f18, 1)) |  | (ram, 0x538f18, 1) | inferred |
| 142 | 0x538ef8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000076e, 8) | exact |
| 143 | 0x538ef8 | (unique, 0x10000382, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000382, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 144 | 0x538ef8 | (unique, 0x1000051a, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x30, 8)) | (unique, 0x1000051a, 8) | (unique, 0x10000382, 8), (const, 0x30, 8) | inferred |
| 145 | 0x538ef8 | (unique, 0x1000007e, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x8, 8)) | (unique, 0x1000007e, 8) | (unique, 0x1000051a, 8), (const, 0x8, 8) | inferred |
| 146 | 0x538ef8 | (unique, 0x100005da, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100005da, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 147 | 0x538ef8 | (unique, 0x100005e2, 8) = ptrsub((unique, 0x100005da, 8), (const, 0x30, 8)) | (unique, 0x100005e2, 8) | (unique, 0x100005da, 8), (const, 0x30, 8) | inferred |
| 148 | 0x538ef8 | (unique, 0x100005ea, 8) = ptrsub((unique, 0x100005e2, 8), (const, 0x0, 8)) | (unique, 0x100005ea, 8) | (unique, 0x100005e2, 8), (const, 0x0, 8) | inferred |
| 149 | 0x538ef8 | (unique, 0x100005f2, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100005f2, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 150 | 0x538ef8 | (unique, 0x100005fa, 8) = ptrsub((unique, 0x100005f2, 8), (const, 0x30, 8)) | (unique, 0x100005fa, 8) | (unique, 0x100005f2, 8), (const, 0x30, 8) | inferred |
| 151 | 0x538ef8 | (unique, 0x10000602, 8) = ptrsub((unique, 0x100005fa, 8), (const, 0x4, 8)) | (unique, 0x10000602, 8) | (unique, 0x100005fa, 8), (const, 0x4, 8) | inferred |
| 152 | 0x538ef8 | (unique, 0x1000060a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000060a, 4) | (const, 0x1b1, 4), (unique, 0x100005ea, 8) | exact |
| 153 | 0x538ef8 | (unique, 0x1000060e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000060e, 4) | (const, 0x1b1, 4), (unique, 0x10000602, 8) | exact |
| 154 | 0x538ef8 | (unique, 0x1000076e, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0x1000076e, 8) | (unique, 0x1000007e, 8) | inferred |
| 155 | 0x538efc | *((unique, 0x10000776, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000776, 8), (register, 0x5008, 8) | exact |
| 156 | 0x538efc | *((unique, 0x1000061a, 8)) = (unique, 0x1000060a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000061a, 8), (unique, 0x1000060a, 4) | exact |
| 157 | 0x538efc | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x2d8, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x2d8, 4) | inferred |
| 158 | 0x538efc | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x2d9, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x2d9, 4) | inferred |
| 159 | 0x538efc | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x2d8, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x2d8, 4) | inferred |
| 160 | 0x538efc | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x2d9, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x2d9, 4) | inferred |
| 161 | 0x538efc | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x2d8, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x2d8, 4) | inferred |
| 162 | 0x538efc | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x2d9, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x2d9, 4) | inferred |
| 163 | 0x538efc | (unique, 0x1000039a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000039a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 164 | 0x538efc | (unique, 0x1000009e, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x8, 8)) | (unique, 0x1000009e, 8) | (unique, 0x1000039a, 8), (const, 0x8, 8) | inferred |
| 165 | 0x538efc | (unique, 0x10000612, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000612, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 166 | 0x538efc | (unique, 0x1000061a, 8) = ptrsub((unique, 0x10000612, 8), (const, 0x0, 8)) | (unique, 0x1000061a, 8) | (unique, 0x10000612, 8), (const, 0x0, 8) | inferred |
| 167 | 0x538efc | (unique, 0x10000622, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000622, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 168 | 0x538efc | (unique, 0x1000062a, 8) = ptrsub((unique, 0x10000622, 8), (const, 0x4, 8)) | (unique, 0x1000062a, 8) | (unique, 0x10000622, 8), (const, 0x4, 8) | inferred |
| 169 | 0x538efc | *((unique, 0x1000062a, 8)) = (unique, 0x1000060e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000062a, 8), (unique, 0x1000060e, 4) | exact |
| 170 | 0x538efc | (unique, 0x10000776, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x10000776, 8) | (unique, 0x1000009e, 8) | inferred |
| 171 | 0x538f00 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000077e, 8) | exact |
| 172 | 0x538f00 | (unique, 0x100003ba, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100003ba, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 173 | 0x538f00 | (unique, 0x1000053a, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x20, 8)) | (unique, 0x1000053a, 8) | (unique, 0x100003ba, 8), (const, 0x20, 8) | inferred |
| 174 | 0x538f00 | (unique, 0x10000086, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x8, 8)) | (unique, 0x10000086, 8) | (unique, 0x1000053a, 8), (const, 0x8, 8) | inferred |
| 175 | 0x538f00 | (unique, 0x10000632, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000632, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 176 | 0x538f00 | (unique, 0x1000063a, 8) = ptrsub((unique, 0x10000632, 8), (const, 0x20, 8)) | (unique, 0x1000063a, 8) | (unique, 0x10000632, 8), (const, 0x20, 8) | inferred |
| 177 | 0x538f00 | (unique, 0x10000642, 8) = ptrsub((unique, 0x1000063a, 8), (const, 0x0, 8)) | (unique, 0x10000642, 8) | (unique, 0x1000063a, 8), (const, 0x0, 8) | inferred |
| 178 | 0x538f00 | (unique, 0x1000064a, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000064a, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 179 | 0x538f00 | (unique, 0x10000652, 8) = ptrsub((unique, 0x1000064a, 8), (const, 0x20, 8)) | (unique, 0x10000652, 8) | (unique, 0x1000064a, 8), (const, 0x20, 8) | inferred |
| 180 | 0x538f00 | (unique, 0x1000065a, 8) = ptrsub((unique, 0x10000652, 8), (const, 0x4, 8)) | (unique, 0x1000065a, 8) | (unique, 0x10000652, 8), (const, 0x4, 8) | inferred |
| 181 | 0x538f00 | (unique, 0x10000662, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000662, 4) | (const, 0x1b1, 4), (unique, 0x10000642, 8) | exact |
| 182 | 0x538f00 | (unique, 0x10000666, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000666, 4) | (const, 0x1b1, 4), (unique, 0x1000065a, 8) | exact |
| 183 | 0x538f00 | (unique, 0x1000077e, 8) = cast((unique, 0x10000086, 8)) | (unique, 0x1000077e, 8) | (unique, 0x10000086, 8) | inferred |
| 184 | 0x538f04 | *((unique, 0x10000786, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000786, 8), (register, 0x5008, 8) | exact |
| 185 | 0x538f04 | *((unique, 0x10000672, 8)) = (unique, 0x10000662, 4) |  | (const, 0x1b1, 4), (unique, 0x10000672, 8), (unique, 0x10000662, 4) | exact |
| 186 | 0x538f04 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x2db, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x2db, 4) | inferred |
| 187 | 0x538f04 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x2dc, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x2dc, 4) | inferred |
| 188 | 0x538f04 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x2db, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x2db, 4) | inferred |
| 189 | 0x538f04 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x2dc, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x2dc, 4) | inferred |
| 190 | 0x538f04 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x2db, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x2db, 4) | inferred |
| 191 | 0x538f04 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x2dc, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x2dc, 4) | inferred |
| 192 | 0x538f04 | (unique, 0x100003d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003d2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 193 | 0x538f04 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x8, 8)) | (unique, 0x100000a6, 8) | (unique, 0x100003d2, 8), (const, 0x8, 8) | inferred |
| 194 | 0x538f04 | (unique, 0x1000066a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000066a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 195 | 0x538f04 | (unique, 0x10000672, 8) = ptrsub((unique, 0x1000066a, 8), (const, 0x0, 8)) | (unique, 0x10000672, 8) | (unique, 0x1000066a, 8), (const, 0x0, 8) | inferred |
| 196 | 0x538f04 | (unique, 0x1000067a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000067a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 197 | 0x538f04 | (unique, 0x10000682, 8) = ptrsub((unique, 0x1000067a, 8), (const, 0x4, 8)) | (unique, 0x10000682, 8) | (unique, 0x1000067a, 8), (const, 0x4, 8) | inferred |
| 198 | 0x538f04 | *((unique, 0x10000682, 8)) = (unique, 0x10000666, 4) |  | (const, 0x1b1, 4), (unique, 0x10000682, 8), (unique, 0x10000666, 4) | exact |
| 199 | 0x538f04 | (unique, 0x10000786, 8) = cast((unique, 0x100000a6, 8)) | (unique, 0x10000786, 8) | (unique, 0x100000a6, 8) | inferred |
| 200 | 0x538f08 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000078e, 8) | exact |
| 201 | 0x538f08 | (unique, 0x100003f2, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100003f2, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 202 | 0x538f08 | (unique, 0x1000055a, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x10, 8)) | (unique, 0x1000055a, 8) | (unique, 0x100003f2, 8), (const, 0x10, 8) | inferred |
| 203 | 0x538f08 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x8, 8)) | (unique, 0x1000008e, 8) | (unique, 0x1000055a, 8), (const, 0x8, 8) | inferred |
| 204 | 0x538f08 | (unique, 0x1000068a, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000068a, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 205 | 0x538f08 | (unique, 0x10000692, 8) = ptrsub((unique, 0x1000068a, 8), (const, 0x10, 8)) | (unique, 0x10000692, 8) | (unique, 0x1000068a, 8), (const, 0x10, 8) | inferred |
| 206 | 0x538f08 | (unique, 0x1000069a, 8) = ptrsub((unique, 0x10000692, 8), (const, 0x0, 8)) | (unique, 0x1000069a, 8) | (unique, 0x10000692, 8), (const, 0x0, 8) | inferred |
| 207 | 0x538f08 | (unique, 0x100006a2, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100006a2, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 208 | 0x538f08 | (unique, 0x100006aa, 8) = ptrsub((unique, 0x100006a2, 8), (const, 0x10, 8)) | (unique, 0x100006aa, 8) | (unique, 0x100006a2, 8), (const, 0x10, 8) | inferred |
| 209 | 0x538f08 | (unique, 0x100006b2, 8) = ptrsub((unique, 0x100006aa, 8), (const, 0x4, 8)) | (unique, 0x100006b2, 8) | (unique, 0x100006aa, 8), (const, 0x4, 8) | inferred |
| 210 | 0x538f08 | (unique, 0x100006ba, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006ba, 4) | (const, 0x1b1, 4), (unique, 0x1000069a, 8) | exact |
| 211 | 0x538f08 | (unique, 0x100006be, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006be, 4) | (const, 0x1b1, 4), (unique, 0x100006b2, 8) | exact |
| 212 | 0x538f08 | (unique, 0x1000078e, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0x1000078e, 8) | (unique, 0x1000008e, 8) | inferred |
| 213 | 0x538f0c | *((unique, 0x10000796, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000796, 8), (register, 0x5008, 8) | exact |
| 214 | 0x538f0c | *((unique, 0x100006ca, 8)) = (unique, 0x100006ba, 4) |  | (const, 0x1b1, 4), (unique, 0x100006ca, 8), (unique, 0x100006ba, 4) | exact |
| 215 | 0x538f0c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x2de, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x2de, 4) | inferred |
| 216 | 0x538f0c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x2df, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x2df, 4) | inferred |
| 217 | 0x538f0c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x2de, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x2de, 4) | inferred |
| 218 | 0x538f0c | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x2df, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x2df, 4) | inferred |
| 219 | 0x538f0c | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x2de, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x2de, 4) | inferred |
| 220 | 0x538f0c | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x2df, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x2df, 4) | inferred |
| 221 | 0x538f0c | (unique, 0x1000040a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000040a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 222 | 0x538f0c | (unique, 0x100000ae, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x8, 8)) | (unique, 0x100000ae, 8) | (unique, 0x1000040a, 8), (const, 0x8, 8) | inferred |
| 223 | 0x538f0c | (unique, 0x100006c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100006c2, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 224 | 0x538f0c | (unique, 0x100006ca, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x0, 8)) | (unique, 0x100006ca, 8) | (unique, 0x100006c2, 8), (const, 0x0, 8) | inferred |
| 225 | 0x538f0c | (unique, 0x100006d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100006d2, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 226 | 0x538f0c | (unique, 0x100006da, 8) = ptrsub((unique, 0x100006d2, 8), (const, 0x4, 8)) | (unique, 0x100006da, 8) | (unique, 0x100006d2, 8), (const, 0x4, 8) | inferred |
| 227 | 0x538f0c | *((unique, 0x100006da, 8)) = (unique, 0x100006be, 4) |  | (const, 0x1b1, 4), (unique, 0x100006da, 8), (unique, 0x100006be, 4) | exact |
| 228 | 0x538f0c | (unique, 0x10000796, 8) = cast((unique, 0x100000ae, 8)) | (unique, 0x10000796, 8) | (unique, 0x100000ae, 8) | inferred |
| 229 | 0x538f10 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000079e, 8) | exact |
| 230 | 0x538f10 | (unique, 0x10000422, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000422, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 231 | 0x538f10 | (unique, 0x10000572, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (unique, 0x10000422, 8), (const, 0x0, 8) | inferred |
| 232 | 0x538f10 | (unique, 0x10000096, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x8, 8)) | (unique, 0x10000096, 8) | (unique, 0x10000572, 8), (const, 0x8, 8) | inferred |
| 233 | 0x538f10 | (unique, 0x100006e2, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100006e2, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 234 | 0x538f10 | (unique, 0x100006ea, 8) = ptrsub((unique, 0x100006e2, 8), (const, 0x0, 8)) | (unique, 0x100006ea, 8) | (unique, 0x100006e2, 8), (const, 0x0, 8) | inferred |
| 235 | 0x538f10 | (unique, 0x100006f2, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100006f2, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 236 | 0x538f10 | (unique, 0x100006fa, 8) = ptrsub((unique, 0x100006f2, 8), (const, 0x4, 8)) | (unique, 0x100006fa, 8) | (unique, 0x100006f2, 8), (const, 0x4, 8) | inferred |
| 237 | 0x538f10 | (unique, 0x10000702, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000702, 4) | (const, 0x1b1, 4), (unique, 0x100006ea, 8) | exact |
| 238 | 0x538f10 | (unique, 0x10000706, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000706, 4) | (const, 0x1b1, 4), (unique, 0x100006fa, 8) | exact |
| 239 | 0x538f10 | (unique, 0x1000079e, 8) = cast((unique, 0x10000096, 8)) | (unique, 0x1000079e, 8) | (unique, 0x10000096, 8) | inferred |
| 240 | 0x538f14 | *((unique, 0x100007a6, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100007a6, 8), (register, 0x5008, 8) | exact |
| 241 | 0x538f14 | *((unique, 0x10000712, 8)) = (unique, 0x10000702, 4) |  | (const, 0x1b1, 4), (unique, 0x10000712, 8), (unique, 0x10000702, 4) | exact |
| 242 | 0x538f14 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x2e1, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x2e1, 4) | inferred |
| 243 | 0x538f14 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x2e2, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x2e2, 4) | inferred |
| 244 | 0x538f14 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x2e1, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x2e1, 4) | inferred |
| 245 | 0x538f14 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x2e2, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x2e2, 4) | inferred |
| 246 | 0x538f14 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x2e1, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x2e1, 4) | inferred |
| 247 | 0x538f14 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x2e2, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x2e2, 4) | inferred |
| 248 | 0x538f14 | (unique, 0x1000043a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x538f14 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x8, 8)) | (unique, 0x100000b6, 8) | (unique, 0x1000043a, 8), (const, 0x8, 8) | inferred |
| 250 | 0x538f14 | (unique, 0x1000070a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000070a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 251 | 0x538f14 | (unique, 0x10000712, 8) = ptrsub((unique, 0x1000070a, 8), (const, 0x0, 8)) | (unique, 0x10000712, 8) | (unique, 0x1000070a, 8), (const, 0x0, 8) | inferred |
| 252 | 0x538f14 | (unique, 0x1000071a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000071a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x538f14 | (unique, 0x10000722, 8) = ptrsub((unique, 0x1000071a, 8), (const, 0x4, 8)) | (unique, 0x10000722, 8) | (unique, 0x1000071a, 8), (const, 0x4, 8) | inferred |
| 254 | 0x538f14 | *((unique, 0x10000722, 8)) = (unique, 0x10000706, 4) |  | (const, 0x1b1, 4), (unique, 0x10000722, 8), (unique, 0x10000706, 4) | exact |
| 255 | 0x538f14 | (unique, 0x100007a6, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0x100007a6, 8) | (unique, 0x100000b6, 8) | inferred |
| 256 | 0x538f18 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 257 | 0x538f18 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 258 | 0x538f18 | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4) | inferred |
| 259 | 0x538f24 | (register, 0x4000, 8) = (ram, 0x31bc50, 8)((unique, 0x10000242, 8)) | (register, 0x4000, 8) | (ram, 0x31bc50, 8), (unique, 0x10000242, 8) | inferred |
| 260 | 0x538f24 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x196, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x196, 4) | inferred |
| 261 | 0x538f24 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x196, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x196, 4) | inferred |
| 262 | 0x538f24 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x196, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x196, 4) | inferred |
| 263 | 0x538f24 | (unique, 0x10000242, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000242, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 264 | 0x538f28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x538f28 | (unique, 0x1000044a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x538f28 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000044a, 8), (const, 0x8, 8) | inferred |
| 267 | 0x538f38 | (ram, 0x31fa10, 8)((register, 0x4040, 8), (register, 0x4000, 8)) |  | (ram, 0x31fa10, 8), (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 268 | 0x538f38 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x19d, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x19d, 4) | inferred |
| 269 | 0x538f38 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x19d, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x19d, 4) | inferred |
| 270 | 0x538f38 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x19d, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x19d, 4) | inferred |
| 271 | 0x538f48 | (ram, 0x330c30, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x330c30, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 272 | 0x538f48 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1a2, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1a2, 4) | inferred |
| 273 | 0x538f48 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1a2, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1a2, 4) | inferred |
| 274 | 0x538f48 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x1a2, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x1a2, 4) | inferred |
| 275 | 0x538f54 | (ram, 0x31bc60, 8)((unique, 0x1000024a, 8), (register, 0x4000, 8)) |  | (ram, 0x31bc60, 8), (unique, 0x1000024a, 8), (register, 0x4000, 8) | inferred |
| 276 | 0x538f54 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1a6, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1a6, 4) | inferred |
| 277 | 0x538f54 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1a6, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1a6, 4) | inferred |
| 278 | 0x538f54 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x1a6, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x1a6, 4) | inferred |
| 279 | 0x538f54 | (unique, 0x1000024a, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000024a, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 280 | 0x538f58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007ae, 8) | exact |
| 281 | 0x538f58 | (unique, 0x1000045a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x538f58 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000045a, 8), (const, 0x1c, 8) | inferred |
| 283 | 0x538f58 | (unique, 0x100007ae, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007ae, 8) | (unique, 0xc000, 8) | inferred |
| 284 | 0x538f5c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 285 | 0x538f64 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4040, 4) | inferred |
| 286 | 0x538f64 | if ((unique, 0x2400, 1)) goto (ram, 0x538fc8, 1) |  | (ram, 0x538fc8, 1), (unique, 0x2400, 1) | inferred |
| 287 | 0x538f70 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 288 | 0x538f74 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 289 | 0x538f74 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 290 | 0x538f74 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 291 | 0x538f74 | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4) | inferred |
| 292 | 0x538f74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 293 | 0x538f78 | (ram, 0x32ee50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ee50, 8), (unique, 0x23700, 8) | inferred |
| 294 | 0x538f78 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x1cc, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x1cc, 4) | inferred |
| 295 | 0x538f78 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x1cc, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x1cc, 4) | inferred |
| 296 | 0x538f78 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x1cc, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x1cc, 4) | inferred |
| 297 | 0x538f7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 298 | 0x538f7c | (unique, 0x10000472, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x538f7c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000472, 8), (const, 0x10, 8) | inferred |
| 300 | 0x538f80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007b6, 8) | exact |
| 301 | 0x538f80 | (unique, 0x10000482, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 302 | 0x538f80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000482, 8), (const, 0x1c, 8) | inferred |
| 303 | 0x538f80 | (unique, 0x100007b6, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007b6, 8) | (unique, 0xc000, 8) | inferred |
| 304 | 0x538f84 | (register, 0x5020, 4) = int2float((register, 0x40b0, 4)) | (register, 0x5020, 4) | (register, 0x40b0, 4) | inferred |
| 305 | 0x538f88 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 306 | 0x538f8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 307 | 0x538f8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x7a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x7a, 8) | inferred |
| 308 | 0x538f90 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 309 | 0x538f94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 310 | 0x538f98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 311 | 0x538f9c | (unique, 0x100001fe, 1) = int_right((unique, 0x100007be, 1), (const, 0x1, 4)) | (unique, 0x100001fe, 1) | (unique, 0x100007be, 1), (const, 0x1, 4) | inferred |
| 312 | 0x538f9c | (unique, 0x10000214, 1) = int_and((unique, 0x100001fe, 1), (const, 0x1, 1)) | (unique, 0x10000214, 1) | (unique, 0x100001fe, 1), (const, 0x1, 1) | inferred |
| 313 | 0x538f9c | (unique, 0x100007be, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100007be, 1) | (unique, 0x4a100, 1) | inferred |
| 314 | 0x538fb0 | (ram, 0x539210, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x0, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (const, 0x3f99999a, 4), (unique, 0x10000214, 1)) |  | (ram, 0x539210, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 315 | 0x538fb0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x204, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x204, 4) | inferred |
| 316 | 0x538fb0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x204, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x204, 4) | inferred |
| 317 | 0x538fb0 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x204, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x204, 4) | inferred |
| 318 | 0x538fb4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007bf, 8) | exact |
| 319 | 0x538fb4 | (unique, 0x100004aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x538fb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100004aa, 8), (const, 0x1c, 8) | inferred |
| 321 | 0x538fb4 | (unique, 0x100007bf, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007bf, 8) | (unique, 0xc000, 8) | inferred |
| 322 | 0x538fb8 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 323 | 0x538fbc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 324 | 0x538fc4 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 325 | 0x538fc4 | if ((unique, 0x2400, 1)) goto (ram, 0x538f74, 1) |  | (ram, 0x538f74, 1), (unique, 0x2400, 1) | inferred |
| 326 | 0x538fc8 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 327 | 0x538fc8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 328 | 0x538fc8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 329 | 0x538fc8 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 330 | 0x538fc8 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4) | inferred |
| 331 | 0x538fc8 | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4) | inferred |
| 332 | 0x538fcc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 333 | 0x538fd0 | *((unique, 0x100007c7, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100007c7, 8), (register, 0x5000, 4) | exact |
| 334 | 0x538fd0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x22a, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x22a, 4) | inferred |
| 335 | 0x538fd0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x22a, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x22a, 4) | inferred |
| 336 | 0x538fd0 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x22a, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x22a, 4) | inferred |
| 337 | 0x538fd0 | (unique, 0x100004ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 338 | 0x538fd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ba, 8), (const, 0x1c, 8) | inferred |
| 339 | 0x538fd0 | (unique, 0x100007c7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007c7, 8) | (unique, 0xc000, 8) | inferred |
| 340 | 0x538fe4 | (ram, 0x31bc60, 8)((unique, 0x10000252, 8), (register, 0x4000, 8)) |  | (ram, 0x31bc60, 8), (unique, 0x10000252, 8), (register, 0x4000, 8) | inferred |
| 341 | 0x538fe4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x231, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x231, 4) | inferred |
| 342 | 0x538fe4 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x231, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x231, 4) | inferred |
| 343 | 0x538fe4 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x231, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x231, 4) | inferred |
| 344 | 0x538fe4 | (unique, 0x10000252, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000252, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 345 | 0x538ff0 | (ram, 0x31bc60, 8)((unique, 0x1000025a, 8), (register, 0x4000, 8)) |  | (ram, 0x31bc60, 8), (unique, 0x1000025a, 8), (register, 0x4000, 8) | inferred |
| 346 | 0x538ff0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x235, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x235, 4) | inferred |
| 347 | 0x538ff0 | (ram, 0xe21720, 4) = indirect((ram, 0xe21720, 4), (const, 0x235, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (const, 0x235, 4) | inferred |
| 348 | 0x538ff0 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x235, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x235, 4) | inferred |
| 349 | 0x538ff0 | (unique, 0x1000025a, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000025a, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 350 | 0x538ff4 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0... | inferred |
| 351 | 0x538ff4 | (ram, 0xe21720, 4) = phi((ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0xe21720, 4), (ram, 0... | inferred |
| 352 | 0x538ff4 | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0... | inferred |
| 353 | 0x53900c | return  |  | (const, 0x0, 8) | inferred |
| 354 | 0x53900c | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |
| 355 | 0x53900c | (ram, 0xe21720, 4) = copy((ram, 0xe21720, 4)) | (ram, 0xe21720, 4) | (ram, 0xe21720, 4) | inferred |
| 356 | 0x53900c | (ram, 0xe21728, 4) = copy((ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x538d64\n0x538de4"]
    BB1["Block 1\n0x538de4\n0x538de4"]
    BB2["Block 2\n0x538de8\n0x538df4"]
    BB3["Block 3\n0x538df4\n0x538df4"]
    BB4["Block 4\n0x538df8\n0x538e04"]
    BB5["Block 5\n0x538e10\n0x538e24"]
    BB6["Block 6\n0x538e28\n0x538e38"]
    BB7["Block 7\n0x538e08\n0x538e0c"]
    BB8["Block 8\n0x538e3c\n0x538e64"]
    BB9["Block 9\n0x538e68\n0x538e70"]
    BB10["Block 10\n0x538e74\n0x538e88"]
    BB11["Block 11\n0x538e8c\n0x538e94"]
    BB12["Block 12\n0x538e98\n0x538ea0"]
    BB13["Block 13\n0x538ea4\n0x538ee8"]
    BB14["Block 14\n0x538ef8\n0x538f14"]
    BB15["Block 15\n0x538eec\n0x538ef4"]
    BB16["Block 16\n0x538f18\n0x538f64"]
    BB17["Block 17\n0x538f68\n0x538f70"]
    BB18["Block 18\n0x538f74\n0x538fc4"]
    BB19["Block 19\n0x538fc8\n0x538ff0"]
    BB20["Block 20\n0x538ff4\n0x53900c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x538d64 | 0x538de4 | 0 | 2 |
| 1 | 0x538de4 | 0x538de4 | 1 | 1 |
| 2 | 0x538de8 | 0x538df4 | 2 | 2 |
| 3 | 0x538df4 | 0x538df4 | 1 | 1 |
| 4 | 0x538df8 | 0x538e04 | 2 | 2 |
| 5 | 0x538e10 | 0x538e24 | 1 | 2 |
| 6 | 0x538e28 | 0x538e38 | 1 | 1 |
| 7 | 0x538e08 | 0x538e0c | 1 | 1 |
| 8 | 0x538e3c | 0x538e64 | 3 | 2 |
| 9 | 0x538e68 | 0x538e70 | 1 | 2 |
| 10 | 0x538e74 | 0x538e88 | 1 | 2 |
| 11 | 0x538e8c | 0x538e94 | 1 | 2 |
| 12 | 0x538e98 | 0x538ea0 | 1 | 2 |
| 13 | 0x538ea4 | 0x538ee8 | 1 | 2 |
| 14 | 0x538ef8 | 0x538f14 | 1 | 1 |
| 15 | 0x538eec | 0x538ef4 | 1 | 1 |
| 16 | 0x538f18 | 0x538f64 | 2 | 2 |
| 17 | 0x538f68 | 0x538f70 | 1 | 1 |
| 18 | 0x538f74 | 0x538fc4 | 2 | 2 |
| 19 | 0x538fc8 | 0x538ff0 | 2 | 1 |
| 20 | 0x538ff4 | 0x53900c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x538d64\n0x538e07"]
    BB1["Block 1\n0x538e08\n0x538e0f"]
    BB2["Block 2\n0x538e10\n0x538e27"]
    BB3["Block 3\n0x538e28\n0x538e3b"]
    BB4["Block 4\n0x538e3c\n0x538e67"]
    BB5["Block 5\n0x538e68\n0x538e73"]
    BB6["Block 6\n0x538e74\n0x538e8b"]
    BB7["Block 7\n0x538e8c\n0x538e97"]
    BB8["Block 8\n0x538e98\n0x538ea3"]
    BB9["Block 9\n0x538ea4\n0x538eeb"]
    BB10["Block 10\n0x538eec\n0x538ef7"]
    BB11["Block 11\n0x538ef8\n0x538f17"]
    BB12["Block 12\n0x538f18\n0x538f67"]
    BB13["Block 13\n0x538f68\n0x538f73"]
    BB14["Block 14\n0x538f74\n0x538fc7"]
    BB15["Block 15\n0x538fc8\n0x538ff3"]
    BB16["Block 16\n0x538ff4\n0x53900f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x538d64 | 0x538e07 | 41 |
| 1 | 0x538e08 | 0x538e0f | 2 |
| 2 | 0x538e10 | 0x538e27 | 6 |
| 3 | 0x538e28 | 0x538e3b | 5 |
| 4 | 0x538e3c | 0x538e67 | 11 |
| 5 | 0x538e68 | 0x538e73 | 3 |
| 6 | 0x538e74 | 0x538e8b | 6 |
| 7 | 0x538e8c | 0x538e97 | 3 |
| 8 | 0x538e98 | 0x538ea3 | 3 |
| 9 | 0x538ea4 | 0x538eeb | 18 |
| 10 | 0x538eec | 0x538ef7 | 3 |
| 11 | 0x538ef8 | 0x538f17 | 8 |
| 12 | 0x538f18 | 0x538f67 | 20 |
| 13 | 0x538f68 | 0x538f73 | 3 |
| 14 | 0x538f74 | 0x538fc7 | 21 |
| 15 | 0x538fc8 | 0x538ff3 | 11 |
| 16 | 0x538ff4 | 0x53900f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 8 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | currTime | float |
| parameter | deltaTime | float |
| parameter | this | FxEmitter_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f770, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x10000766, 8) |
| call_arg | callee: (ram, 0x31bc50, 8) |
| call_arg | callee: (ram, 0x31bc50, 8) |
| call_arg | callee: (ram, 0x3205f0, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| call_arg | callee: (ram, 0x330c30, 8) |
| global_write | addr: (unique, 0x10000776, 8) |
| global_write | addr: (unique, 0x1000061a, 8) |
| global_write | addr: (unique, 0x1000062a, 8) |
| global_write | addr: (unique, 0x10000786, 8) |
| global_write | addr: (unique, 0x10000672, 8) |
| global_write | addr: (unique, 0x10000682, 8) |
| global_write | addr: (unique, 0x10000796, 8) |
| global_write | addr: (unique, 0x100006ca, 8) |
| global_write | addr: (unique, 0x100006da, 8) |
| global_write | addr: (unique, 0x100007a6, 8) |
| global_write | addr: (unique, 0x10000712, 8) |
| global_write | addr: (unique, 0x10000722, 8) |
| call_arg | callee: (ram, 0x31bc50, 8) |
| call_arg | callee: (ram, 0x31fa10, 8) |
| call_arg | callee: (ram, 0x330c30, 8) |
| call_arg | callee: (ram, 0x31bc60, 8) |
| call_arg | callee: (ram, 0x32ee50, 8) |
| call_arg | callee: (ram, 0x539210, 8) |
| global_write | addr: (unique, 0x100007c7, 8) |
| call_arg | callee: (ram, 0x31bc60, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateParticles["CreateParticles"]
    Update_caller["Update"]
    Update_caller --> CreateParticles
    ProcessEmissionInfo_callee["ProcessEmissionInfo"]
    CreateParticles -->|"call"| ProcessEmissionInfo_callee
    None_callee[""]
    CreateParticles -->|"call"| None_callee
    None_callee[""]
    CreateParticles -->|"call"| None_callee
    None_callee[""]
    CreateParticles -->|"call"| None_callee
    FxRwMatrixCreate_callee["FxRwMatrixCreate"]
    CreateParticles -->|"call"| FxRwMatrixCreate_callee
    FxRwMatrixCreate_callee["FxRwMatrixCreate"]
    CreateParticles -->|"call"| FxRwMatrixCreate_callee
    TestMatrix_callee["TestMatrix"]
    CreateParticles -->|"call"| TestMatrix_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    CreateParticles -->|"call"| RwMatrixUpdate_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    CreateParticles -->|"call"| RwMatrixMultiply_callee
    FxRwMatrixCreate_callee["FxRwMatrixCreate"]
    CreateParticles -->|"call"| FxRwMatrixCreate_callee
    GetRWMatrix_callee["GetRWMatrix"]
    CreateParticles -->|"call"| GetRWMatrix_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    CreateParticles -->|"call"| RwMatrixMultiply_callee
    FxRwMatrixDestroy_callee["FxRwMatrixDestroy"]
    CreateParticles -->|"call"| FxRwMatrixDestroy_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    CreateParticles -->|"call"| FxPrtMult_c_callee
    CreateParticle_callee["CreateParticle"]
    CreateParticles -->|"call"| CreateParticle_callee
    FxRwMatrixDestroy_callee["FxRwMatrixDestroy"]
    CreateParticles -->|"call"| FxRwMatrixDestroy_callee
    FxRwMatrixDestroy_callee["FxRwMatrixDestroy"]
    CreateParticles -->|"call"| FxRwMatrixDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `FxEmitter_c` | `0x538d48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessEmissionInfo` | `FxInfoManager_c` | `0x32f770` | `0x538da0` | No | Yes | ProcessEmissionInfo |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x538dd0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x538df8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x538e14` | No | No |  |
| `FxRwMatrixCreate` | `FxManager_c` | `0x31bc50` | `0x538eb0` | No | Yes | FxRwMatrixCreate |
| `FxRwMatrixCreate` | `FxManager_c` | `0x31bc50` | `0x538ebc` | No | Yes | FxRwMatrixCreate |
| `TestMatrix` | `—` | `0x3205f0` | `0x538ecc` | No | Yes | TestMatrix |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x538ed8` | No | Yes | RwMatrixUpdate |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x538ef0` | No | Yes | RwMatrixMultiply |
| `FxRwMatrixCreate` | `FxManager_c` | `0x31bc50` | `0x538f24` | No | Yes | FxRwMatrixCreate |
| `GetRWMatrix` | `FxPrimBP_c` | `0x31fa10` | `0x538f38` | No | Yes | GetRWMatrix |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x538f48` | No | Yes | RwMatrixMultiply |
| `FxRwMatrixDestroy` | `FxManager_c` | `0x31bc60` | `0x538f54` | No | Yes | FxRwMatrixDestroy |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x32ee50` | `0x538f78` | No | Yes | FxPrtMult_c |
| `CreateParticle` | `FxEmitter_c` | `0x539210` | `0x538fb0` | No | No |  |
| `FxRwMatrixDestroy` | `FxManager_c` | `0x31bc60` | `0x538fe4` | No | Yes | FxRwMatrixDestroy |
| `FxRwMatrixDestroy` | `FxManager_c` | `0x31bc60` | `0x538ff0` | No | Yes | FxRwMatrixDestroy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8735e8` | — | — | INDIRECTION | No | Yes |
| `0x8bc058` | — | — | DATA | No | Yes |
| `0x538d5c` | FxEmitter_c::Update | FxEmitter_c | UNCONDITIONAL_CALL | Yes | Yes |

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
