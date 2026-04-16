# Function: `AddParticle`

> **Qualified Name:** `FxEmitter_c::AddParticle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x539018` |
| **Signature** | `void AddParticle(FxEmitter_c * this, RwV3d * pos, RwV3d * vel, float timeSince, FxPrtMult_c * fxMults, float zRot, float brightness, bool8 createLocal)` |
| **Return Type** | `void` |
| **Namespace** | `FxEmitter_c` |
| **Class** | `FxEmitter_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 126 |
| **Body Range** | `0x539018` .. `0x53920f` |

## Function Metadata

**Comment:**

fxEmitter.cpp:1955
DWARF DIE: 77077f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddParticle(FxEmitter_c * this, RwV3d * pos, RwV3d * vel, float timeSince, FxPrtMult_c * fxMults, float zRot, float brightness, bool8 createLocal)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x539018
 * Qualified namespace: FxEmitter_c
 * Class / struct (namespace): FxEmitter_c
 * Signature: void AddParticle(FxEmitter_c * this, RwV3d * pos, RwV3d * vel, float timeSince, FxPrtMult_c * fxMults, float zRot, float brightness, bool8 createLocal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessEmissionInfo @ 0x32f770 | FxInfoManager_c
 * CALLEE: FxRwMatrixCreate @ 0x31bc50 | FxManager_c
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: RwMatrixMultiply @ 0x330c30 | (global)
 * CALLEE: GetRWMatrix @ 0x31fa10 | FxPrimBP_c
 * CALLEE: FxRwMatrixDestroy @ 0x31bc60 | FxManager_c
 * CALLEE: CreateParticle @ 0x539210 | FxEmitter_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: RwV3d * | RwV3d
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: float | float
 * TYPE: FxPrtMult_c * | FxPrtMult_c
 * TYPE: FxEmitterPrt_c * | FxEmitterPrt_c
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: uint | uint
 * TYPE: FxEmitter_c * | FxEmitter_c
 */

/* WARNING: Struct "FxEmitter_c": ignoring overlapping field "m_particleCount" */
/* fxEmitter.cpp:1955
   DWARF DIE: 77077f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddParticle(FxEmitter_c * this, RwV3d * pos, RwV3d * vel, float
   timeSince, FxPrtMult_c * fxMults, float zRot, float brightness, bool8 createLocal) */

void __thiscall
FxEmitter_c::AddParticle
          (FxEmitter_c *this,RwV3d *pos,RwV3d *vel,float timeSince,FxPrtMult_c *fxMults,float zRot,
          float brightness,bool8 createLocal)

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
  (matrix->pos).x = pos->x;
  (matrix->pos).y = pos->y;
  (matrix->pos).z = pos->z;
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
  pRVar6 = FxManager_c::FxRwMatrixCreate(&g_fxMan);
  FxPrimBP_c::GetRWMatrix((this->super_FxPrim_c).m_bpPtr,pRVar6);
  RwMatrixMultiply(dst,pRVar6,dst_00);
  FxManager_c::FxRwMatrixDestroy(&g_fxMan,pRVar6);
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
| 0 | `0x539044` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x539044` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x539044` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x539044` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x539044` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000012c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x539044` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000013c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x539054` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x539054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x539058` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x539058` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48700, 8), (const, 0x6a, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x539064` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x539064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x539068` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x539074` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x539080` | **CALL** | `` | `(ram, 0x32f770, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 15 | `0x539090` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bc50, 8), (unique, 0x100000ec, 8)` | Direct function call |
| 16 | `0x539090` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x53909c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bc50, 8), (unique, 0x100000f4, 8)` | Direct function call |
| 18 | `0x53909c` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5390a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bc50, 8), (unique, 0x100000fc, 8)` | Direct function call |
| 20 | `0x5390a8` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5390b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x5390b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5390b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 24 | `0x5390b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x5390b8` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5390b8` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5390b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000017c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5390b8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000018c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5390bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 30 | `0x5390bc` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5390bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5390c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e4, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 33 | `0x5390c0` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5390c0` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5390c0` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5390c0` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x100003ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5390c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f4, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x5390cc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (const, 0x20003, 4)` | Bitwise OR |
| 39 | `0x5390d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000404, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x5390d0` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5390d0` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5390d0` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5390d0` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x1000040c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5390d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000414, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x5390d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x5390d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5390d4` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5390d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000424, 8), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x5390d8` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5390d8` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x1000041c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5390d8` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5390d8` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x1000042c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5390d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000434, 8), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x5390dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x5390dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5390dc` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5390e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x5390e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 59 | `0x5390e0` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5390e0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5390e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5390e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000204, 8)` | Load value from memory address |
| 63 | `0x5390e4` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5390e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000214, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 65 | `0x5390e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5390e8` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5390ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x5390ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5390f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 70 | `0x5390f0` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5390f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000224, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5390f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x5390f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5390f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 75 | `0x5390f8` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5390f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5390fc` | **CALL** | `` | `(ram, 0x325bf0, 8), (register, 0x4000, 8)` | Direct function call |
| 78 | `0x539100` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x539100` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x539100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x539104` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x539104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x539108` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 84 | `0x539108` | **CBRANCH** | `` | `(ram, 0x53911c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x539114` | **CALL** | `` | `(ram, 0x330c30, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 86 | `0x539118` | **BRANCH** | `` | `(ram, 0x53913c, 1)` | Unconditional jump to target address |
| 87 | `0x53911c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000055c, 8)` | Load value from memory address |
| 88 | `0x53911c` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x53911c` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x1000026c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x53911c` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x53911c` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(unique, 0x1000043c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x53911c` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x53911c` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x1000044c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x53911c` | **LOAD** | `(unique, 0x1000045c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000444, 8)` | Load value from memory address |
| 95 | `0x53911c` | **LOAD** | `(unique, 0x10000460, 4)` | `(const, 0x1b1, 4), (unique, 0x10000454, 8)` | Load value from memory address |
| 96 | `0x53911c` | **CAST** | `(unique, 0x1000055c, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 97 | `0x539120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000564, 8), (register, 0x5008, 8)` | Store value to memory address |
| 98 | `0x539120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000046c, 8), (unique, 0x1000045c, 4)` | Store value to memory address |
| 99 | `0x539120` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x539120` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000284, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x539120` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x539120` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x10000464, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x539120` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x539120` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x10000474, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x539120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047c, 8), (unique, 0x10000460, 4)` | Store value to memory address |
| 106 | `0x539120` | **CAST** | `(unique, 0x10000564, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 107 | `0x539124` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000056c, 8)` | Load value from memory address |
| 108 | `0x539124` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x539124` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x1000029c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x539124` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x539124` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x10000484, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x539124` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x539124` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x10000494, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x539124` | **LOAD** | `(unique, 0x100004a4, 4)` | `(const, 0x1b1, 4), (unique, 0x1000048c, 8)` | Load value from memory address |
| 115 | `0x539124` | **LOAD** | `(unique, 0x100004a8, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049c, 8)` | Load value from memory address |
| 116 | `0x539124` | **CAST** | `(unique, 0x1000056c, 8)` | `(unique, 0x10000086, 8)` | Type cast without changing bit representation |
| 117 | `0x539128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000574, 8), (register, 0x5008, 8)` | Store value to memory address |
| 118 | `0x539128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b4, 8), (unique, 0x100004a4, 4)` | Store value to memory address |
| 119 | `0x539128` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x539128` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x100002b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x539128` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x539128` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(unique, 0x100004ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x539128` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x539128` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x100004bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x539128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c4, 8), (unique, 0x100004a8, 4)` | Store value to memory address |
| 126 | `0x539128` | **CAST** | `(unique, 0x10000574, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 127 | `0x53912c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000057c, 8)` | Load value from memory address |
| 128 | `0x53912c` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x53912c` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x100002cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x53912c` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x53912c` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0x100004cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x53912c` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x53912c` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x100004dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x53912c` | **LOAD** | `(unique, 0x100004ec, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d4, 8)` | Load value from memory address |
| 135 | `0x53912c` | **LOAD** | `(unique, 0x100004f0, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e4, 8)` | Load value from memory address |
| 136 | `0x53912c` | **CAST** | `(unique, 0x1000057c, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 137 | `0x539130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000584, 8), (register, 0x5008, 8)` | Store value to memory address |
| 138 | `0x539130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fc, 8), (unique, 0x100004ec, 4)` | Store value to memory address |
| 139 | `0x539130` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x539130` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x100002e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x539130` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x539130` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(unique, 0x100004f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x539130` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x539130` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0x10000504, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x539130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050c, 8), (unique, 0x100004f0, 4)` | Store value to memory address |
| 146 | `0x539130` | **CAST** | `(unique, 0x10000584, 8)` | `(unique, 0x100000ae, 8)` | Type cast without changing bit representation |
| 147 | `0x539134` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000058c, 8)` | Load value from memory address |
| 148 | `0x539134` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x539134` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x100002fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x539134` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x539134` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0x10000514, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x539134` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x539134` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(unique, 0x10000524, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x539134` | **LOAD** | `(unique, 0x10000534, 4)` | `(const, 0x1b1, 4), (unique, 0x1000051c, 8)` | Load value from memory address |
| 155 | `0x539134` | **LOAD** | `(unique, 0x10000538, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052c, 8)` | Load value from memory address |
| 156 | `0x539134` | **CAST** | `(unique, 0x1000058c, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 157 | `0x539138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000594, 8), (register, 0x5008, 8)` | Store value to memory address |
| 158 | `0x539138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000544, 8), (unique, 0x10000534, 4)` | Store value to memory address |
| 159 | `0x539138` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x539138` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x10000314, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x539138` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x539138` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x1000053c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x539138` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x539138` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(unique, 0x1000054c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x539138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000554, 8), (unique, 0x10000538, 4)` | Store value to memory address |
| 166 | `0x539138` | **CAST** | `(unique, 0x10000594, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 167 | `0x539148` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bc50, 8), (unique, 0x10000104, 8)` | Direct function call |
| 168 | `0x539148` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x53914c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x53914c` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x53914c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000324, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x53915c` | **CALL** | `` | `(ram, 0x31fa10, 8), (register, 0x4040, 8), (register, 0x4000, 8)` | Direct function call |
| 173 | `0x53916c` | **CALL** | `` | `(ram, 0x330c30, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 174 | `0x539178` | **CALL** | `` | `(ram, 0x31bc60, 8), (unique, 0x1000010c, 8), (register, 0x4000, 8)` | Direct function call |
| 175 | `0x539178` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x53917c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x53919c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x539210, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 178 | `0x5391a0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 179 | `0x5391a4` | **CBRANCH** | `` | `(ram, 0x5391bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 180 | `0x5391a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 181 | `0x5391a8` | **CBRANCH** | `` | `(ram, 0x5391bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 182 | `0x5391b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 183 | `0x5391b4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 184 | `0x5391b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 185 | `0x5391b8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x5391b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5391cc` | **CALL** | `` | `(ram, 0x31bc60, 8), (unique, 0x10000114, 8), (register, 0x4000, 8)` | Direct function call |
| 188 | `0x5391cc` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5391d8` | **CALL** | `` | `(ram, 0x31bc60, 8), (unique, 0x1000011c, 8), (register, 0x4000, 8)` | Direct function call |
| 190 | `0x5391d8` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5391e4` | **CALL** | `` | `(ram, 0x31bc60, 8), (unique, 0x10000124, 8), (register, 0x4000, 8)` | Direct function call |
| 192 | `0x5391e4` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x53920c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFVar1 | (unique, 0x48700, 8) | ? | — | 50 | 1334 | 1284 |
| pos | (register, 0x4008, 8) | ? | — | 1356 | 1362 | 6 |
| matrix | (register, 0x4000, 8) | ? | — | 118 | 1465 | 1347 |
| timeSince | (register, 0x5000, 4) | ? | — | 232 | 232 | 0 |
| dst_00 | (register, 0x4000, 8) | ? | — | 114 | 1471 | 1357 |
| vel | (register, 0x4010, 8) | ? | — | 232 | 232 | 0 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 196 | 212 | 16 |
| pRVar6 | (register, 0x4010, 8) | ? | — | 183 | 189 | 6 |
| zRot | (register, 0x5020, 4) | ? | — | 255 | 1100 | 845 |
| fxMults | (register, 0x4018, 8) | ? | — | 232 | 232 | 0 |
| pFVar5 | (register, 0x4000, 8) | ? | — | 232 | 1395 | 1163 |
| RVar3 | (unique, 0x1000045c, 4) | ? | — | 406 | 1434 | 1028 |
| RVar3 | (unique, 0x100004a4, 4) | ? | — | 409 | 1445 | 1036 |
| RVar3 | (unique, 0x100004ec, 4) | ? | — | 412 | 1456 | 1044 |
| RVar3 | (unique, 0x10000534, 4) | ? | — | 415 | 1467 | 1052 |
| createLocal | (register, 0x4020, 1) | ? | — | 232 | 232 | 0 |
| brightness | (register, 0x5040, 4) | ? | — | 232 | 232 | 0 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 121 | 141 | 20 |
| dst | (register, 0x4000, 8) | ? | — | 110 | 279 | 169 |
| RVar4 | (unique, 0x10000460, 4) | ? | — | 1435 | 1440 | 5 |
| RVar4 | (unique, 0x100004a8, 4) | ? | — | 1446 | 1451 | 5 |
| RVar4 | (unique, 0x100004f0, 4) | ? | — | 1457 | 1462 | 5 |
| RVar4 | (unique, 0x10000538, 4) | ? | — | 1468 | 1473 | 5 |
| this | (register, 0x4000, 8) | ? | — | 232 | 1392 | 1160 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pos | RwV3d * | 1 |
| timeSince | float | 1 |
| vel | RwV3d * | 1 |
| zRot | float | 1 |
| fxMults | FxPrtMult_c * | 1 |
| createLocal | typedef bool8 uchar | 1 |
| brightness | float | 1 |
| this | FxEmitter_c * | 1 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 99

## Decompiler AST

Nodes: 396 | Edges: 395

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x539018 | — |
| block_1 | BlockNode | B1 | 0x53911c | — |
| block_2 | BlockNode | B2 | 0x53910c | — |
| block_3 | BlockNode | B3 | 0x53913c | — |
| block_4 | BlockNode | B4 | 0x5391a8 | — |
| block_5 | BlockNode | B5 | 0x5391ac | — |
| block_6 | BlockNode | B6 | 0x5391bc | — |
| stmt_0 | StmtNode | load | 0x539044 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x539044 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x539044 | 2 |
| expr_5 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x539044 | 3 |
| expr_7 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x539044 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000012c, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x539044 | 5 |
| expr_11 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000013c, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | load | 0x539054 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x539054 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | load | 0x539058 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x539058 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48700, 8), (const, 0x6a, 8) | — | — |
| stmt_20 | StmtNode | load | 0x539064 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x539064 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x539068 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x48400, 8), (const, 0x58, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x539074 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_28 | StmtNode | call | 0x539080 | 14 |
| expr_29 | ExprNode | None (ram, 0x32f770, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, ... | — | — |
| stmt_30 | StmtNode | call | 0x539090 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x31bc50, 8), (unique, 0x100000ec, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x539090 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_34 | StmtNode | call | 0x53909c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x31bc50, 8), (unique, 0x100000f4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53909c | 18 |
| expr_37 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_38 | StmtNode | call | 0x5390a8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x31bc50, 8), (unique, 0x100000fc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5390a8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5390b0 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5390b0 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | store | 0x5390b8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | store | 0x5390b8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5390b8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5390b8 | 26 |
| expr_53 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5390b8 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000017c, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5390b8 | 28 |
| expr_57 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000018c, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | store | 0x5390bc | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5390bc | 30 |
| expr_61 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5390bc | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019c, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x5390c0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e4, 8), (const, 0x3f800000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5390c0 | 33 |
| expr_67 | ExprNode | (unique, 0x100003dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5390c0 | 34 |
| expr_69 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x100003dc, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5390c0 | 35 |
| expr_71 | ExprNode | (unique, 0x100003ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5390c0 | 36 |
| expr_73 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x100003ec, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | store | 0x5390c0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f4, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5390cc | 38 |
| expr_77 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (const, 0x20003, 4) | — | — |
| stmt_78 | StmtNode | store | 0x5390d0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000404, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5390d0 | 40 |
| expr_81 | ExprNode | (unique, 0x100003fc, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5390d0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000404, 8) (unique, 0x100003fc, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5390d0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000040c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5390d0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000414, 8) (unique, 0x1000040c, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | store | 0x5390d0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000414, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | store | 0x5390d4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5390d4 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5390d4 | 47 |
| expr_95 | ExprNode | (unique, 0x100001c4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | store | 0x5390d8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000424, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5390d8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000041c, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5390d8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000424, 8) (unique, 0x1000041c, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5390d8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000042c, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5390d8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000434, 8) (unique, 0x1000042c, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | store | 0x5390d8 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000434, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | store | 0x5390dc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e4, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5390dc | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5390dc | 56 |
| expr_113 | ExprNode | (unique, 0x100001e4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | store | 0x5390e0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | store | 0x5390e0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5390e0 | 59 |
| expr_119 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5390e0 | 60 |
| expr_121 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5390e0 | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001ec, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x5390e4 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000204, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5390e4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000204, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | store | 0x5390e8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000214, 8), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5390e8 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5390e8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000214, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x5390ec | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5390ec | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | store | 0x5390f0 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5390f0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5390f0 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000224, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x5390f4 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5390f4 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | store | 0x5390f8 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5390f8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5390f8 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023c, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x5390fc | 77 |
| expr_155 | ExprNode | None (ram, 0x325bf0, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | load | 0x539100 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x539100 | 79 |
| expr_159 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x539100 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024c, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | load | 0x539104 | 81 |
| expr_163 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x539104 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x539108 | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x539108 | 84 |
| expr_169 | ExprNode | None (ram, 0x53911c, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | call | 0x539114 | 85 |
| expr_171 | ExprNode | None (ram, 0x330c30, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_172 | StmtNode | branch | 0x539118 | 86 |
| expr_173 | ExprNode | None (ram, 0x53913c, 1) | — | — |
| stmt_174 | StmtNode | load | 0x53911c | 87 |
| expr_175 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000055c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x53911c | 88 |
| expr_177 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x53911c | 89 |
| expr_179 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x1000026c, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x53911c | 90 |
| expr_181 | ExprNode | (unique, 0x1000043c, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x53911c | 91 |
| expr_183 | ExprNode | (unique, 0x10000444, 8) (unique, 0x1000043c, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x53911c | 92 |
| expr_185 | ExprNode | (unique, 0x1000044c, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x53911c | 93 |
| expr_187 | ExprNode | (unique, 0x10000454, 8) (unique, 0x1000044c, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | load | 0x53911c | 94 |
| expr_189 | ExprNode | (unique, 0x1000045c, 4) (const, 0x1b1, 4), (unique, 0x10000444, 8) | — | — |
| stmt_190 | StmtNode | load | 0x53911c | 95 |
| expr_191 | ExprNode | (unique, 0x10000460, 4) (const, 0x1b1, 4), (unique, 0x10000454, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x53911c | 96 |
| expr_193 | ExprNode | (unique, 0x1000055c, 8) (unique, 0x1000007e, 8) | — | — |
| stmt_194 | StmtNode | store | 0x539120 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000564, 8), (register, 0x5008, 8) | — | — |
| stmt_196 | StmtNode | store | 0x539120 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000046c, 8), (unique, 0x1000045c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x539120 | 99 |
| expr_199 | ExprNode | (unique, 0x10000284, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x539120 | 100 |
| expr_201 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000284, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x539120 | 101 |
| expr_203 | ExprNode | (unique, 0x10000464, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x539120 | 102 |
| expr_205 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x10000464, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x539120 | 103 |
| expr_207 | ExprNode | (unique, 0x10000474, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x539120 | 104 |
| expr_209 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x10000474, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | store | 0x539120 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000047c, 8), (unique, 0x10000460, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x539120 | 106 |
| expr_213 | ExprNode | (unique, 0x10000564, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_214 | StmtNode | load | 0x539124 | 107 |
| expr_215 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000056c, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x539124 | 108 |
| expr_217 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x539124 | 109 |
| expr_219 | ExprNode | (unique, 0x10000086, 8) (unique, 0x1000029c, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x539124 | 110 |
| expr_221 | ExprNode | (unique, 0x10000484, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x539124 | 111 |
| expr_223 | ExprNode | (unique, 0x1000048c, 8) (unique, 0x10000484, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x539124 | 112 |
| expr_225 | ExprNode | (unique, 0x10000494, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x539124 | 113 |
| expr_227 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x10000494, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | load | 0x539124 | 114 |
| expr_229 | ExprNode | (unique, 0x100004a4, 4) (const, 0x1b1, 4), (unique, 0x1000048c, 8) | — | — |
| stmt_230 | StmtNode | load | 0x539124 | 115 |
| expr_231 | ExprNode | (unique, 0x100004a8, 4) (const, 0x1b1, 4), (unique, 0x1000049c, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x539124 | 116 |
| expr_233 | ExprNode | (unique, 0x1000056c, 8) (unique, 0x10000086, 8) | — | — |
| stmt_234 | StmtNode | store | 0x539128 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000574, 8), (register, 0x5008, 8) | — | — |
| stmt_236 | StmtNode | store | 0x539128 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b4, 8), (unique, 0x100004a4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x539128 | 119 |
| expr_239 | ExprNode | (unique, 0x100002b4, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x539128 | 120 |
| expr_241 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x100002b4, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x539128 | 121 |
| expr_243 | ExprNode | (unique, 0x100004ac, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x539128 | 122 |
| expr_245 | ExprNode | (unique, 0x100004b4, 8) (unique, 0x100004ac, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x539128 | 123 |
| expr_247 | ExprNode | (unique, 0x100004bc, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x539128 | 124 |
| expr_249 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x100004bc, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | store | 0x539128 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c4, 8), (unique, 0x100004a8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x539128 | 126 |
| expr_253 | ExprNode | (unique, 0x10000574, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_254 | StmtNode | load | 0x53912c | 127 |
| expr_255 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000057c, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x53912c | 128 |
| expr_257 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x53912c | 129 |
| expr_259 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x100002cc, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x53912c | 130 |
| expr_261 | ExprNode | (unique, 0x100004cc, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x53912c | 131 |
| expr_263 | ExprNode | (unique, 0x100004d4, 8) (unique, 0x100004cc, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x53912c | 132 |
| expr_265 | ExprNode | (unique, 0x100004dc, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x53912c | 133 |
| expr_267 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x100004dc, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | load | 0x53912c | 134 |
| expr_269 | ExprNode | (unique, 0x100004ec, 4) (const, 0x1b1, 4), (unique, 0x100004d4, 8) | — | — |
| stmt_270 | StmtNode | load | 0x53912c | 135 |
| expr_271 | ExprNode | (unique, 0x100004f0, 4) (const, 0x1b1, 4), (unique, 0x100004e4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x53912c | 136 |
| expr_273 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_274 | StmtNode | store | 0x539130 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000584, 8), (register, 0x5008, 8) | — | — |
| stmt_276 | StmtNode | store | 0x539130 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004fc, 8), (unique, 0x100004ec, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x539130 | 139 |
| expr_279 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x539130 | 140 |
| expr_281 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x100002e4, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x539130 | 141 |
| expr_283 | ExprNode | (unique, 0x100004f4, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x539130 | 142 |
| expr_285 | ExprNode | (unique, 0x100004fc, 8) (unique, 0x100004f4, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x539130 | 143 |
| expr_287 | ExprNode | (unique, 0x10000504, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x539130 | 144 |
| expr_289 | ExprNode | (unique, 0x1000050c, 8) (unique, 0x10000504, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | store | 0x539130 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050c, 8), (unique, 0x100004f0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x539130 | 146 |
| expr_293 | ExprNode | (unique, 0x10000584, 8) (unique, 0x100000ae, 8) | — | — |
| stmt_294 | StmtNode | load | 0x539134 | 147 |
| expr_295 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000058c, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x539134 | 148 |
| expr_297 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x539134 | 149 |
| expr_299 | ExprNode | (unique, 0x10000096, 8) (unique, 0x100002fc, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x539134 | 150 |
| expr_301 | ExprNode | (unique, 0x10000514, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x539134 | 151 |
| expr_303 | ExprNode | (unique, 0x1000051c, 8) (unique, 0x10000514, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x539134 | 152 |
| expr_305 | ExprNode | (unique, 0x10000524, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x539134 | 153 |
| expr_307 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x10000524, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | load | 0x539134 | 154 |
| expr_309 | ExprNode | (unique, 0x10000534, 4) (const, 0x1b1, 4), (unique, 0x1000051c, 8) | — | — |
| stmt_310 | StmtNode | load | 0x539134 | 155 |
| expr_311 | ExprNode | (unique, 0x10000538, 4) (const, 0x1b1, 4), (unique, 0x1000052c, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x539134 | 156 |
| expr_313 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x10000096, 8) | — | — |
| stmt_314 | StmtNode | store | 0x539138 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000594, 8), (register, 0x5008, 8) | — | — |
| stmt_316 | StmtNode | store | 0x539138 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000544, 8), (unique, 0x10000534, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x539138 | 159 |
| expr_319 | ExprNode | (unique, 0x10000314, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x539138 | 160 |
| expr_321 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x10000314, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x539138 | 161 |
| expr_323 | ExprNode | (unique, 0x1000053c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x539138 | 162 |
| expr_325 | ExprNode | (unique, 0x10000544, 8) (unique, 0x1000053c, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x539138 | 163 |
| expr_327 | ExprNode | (unique, 0x1000054c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x539138 | 164 |
| expr_329 | ExprNode | (unique, 0x10000554, 8) (unique, 0x1000054c, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | store | 0x539138 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000554, 8), (unique, 0x10000538, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x539138 | 166 |
| expr_333 | ExprNode | (unique, 0x10000594, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_334 | StmtNode | call | 0x539148 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (ram, 0x31bc50, 8), (unique, 0x10000104, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x539148 | 168 |
| expr_337 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_338 | StmtNode | load | 0x53914c | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x53914c | 170 |
| expr_341 | ExprNode | (unique, 0x10000324, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x53914c | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000324, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | call | 0x53915c | 172 |
| expr_345 | ExprNode | None (ram, 0x31fa10, 8), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | call | 0x53916c | 173 |
| expr_347 | ExprNode | None (ram, 0x330c30, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_348 | StmtNode | call | 0x539178 | 174 |
| expr_349 | ExprNode | None (ram, 0x31bc60, 8), (unique, 0x1000010c, 8), (register, 0x4000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x539178 | 175 |
| expr_351 | ExprNode | (unique, 0x1000010c, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x53917c | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_354 | StmtNode | call | 0x53919c | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (ram, 0x539210, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_356 | StmtNode | assignment | 0x5391a0 | 178 |
| expr_357 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x5391a4 | 179 |
| expr_359 | ExprNode | None (ram, 0x5391bc, 1), (register, 0x100, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x5391a8 | 180 |
| expr_361 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x5391a8 | 181 |
| expr_363 | ExprNode | None (ram, 0x5391bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x5391b0 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5391b4 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_368 | StmtNode | store | 0x5391b8 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x5391b8 | 185 |
| expr_371 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5391b8 | 186 |
| expr_373 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x42, 8) | — | — |
| stmt_374 | StmtNode | call | 0x5391cc | 187 |
| expr_375 | ExprNode | None (ram, 0x31bc60, 8), (unique, 0x10000114, 8), (register, 0x4000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5391cc | 188 |
| expr_377 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_378 | StmtNode | call | 0x5391d8 | 189 |
| expr_379 | ExprNode | None (ram, 0x31bc60, 8), (unique, 0x1000011c, 8), (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5391d8 | 190 |
| expr_381 | ExprNode | (unique, 0x1000011c, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_382 | StmtNode | call | 0x5391e4 | 191 |
| expr_383 | ExprNode | None (ram, 0x31bc60, 8), (unique, 0x10000124, 8), (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5391e4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000124, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_386 | StmtNode | return | 0x53920c | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x539044 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x539044 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x539044 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x539044 | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x539044 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000012c, 8), (const, 0x8, 8) | inferred |
| 5 | 0x539044 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (unique, 0x1000013c, 8), (const, 0x10, 8) | inferred |
| 6 | 0x539054 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x539054 | (unique, 0xc200, 8) = ptrsub((unique, 0x48700, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x10, 8) | inferred |
| 8 | 0x539058 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x539058 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48700, 8), (const, 0x6a, 8)) | (unique, 0xbc00, 8) | (unique, 0x48700, 8), (const, 0x6a, 8) | inferred |
| 10 | 0x539064 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x539064 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 12 | 0x539068 | (unique, 0x23700, 8) = ptrsub((unique, 0x48400, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (unique, 0x48400, 8), (const, 0x58, 8) | inferred |
| 13 | 0x539074 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 14 | 0x539080 | (ram, 0x32f770, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5040, 4), (unique, 0x4a100, 1), (unique, 0x23700, 8)) |  | (ram, 0x32f770, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 15 | 0x539090 | (register, 0x4000, 8) = (ram, 0x31bc50, 8)((unique, 0x100000ec, 8)) | (register, 0x4000, 8) | (ram, 0x31bc50, 8), (unique, 0x100000ec, 8) | inferred |
| 16 | 0x539090 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 17 | 0x53909c | (register, 0x4000, 8) = (ram, 0x31bc50, 8)((unique, 0x100000f4, 8)) | (register, 0x4000, 8) | (ram, 0x31bc50, 8), (unique, 0x100000f4, 8) | inferred |
| 18 | 0x53909c | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 19 | 0x5390a8 | (register, 0x4000, 8) = (ram, 0x31bc50, 8)((unique, 0x100000fc, 8)) | (register, 0x4000, 8) | (ram, 0x31bc50, 8), (unique, 0x100000fc, 8) | inferred |
| 20 | 0x5390a8 | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 21 | 0x5390b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x5390b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 23 | 0x5390b8 | *((unique, 0xef00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | exact |
| 24 | 0x5390b8 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 25 | 0x5390b8 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x5390b8 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 27 | 0x5390b8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000017c, 8), (const, 0x4, 8) | inferred |
| 28 | 0x5390b8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000018c, 8), (const, 0x8, 8) | inferred |
| 29 | 0x5390bc | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 30 | 0x5390bc | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x5390bc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019c, 8), (const, 0x8, 8) | inferred |
| 32 | 0x5390c0 | *((unique, 0x100003e4, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e4, 8), (const, 0x3f800000, 4) | exact |
| 33 | 0x5390c0 | (unique, 0x100003dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5390c0 | (unique, 0x100003e4, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (unique, 0x100003dc, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5390c0 | (unique, 0x100003ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5390c0 | (unique, 0x100003f4, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x4, 8)) | (unique, 0x100003f4, 8) | (unique, 0x100003ec, 8), (const, 0x4, 8) | inferred |
| 37 | 0x5390c0 | *((unique, 0x100003f4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f4, 8), (const, 0x0, 4) | exact |
| 38 | 0x5390cc | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (const, 0x20003, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (const, 0x20003, 4) | inferred |
| 39 | 0x5390d0 | *((unique, 0x10000404, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000404, 8), (const, 0x0, 4) | exact |
| 40 | 0x5390d0 | (unique, 0x100003fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100003fc, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 41 | 0x5390d0 | (unique, 0x10000404, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (unique, 0x100003fc, 8), (const, 0x0, 8) | inferred |
| 42 | 0x5390d0 | (unique, 0x1000040c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000040c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 43 | 0x5390d0 | (unique, 0x10000414, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x4, 8)) | (unique, 0x10000414, 8) | (unique, 0x1000040c, 8), (const, 0x4, 8) | inferred |
| 44 | 0x5390d0 | *((unique, 0x10000414, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000414, 8), (const, 0x0, 4) | exact |
| 45 | 0x5390d4 | *((unique, 0x100001c4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 4) | exact |
| 46 | 0x5390d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 47 | 0x5390d4 | (unique, 0x100001c4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5390d8 | *((unique, 0x10000424, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000424, 8), (const, 0x0, 4) | exact |
| 49 | 0x5390d8 | (unique, 0x1000041c, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000041c, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 50 | 0x5390d8 | (unique, 0x10000424, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x4, 8)) | (unique, 0x10000424, 8) | (unique, 0x1000041c, 8), (const, 0x4, 8) | inferred |
| 51 | 0x5390d8 | (unique, 0x1000042c, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000042c, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 52 | 0x5390d8 | (unique, 0x10000434, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x8, 8)) | (unique, 0x10000434, 8) | (unique, 0x1000042c, 8), (const, 0x8, 8) | inferred |
| 53 | 0x5390d8 | *((unique, 0x10000434, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000434, 8), (const, 0x0, 4) | exact |
| 54 | 0x5390dc | *((unique, 0x100001e4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e4, 8), (const, 0x0, 4) | exact |
| 55 | 0x5390dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 56 | 0x5390dc | (unique, 0x100001e4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5390e0 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 58 | 0x5390e0 | *((unique, 0x73e00, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x5a100, 4) | exact |
| 59 | 0x5390e0 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5390e0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 61 | 0x5390e0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001ec, 8), (const, 0x8, 8) | inferred |
| 62 | 0x5390e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000204, 8) | exact |
| 63 | 0x5390e4 | (unique, 0x10000204, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 64 | 0x5390e8 | *((unique, 0x10000214, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000214, 8), (unique, 0x48f00, 4) | exact |
| 65 | 0x5390e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 66 | 0x5390e8 | (unique, 0x10000214, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x5390ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x5390ec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 69 | 0x5390f0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 70 | 0x5390f0 | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 71 | 0x5390f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000224, 8), (const, 0x4, 8) | inferred |
| 72 | 0x5390f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x5390f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 74 | 0x5390f8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 75 | 0x5390f8 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 76 | 0x5390f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023c, 8), (const, 0x8, 8) | inferred |
| 77 | 0x5390fc | (ram, 0x325bf0, 8)((register, 0x4000, 8)) |  | (ram, 0x325bf0, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x539100 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x539100 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x539100 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024c, 8), (const, 0x10, 8) | inferred |
| 81 | 0x539104 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x539104 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 83 | 0x539108 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 84 | 0x539108 | if ((unique, 0x31600, 1)) goto (ram, 0x53911c, 1) |  | (ram, 0x53911c, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x539114 | (ram, 0x330c30, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x330c30, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 86 | 0x539118 | branch((ram, 0x53913c, 1)) |  | (ram, 0x53913c, 1) | inferred |
| 87 | 0x53911c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000055c, 8) | exact |
| 88 | 0x53911c | (unique, 0x1000026c, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 89 | 0x53911c | (unique, 0x1000007e, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x8, 8)) | (unique, 0x1000007e, 8) | (unique, 0x1000026c, 8), (const, 0x8, 8) | inferred |
| 90 | 0x53911c | (unique, 0x1000043c, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000043c, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 91 | 0x53911c | (unique, 0x10000444, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x0, 8)) | (unique, 0x10000444, 8) | (unique, 0x1000043c, 8), (const, 0x0, 8) | inferred |
| 92 | 0x53911c | (unique, 0x1000044c, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000044c, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 93 | 0x53911c | (unique, 0x10000454, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x4, 8)) | (unique, 0x10000454, 8) | (unique, 0x1000044c, 8), (const, 0x4, 8) | inferred |
| 94 | 0x53911c | (unique, 0x1000045c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000045c, 4) | (const, 0x1b1, 4), (unique, 0x10000444, 8) | exact |
| 95 | 0x53911c | (unique, 0x10000460, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000460, 4) | (const, 0x1b1, 4), (unique, 0x10000454, 8) | exact |
| 96 | 0x53911c | (unique, 0x1000055c, 8) = cast((unique, 0x1000007e, 8)) | (unique, 0x1000055c, 8) | (unique, 0x1000007e, 8) | inferred |
| 97 | 0x539120 | *((unique, 0x10000564, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000564, 8), (register, 0x5008, 8) | exact |
| 98 | 0x539120 | *((unique, 0x1000046c, 8)) = (unique, 0x1000045c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000046c, 8), (unique, 0x1000045c, 4) | exact |
| 99 | 0x539120 | (unique, 0x10000284, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000284, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 100 | 0x539120 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x8, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000284, 8), (const, 0x8, 8) | inferred |
| 101 | 0x539120 | (unique, 0x10000464, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000464, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 102 | 0x539120 | (unique, 0x1000046c, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (unique, 0x10000464, 8), (const, 0x0, 8) | inferred |
| 103 | 0x539120 | (unique, 0x10000474, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000474, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 104 | 0x539120 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x4, 8)) | (unique, 0x1000047c, 8) | (unique, 0x10000474, 8), (const, 0x4, 8) | inferred |
| 105 | 0x539120 | *((unique, 0x1000047c, 8)) = (unique, 0x10000460, 4) |  | (const, 0x1b1, 4), (unique, 0x1000047c, 8), (unique, 0x10000460, 4) | exact |
| 106 | 0x539120 | (unique, 0x10000564, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x10000564, 8) | (unique, 0x1000009e, 8) | inferred |
| 107 | 0x539124 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000056c, 8) | exact |
| 108 | 0x539124 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 109 | 0x539124 | (unique, 0x10000086, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x8, 8)) | (unique, 0x10000086, 8) | (unique, 0x1000029c, 8), (const, 0x8, 8) | inferred |
| 110 | 0x539124 | (unique, 0x10000484, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000484, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 111 | 0x539124 | (unique, 0x1000048c, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (unique, 0x10000484, 8), (const, 0x0, 8) | inferred |
| 112 | 0x539124 | (unique, 0x10000494, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000494, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 113 | 0x539124 | (unique, 0x1000049c, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x4, 8)) | (unique, 0x1000049c, 8) | (unique, 0x10000494, 8), (const, 0x4, 8) | inferred |
| 114 | 0x539124 | (unique, 0x100004a4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004a4, 4) | (const, 0x1b1, 4), (unique, 0x1000048c, 8) | exact |
| 115 | 0x539124 | (unique, 0x100004a8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004a8, 4) | (const, 0x1b1, 4), (unique, 0x1000049c, 8) | exact |
| 116 | 0x539124 | (unique, 0x1000056c, 8) = cast((unique, 0x10000086, 8)) | (unique, 0x1000056c, 8) | (unique, 0x10000086, 8) | inferred |
| 117 | 0x539128 | *((unique, 0x10000574, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000574, 8), (register, 0x5008, 8) | exact |
| 118 | 0x539128 | *((unique, 0x100004b4, 8)) = (unique, 0x100004a4, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b4, 8), (unique, 0x100004a4, 4) | exact |
| 119 | 0x539128 | (unique, 0x100002b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002b4, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 120 | 0x539128 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x8, 8)) | (unique, 0x100000a6, 8) | (unique, 0x100002b4, 8), (const, 0x8, 8) | inferred |
| 121 | 0x539128 | (unique, 0x100004ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100004ac, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 122 | 0x539128 | (unique, 0x100004b4, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x0, 8)) | (unique, 0x100004b4, 8) | (unique, 0x100004ac, 8), (const, 0x0, 8) | inferred |
| 123 | 0x539128 | (unique, 0x100004bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100004bc, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 124 | 0x539128 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x4, 8)) | (unique, 0x100004c4, 8) | (unique, 0x100004bc, 8), (const, 0x4, 8) | inferred |
| 125 | 0x539128 | *((unique, 0x100004c4, 8)) = (unique, 0x100004a8, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c4, 8), (unique, 0x100004a8, 4) | exact |
| 126 | 0x539128 | (unique, 0x10000574, 8) = cast((unique, 0x100000a6, 8)) | (unique, 0x10000574, 8) | (unique, 0x100000a6, 8) | inferred |
| 127 | 0x53912c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000057c, 8) | exact |
| 128 | 0x53912c | (unique, 0x100002cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100002cc, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 129 | 0x53912c | (unique, 0x1000008e, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x8, 8)) | (unique, 0x1000008e, 8) | (unique, 0x100002cc, 8), (const, 0x8, 8) | inferred |
| 130 | 0x53912c | (unique, 0x100004cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100004cc, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 131 | 0x53912c | (unique, 0x100004d4, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x0, 8)) | (unique, 0x100004d4, 8) | (unique, 0x100004cc, 8), (const, 0x0, 8) | inferred |
| 132 | 0x53912c | (unique, 0x100004dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100004dc, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 133 | 0x53912c | (unique, 0x100004e4, 8) = ptrsub((unique, 0x100004dc, 8), (const, 0x4, 8)) | (unique, 0x100004e4, 8) | (unique, 0x100004dc, 8), (const, 0x4, 8) | inferred |
| 134 | 0x53912c | (unique, 0x100004ec, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004ec, 4) | (const, 0x1b1, 4), (unique, 0x100004d4, 8) | exact |
| 135 | 0x53912c | (unique, 0x100004f0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004f0, 4) | (const, 0x1b1, 4), (unique, 0x100004e4, 8) | exact |
| 136 | 0x53912c | (unique, 0x1000057c, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0x1000057c, 8) | (unique, 0x1000008e, 8) | inferred |
| 137 | 0x539130 | *((unique, 0x10000584, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000584, 8), (register, 0x5008, 8) | exact |
| 138 | 0x539130 | *((unique, 0x100004fc, 8)) = (unique, 0x100004ec, 4) |  | (const, 0x1b1, 4), (unique, 0x100004fc, 8), (unique, 0x100004ec, 4) | exact |
| 139 | 0x539130 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100002e4, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 140 | 0x539130 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x8, 8)) | (unique, 0x100000ae, 8) | (unique, 0x100002e4, 8), (const, 0x8, 8) | inferred |
| 141 | 0x539130 | (unique, 0x100004f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100004f4, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 142 | 0x539130 | (unique, 0x100004fc, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x0, 8)) | (unique, 0x100004fc, 8) | (unique, 0x100004f4, 8), (const, 0x0, 8) | inferred |
| 143 | 0x539130 | (unique, 0x10000504, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000504, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 144 | 0x539130 | (unique, 0x1000050c, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x4, 8)) | (unique, 0x1000050c, 8) | (unique, 0x10000504, 8), (const, 0x4, 8) | inferred |
| 145 | 0x539130 | *((unique, 0x1000050c, 8)) = (unique, 0x100004f0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000050c, 8), (unique, 0x100004f0, 4) | exact |
| 146 | 0x539130 | (unique, 0x10000584, 8) = cast((unique, 0x100000ae, 8)) | (unique, 0x10000584, 8) | (unique, 0x100000ae, 8) | inferred |
| 147 | 0x539134 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000058c, 8) | exact |
| 148 | 0x539134 | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x539134 | (unique, 0x10000096, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x8, 8)) | (unique, 0x10000096, 8) | (unique, 0x100002fc, 8), (const, 0x8, 8) | inferred |
| 150 | 0x539134 | (unique, 0x10000514, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000514, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x539134 | (unique, 0x1000051c, 8) = ptrsub((unique, 0x10000514, 8), (const, 0x0, 8)) | (unique, 0x1000051c, 8) | (unique, 0x10000514, 8), (const, 0x0, 8) | inferred |
| 152 | 0x539134 | (unique, 0x10000524, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x539134 | (unique, 0x1000052c, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x4, 8)) | (unique, 0x1000052c, 8) | (unique, 0x10000524, 8), (const, 0x4, 8) | inferred |
| 154 | 0x539134 | (unique, 0x10000534, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000534, 4) | (const, 0x1b1, 4), (unique, 0x1000051c, 8) | exact |
| 155 | 0x539134 | (unique, 0x10000538, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000538, 4) | (const, 0x1b1, 4), (unique, 0x1000052c, 8) | exact |
| 156 | 0x539134 | (unique, 0x1000058c, 8) = cast((unique, 0x10000096, 8)) | (unique, 0x1000058c, 8) | (unique, 0x10000096, 8) | inferred |
| 157 | 0x539138 | *((unique, 0x10000594, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000594, 8), (register, 0x5008, 8) | exact |
| 158 | 0x539138 | *((unique, 0x10000544, 8)) = (unique, 0x10000534, 4) |  | (const, 0x1b1, 4), (unique, 0x10000544, 8), (unique, 0x10000534, 4) | exact |
| 159 | 0x539138 | (unique, 0x10000314, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x539138 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x8, 8)) | (unique, 0x100000b6, 8) | (unique, 0x10000314, 8), (const, 0x8, 8) | inferred |
| 161 | 0x539138 | (unique, 0x1000053c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000053c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x539138 | (unique, 0x10000544, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (unique, 0x1000053c, 8), (const, 0x0, 8) | inferred |
| 163 | 0x539138 | (unique, 0x1000054c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000054c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x539138 | (unique, 0x10000554, 8) = ptrsub((unique, 0x1000054c, 8), (const, 0x4, 8)) | (unique, 0x10000554, 8) | (unique, 0x1000054c, 8), (const, 0x4, 8) | inferred |
| 165 | 0x539138 | *((unique, 0x10000554, 8)) = (unique, 0x10000538, 4) |  | (const, 0x1b1, 4), (unique, 0x10000554, 8), (unique, 0x10000538, 4) | exact |
| 166 | 0x539138 | (unique, 0x10000594, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0x10000594, 8) | (unique, 0x100000b6, 8) | inferred |
| 167 | 0x539148 | (register, 0x4000, 8) = (ram, 0x31bc50, 8)((unique, 0x10000104, 8)) | (register, 0x4000, 8) | (ram, 0x31bc50, 8), (unique, 0x10000104, 8) | inferred |
| 168 | 0x539148 | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 169 | 0x53914c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x53914c | (unique, 0x10000324, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x53914c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000324, 8), (const, 0x8, 8) | inferred |
| 172 | 0x53915c | (ram, 0x31fa10, 8)((register, 0x4040, 8), (register, 0x4000, 8)) |  | (ram, 0x31fa10, 8), (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 173 | 0x53916c | (ram, 0x330c30, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x330c30, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 174 | 0x539178 | (ram, 0x31bc60, 8)((unique, 0x1000010c, 8), (register, 0x4000, 8)) |  | (ram, 0x31bc60, 8), (unique, 0x1000010c, 8), (register, 0x4000, 8) | inferred |
| 175 | 0x539178 | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 176 | 0x53917c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 177 | 0x53919c | (register, 0x4000, 8) = (ram, 0x539210, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x4018, 8), (register, 0x5040, 4), (register, 0x4020, 1)) | (register, 0x4000, 8) | (ram, 0x539210, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 178 | 0x5391a0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 179 | 0x5391a4 | if ((register, 0x100, 1)) goto (ram, 0x5391bc, 1) |  | (ram, 0x5391bc, 1), (register, 0x100, 1) | inferred |
| 180 | 0x5391a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x5391a8 | if ((unique, 0x31600, 1)) goto (ram, 0x5391bc, 1) |  | (ram, 0x5391bc, 1), (unique, 0x31600, 1) | inferred |
| 182 | 0x5391b0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 183 | 0x5391b4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 184 | 0x5391b8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 185 | 0x5391b8 | (unique, 0x74700, 1) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 186 | 0x5391b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 187 | 0x5391cc | (ram, 0x31bc60, 8)((unique, 0x10000114, 8), (register, 0x4000, 8)) |  | (ram, 0x31bc60, 8), (unique, 0x10000114, 8), (register, 0x4000, 8) | inferred |
| 188 | 0x5391cc | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 189 | 0x5391d8 | (ram, 0x31bc60, 8)((unique, 0x1000011c, 8), (register, 0x4000, 8)) |  | (ram, 0x31bc60, 8), (unique, 0x1000011c, 8), (register, 0x4000, 8) | inferred |
| 190 | 0x5391d8 | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 191 | 0x5391e4 | (ram, 0x31bc60, 8)((unique, 0x10000124, 8), (register, 0x4000, 8)) |  | (ram, 0x31bc60, 8), (unique, 0x10000124, 8), (register, 0x4000, 8) | inferred |
| 192 | 0x5391e4 | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 193 | 0x53920c | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x539018\n0x539108"]
    BB1["Block 1\n0x53911c\n0x539138"]
    BB2["Block 2\n0x53910c\n0x539118"]
    BB3["Block 3\n0x53913c\n0x5391a4"]
    BB4["Block 4\n0x5391a8\n0x5391a8"]
    BB5["Block 5\n0x5391ac\n0x5391b8"]
    BB6["Block 6\n0x5391bc\n0x53920c"]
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
| 0 | 0x539018 | 0x539108 | 0 | 2 |
| 1 | 0x53911c | 0x539138 | 1 | 1 |
| 2 | 0x53910c | 0x539118 | 1 | 1 |
| 3 | 0x53913c | 0x5391a4 | 2 | 2 |
| 4 | 0x5391a8 | 0x5391a8 | 1 | 2 |
| 5 | 0x5391ac | 0x5391b8 | 1 | 1 |
| 6 | 0x5391bc | 0x53920c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x539018\n0x53910b"]
    BB1["Block 1\n0x53910c\n0x53911b"]
    BB2["Block 2\n0x53911c\n0x53913b"]
    BB3["Block 3\n0x53913c\n0x5391a7"]
    BB4["Block 4\n0x5391a8\n0x5391ab"]
    BB5["Block 5\n0x5391ac\n0x5391bb"]
    BB6["Block 6\n0x5391bc\n0x53920f"]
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
| 0 | 0x539018 | 0x53910b | 61 |
| 1 | 0x53910c | 0x53911b | 4 |
| 2 | 0x53911c | 0x53913b | 8 |
| 3 | 0x53913c | 0x5391a7 | 27 |
| 4 | 0x5391a8 | 0x5391ab | 1 |
| 5 | 0x5391ac | 0x5391bb | 4 |
| 6 | 0x5391bc | 0x53920f | 21 |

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
| parameter | pos | RwV3d * |
| parameter | timeSince | float |
| parameter | vel | RwV3d * |
| parameter | zRot | float |
| parameter | fxMults | FxPrtMult_c * |
| parameter | createLocal | typedef bool8 uchar |
| parameter | brightness | float |
| parameter | this | FxEmitter_c * |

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
| global_write | addr: (unique, 0x100003e4, 8) |
| global_write | addr: (unique, 0x100003f4, 8) |
| global_write | addr: (unique, 0x10000404, 8) |
| global_write | addr: (unique, 0x10000414, 8) |
| global_write | addr: (unique, 0x100001c4, 8) |
| global_write | addr: (unique, 0x10000424, 8) |
| global_write | addr: (unique, 0x10000434, 8) |
| global_write | addr: (unique, 0x100001e4, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000214, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325bf0, 8) |
| call_arg | callee: (ram, 0x330c30, 8) |
| global_write | addr: (unique, 0x10000564, 8) |
| global_write | addr: (unique, 0x1000046c, 8) |
| global_write | addr: (unique, 0x1000047c, 8) |
| global_write | addr: (unique, 0x10000574, 8) |
| global_write | addr: (unique, 0x100004b4, 8) |
| global_write | addr: (unique, 0x100004c4, 8) |
| global_write | addr: (unique, 0x10000584, 8) |
| global_write | addr: (unique, 0x100004fc, 8) |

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
    FxRwMatrixCreate_callee["FxRwMatrixCreate"]
    AddParticle -->|"call"| FxRwMatrixCreate_callee
    GetRWMatrix_callee["GetRWMatrix"]
    AddParticle -->|"call"| GetRWMatrix_callee
    RwMatrixMultiply_callee["RwMatrixMultiply"]
    AddParticle -->|"call"| RwMatrixMultiply_callee
    FxRwMatrixDestroy_callee["FxRwMatrixDestroy"]
    AddParticle -->|"call"| FxRwMatrixDestroy_callee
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
| `ProcessEmissionInfo` | `FxInfoManager_c` | `0x32f770` | `0x539080` | No | Yes | ProcessEmissionInfo |
| `FxRwMatrixCreate` | `FxManager_c` | `0x31bc50` | `0x539090` | No | Yes | FxRwMatrixCreate |
| `FxRwMatrixCreate` | `FxManager_c` | `0x31bc50` | `0x53909c` | No | Yes | FxRwMatrixCreate |
| `FxRwMatrixCreate` | `FxManager_c` | `0x31bc50` | `0x5390a8` | No | Yes | FxRwMatrixCreate |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x5390fc` | No | Yes | RwMatrixUpdate |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x539114` | No | Yes | RwMatrixMultiply |
| `FxRwMatrixCreate` | `FxManager_c` | `0x31bc50` | `0x539148` | No | Yes | FxRwMatrixCreate |
| `GetRWMatrix` | `FxPrimBP_c` | `0x31fa10` | `0x53915c` | No | Yes | GetRWMatrix |
| `RwMatrixMultiply` | `—` | `0x330c30` | `0x53916c` | No | Yes | RwMatrixMultiply |
| `FxRwMatrixDestroy` | `FxManager_c` | `0x31bc60` | `0x539178` | No | Yes | FxRwMatrixDestroy |
| `CreateParticle` | `FxEmitter_c` | `0x539210` | `0x53919c` | No | No |  |
| `FxRwMatrixDestroy` | `FxManager_c` | `0x31bc60` | `0x5391cc` | No | Yes | FxRwMatrixDestroy |
| `FxRwMatrixDestroy` | `FxManager_c` | `0x31bc60` | `0x5391d8` | No | Yes | FxRwMatrixDestroy |
| `FxRwMatrixDestroy` | `FxManager_c` | `0x31bc60` | `0x5391e4` | No | Yes | FxRwMatrixDestroy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8735f8` | — | — | INDIRECTION | No | Yes |
| `0x8bc0a0` | — | — | DATA | No | Yes |
| `0x92c3e8` | — | — | DATA | No | Yes |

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
