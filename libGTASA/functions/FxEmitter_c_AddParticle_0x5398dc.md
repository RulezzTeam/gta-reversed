# Function: `AddParticle`

> **Qualified Name:** `FxEmitter_c::AddParticle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5398dc` |
| **Signature** | `void AddParticle(FxEmitter_c * this, RwMatrix * mat, RwV3d * vel, float timeSince, FxPrtMult_c * fxMults, float zRot, float brightness, bool8 createLocal)` |
| **Return Type** | `void` |
| **Namespace** | `FxEmitter_c` |
| **Class** | `FxEmitter_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x5398dc` .. `0x539aeb` |

## Function Metadata

**Comment:**

fxEmitter.cpp:2004
DWARF DIE: 770af7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddParticle(FxEmitter_c * this, RwMatrix * mat, RwV3d * vel, float timeSince, FxPrtMult_c * fxMults, float zRot, float brightness, bool8 createLocal)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5398dc
 * Qualified namespace: FxEmitter_c
 * Class / struct (namespace): FxEmitter_c
 * Signature: void AddParticle(FxEmitter_c * this, RwMatrix * mat, RwV3d * vel, float timeSince, FxPrtMult_c * fxMults, float zRot, float brightness, bool8 createLocal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessEmissionInfo @ 0x32f770 | FxInfoManager_c
 * CALLEE: FxRwMatrixCreate @ 0x31bc50 | FxManager_c
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: RwMatrixMultiply @ 0x330c30 | (global)
 * CALLEE: TestMatrix @ 0x3205f0 | (global)
 * CALLEE: GetRWMatrix @ 0x31fa10 | FxPrimBP_c
 * CALLEE: FxRwMatrixDestroy @ 0x31bc60 | FxManager_c
 * CALLEE: CreateParticle @ 0x539210 | FxEmitter_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: uint | uint
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: FxEmitterPrt_c * | FxEmitterPrt_c
 * TYPE: FxEmitter_c * | FxEmitter_c
 * TYPE: float | float
 * TYPE: RwV3d * | RwV3d
 * TYPE: FxPrtMult_c * | FxPrtMult_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "FxEmitter_c": ignoring overlapping field "m_particleCount" */
/* fxEmitter.cpp:2004
   DWARF DIE: 770af7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddParticle(FxEmitter_c * this, RwMatrix * mat, RwV3d * vel, float
   timeSince, FxPrtMult_c * fxMults, float zRot, float brightness, bool8 createLocal) */

void __thiscall
FxEmitter_c::AddParticle
          (FxEmitter_c *this,RwMatrix *mat,RwV3d *vel,float timeSince,FxPrtMult_c *fxMults,
          float zRot,float brightness,bool8 createLocal)

{
  FxSystem_c *pFVar1;
  uint uVar2;
  RwReal RVar3;
  RwReal RVar4;
  RwMatrix *dst;
  RwMatrix *dst_00;
  RwMatrix *matrix;
  FxEmitterPrt_c *pFVar5;
  RwMatrix *pRVar6;
  EmissionInfo_t EStack_d8;
  
                    /* Unresolved local var: EmissionInfo_t emissionInfo@[???]
                       Unresolved local var: RwMatrix * pWldMat@[???]
                       Unresolved local var: RwMatrix * pCompositeMat@[???]
                       Unresolved local var: RwMatrix * pOffsetMat@[???]
                       Unresolved local var: RwMatrix * pRwMat@[???]
                       Unresolved local var: FxEmitterPrt_c * prtPtr@[???] */
  pFVar1 = (this->super_FxPrim_c).m_fxSysPtr;
  FxInfoManager_c::ProcessEmissionInfo
            (&((this->super_FxPrim_c).m_bpPtr)->m_fxInfoMan,0.0,0.0,pFVar1->m_bpPtr->m_length,
             pFVar1->m_useConstTime,&EStack_d8);
  dst = FxManager_c::FxRwMatrixCreate(&g_fxMan);
  dst_00 = FxManager_c::FxRwMatrixCreate(&g_fxMan);
  matrix = FxManager_c::FxRwMatrixCreate(&g_fxMan);
  uVar2 = matrix->flags;
  (matrix->up).y = 1.0;
  (matrix->up).z = 0.0;
  (matrix->at).z = 1.0;
  (matrix->right).x = 1.0;
  (matrix->right).y = 0.0;
  (matrix->at).x = 0.0;
  (matrix->at).y = 0.0;
  (matrix->up).x = 0.0;
  (matrix->pos).y = 0.0;
  (matrix->pos).z = 0.0;
  (matrix->pos).x = 0.0;
  (matrix->right).z = 0.0;
  matrix->flags = uVar2 | 0x20003;
  RVar3 = (mat->pos).x;
  RVar4 = (mat->pos).y;
  *(undefined8 *)&(matrix->pos).z = *(undefined8 *)&(mat->pos).z;
  (matrix->pos).x = RVar3;
  (matrix->pos).y = RVar4;
  RVar3 = (mat->at).x;
  RVar4 = (mat->at).y;
  *(undefined8 *)&(matrix->at).z = *(undefined8 *)&(mat->at).z;
  (matrix->at).x = RVar3;
  (matrix->at).y = RVar4;
  RVar3 = (mat->up).x;
  RVar4 = (mat->up).y;
  *(undefined8 *)&(matrix->up).z = *(undefined8 *)&(mat->up).z;
  (matrix->up).x = RVar3;
  (matrix->up).y = RVar4;
  RVar3 = (mat->right).x;
  RVar4 = (mat->right).y;
  *(undefined8 *)&(matrix->right).z = *(undefined8 *)&(mat->right).z;
  (matrix->right).x = RVar3;
  (matrix->right).y = RVar4;
  RwMatrixUpdate(matrix);
  pRVar6 = ((this->super_FxPrim_c).m_fxSysPtr)->m_parentMat;
  if (pRVar6 == (RwMatrix *)0x0) {
    RVar3 = (matrix->pos).x;
    RVar4 = (matrix->pos).y;
    *(undefined8 *)&(dst_00->pos).z = *(undefined8 *)&(matrix->pos).z;
    (dst_00->pos).x = RVar3;
    (dst_00->pos).y = RVar4;
    RVar3 = (matrix->at).x;
    RVar4 = (matrix->at).y;
    *(undefined8 *)&(dst_00->at).z = *(undefined8 *)&(matrix->at).z;
    (dst_00->at).x = RVar3;
    (dst_00->at).y = RVar4;
    RVar3 = (matrix->up).x;
    RVar4 = (matrix->up).y;
    *(undefined8 *)&(dst_00->up).z = *(undefined8 *)&(matrix->up).z;
    (dst_00->up).x = RVar3;
    (dst_00->up).y = RVar4;
    RVar3 = (matrix->right).x;
    RVar4 = (matrix->right).y;
    *(undefined8 *)&(dst_00->right).z = *(undefined8 *)&(matrix->right).z;
    (dst_00->right).x = RVar3;
    (dst_00->right).y = RVar4;
  }
  else {
    RwMatrixMultiply(dst_00,matrix,pRVar6);
  }
  TestMatrix(dst_00);
  pRVar6 = FxManager_c::FxRwMatrixCreate(&g_fxMan);
  FxPrimBP_c::GetRWMatrix((this->super_FxPrim_c).m_bpPtr,pRVar6);
  RwMatrixMultiply(dst,pRVar6,dst_00);
  FxManager_c::FxRwMatrixDestroy(&g_fxMan,pRVar6);
  TestMatrix(dst);
  pFVar5 = CreateParticle(this,&EStack_d8,dst,vel,timeSince,fxMults,brightness,createLocal);
  if ((0.0 <= zRot) && (pFVar5 != (FxEmitterPrt_c *)0x0)) {
    pFVar5->m_zRot = (uint8)(int)(zRot * 0.5);
  }
  FxManager_c::FxRwMatrixDestroy(&g_fxMan,matrix);
  FxManager_c::FxRwMatrixDestroy(&g_fxMan,dst_00);
  FxManager_c::FxRwMatrixDestroy(&g_fxMan,dst);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x539908` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x539908` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x539908` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x539908` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x539908` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000017e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x539908` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000018e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x539918` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x539918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53991c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x53991c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48700, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x539928` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x539928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53992c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x539938` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x539944` | **CALL** | `` | `(ram, 0x32f770, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 15 | `0x539954` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bc50, 8), (unique, 0x1000013e, 8)` | Direct function call |
| 16 | `0x539954` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x539960` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bc50, 8), (unique, 0x10000146, 8)` | Direct function call |
| 18 | `0x539960` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x53996c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bc50, 8), (unique, 0x1000014e, 8)` | Direct function call |
| 20 | `0x53996c` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x539974` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x539974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x53997c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 24 | `0x53997c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x53997c` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x53997c` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x53997c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x53997c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100001de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x539980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 30 | `0x539980` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x539980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x539984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004de, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 33 | `0x539984` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x539984` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x100004d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x539984` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x539984` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(unique, 0x100004e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x539984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ee, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x539990` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x20003, 4)` | Bitwise OR |
| 39 | `0x539994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fe, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x539994` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x539994` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x100004f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x539994` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x539994` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(unique, 0x10000506, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x539994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050e, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x539998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000216, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x539998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x539998` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x53999c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051e, 8), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x53999c` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x53999c` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x10000516, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x53999c` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x53999c` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0x10000526, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x53999c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052e, 8), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x5399a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000236, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x5399a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5399a0` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5399a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x5399a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 59 | `0x5399a4` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5399a4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5399a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000023e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5399a8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000776, 8)` | Load value from memory address |
| 63 | `0x5399a8` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5399a8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x1000025e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5399a8` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5399a8` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x10000536, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5399a8` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5399a8` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x10000546, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5399a8` | **LOAD** | `(unique, 0x10000556, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053e, 8)` | Load value from memory address |
| 70 | `0x5399a8` | **LOAD** | `(unique, 0x1000055a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054e, 8)` | Load value from memory address |
| 71 | `0x5399a8` | **CAST** | `(unique, 0x10000776, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 72 | `0x5399ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077e, 8), (register, 0x5008, 8)` | Store value to memory address |
| 73 | `0x5399ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000566, 8), (unique, 0x10000556, 4)` | Store value to memory address |
| 74 | `0x5399ac` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5399ac` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000276, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5399ac` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5399ac` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x1000055e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5399ac` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5399ac` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(unique, 0x1000056e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5399ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000576, 8), (unique, 0x1000055a, 4)` | Store value to memory address |
| 81 | `0x5399ac` | **CAST** | `(unique, 0x1000077e, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 82 | `0x5399b0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000786, 8)` | Load value from memory address |
| 83 | `0x5399b0` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5399b0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x1000028e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5399b0` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5399b0` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0x1000057e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5399b0` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5399b0` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(unique, 0x1000058e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5399b0` | **LOAD** | `(unique, 0x1000059e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000586, 8)` | Load value from memory address |
| 90 | `0x5399b0` | **LOAD** | `(unique, 0x100005a2, 4)` | `(const, 0x1b1, 4), (unique, 0x10000596, 8)` | Load value from memory address |
| 91 | `0x5399b0` | **CAST** | `(unique, 0x10000786, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 92 | `0x5399b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000078e, 8), (register, 0x5008, 8)` | Store value to memory address |
| 93 | `0x5399b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ae, 8), (unique, 0x1000059e, 4)` | Store value to memory address |
| 94 | `0x5399b4` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5399b4` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100002a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5399b4` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5399b4` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(unique, 0x100005a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5399b4` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5399b4` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0x100005b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5399b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005be, 8), (unique, 0x100005a2, 4)` | Store value to memory address |
| 101 | `0x5399b4` | **CAST** | `(unique, 0x1000078e, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 102 | `0x5399b8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000796, 8)` | Load value from memory address |
| 103 | `0x5399b8` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5399b8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0x100002be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5399b8` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5399b8` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x100005c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5399b8` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5399b8` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x100005d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5399b8` | **LOAD** | `(unique, 0x100005e6, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ce, 8)` | Load value from memory address |
| 110 | `0x5399b8` | **LOAD** | `(unique, 0x100005ea, 4)` | `(const, 0x1b1, 4), (unique, 0x100005de, 8)` | Load value from memory address |
| 111 | `0x5399b8` | **CAST** | `(unique, 0x10000796, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 112 | `0x5399bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000079e, 8), (register, 0x5008, 8)` | Store value to memory address |
| 113 | `0x5399bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f6, 8), (unique, 0x100005e6, 4)` | Store value to memory address |
| 114 | `0x5399bc` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5399bc` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100002d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5399bc` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5399bc` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x100005ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5399bc` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5399bc` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x100005fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5399bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000606, 8), (unique, 0x100005ea, 4)` | Store value to memory address |
| 121 | `0x5399bc` | **CAST** | `(unique, 0x1000079e, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 122 | `0x5399c0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007a6, 8)` | Load value from memory address |
| 123 | `0x5399c0` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5399c0` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x100002ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5399c0` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5399c0` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x1000060e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5399c0` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5399c0` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x1000061e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5399c0` | **LOAD** | `(unique, 0x1000062e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000616, 8)` | Load value from memory address |
| 130 | `0x5399c0` | **LOAD** | `(unique, 0x10000632, 4)` | `(const, 0x1b1, 4), (unique, 0x10000626, 8)` | Load value from memory address |
| 131 | `0x5399c0` | **CAST** | `(unique, 0x100007a6, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 132 | `0x5399c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ae, 8), (register, 0x5008, 8)` | Store value to memory address |
| 133 | `0x5399c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000063e, 8), (unique, 0x1000062e, 4)` | Store value to memory address |
| 134 | `0x5399c4` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5399c4` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000306, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5399c4` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5399c4` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(unique, 0x10000636, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5399c4` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5399c4` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x10000646, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5399c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000064e, 8), (unique, 0x10000632, 4)` | Store value to memory address |
| 141 | `0x5399c4` | **CAST** | `(unique, 0x100007ae, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 142 | `0x5399c8` | **CALL** | `` | `(ram, 0x325bf0, 8), (register, 0x4000, 8)` | Direct function call |
| 143 | `0x5399cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x5399cc` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5399cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000316, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5399d0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x5399d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5399d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 149 | `0x5399d4` | **CBRANCH** | `` | `(ram, 0x5399e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x5399e0` | **CALL** | `` | `(ram, 0x330c30, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 151 | `0x5399e4` | **BRANCH** | `` | `(ram, 0x539a08, 1)` | Unconditional jump to target address |
| 152 | `0x5399e8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007b6, 8)` | Load value from memory address |
| 153 | `0x5399e8` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5399e8` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x10000336, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5399e8` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5399e8` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0x10000656, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5399e8` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5399e8` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0x10000666, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5399e8` | **LOAD** | `(unique, 0x10000676, 4)` | `(const, 0x1b1, 4), (unique, 0x1000065e, 8)` | Load value from memory address |
| 160 | `0x5399e8` | **LOAD** | `(unique, 0x1000067a, 4)` | `(const, 0x1b1, 4), (unique, 0x1000066e, 8)` | Load value from memory address |
| 161 | `0x5399e8` | **CAST** | `(unique, 0x100007b6, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 162 | `0x5399ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007be, 8), (register, 0x5008, 8)` | Store value to memory address |
| 163 | `0x5399ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000686, 8), (unique, 0x10000676, 4)` | Store value to memory address |
| 164 | `0x5399ec` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5399ec` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x1000034e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5399ec` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5399ec` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(unique, 0x1000067e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5399ec` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5399ec` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(unique, 0x1000068e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5399ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000696, 8), (unique, 0x1000067a, 4)` | Store value to memory address |
| 171 | `0x5399ec` | **CAST** | `(unique, 0x100007be, 8)` | `(unique, 0x100000f0, 8)` | Type cast without changing bit representation |
| 172 | `0x5399f0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007c6, 8)` | Load value from memory address |
| 173 | `0x5399f0` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5399f0` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000366, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5399f0` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5399f0` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(unique, 0x1000069e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5399f0` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5399f0` | **PTRSUB** | `(unique, 0x100006b6, 8)` | `(unique, 0x100006ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5399f0` | **LOAD** | `(unique, 0x100006be, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a6, 8)` | Load value from memory address |
| 180 | `0x5399f0` | **LOAD** | `(unique, 0x100006c2, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b6, 8)` | Load value from memory address |
| 181 | `0x5399f0` | **CAST** | `(unique, 0x100007c6, 8)` | `(unique, 0x100000b8, 8)` | Type cast without changing bit representation |
| 182 | `0x5399f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ce, 8), (register, 0x5008, 8)` | Store value to memory address |
| 183 | `0x5399f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ce, 8), (unique, 0x100006be, 4)` | Store value to memory address |
| 184 | `0x5399f4` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5399f4` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x1000037e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5399f4` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5399f4` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(unique, 0x100006c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5399f4` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5399f4` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x100006d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5399f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006de, 8), (unique, 0x100006c2, 4)` | Store value to memory address |
| 191 | `0x5399f4` | **CAST** | `(unique, 0x100007ce, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 192 | `0x5399f8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007d6, 8)` | Load value from memory address |
| 193 | `0x5399f8` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5399f8` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0x10000396, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5399f8` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5399f8` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(unique, 0x100006e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5399f8` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5399f8` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(unique, 0x100006f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5399f8` | **LOAD** | `(unique, 0x10000706, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ee, 8)` | Load value from memory address |
| 200 | `0x5399f8` | **LOAD** | `(unique, 0x1000070a, 4)` | `(const, 0x1b1, 4), (unique, 0x100006fe, 8)` | Load value from memory address |
| 201 | `0x5399f8` | **CAST** | `(unique, 0x100007d6, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 202 | `0x5399fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007de, 8), (register, 0x5008, 8)` | Store value to memory address |
| 203 | `0x5399fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000716, 8), (unique, 0x10000706, 4)` | Store value to memory address |
| 204 | `0x5399fc` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5399fc` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100003ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5399fc` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x5399fc` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(unique, 0x1000070e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5399fc` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5399fc` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(unique, 0x1000071e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5399fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000726, 8), (unique, 0x1000070a, 4)` | Store value to memory address |
| 211 | `0x5399fc` | **CAST** | `(unique, 0x100007de, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 212 | `0x539a00` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100007e6, 8)` | Load value from memory address |
| 213 | `0x539a00` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x539a00` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x100003c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x539a00` | **PTRSUB** | `(unique, 0x1000072e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x539a00` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(unique, 0x1000072e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x539a00` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x539a00` | **PTRSUB** | `(unique, 0x10000746, 8)` | `(unique, 0x1000073e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x539a00` | **LOAD** | `(unique, 0x1000074e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000736, 8)` | Load value from memory address |
| 220 | `0x539a00` | **LOAD** | `(unique, 0x10000752, 4)` | `(const, 0x1b1, 4), (unique, 0x10000746, 8)` | Load value from memory address |
| 221 | `0x539a00` | **CAST** | `(unique, 0x100007e6, 8)` | `(unique, 0x100000c8, 8)` | Type cast without changing bit representation |
| 222 | `0x539a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ee, 8), (register, 0x5008, 8)` | Store value to memory address |
| 223 | `0x539a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000075e, 8), (unique, 0x1000074e, 4)` | Store value to memory address |
| 224 | `0x539a04` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x539a04` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x100003de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x539a04` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x539a04` | **PTRSUB** | `(unique, 0x1000075e, 8)` | `(unique, 0x10000756, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x539a04` | **PTRSUB** | `(unique, 0x10000766, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x539a04` | **PTRSUB** | `(unique, 0x1000076e, 8)` | `(unique, 0x10000766, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x539a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000076e, 8), (unique, 0x10000752, 4)` | Store value to memory address |
| 231 | `0x539a04` | **CAST** | `(unique, 0x100007ee, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 232 | `0x539a0c` | **CALL** | `` | `(ram, 0x3205f0, 8), (register, 0x4000, 8)` | Direct function call |
| 233 | `0x539a1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bc50, 8), (unique, 0x10000156, 8)` | Direct function call |
| 234 | `0x539a1c` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x539a20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x539a20` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x539a20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x539a30` | **CALL** | `` | `(ram, 0x31fa10, 8), (register, 0x4040, 8), (register, 0x4000, 8)` | Direct function call |
| 239 | `0x539a40` | **CALL** | `` | `(ram, 0x330c30, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 240 | `0x539a4c` | **CALL** | `` | `(ram, 0x31bc60, 8), (unique, 0x1000015e, 8), (register, 0x4000, 8)` | Direct function call |
| 241 | `0x539a4c` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x539a54` | **CALL** | `` | `(ram, 0x3205f0, 8), (register, 0x4000, 8)` | Direct function call |
| 243 | `0x539a58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x539a78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x539210, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 245 | `0x539a7c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 246 | `0x539a80` | **CBRANCH** | `` | `(ram, 0x539a98, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 247 | `0x539a84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 248 | `0x539a84` | **CBRANCH** | `` | `(ram, 0x539a98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 249 | `0x539a8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 250 | `0x539a90` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 251 | `0x539a94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 252 | `0x539a94` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 253 | `0x539a94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x539aa8` | **CALL** | `` | `(ram, 0x31bc60, 8), (unique, 0x10000166, 8), (register, 0x4000, 8)` | Direct function call |
| 255 | `0x539aa8` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x539ab4` | **CALL** | `` | `(ram, 0x31bc60, 8), (unique, 0x1000016e, 8), (register, 0x4000, 8)` | Direct function call |
| 257 | `0x539ab4` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x539ac0` | **CALL** | `` | `(ram, 0x31bc60, 8), (unique, 0x10000176, 8), (register, 0x4000, 8)` | Direct function call |
| 259 | `0x539ac0` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x539ae8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFVar1 | (unique, 0x48700, 8) | ? | — | 50 | 1479 | 1429 |
| RVar3 | (unique, 0x10000556, 4) | ? | — | 437 | 1600 | 1163 |
| RVar3 | (unique, 0x1000059e, 4) | ? | — | 440 | 1611 | 1171 |
| RVar3 | (unique, 0x100005e6, 4) | ? | — | 443 | 1622 | 1179 |
| RVar3 | (unique, 0x1000062e, 4) | ? | — | 446 | 1633 | 1187 |
| RVar3 | (unique, 0x10000676, 4) | ? | — | 449 | 1644 | 1195 |
| RVar3 | (unique, 0x100006be, 4) | ? | — | 452 | 1655 | 1203 |
| RVar3 | (unique, 0x10000706, 4) | ? | — | 455 | 1666 | 1211 |
| RVar3 | (unique, 0x1000074e, 4) | ? | — | 458 | 1677 | 1219 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 121 | 141 | 20 |
| dst | (register, 0x4000, 8) | ? | — | 110 | 294 | 184 |
| RVar4 | (unique, 0x1000055a, 4) | ? | — | 1601 | 1606 | 5 |
| RVar4 | (unique, 0x100005a2, 4) | ? | — | 1612 | 1617 | 5 |
| RVar4 | (unique, 0x100005ea, 4) | ? | — | 1623 | 1628 | 5 |
| RVar4 | (unique, 0x10000632, 4) | ? | — | 1634 | 1639 | 5 |
| RVar4 | (unique, 0x1000067a, 4) | ? | — | 1645 | 1650 | 5 |
| RVar4 | (unique, 0x100006c2, 4) | ? | — | 1656 | 1661 | 5 |
| RVar4 | (unique, 0x1000070a, 4) | ? | — | 1667 | 1672 | 5 |
| RVar4 | (unique, 0x10000752, 4) | ? | — | 1678 | 1683 | 5 |
| matrix | (register, 0x4000, 8) | ? | — | 118 | 1675 | 1557 |
| dst_00 | (register, 0x4000, 8) | ? | — | 114 | 1681 | 1567 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 208 | 224 | 16 |
| pRVar6 | (register, 0x4010, 8) | ? | — | 192 | 198 | 6 |
| pFVar5 | (register, 0x4000, 8) | ? | — | 247 | 1555 | 1308 |
| this | (register, 0x4000, 8) | ? | — | 247 | 1552 | 1305 |
| mat | (register, 0x4008, 8) | ? | — | 1502 | 1631 | 129 |
| timeSince | (register, 0x5000, 4) | ? | — | 247 | 247 | 0 |
| vel | (register, 0x4010, 8) | ? | — | 247 | 247 | 0 |
| zRot | (register, 0x5020, 4) | ? | — | 270 | 1217 | 947 |
| fxMults | (register, 0x4018, 8) | ? | — | 247 | 247 | 0 |
| createLocal | (register, 0x4020, 1) | ? | — | 247 | 247 | 0 |
| brightness | (register, 0x5040, 4) | ? | — | 247 | 247 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxEmitter_c * | 1 |
| mat | RwMatrix * | 1 |
| timeSince | float | 1 |
| vel | RwV3d * | 1 |
| zRot | float | 1 |
| fxMults | FxPrtMult_c * | 1 |
| createLocal | typedef bool8 uchar | 1 |
| brightness | float | 1 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 135

## Decompiler AST

Nodes: 530 | Edges: 529

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5398dc | — |
| block_1 | BlockNode | B1 | 0x5399e8 | — |
| block_2 | BlockNode | B2 | 0x5399d8 | — |
| block_3 | BlockNode | B3 | 0x539a08 | — |
| block_4 | BlockNode | B4 | 0x539a84 | — |
| block_5 | BlockNode | B5 | 0x539a88 | — |
| block_6 | BlockNode | B6 | 0x539a98 | — |
| stmt_0 | StmtNode | load | 0x539908 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x539908 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x539908 | 2 |
| expr_5 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x539908 | 3 |
| expr_7 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x539908 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000017e, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x539908 | 5 |
| expr_11 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000018e, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | load | 0x539918 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x539918 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | load | 0x53991c | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53991c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48700, 8), (const, 0x6a, 8) | — | — |
| stmt_20 | StmtNode | load | 0x539928 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x539928 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53992c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x48400, 8), (const, 0x58, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x539938 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_28 | StmtNode | call | 0x539944 | 14 |
| expr_29 | ExprNode | None (ram, 0x32f770, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, ... | — | — |
| stmt_30 | StmtNode | call | 0x539954 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x31bc50, 8), (unique, 0x1000013e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x539954 | 16 |
| expr_33 | ExprNode | (unique, 0x1000013e, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_34 | StmtNode | call | 0x539960 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x31bc50, 8), (unique, 0x10000146, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x539960 | 18 |
| expr_37 | ExprNode | (unique, 0x10000146, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_38 | StmtNode | call | 0x53996c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x31bc50, 8), (unique, 0x1000014e, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53996c | 20 |
| expr_41 | ExprNode | (unique, 0x1000014e, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_42 | StmtNode | load | 0x539974 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x539974 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | store | 0x53997c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | store | 0x53997c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x53997c | 25 |
| expr_51 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53997c | 26 |
| expr_53 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53997c | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001ce, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x53997c | 28 |
| expr_57 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001de, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | store | 0x539980 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x539980 | 30 |
| expr_61 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x539980 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ee, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x539984 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004de, 8), (const, 0x3f800000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x539984 | 33 |
| expr_67 | ExprNode | (unique, 0x100004d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x539984 | 34 |
| expr_69 | ExprNode | (unique, 0x100004de, 8) (unique, 0x100004d6, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x539984 | 35 |
| expr_71 | ExprNode | (unique, 0x100004e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x539984 | 36 |
| expr_73 | ExprNode | (unique, 0x100004ee, 8) (unique, 0x100004e6, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | store | 0x539984 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ee, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x539990 | 38 |
| expr_77 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (const, 0x20003, 4) | — | — |
| stmt_78 | StmtNode | store | 0x539994 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004fe, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x539994 | 40 |
| expr_81 | ExprNode | (unique, 0x100004f6, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x539994 | 41 |
| expr_83 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x100004f6, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x539994 | 42 |
| expr_85 | ExprNode | (unique, 0x10000506, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x539994 | 43 |
| expr_87 | ExprNode | (unique, 0x1000050e, 8) (unique, 0x10000506, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | store | 0x539994 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050e, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | store | 0x539998 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000216, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x539998 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x539998 | 47 |
| expr_95 | ExprNode | (unique, 0x10000216, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | store | 0x53999c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051e, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x53999c | 49 |
| expr_99 | ExprNode | (unique, 0x10000516, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x53999c | 50 |
| expr_101 | ExprNode | (unique, 0x1000051e, 8) (unique, 0x10000516, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x53999c | 51 |
| expr_103 | ExprNode | (unique, 0x10000526, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x53999c | 52 |
| expr_105 | ExprNode | (unique, 0x1000052e, 8) (unique, 0x10000526, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | store | 0x53999c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000052e, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | store | 0x5399a0 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000236, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5399a0 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5399a0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000236, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | store | 0x5399a4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | store | 0x5399a4 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5399a4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5399a4 | 60 |
| expr_121 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5399a4 | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000023e, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x5399a8 | 62 |
| expr_125 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000776, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5399a8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5399a8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000090, 8) (unique, 0x1000025e, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5399a8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000536, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5399a8 | 66 |
| expr_133 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x10000536, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5399a8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000546, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5399a8 | 68 |
| expr_137 | ExprNode | (unique, 0x1000054e, 8) (unique, 0x10000546, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | load | 0x5399a8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000556, 4) (const, 0x1b1, 4), (unique, 0x1000053e, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5399a8 | 70 |
| expr_141 | ExprNode | (unique, 0x1000055a, 4) (const, 0x1b1, 4), (unique, 0x1000054e, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5399a8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000776, 8) (unique, 0x10000090, 8) | — | — |
| stmt_144 | StmtNode | store | 0x5399ac | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000077e, 8), (register, 0x5008, 8) | — | — |
| stmt_146 | StmtNode | store | 0x5399ac | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000566, 8), (unique, 0x10000556, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5399ac | 74 |
| expr_149 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5399ac | 75 |
| expr_151 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000276, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5399ac | 76 |
| expr_153 | ExprNode | (unique, 0x1000055e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5399ac | 77 |
| expr_155 | ExprNode | (unique, 0x10000566, 8) (unique, 0x1000055e, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5399ac | 78 |
| expr_157 | ExprNode | (unique, 0x1000056e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5399ac | 79 |
| expr_159 | ExprNode | (unique, 0x10000576, 8) (unique, 0x1000056e, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | store | 0x5399ac | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000576, 8), (unique, 0x1000055a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5399ac | 81 |
| expr_163 | ExprNode | (unique, 0x1000077e, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_164 | StmtNode | load | 0x5399b0 | 82 |
| expr_165 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000786, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5399b0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5399b0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000098, 8) (unique, 0x1000028e, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5399b0 | 85 |
| expr_171 | ExprNode | (unique, 0x1000057e, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5399b0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000586, 8) (unique, 0x1000057e, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5399b0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000058e, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5399b0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000596, 8) (unique, 0x1000058e, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | load | 0x5399b0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000059e, 4) (const, 0x1b1, 4), (unique, 0x10000586, 8) | — | — |
| stmt_180 | StmtNode | load | 0x5399b0 | 90 |
| expr_181 | ExprNode | (unique, 0x100005a2, 4) (const, 0x1b1, 4), (unique, 0x10000596, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5399b0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000786, 8) (unique, 0x10000098, 8) | — | — |
| stmt_184 | StmtNode | store | 0x5399b4 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000078e, 8), (register, 0x5008, 8) | — | — |
| stmt_186 | StmtNode | store | 0x5399b4 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005ae, 8), (unique, 0x1000059e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5399b4 | 94 |
| expr_189 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5399b4 | 95 |
| expr_191 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100002a6, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5399b4 | 96 |
| expr_193 | ExprNode | (unique, 0x100005a6, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5399b4 | 97 |
| expr_195 | ExprNode | (unique, 0x100005ae, 8) (unique, 0x100005a6, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5399b4 | 98 |
| expr_197 | ExprNode | (unique, 0x100005b6, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5399b4 | 99 |
| expr_199 | ExprNode | (unique, 0x100005be, 8) (unique, 0x100005b6, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | store | 0x5399b4 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005be, 8), (unique, 0x100005a2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5399b4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000078e, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_204 | StmtNode | load | 0x5399b8 | 102 |
| expr_205 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000796, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5399b8 | 103 |
| expr_207 | ExprNode | (unique, 0x100002be, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5399b8 | 104 |
| expr_209 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x100002be, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5399b8 | 105 |
| expr_211 | ExprNode | (unique, 0x100005c6, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5399b8 | 106 |
| expr_213 | ExprNode | (unique, 0x100005ce, 8) (unique, 0x100005c6, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5399b8 | 107 |
| expr_215 | ExprNode | (unique, 0x100005d6, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5399b8 | 108 |
| expr_217 | ExprNode | (unique, 0x100005de, 8) (unique, 0x100005d6, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | load | 0x5399b8 | 109 |
| expr_219 | ExprNode | (unique, 0x100005e6, 4) (const, 0x1b1, 4), (unique, 0x100005ce, 8) | — | — |
| stmt_220 | StmtNode | load | 0x5399b8 | 110 |
| expr_221 | ExprNode | (unique, 0x100005ea, 4) (const, 0x1b1, 4), (unique, 0x100005de, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5399b8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000796, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_224 | StmtNode | store | 0x5399bc | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000079e, 8), (register, 0x5008, 8) | — | — |
| stmt_226 | StmtNode | store | 0x5399bc | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f6, 8), (unique, 0x100005e6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5399bc | 114 |
| expr_229 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5399bc | 115 |
| expr_231 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100002d6, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5399bc | 116 |
| expr_233 | ExprNode | (unique, 0x100005ee, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5399bc | 117 |
| expr_235 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x100005ee, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5399bc | 118 |
| expr_237 | ExprNode | (unique, 0x100005fe, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5399bc | 119 |
| expr_239 | ExprNode | (unique, 0x10000606, 8) (unique, 0x100005fe, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | store | 0x5399bc | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000606, 8), (unique, 0x100005ea, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5399bc | 121 |
| expr_243 | ExprNode | (unique, 0x1000079e, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_244 | StmtNode | load | 0x5399c0 | 122 |
| expr_245 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100007a6, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5399c0 | 123 |
| expr_247 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5399c0 | 124 |
| expr_249 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100002ee, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5399c0 | 125 |
| expr_251 | ExprNode | (unique, 0x1000060e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5399c0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000616, 8) (unique, 0x1000060e, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5399c0 | 127 |
| expr_255 | ExprNode | (unique, 0x1000061e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5399c0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000626, 8) (unique, 0x1000061e, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | load | 0x5399c0 | 129 |
| expr_259 | ExprNode | (unique, 0x1000062e, 4) (const, 0x1b1, 4), (unique, 0x10000616, 8) | — | — |
| stmt_260 | StmtNode | load | 0x5399c0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000632, 4) (const, 0x1b1, 4), (unique, 0x10000626, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5399c0 | 131 |
| expr_263 | ExprNode | (unique, 0x100007a6, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_264 | StmtNode | store | 0x5399c4 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007ae, 8), (register, 0x5008, 8) | — | — |
| stmt_266 | StmtNode | store | 0x5399c4 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000063e, 8), (unique, 0x1000062e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5399c4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000306, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5399c4 | 135 |
| expr_271 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000306, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5399c4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000636, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5399c4 | 137 |
| expr_275 | ExprNode | (unique, 0x1000063e, 8) (unique, 0x10000636, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5399c4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000646, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5399c4 | 139 |
| expr_279 | ExprNode | (unique, 0x1000064e, 8) (unique, 0x10000646, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | store | 0x5399c4 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000064e, 8), (unique, 0x10000632, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5399c4 | 141 |
| expr_283 | ExprNode | (unique, 0x100007ae, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_284 | StmtNode | call | 0x5399c8 | 142 |
| expr_285 | ExprNode | None (ram, 0x325bf0, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | load | 0x5399cc | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5399cc | 144 |
| expr_289 | ExprNode | (unique, 0x10000316, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5399cc | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000316, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | load | 0x5399d0 | 146 |
| expr_293 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5399d0 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5399d4 | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x5399d4 | 149 |
| expr_299 | ExprNode | None (ram, 0x5399e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | call | 0x5399e0 | 150 |
| expr_301 | ExprNode | None (ram, 0x330c30, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_302 | StmtNode | branch | 0x5399e4 | 151 |
| expr_303 | ExprNode | None (ram, 0x539a08, 1) | — | — |
| stmt_304 | StmtNode | load | 0x5399e8 | 152 |
| expr_305 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100007b6, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5399e8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000336, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5399e8 | 154 |
| expr_309 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x10000336, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5399e8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000656, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5399e8 | 156 |
| expr_313 | ExprNode | (unique, 0x1000065e, 8) (unique, 0x10000656, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5399e8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000666, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5399e8 | 158 |
| expr_317 | ExprNode | (unique, 0x1000066e, 8) (unique, 0x10000666, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | load | 0x5399e8 | 159 |
| expr_319 | ExprNode | (unique, 0x10000676, 4) (const, 0x1b1, 4), (unique, 0x1000065e, 8) | — | — |
| stmt_320 | StmtNode | load | 0x5399e8 | 160 |
| expr_321 | ExprNode | (unique, 0x1000067a, 4) (const, 0x1b1, 4), (unique, 0x1000066e, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5399e8 | 161 |
| expr_323 | ExprNode | (unique, 0x100007b6, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_324 | StmtNode | store | 0x5399ec | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007be, 8), (register, 0x5008, 8) | — | — |
| stmt_326 | StmtNode | store | 0x5399ec | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000686, 8), (unique, 0x10000676, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5399ec | 164 |
| expr_329 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5399ec | 165 |
| expr_331 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x1000034e, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5399ec | 166 |
| expr_333 | ExprNode | (unique, 0x1000067e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5399ec | 167 |
| expr_335 | ExprNode | (unique, 0x10000686, 8) (unique, 0x1000067e, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5399ec | 168 |
| expr_337 | ExprNode | (unique, 0x1000068e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5399ec | 169 |
| expr_339 | ExprNode | (unique, 0x10000696, 8) (unique, 0x1000068e, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | store | 0x5399ec | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000696, 8), (unique, 0x1000067a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5399ec | 171 |
| expr_343 | ExprNode | (unique, 0x100007be, 8) (unique, 0x100000f0, 8) | — | — |
| stmt_344 | StmtNode | load | 0x5399f0 | 172 |
| expr_345 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100007c6, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5399f0 | 173 |
| expr_347 | ExprNode | (unique, 0x10000366, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5399f0 | 174 |
| expr_349 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000366, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5399f0 | 175 |
| expr_351 | ExprNode | (unique, 0x1000069e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5399f0 | 176 |
| expr_353 | ExprNode | (unique, 0x100006a6, 8) (unique, 0x1000069e, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5399f0 | 177 |
| expr_355 | ExprNode | (unique, 0x100006ae, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5399f0 | 178 |
| expr_357 | ExprNode | (unique, 0x100006b6, 8) (unique, 0x100006ae, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | load | 0x5399f0 | 179 |
| expr_359 | ExprNode | (unique, 0x100006be, 4) (const, 0x1b1, 4), (unique, 0x100006a6, 8) | — | — |
| stmt_360 | StmtNode | load | 0x5399f0 | 180 |
| expr_361 | ExprNode | (unique, 0x100006c2, 4) (const, 0x1b1, 4), (unique, 0x100006b6, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5399f0 | 181 |
| expr_363 | ExprNode | (unique, 0x100007c6, 8) (unique, 0x100000b8, 8) | — | — |
| stmt_364 | StmtNode | store | 0x5399f4 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007ce, 8), (register, 0x5008, 8) | — | — |
| stmt_366 | StmtNode | store | 0x5399f4 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006ce, 8), (unique, 0x100006be, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5399f4 | 184 |
| expr_369 | ExprNode | (unique, 0x1000037e, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5399f4 | 185 |
| expr_371 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x1000037e, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5399f4 | 186 |
| expr_373 | ExprNode | (unique, 0x100006c6, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5399f4 | 187 |
| expr_375 | ExprNode | (unique, 0x100006ce, 8) (unique, 0x100006c6, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5399f4 | 188 |
| expr_377 | ExprNode | (unique, 0x100006d6, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5399f4 | 189 |
| expr_379 | ExprNode | (unique, 0x100006de, 8) (unique, 0x100006d6, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | store | 0x5399f4 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006de, 8), (unique, 0x100006c2, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5399f4 | 191 |
| expr_383 | ExprNode | (unique, 0x100007ce, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_384 | StmtNode | load | 0x5399f8 | 192 |
| expr_385 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100007d6, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5399f8 | 193 |
| expr_387 | ExprNode | (unique, 0x10000396, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5399f8 | 194 |
| expr_389 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x10000396, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5399f8 | 195 |
| expr_391 | ExprNode | (unique, 0x100006e6, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5399f8 | 196 |
| expr_393 | ExprNode | (unique, 0x100006ee, 8) (unique, 0x100006e6, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5399f8 | 197 |
| expr_395 | ExprNode | (unique, 0x100006f6, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5399f8 | 198 |
| expr_397 | ExprNode | (unique, 0x100006fe, 8) (unique, 0x100006f6, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | load | 0x5399f8 | 199 |
| expr_399 | ExprNode | (unique, 0x10000706, 4) (const, 0x1b1, 4), (unique, 0x100006ee, 8) | — | — |
| stmt_400 | StmtNode | load | 0x5399f8 | 200 |
| expr_401 | ExprNode | (unique, 0x1000070a, 4) (const, 0x1b1, 4), (unique, 0x100006fe, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5399f8 | 201 |
| expr_403 | ExprNode | (unique, 0x100007d6, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_404 | StmtNode | store | 0x5399fc | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007de, 8), (register, 0x5008, 8) | — | — |
| stmt_406 | StmtNode | store | 0x5399fc | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000716, 8), (unique, 0x10000706, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5399fc | 204 |
| expr_409 | ExprNode | (unique, 0x100003ae, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5399fc | 205 |
| expr_411 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100003ae, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5399fc | 206 |
| expr_413 | ExprNode | (unique, 0x1000070e, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5399fc | 207 |
| expr_415 | ExprNode | (unique, 0x10000716, 8) (unique, 0x1000070e, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5399fc | 208 |
| expr_417 | ExprNode | (unique, 0x1000071e, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5399fc | 209 |
| expr_419 | ExprNode | (unique, 0x10000726, 8) (unique, 0x1000071e, 8), (const, 0x4, 8) | — | — |
| stmt_420 | StmtNode | store | 0x5399fc | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000726, 8), (unique, 0x1000070a, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5399fc | 211 |
| expr_423 | ExprNode | (unique, 0x100007de, 8) (unique, 0x10000100, 8) | — | — |
| stmt_424 | StmtNode | load | 0x539a00 | 212 |
| expr_425 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100007e6, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x539a00 | 213 |
| expr_427 | ExprNode | (unique, 0x100003c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x539a00 | 214 |
| expr_429 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100003c6, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x539a00 | 215 |
| expr_431 | ExprNode | (unique, 0x1000072e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x539a00 | 216 |
| expr_433 | ExprNode | (unique, 0x10000736, 8) (unique, 0x1000072e, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x539a00 | 217 |
| expr_435 | ExprNode | (unique, 0x1000073e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x539a00 | 218 |
| expr_437 | ExprNode | (unique, 0x10000746, 8) (unique, 0x1000073e, 8), (const, 0x4, 8) | — | — |
| stmt_438 | StmtNode | load | 0x539a00 | 219 |
| expr_439 | ExprNode | (unique, 0x1000074e, 4) (const, 0x1b1, 4), (unique, 0x10000736, 8) | — | — |
| stmt_440 | StmtNode | load | 0x539a00 | 220 |
| expr_441 | ExprNode | (unique, 0x10000752, 4) (const, 0x1b1, 4), (unique, 0x10000746, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x539a00 | 221 |
| expr_443 | ExprNode | (unique, 0x100007e6, 8) (unique, 0x100000c8, 8) | — | — |
| stmt_444 | StmtNode | store | 0x539a04 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007ee, 8), (register, 0x5008, 8) | — | — |
| stmt_446 | StmtNode | store | 0x539a04 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000075e, 8), (unique, 0x1000074e, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x539a04 | 224 |
| expr_449 | ExprNode | (unique, 0x100003de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x539a04 | 225 |
| expr_451 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100003de, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x539a04 | 226 |
| expr_453 | ExprNode | (unique, 0x10000756, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x539a04 | 227 |
| expr_455 | ExprNode | (unique, 0x1000075e, 8) (unique, 0x10000756, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x539a04 | 228 |
| expr_457 | ExprNode | (unique, 0x10000766, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x539a04 | 229 |
| expr_459 | ExprNode | (unique, 0x1000076e, 8) (unique, 0x10000766, 8), (const, 0x4, 8) | — | — |
| stmt_460 | StmtNode | store | 0x539a04 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000076e, 8), (unique, 0x10000752, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x539a04 | 231 |
| expr_463 | ExprNode | (unique, 0x100007ee, 8) (unique, 0x10000108, 8) | — | — |
| stmt_464 | StmtNode | call | 0x539a0c | 232 |
| expr_465 | ExprNode | None (ram, 0x3205f0, 8), (register, 0x4000, 8) | — | — |
| stmt_466 | StmtNode | call | 0x539a1c | 233 |
| expr_467 | ExprNode | (register, 0x4000, 8) (ram, 0x31bc50, 8), (unique, 0x10000156, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x539a1c | 234 |
| expr_469 | ExprNode | (unique, 0x10000156, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_470 | StmtNode | load | 0x539a20 | 235 |
| expr_471 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x539a20 | 236 |
| expr_473 | ExprNode | (unique, 0x100003ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x539a20 | 237 |
| expr_475 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ee, 8), (const, 0x8, 8) | — | — |
| stmt_476 | StmtNode | call | 0x539a30 | 238 |
| expr_477 | ExprNode | None (ram, 0x31fa10, 8), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_478 | StmtNode | call | 0x539a40 | 239 |
| expr_479 | ExprNode | None (ram, 0x330c30, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_480 | StmtNode | call | 0x539a4c | 240 |
| expr_481 | ExprNode | None (ram, 0x31bc60, 8), (unique, 0x1000015e, 8), (register, 0x4000, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x539a4c | 241 |
| expr_483 | ExprNode | (unique, 0x1000015e, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_484 | StmtNode | call | 0x539a54 | 242 |
| expr_485 | ExprNode | None (ram, 0x3205f0, 8), (register, 0x4000, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x539a58 | 243 |
| expr_487 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_488 | StmtNode | call | 0x539a78 | 244 |
| expr_489 | ExprNode | (register, 0x4000, 8) (ram, 0x539210, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_490 | StmtNode | assignment | 0x539a7c | 245 |
| expr_491 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x539908 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x539908 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x539908 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x539908 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x539908 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000017e, 8), (const, 0x8, 8) | inferred |
| 5 | 0x539908 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x1000018e, 8), (const, 0x10, 8) | inferred |
| 6 | 0x539918 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x539918 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x10, 8) | inferred |
| 8 | 0x53991c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x53991c | (unique, 0xbc00, 8) = ptrsub((unique, 0x48700, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (unique, 0x48700, 8), (const, 0x6a, 8) | inferred |
| 10 | 0x539928 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x539928 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 12 | 0x53992c | (unique, 0x23700, 8) = ptrsub((unique, 0x48400, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (unique, 0x48400, 8), (const, 0x58, 8) | inferred |
| 13 | 0x539938 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 14 | 0x539944 | (ram, 0x32f770, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5040, 4), (unique, 0x4a100, 1), (unique, 0x23700, 8)) |  | (ram, 0x32f770, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 15 | 0x539954 | (register, 0x4000, 8) = (ram, 0x31bc50, 8)((unique, 0x1000013e, 8)) | (register, 0x4000, 8) | (ram, 0x31bc50, 8), (unique, 0x1000013e, 8) | inferred |
| 16 | 0x539954 | (unique, 0x1000013e, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000013e, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 17 | 0x539960 | (register, 0x4000, 8) = (ram, 0x31bc50, 8)((unique, 0x10000146, 8)) | (register, 0x4000, 8) | (ram, 0x31bc50, 8), (unique, 0x10000146, 8) | inferred |
| 18 | 0x539960 | (unique, 0x10000146, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000146, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 19 | 0x53996c | (register, 0x4000, 8) = (ram, 0x31bc50, 8)((unique, 0x1000014e, 8)) | (register, 0x4000, 8) | (ram, 0x31bc50, 8), (unique, 0x1000014e, 8) | inferred |
| 20 | 0x53996c | (unique, 0x1000014e, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000014e, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 21 | 0x539974 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x539974 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 23 | 0x53997c | *((unique, 0xef00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | exact |
| 24 | 0x53997c | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 25 | 0x53997c | (unique, 0x100001ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x53997c | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 27 | 0x53997c | (unique, 0xef00, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001ce, 8), (const, 0x4, 8) | inferred |
| 28 | 0x53997c | (unique, 0x73e00, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001de, 8), (const, 0x8, 8) | inferred |
| 29 | 0x539980 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 30 | 0x539980 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x539980 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ee, 8), (const, 0x8, 8) | inferred |
| 32 | 0x539984 | *((unique, 0x100004de, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004de, 8), (const, 0x3f800000, 4) | exact |
| 33 | 0x539984 | (unique, 0x100004d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x539984 | (unique, 0x100004de, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (unique, 0x100004d6, 8), (const, 0x0, 8) | inferred |
| 35 | 0x539984 | (unique, 0x100004e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x539984 | (unique, 0x100004ee, 8) = ptrsub((unique, 0x100004e6, 8), (const, 0x4, 8)) | (unique, 0x100004ee, 8) | (unique, 0x100004e6, 8), (const, 0x4, 8) | inferred |
| 37 | 0x539984 | *((unique, 0x100004ee, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ee, 8), (const, 0x0, 4) | exact |
| 38 | 0x539990 | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (const, 0x20003, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (const, 0x20003, 4) | inferred |
| 39 | 0x539994 | *((unique, 0x100004fe, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004fe, 8), (const, 0x0, 4) | exact |
| 40 | 0x539994 | (unique, 0x100004f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100004f6, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 41 | 0x539994 | (unique, 0x100004fe, 8) = ptrsub((unique, 0x100004f6, 8), (const, 0x0, 8)) | (unique, 0x100004fe, 8) | (unique, 0x100004f6, 8), (const, 0x0, 8) | inferred |
| 42 | 0x539994 | (unique, 0x10000506, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000506, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 43 | 0x539994 | (unique, 0x1000050e, 8) = ptrsub((unique, 0x10000506, 8), (const, 0x4, 8)) | (unique, 0x1000050e, 8) | (unique, 0x10000506, 8), (const, 0x4, 8) | inferred |
| 44 | 0x539994 | *((unique, 0x1000050e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000050e, 8), (const, 0x0, 4) | exact |
| 45 | 0x539998 | *((unique, 0x10000216, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000216, 8), (const, 0x0, 4) | exact |
| 46 | 0x539998 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 47 | 0x539998 | (unique, 0x10000216, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x53999c | *((unique, 0x1000051e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051e, 8), (const, 0x0, 4) | exact |
| 49 | 0x53999c | (unique, 0x10000516, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000516, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 50 | 0x53999c | (unique, 0x1000051e, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x4, 8)) | (unique, 0x1000051e, 8) | (unique, 0x10000516, 8), (const, 0x4, 8) | inferred |
| 51 | 0x53999c | (unique, 0x10000526, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000526, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 52 | 0x53999c | (unique, 0x1000052e, 8) = ptrsub((unique, 0x10000526, 8), (const, 0x8, 8)) | (unique, 0x1000052e, 8) | (unique, 0x10000526, 8), (const, 0x8, 8) | inferred |
| 53 | 0x53999c | *((unique, 0x1000052e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000052e, 8), (const, 0x0, 4) | exact |
| 54 | 0x5399a0 | *((unique, 0x10000236, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000236, 8), (const, 0x0, 4) | exact |
| 55 | 0x5399a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 56 | 0x5399a0 | (unique, 0x10000236, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5399a4 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 58 | 0x5399a4 | *((unique, 0x73e00, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4) | exact |
| 59 | 0x5399a4 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5399a4 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 61 | 0x5399a4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000023e, 8), (const, 0x8, 8) | inferred |
| 62 | 0x5399a8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000776, 8) | exact |
| 63 | 0x5399a8 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x1000025e, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 64 | 0x5399a8 | (unique, 0x10000090, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x8, 8)) | (unique, 0x10000090, 8) | (unique, 0x1000025e, 8), (const, 0x8, 8) | inferred |
| 65 | 0x5399a8 | (unique, 0x10000536, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000536, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 66 | 0x5399a8 | (unique, 0x1000053e, 8) = ptrsub((unique, 0x10000536, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (unique, 0x10000536, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5399a8 | (unique, 0x10000546, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x10000546, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 68 | 0x5399a8 | (unique, 0x1000054e, 8) = ptrsub((unique, 0x10000546, 8), (const, 0x4, 8)) | (unique, 0x1000054e, 8) | (unique, 0x10000546, 8), (const, 0x4, 8) | inferred |
| 69 | 0x5399a8 | (unique, 0x10000556, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000556, 4) | (const, 0x1b1, 4), (unique, 0x1000053e, 8) | exact |
| 70 | 0x5399a8 | (unique, 0x1000055a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000055a, 4) | (const, 0x1b1, 4), (unique, 0x1000054e, 8) | exact |
| 71 | 0x5399a8 | (unique, 0x10000776, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x10000776, 8) | (unique, 0x10000090, 8) | inferred |
| 72 | 0x5399ac | *((unique, 0x1000077e, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000077e, 8), (register, 0x5008, 8) | exact |
| 73 | 0x5399ac | *((unique, 0x10000566, 8)) = (unique, 0x10000556, 4) |  | (const, 0x1b1, 4), (unique, 0x10000566, 8), (unique, 0x10000556, 4) | exact |
| 74 | 0x5399ac | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 75 | 0x5399ac | (unique, 0x100000d0, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x8, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000276, 8), (const, 0x8, 8) | inferred |
| 76 | 0x5399ac | (unique, 0x1000055e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000055e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 77 | 0x5399ac | (unique, 0x10000566, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x0, 8)) | (unique, 0x10000566, 8) | (unique, 0x1000055e, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5399ac | (unique, 0x1000056e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000056e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 79 | 0x5399ac | (unique, 0x10000576, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x4, 8)) | (unique, 0x10000576, 8) | (unique, 0x1000056e, 8), (const, 0x4, 8) | inferred |
| 80 | 0x5399ac | *((unique, 0x10000576, 8)) = (unique, 0x1000055a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000576, 8), (unique, 0x1000055a, 4) | exact |
| 81 | 0x5399ac | (unique, 0x1000077e, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0x1000077e, 8) | (unique, 0x100000d0, 8) | inferred |
| 82 | 0x5399b0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000786, 8) | exact |
| 83 | 0x5399b0 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x1000028e, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 84 | 0x5399b0 | (unique, 0x10000098, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x8, 8)) | (unique, 0x10000098, 8) | (unique, 0x1000028e, 8), (const, 0x8, 8) | inferred |
| 85 | 0x5399b0 | (unique, 0x1000057e, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x1000057e, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 86 | 0x5399b0 | (unique, 0x10000586, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (unique, 0x1000057e, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5399b0 | (unique, 0x1000058e, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x1000058e, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 88 | 0x5399b0 | (unique, 0x10000596, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x4, 8)) | (unique, 0x10000596, 8) | (unique, 0x1000058e, 8), (const, 0x4, 8) | inferred |
| 89 | 0x5399b0 | (unique, 0x1000059e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000059e, 4) | (const, 0x1b1, 4), (unique, 0x10000586, 8) | exact |
| 90 | 0x5399b0 | (unique, 0x100005a2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005a2, 4) | (const, 0x1b1, 4), (unique, 0x10000596, 8) | exact |
| 91 | 0x5399b0 | (unique, 0x10000786, 8) = cast((unique, 0x10000098, 8)) | (unique, 0x10000786, 8) | (unique, 0x10000098, 8) | inferred |
| 92 | 0x5399b4 | *((unique, 0x1000078e, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000078e, 8), (register, 0x5008, 8) | exact |
| 93 | 0x5399b4 | *((unique, 0x100005ae, 8)) = (unique, 0x1000059e, 4) |  | (const, 0x1b1, 4), (unique, 0x100005ae, 8), (unique, 0x1000059e, 4) | exact |
| 94 | 0x5399b4 | (unique, 0x100002a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 95 | 0x5399b4 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x8, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100002a6, 8), (const, 0x8, 8) | inferred |
| 96 | 0x5399b4 | (unique, 0x100005a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100005a6, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 97 | 0x5399b4 | (unique, 0x100005ae, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x0, 8)) | (unique, 0x100005ae, 8) | (unique, 0x100005a6, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5399b4 | (unique, 0x100005b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100005b6, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 99 | 0x5399b4 | (unique, 0x100005be, 8) = ptrsub((unique, 0x100005b6, 8), (const, 0x4, 8)) | (unique, 0x100005be, 8) | (unique, 0x100005b6, 8), (const, 0x4, 8) | inferred |
| 100 | 0x5399b4 | *((unique, 0x100005be, 8)) = (unique, 0x100005a2, 4) |  | (const, 0x1b1, 4), (unique, 0x100005be, 8), (unique, 0x100005a2, 4) | exact |
| 101 | 0x5399b4 | (unique, 0x1000078e, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0x1000078e, 8) | (unique, 0x100000d8, 8) | inferred |
| 102 | 0x5399b8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000796, 8) | exact |
| 103 | 0x5399b8 | (unique, 0x100002be, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100002be, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 104 | 0x5399b8 | (unique, 0x100000a0, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x8, 8)) | (unique, 0x100000a0, 8) | (unique, 0x100002be, 8), (const, 0x8, 8) | inferred |
| 105 | 0x5399b8 | (unique, 0x100005c6, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100005c6, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 106 | 0x5399b8 | (unique, 0x100005ce, 8) = ptrsub((unique, 0x100005c6, 8), (const, 0x0, 8)) | (unique, 0x100005ce, 8) | (unique, 0x100005c6, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5399b8 | (unique, 0x100005d6, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100005d6, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 108 | 0x5399b8 | (unique, 0x100005de, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x4, 8)) | (unique, 0x100005de, 8) | (unique, 0x100005d6, 8), (const, 0x4, 8) | inferred |
| 109 | 0x5399b8 | (unique, 0x100005e6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005e6, 4) | (const, 0x1b1, 4), (unique, 0x100005ce, 8) | exact |
| 110 | 0x5399b8 | (unique, 0x100005ea, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005ea, 4) | (const, 0x1b1, 4), (unique, 0x100005de, 8) | exact |
| 111 | 0x5399b8 | (unique, 0x10000796, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0x10000796, 8) | (unique, 0x100000a0, 8) | inferred |
| 112 | 0x5399bc | *((unique, 0x1000079e, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000079e, 8), (register, 0x5008, 8) | exact |
| 113 | 0x5399bc | *((unique, 0x100005f6, 8)) = (unique, 0x100005e6, 4) |  | (const, 0x1b1, 4), (unique, 0x100005f6, 8), (unique, 0x100005e6, 4) | exact |
| 114 | 0x5399bc | (unique, 0x100002d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 115 | 0x5399bc | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x8, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100002d6, 8), (const, 0x8, 8) | inferred |
| 116 | 0x5399bc | (unique, 0x100005ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100005ee, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 117 | 0x5399bc | (unique, 0x100005f6, 8) = ptrsub((unique, 0x100005ee, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (unique, 0x100005ee, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5399bc | (unique, 0x100005fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100005fe, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 119 | 0x5399bc | (unique, 0x10000606, 8) = ptrsub((unique, 0x100005fe, 8), (const, 0x4, 8)) | (unique, 0x10000606, 8) | (unique, 0x100005fe, 8), (const, 0x4, 8) | inferred |
| 120 | 0x5399bc | *((unique, 0x10000606, 8)) = (unique, 0x100005ea, 4) |  | (const, 0x1b1, 4), (unique, 0x10000606, 8), (unique, 0x100005ea, 4) | exact |
| 121 | 0x5399bc | (unique, 0x1000079e, 8) = cast((unique, 0x100000e0, 8)) | (unique, 0x1000079e, 8) | (unique, 0x100000e0, 8) | inferred |
| 122 | 0x5399c0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100007a6, 8) | exact |
| 123 | 0x5399c0 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5399c0 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x8, 8)) | (unique, 0x100000a8, 8) | (unique, 0x100002ee, 8), (const, 0x8, 8) | inferred |
| 125 | 0x5399c0 | (unique, 0x1000060e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000060e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5399c0 | (unique, 0x10000616, 8) = ptrsub((unique, 0x1000060e, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x1000060e, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5399c0 | (unique, 0x1000061e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000061e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 128 | 0x5399c0 | (unique, 0x10000626, 8) = ptrsub((unique, 0x1000061e, 8), (const, 0x4, 8)) | (unique, 0x10000626, 8) | (unique, 0x1000061e, 8), (const, 0x4, 8) | inferred |
| 129 | 0x5399c0 | (unique, 0x1000062e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000062e, 4) | (const, 0x1b1, 4), (unique, 0x10000616, 8) | exact |
| 130 | 0x5399c0 | (unique, 0x10000632, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000632, 4) | (const, 0x1b1, 4), (unique, 0x10000626, 8) | exact |
| 131 | 0x5399c0 | (unique, 0x100007a6, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0x100007a6, 8) | (unique, 0x100000a8, 8) | inferred |
| 132 | 0x5399c4 | *((unique, 0x100007ae, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100007ae, 8), (register, 0x5008, 8) | exact |
| 133 | 0x5399c4 | *((unique, 0x1000063e, 8)) = (unique, 0x1000062e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000063e, 8), (unique, 0x1000062e, 4) | exact |
| 134 | 0x5399c4 | (unique, 0x10000306, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5399c4 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x8, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000306, 8), (const, 0x8, 8) | inferred |
| 136 | 0x5399c4 | (unique, 0x10000636, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000636, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x5399c4 | (unique, 0x1000063e, 8) = ptrsub((unique, 0x10000636, 8), (const, 0x0, 8)) | (unique, 0x1000063e, 8) | (unique, 0x10000636, 8), (const, 0x0, 8) | inferred |
| 138 | 0x5399c4 | (unique, 0x10000646, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5399c4 | (unique, 0x1000064e, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x4, 8)) | (unique, 0x1000064e, 8) | (unique, 0x10000646, 8), (const, 0x4, 8) | inferred |
| 140 | 0x5399c4 | *((unique, 0x1000064e, 8)) = (unique, 0x10000632, 4) |  | (const, 0x1b1, 4), (unique, 0x1000064e, 8), (unique, 0x10000632, 4) | exact |
| 141 | 0x5399c4 | (unique, 0x100007ae, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0x100007ae, 8) | (unique, 0x100000e8, 8) | inferred |
| 142 | 0x5399c8 | (ram, 0x325bf0, 8)((register, 0x4000, 8)) |  | (ram, 0x325bf0, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x5399cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x5399cc | (unique, 0x10000316, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x5399cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000316, 8), (const, 0x10, 8) | inferred |
| 146 | 0x5399d0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x5399d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 148 | 0x5399d4 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5399d4 | if ((unique, 0x31600, 1)) goto (ram, 0x5399e8, 1) |  | (ram, 0x5399e8, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x5399e0 | (ram, 0x330c30, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x330c30, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 151 | 0x5399e4 | branch((ram, 0x539a08, 1)) |  | (ram, 0x539a08, 1) | inferred |
| 152 | 0x5399e8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100007b6, 8) | exact |
| 153 | 0x5399e8 | (unique, 0x10000336, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000336, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 154 | 0x5399e8 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x8, 8)) | (unique, 0x100000b0, 8) | (unique, 0x10000336, 8), (const, 0x8, 8) | inferred |
| 155 | 0x5399e8 | (unique, 0x10000656, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000656, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 156 | 0x5399e8 | (unique, 0x1000065e, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x0, 8)) | (unique, 0x1000065e, 8) | (unique, 0x10000656, 8), (const, 0x0, 8) | inferred |
| 157 | 0x5399e8 | (unique, 0x10000666, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000666, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 158 | 0x5399e8 | (unique, 0x1000066e, 8) = ptrsub((unique, 0x10000666, 8), (const, 0x4, 8)) | (unique, 0x1000066e, 8) | (unique, 0x10000666, 8), (const, 0x4, 8) | inferred |
| 159 | 0x5399e8 | (unique, 0x10000676, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000676, 4) | (const, 0x1b1, 4), (unique, 0x1000065e, 8) | exact |
| 160 | 0x5399e8 | (unique, 0x1000067a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000067a, 4) | (const, 0x1b1, 4), (unique, 0x1000066e, 8) | exact |
| 161 | 0x5399e8 | (unique, 0x100007b6, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0x100007b6, 8) | (unique, 0x100000b0, 8) | inferred |
| 162 | 0x5399ec | *((unique, 0x100007be, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100007be, 8), (register, 0x5008, 8) | exact |
| 163 | 0x5399ec | *((unique, 0x10000686, 8)) = (unique, 0x10000676, 4) |  | (const, 0x1b1, 4), (unique, 0x10000686, 8), (unique, 0x10000676, 4) | exact |
| 164 | 0x5399ec | (unique, 0x1000034e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 165 | 0x5399ec | (unique, 0x100000f0, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x8, 8)) | (unique, 0x100000f0, 8) | (unique, 0x1000034e, 8), (const, 0x8, 8) | inferred |
| 166 | 0x5399ec | (unique, 0x1000067e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000067e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 167 | 0x5399ec | (unique, 0x10000686, 8) = ptrsub((unique, 0x1000067e, 8), (const, 0x0, 8)) | (unique, 0x10000686, 8) | (unique, 0x1000067e, 8), (const, 0x0, 8) | inferred |
| 168 | 0x5399ec | (unique, 0x1000068e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000068e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 169 | 0x5399ec | (unique, 0x10000696, 8) = ptrsub((unique, 0x1000068e, 8), (const, 0x4, 8)) | (unique, 0x10000696, 8) | (unique, 0x1000068e, 8), (const, 0x4, 8) | inferred |
| 170 | 0x5399ec | *((unique, 0x10000696, 8)) = (unique, 0x1000067a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000696, 8), (unique, 0x1000067a, 4) | exact |
| 171 | 0x5399ec | (unique, 0x100007be, 8) = cast((unique, 0x100000f0, 8)) | (unique, 0x100007be, 8) | (unique, 0x100000f0, 8) | inferred |
| 172 | 0x5399f0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100007c6, 8) | exact |
| 173 | 0x5399f0 | (unique, 0x10000366, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000366, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 174 | 0x5399f0 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x8, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000366, 8), (const, 0x8, 8) | inferred |
| 175 | 0x5399f0 | (unique, 0x1000069e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000069e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 176 | 0x5399f0 | (unique, 0x100006a6, 8) = ptrsub((unique, 0x1000069e, 8), (const, 0x0, 8)) | (unique, 0x100006a6, 8) | (unique, 0x1000069e, 8), (const, 0x0, 8) | inferred |
| 177 | 0x5399f0 | (unique, 0x100006ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100006ae, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 178 | 0x5399f0 | (unique, 0x100006b6, 8) = ptrsub((unique, 0x100006ae, 8), (const, 0x4, 8)) | (unique, 0x100006b6, 8) | (unique, 0x100006ae, 8), (const, 0x4, 8) | inferred |
| 179 | 0x5399f0 | (unique, 0x100006be, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006be, 4) | (const, 0x1b1, 4), (unique, 0x100006a6, 8) | exact |
| 180 | 0x5399f0 | (unique, 0x100006c2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006c2, 4) | (const, 0x1b1, 4), (unique, 0x100006b6, 8) | exact |
| 181 | 0x5399f0 | (unique, 0x100007c6, 8) = cast((unique, 0x100000b8, 8)) | (unique, 0x100007c6, 8) | (unique, 0x100000b8, 8) | inferred |
| 182 | 0x5399f4 | *((unique, 0x100007ce, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100007ce, 8), (register, 0x5008, 8) | exact |
| 183 | 0x5399f4 | *((unique, 0x100006ce, 8)) = (unique, 0x100006be, 4) |  | (const, 0x1b1, 4), (unique, 0x100006ce, 8), (unique, 0x100006be, 4) | exact |
| 184 | 0x5399f4 | (unique, 0x1000037e, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 185 | 0x5399f4 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x8, 8)) | (unique, 0x100000f8, 8) | (unique, 0x1000037e, 8), (const, 0x8, 8) | inferred |
| 186 | 0x5399f4 | (unique, 0x100006c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100006c6, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 187 | 0x5399f4 | (unique, 0x100006ce, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0x0, 8)) | (unique, 0x100006ce, 8) | (unique, 0x100006c6, 8), (const, 0x0, 8) | inferred |
| 188 | 0x5399f4 | (unique, 0x100006d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100006d6, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 189 | 0x5399f4 | (unique, 0x100006de, 8) = ptrsub((unique, 0x100006d6, 8), (const, 0x4, 8)) | (unique, 0x100006de, 8) | (unique, 0x100006d6, 8), (const, 0x4, 8) | inferred |
| 190 | 0x5399f4 | *((unique, 0x100006de, 8)) = (unique, 0x100006c2, 4) |  | (const, 0x1b1, 4), (unique, 0x100006de, 8), (unique, 0x100006c2, 4) | exact |
| 191 | 0x5399f4 | (unique, 0x100007ce, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0x100007ce, 8) | (unique, 0x100000f8, 8) | inferred |
| 192 | 0x5399f8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100007d6, 8) | exact |
| 193 | 0x5399f8 | (unique, 0x10000396, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000396, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 194 | 0x5399f8 | (unique, 0x100000c0, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x8, 8)) | (unique, 0x100000c0, 8) | (unique, 0x10000396, 8), (const, 0x8, 8) | inferred |
| 195 | 0x5399f8 | (unique, 0x100006e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100006e6, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 196 | 0x5399f8 | (unique, 0x100006ee, 8) = ptrsub((unique, 0x100006e6, 8), (const, 0x0, 8)) | (unique, 0x100006ee, 8) | (unique, 0x100006e6, 8), (const, 0x0, 8) | inferred |
| 197 | 0x5399f8 | (unique, 0x100006f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100006f6, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 198 | 0x5399f8 | (unique, 0x100006fe, 8) = ptrsub((unique, 0x100006f6, 8), (const, 0x4, 8)) | (unique, 0x100006fe, 8) | (unique, 0x100006f6, 8), (const, 0x4, 8) | inferred |
| 199 | 0x5399f8 | (unique, 0x10000706, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000706, 4) | (const, 0x1b1, 4), (unique, 0x100006ee, 8) | exact |
| 200 | 0x5399f8 | (unique, 0x1000070a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000070a, 4) | (const, 0x1b1, 4), (unique, 0x100006fe, 8) | exact |
| 201 | 0x5399f8 | (unique, 0x100007d6, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0x100007d6, 8) | (unique, 0x100000c0, 8) | inferred |
| 202 | 0x5399fc | *((unique, 0x100007de, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100007de, 8), (register, 0x5008, 8) | exact |
| 203 | 0x5399fc | *((unique, 0x10000716, 8)) = (unique, 0x10000706, 4) |  | (const, 0x1b1, 4), (unique, 0x10000716, 8), (unique, 0x10000706, 4) | exact |
| 204 | 0x5399fc | (unique, 0x100003ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100003ae, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 205 | 0x5399fc | (unique, 0x10000100, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x8, 8)) | (unique, 0x10000100, 8) | (unique, 0x100003ae, 8), (const, 0x8, 8) | inferred |
| 206 | 0x5399fc | (unique, 0x1000070e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000070e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 207 | 0x5399fc | (unique, 0x10000716, 8) = ptrsub((unique, 0x1000070e, 8), (const, 0x0, 8)) | (unique, 0x10000716, 8) | (unique, 0x1000070e, 8), (const, 0x0, 8) | inferred |
| 208 | 0x5399fc | (unique, 0x1000071e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000071e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 209 | 0x5399fc | (unique, 0x10000726, 8) = ptrsub((unique, 0x1000071e, 8), (const, 0x4, 8)) | (unique, 0x10000726, 8) | (unique, 0x1000071e, 8), (const, 0x4, 8) | inferred |
| 210 | 0x5399fc | *((unique, 0x10000726, 8)) = (unique, 0x1000070a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000726, 8), (unique, 0x1000070a, 4) | exact |
| 211 | 0x5399fc | (unique, 0x100007de, 8) = cast((unique, 0x10000100, 8)) | (unique, 0x100007de, 8) | (unique, 0x10000100, 8) | inferred |
| 212 | 0x539a00 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100007e6, 8) | exact |
| 213 | 0x539a00 | (unique, 0x100003c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x539a00 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x8, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100003c6, 8), (const, 0x8, 8) | inferred |
| 215 | 0x539a00 | (unique, 0x1000072e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000072e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x539a00 | (unique, 0x10000736, 8) = ptrsub((unique, 0x1000072e, 8), (const, 0x0, 8)) | (unique, 0x10000736, 8) | (unique, 0x1000072e, 8), (const, 0x0, 8) | inferred |
| 217 | 0x539a00 | (unique, 0x1000073e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000073e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x539a00 | (unique, 0x10000746, 8) = ptrsub((unique, 0x1000073e, 8), (const, 0x4, 8)) | (unique, 0x10000746, 8) | (unique, 0x1000073e, 8), (const, 0x4, 8) | inferred |
| 219 | 0x539a00 | (unique, 0x1000074e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000074e, 4) | (const, 0x1b1, 4), (unique, 0x10000736, 8) | exact |
| 220 | 0x539a00 | (unique, 0x10000752, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000752, 4) | (const, 0x1b1, 4), (unique, 0x10000746, 8) | exact |
| 221 | 0x539a00 | (unique, 0x100007e6, 8) = cast((unique, 0x100000c8, 8)) | (unique, 0x100007e6, 8) | (unique, 0x100000c8, 8) | inferred |
| 222 | 0x539a04 | *((unique, 0x100007ee, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100007ee, 8), (register, 0x5008, 8) | exact |
| 223 | 0x539a04 | *((unique, 0x1000075e, 8)) = (unique, 0x1000074e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000075e, 8), (unique, 0x1000074e, 4) | exact |
| 224 | 0x539a04 | (unique, 0x100003de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x539a04 | (unique, 0x10000108, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x8, 8)) | (unique, 0x10000108, 8) | (unique, 0x100003de, 8), (const, 0x8, 8) | inferred |
| 226 | 0x539a04 | (unique, 0x10000756, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000756, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x539a04 | (unique, 0x1000075e, 8) = ptrsub((unique, 0x10000756, 8), (const, 0x0, 8)) | (unique, 0x1000075e, 8) | (unique, 0x10000756, 8), (const, 0x0, 8) | inferred |
| 228 | 0x539a04 | (unique, 0x10000766, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000766, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x539a04 | (unique, 0x1000076e, 8) = ptrsub((unique, 0x10000766, 8), (const, 0x4, 8)) | (unique, 0x1000076e, 8) | (unique, 0x10000766, 8), (const, 0x4, 8) | inferred |
| 230 | 0x539a04 | *((unique, 0x1000076e, 8)) = (unique, 0x10000752, 4) |  | (const, 0x1b1, 4), (unique, 0x1000076e, 8), (unique, 0x10000752, 4) | exact |
| 231 | 0x539a04 | (unique, 0x100007ee, 8) = cast((unique, 0x10000108, 8)) | (unique, 0x100007ee, 8) | (unique, 0x10000108, 8) | inferred |
| 232 | 0x539a0c | (ram, 0x3205f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3205f0, 8), (register, 0x4000, 8) | inferred |
| 233 | 0x539a1c | (register, 0x4000, 8) = (ram, 0x31bc50, 8)((unique, 0x10000156, 8)) | (register, 0x4000, 8) | (ram, 0x31bc50, 8), (unique, 0x10000156, 8) | inferred |
| 234 | 0x539a1c | (unique, 0x10000156, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000156, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 235 | 0x539a20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x539a20 | (unique, 0x100003ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x539a20 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ee, 8), (const, 0x8, 8) | inferred |
| 238 | 0x539a30 | (ram, 0x31fa10, 8)((register, 0x4040, 8), (register, 0x4000, 8)) |  | (ram, 0x31fa10, 8), (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 239 | 0x539a40 | (ram, 0x330c30, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x330c30, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 240 | 0x539a4c | (ram, 0x31bc60, 8)((unique, 0x1000015e, 8), (register, 0x4000, 8)) |  | (ram, 0x31bc60, 8), (unique, 0x1000015e, 8), (register, 0x4000, 8) | inferred |
| 241 | 0x539a4c | (unique, 0x1000015e, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000015e, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 242 | 0x539a54 | (ram, 0x3205f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3205f0, 8), (register, 0x4000, 8) | inferred |
| 243 | 0x539a58 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 244 | 0x539a78 | (register, 0x4000, 8) = (ram, 0x539210, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 8), (register, 0x5040, 4), (register, 0x4020, 1)) | (register, 0x4000, 8) | (ram, 0x539210, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 245 | 0x539a7c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 246 | 0x539a80 | if ((register, 0x100, 1)) goto (ram, 0x539a98, 1) |  | (ram, 0x539a98, 1), (register, 0x100, 1) | inferred |
| 247 | 0x539a84 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x539a84 | if ((unique, 0x31600, 1)) goto (ram, 0x539a98, 1) |  | (ram, 0x539a98, 1), (unique, 0x31600, 1) | inferred |
| 249 | 0x539a8c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 250 | 0x539a90 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 251 | 0x539a94 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 252 | 0x539a94 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 253 | 0x539a94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 254 | 0x539aa8 | (ram, 0x31bc60, 8)((unique, 0x10000166, 8), (register, 0x4000, 8)) |  | (ram, 0x31bc60, 8), (unique, 0x10000166, 8), (register, 0x4000, 8) | inferred |
| 255 | 0x539aa8 | (unique, 0x10000166, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000166, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 256 | 0x539ab4 | (ram, 0x31bc60, 8)((unique, 0x1000016e, 8), (register, 0x4000, 8)) |  | (ram, 0x31bc60, 8), (unique, 0x1000016e, 8), (register, 0x4000, 8) | inferred |
| 257 | 0x539ab4 | (unique, 0x1000016e, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000016e, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 258 | 0x539ac0 | (ram, 0x31bc60, 8)((unique, 0x10000176, 8), (register, 0x4000, 8)) |  | (ram, 0x31bc60, 8), (unique, 0x10000176, 8), (register, 0x4000, 8) | inferred |
| 259 | 0x539ac0 | (unique, 0x10000176, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000176, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 260 | 0x539ae8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5398dc\n0x5399d4"]
    BB1["Block 1\n0x5399e8\n0x539a04"]
    BB2["Block 2\n0x5399d8\n0x5399e4"]
    BB3["Block 3\n0x539a08\n0x539a80"]
    BB4["Block 4\n0x539a84\n0x539a84"]
    BB5["Block 5\n0x539a88\n0x539a94"]
    BB6["Block 6\n0x539a98\n0x539ae8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5398dc | 0x5399d4 | 0 | 2 |
| 1 | 0x5399e8 | 0x539a04 | 1 | 1 |
| 2 | 0x5399d8 | 0x5399e4 | 1 | 1 |
| 3 | 0x539a08 | 0x539a80 | 2 | 2 |
| 4 | 0x539a84 | 0x539a84 | 1 | 2 |
| 5 | 0x539a88 | 0x539a94 | 1 | 1 |
| 6 | 0x539a98 | 0x539ae8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5398dc\n0x5399d7"]
    BB1["Block 1\n0x5399d8\n0x5399e7"]
    BB2["Block 2\n0x5399e8\n0x539a07"]
    BB3["Block 3\n0x539a08\n0x539a83"]
    BB4["Block 4\n0x539a84\n0x539a87"]
    BB5["Block 5\n0x539a88\n0x539a97"]
    BB6["Block 6\n0x539a98\n0x539aeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5398dc | 0x5399d7 | 63 |
| 1 | 0x5399d8 | 0x5399e7 | 4 |
| 2 | 0x5399e8 | 0x539a07 | 8 |
| 3 | 0x539a08 | 0x539a83 | 31 |
| 4 | 0x539a84 | 0x539a87 | 1 |
| 5 | 0x539a88 | 0x539a97 | 4 |
| 6 | 0x539a98 | 0x539aeb | 21 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxEmitter_c * |
| parameter | mat | RwMatrix * |
| parameter | timeSince | float |
| parameter | vel | RwV3d * |
| parameter | zRot | float |
| parameter | fxMults | FxPrtMult_c * |
| parameter | createLocal | typedef bool8 uchar |
| parameter | brightness | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f770, 8) |
| call_arg | callee: (ram, 0x31bc50, 8) |
| call_arg | callee: (ram, 0x31bc50, 8) |
| call_arg | callee: (ram, 0x31bc50, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004de, 8) |
| global_write | addr: (unique, 0x100004ee, 8) |
| global_write | addr: (unique, 0x100004fe, 8) |
| global_write | addr: (unique, 0x1000050e, 8) |
| global_write | addr: (unique, 0x10000216, 8) |
| global_write | addr: (unique, 0x1000051e, 8) |
| global_write | addr: (unique, 0x1000052e, 8) |
| global_write | addr: (unique, 0x10000236, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000077e, 8) |
| global_write | addr: (unique, 0x10000566, 8) |
| global_write | addr: (unique, 0x10000576, 8) |
| global_write | addr: (unique, 0x1000078e, 8) |
| global_write | addr: (unique, 0x100005ae, 8) |
| global_write | addr: (unique, 0x100005be, 8) |
| global_write | addr: (unique, 0x1000079e, 8) |
| global_write | addr: (unique, 0x100005f6, 8) |
| global_write | addr: (unique, 0x10000606, 8) |
| global_write | addr: (unique, 0x100007ae, 8) |
| global_write | addr: (unique, 0x1000063e, 8) |
| global_write | addr: (unique, 0x1000064e, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |

## Call Graph

```mermaid
flowchart LR
    AddParticle["AddParticle"]
    ProcessEmissionInfo_callee["ProcessEmissionInfo"]
    AddParticle -->|"call"| ProcessEmissionInfo_callee
    FxRwMatrixCreate_callee["FxRwMatrixCreate"]
    AddParticle -->|"call"| FxRwMatrixCreate_callee
    FxRwMatrixCreate_callee["FxRwMatrixCreate"]
    AddParticle -->|"call"| FxRwMatrixCreate_callee
    FxRwMatrixCreate_callee["FxRwMatrixCreate"]
    AddParticle -->|"call"| FxRwMatrixCreate_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    AddParticle -->|"call"| RwMatrixUpdate_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    AddParticle -->|"call"| RwMatrixMultiply_callee
    TestMatrix_callee["TestMatrix"]
    AddParticle -->|"call"| TestMatrix_callee
    FxRwMatrixCreate_callee["FxRwMatrixCreate"]
    AddParticle -->|"call"| FxRwMatrixCreate_callee
    GetRWMatrix_callee["GetRWMatrix"]
    AddParticle -->|"call"| GetRWMatrix_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    AddParticle -->|"call"| RwMatrixMultiply_callee
    FxRwMatrixDestroy_callee["FxRwMatrixDestroy"]
    AddParticle -->|"call"| FxRwMatrixDestroy_callee
    TestMatrix_callee["TestMatrix"]
    AddParticle -->|"call"| TestMatrix_callee
    CreateParticle_callee["CreateParticle"]
    AddParticle -->|"call"| CreateParticle_callee
    FxRwMatrixDestroy_callee["FxRwMatrixDestroy"]
    AddParticle -->|"call"| FxRwMatrixDestroy_callee
    FxRwMatrixDestroy_callee["FxRwMatrixDestroy"]
    AddParticle -->|"call"| FxRwMatrixDestroy_callee
    FxRwMatrixDestroy_callee["FxRwMatrixDestroy"]
    AddParticle -->|"call"| FxRwMatrixDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessEmissionInfo` | `FxInfoManager_c` | `0x32f770` | `0x539944` | No | Yes | ProcessEmissionInfo |
| `FxRwMatrixCreate` | `FxManager_c` | `0x31bc50` | `0x539954` | No | Yes | FxRwMatrixCreate |
| `FxRwMatrixCreate` | `FxManager_c` | `0x31bc50` | `0x539960` | No | Yes | FxRwMatrixCreate |
| `FxRwMatrixCreate` | `FxManager_c` | `0x31bc50` | `0x53996c` | No | Yes | FxRwMatrixCreate |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x5399c8` | No | Yes | RwMatrixUpdate |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x5399e0` | No | Yes | RwMatrixMultiply |
| `TestMatrix` | `—` | `0x3205f0` | `0x539a0c` | No | Yes | TestMatrix |
| `FxRwMatrixCreate` | `FxManager_c` | `0x31bc50` | `0x539a1c` | No | Yes | FxRwMatrixCreate |
| `GetRWMatrix` | `FxPrimBP_c` | `0x31fa10` | `0x539a30` | No | Yes | GetRWMatrix |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x539a40` | No | Yes | RwMatrixMultiply |
| `FxRwMatrixDestroy` | `FxManager_c` | `0x31bc60` | `0x539a4c` | No | Yes | FxRwMatrixDestroy |
| `TestMatrix` | `—` | `0x3205f0` | `0x539a54` | No | Yes | TestMatrix |
| `CreateParticle` | `FxEmitter_c` | `0x539210` | `0x539a78` | No | No |  |
| `FxRwMatrixDestroy` | `FxManager_c` | `0x31bc60` | `0x539aa8` | No | Yes | FxRwMatrixDestroy |
| `FxRwMatrixDestroy` | `FxManager_c` | `0x31bc60` | `0x539ab4` | No | Yes | FxRwMatrixDestroy |
| `FxRwMatrixDestroy` | `FxManager_c` | `0x31bc60` | `0x539ac0` | No | Yes | FxRwMatrixDestroy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873608` | — | — | INDIRECTION | No | Yes |
| `0x8bc120` | — | — | DATA | No | Yes |
| `0x92c3f0` | — | — | DATA | No | Yes |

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
