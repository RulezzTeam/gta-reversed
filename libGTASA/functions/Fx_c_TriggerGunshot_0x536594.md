# Function: `TriggerGunshot`

> **Qualified Name:** `Fx_c::TriggerGunshot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x536594` |
| **Signature** | `void TriggerGunshot(Fx_c * this, CEntity * pEntity, CVector * pos, CVector * dir, bool bDoFlash)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x536594` .. `0x536773` |

## Function Metadata

**Comment:**

fx.cpp:1331
DWARF DIE: 769dd3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void TriggerGunshot(Fx_c * this, CEntity * pEntity, CVector * pos, CVector * dir, bool bDoFlash)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x536594
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void TriggerGunshot(Fx_c * this, CEntity * pEntity, CVector * pos, CVector * dir, bool bDoFlash)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: Multiply3x3 @ 0x31f960 | (global)
 * CALLEE: FxRwMatrixCreate @ 0x31bc50 | FxManager_c
 * CALLEE: CreateMatFromVec @ 0x536774 | Fx_c
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: CopyParentMatrix @ 0x32ade0 | FxSystem_c
 * CALLEE: PlayAndKill @ 0x3263d0 | FxSystem_c
 * CALLEE: FxRwMatrixDestroy @ 0x31bc60 | FxManager_c
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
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
 * TYPE: Fx_c * | Fx_c
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* fx.cpp:1331
   DWARF DIE: 769dd3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void TriggerGunshot(Fx_c * this, CEntity * pEntity, CVector * pos,
   CVector * dir, bool bDoFlash) */

void __thiscall
Fx_c::TriggerGunshot(Fx_c *this,CEntity *pEntity,CVector *pos,CVector *dir,bool bDoFlash)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  Fx_c *parentMat;
  FxSystem_c *pFVar3;
  CMatrix *m;
  Fx_c *this_00;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CVector CVar8;
  RwV3d local_60;
  RwV3d local_50;
  
                    /* Unresolved local var: RwMatrix * pAimMat@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: RwV3d offset@[???]
                       Unresolved local var: FxSystem_c * fxSysPtr@[???]
                       Unresolved local var: CVector vec@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_50.x = (pos->super_RwV3d).x;
  local_50.y = (pos->super_RwV3d).y;
  fVar4 = (pos->super_RwV3d).z;
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  fVar6 = (pCVar1->m_translate).super_RwV3d.y - local_50.y;
  fVar5 = (pCVar1->m_translate).super_RwV3d.x - local_50.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar7 = (pCVar1->m_translate).super_RwV3d.z - fVar4;
  if (fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7 <= 625.0) {
    if (pEntity == (CEntity *)0x0) {
      this_00 = (Fx_c *)FxManager_c::FxRwMatrixCreate(&g_fxMan);
      CreateMatFromVec(this_00,(RwMatrix *)this_00,pos,dir);
      local_50.z = 0.0;
      local_50.x = 0.0;
      local_50.y = 0.0;
      parentMat = this_00;
      if (this_00 == (Fx_c *)0x0) {
        return;
      }
    }
    else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      m = (pEntity->super_CPlaceable).m_pMat;
      pCVar1 = &(pEntity->super_CPlaceable).m_transform;
      pCVar2 = pCVar1;
      if (m != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&m->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_50.x = local_50.x - (pCVar2->m_translate).super_RwV3d.x;
      local_50.y = local_50.y - (pCVar2->m_translate).super_RwV3d.y;
      local_60.z = fVar4 - (pCVar2->m_translate).super_RwV3d.z;
      local_60.x = local_50.x;
      local_60.y = local_50.y;
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      local_50.z = local_60.z;
      if (m == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix(pCVar1,(pEntity->super_CPlaceable).m_pMat);
        m = (pEntity->super_CPlaceable).m_pMat;
      }
      CVar8 = Multiply3x3((CVector *)&local_60,m);
      local_50.z = CVar8.super_RwV3d.z;
      local_50._0_8_ = CVar8.super_RwV3d._0_8_;
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
      if (pEntity->m_pRwObject == (RwObject *)0x0) {
        return;
      }
      this_00 = (Fx_c *)0x0;
      parentMat = (Fx_c *)((long)pEntity->m_pRwObject->parent + 0x20);
    }
    if ((bDoFlash) &&
       (pFVar3 = FxManager_c::CreateFxSystem
                           (&g_fxMan,"gunflash",&local_50,(RwMatrix *)parentMat,'\0'),
       pFVar3 != (FxSystem_c *)0x0)) {
      if (pEntity == (CEntity *)0x0) {
        FxSystem_c::CopyParentMatrix(pFVar3);
      }
      FxSystem_c::PlayAndKill(pFVar3);
    }
    pFVar3 = FxManager_c::CreateFxSystem(&g_fxMan,"gunsmoke",&local_50,(RwMatrix *)parentMat,'\0');
    if (pFVar3 != (FxSystem_c *)0x0) {
      if (pEntity == (CEntity *)0x0) {
        FxSystem_c::CopyParentMatrix(pFVar3);
      }
      FxSystem_c::PlayAndKill(pFVar3);
    }
    if (this_00 != (Fx_c *)0x0) {
      FxManager_c::FxRwMatrixDestroy(&g_fxMan,(RwMatrix *)this_00);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x536594` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5365b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020c, 8)` | Load value from memory address |
| 2 | `0x5365b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3 | `0x5365b8` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5365b8` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5365b8` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5365b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000104, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5365bc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x5365bc` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5365bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000114, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5365c4` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5365c4` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5365c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000124, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5365d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x5365d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5365d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5365d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000305, 8), (unique, 0x1000030d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5365d8` | **COPY** | `(unique, 0x10000305, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x5365d8` | **COPY** | `(unique, 0x1000030d, 8)` | `(unique, 0x1000032d, 8)` | Direct copy/assignment of a value |
| 19 | `0x5365d8` | **CAST** | `(unique, 0x1000032d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x5365dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002dd, 8)` | Load value from memory address |
| 21 | `0x5365dc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 22 | `0x5365dc` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5365dc` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5365dc` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5365dc` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5365dc` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x1000029d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5365dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5365e0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x5365e0` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5365e0` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5365e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5365ec` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 33 | `0x5365f0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 34 | `0x5365f4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 35 | `0x5365f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 36 | `0x5365f8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 37 | `0x5365fc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 38 | `0x536600` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 39 | `0x536600` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x53660c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (const, 0x441c4000, 4)` | Floating-point less-than-or-equal |
| 41 | `0x53660c` | **CBRANCH** | `` | `(ram, 0x53675c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 42 | `0x536610` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x536610` | **CBRANCH** | `` | `(ram, 0x53669c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x536614` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x536614` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x536614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x536618` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x536618` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000015c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x53661c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x536620` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x536624` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x536624` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002f5, 8), (unique, 0x100002fd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x536624` | **COPY** | `(unique, 0x100002f5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 54 | `0x536624` | **COPY** | `(unique, 0x100002fd, 8)` | `(unique, 0x10000345, 8)` | Direct copy/assignment of a value |
| 55 | `0x536624` | **CAST** | `(unique, 0x10000345, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 56 | `0x536628` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c5, 8)` | Load value from memory address |
| 57 | `0x536628` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 58 | `0x536628` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x536628` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x536628` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x536628` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x536628` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x10000264, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x536628` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000026c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x53662c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x53662c` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x53662c` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x53662c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x536630` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 69 | `0x536634` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 70 | `0x536638` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 71 | `0x53663c` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 72 | `0x53663c` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 73 | `0x53663c` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 74 | `0x536650` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 75 | `0x536650` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 76 | `0x536650` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 77 | `0x536654` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 78 | `0x536654` | **CBRANCH** | `` | `(ram, 0x536670, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x536654` | **COPY** | `(unique, 0x10000319, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 80 | `0x53665c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000034d, 8)` | Direct function call |
| 81 | `0x53665c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x53665c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x53665c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x53665c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000319, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x53665c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x53665c` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x536660` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x536660` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x536660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x536668` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 91 | `0x536668` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x536668` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x536668` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x536668` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x536668` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x53666c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x53666c` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x53666c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ac, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x536670` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x536670` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x536670` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x536670` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x536670` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000319, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x536670` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x536674` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31f960, 8), (unique, 0x10000355, 8), (register, 0x4008, 8)` | Direct function call |
| 106 | `0x536674` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x536674` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x536674` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x536674` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x536674` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x536674` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x536674` | **CAST** | `(unique, 0x10000355, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 113 | `0x536678` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x536680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x536680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x536684` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 117 | `0x536684` | **CBRANCH** | `` | `(ram, 0x53675c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x536688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x536688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x53668c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 121 | `0x536690` | **INT_ADD** | `(unique, 0x10000365, 8)` | `(unique, 0x1000035d, 8), (const, 0x20, 8)` | Integer addition |
| 122 | `0x536690` | **CAST** | `(unique, 0x1000035d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 123 | `0x536690` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000365, 8)` | Type cast without changing bit representation |
| 124 | `0x536694` | **COPY** | `(unique, 0x1000031d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 125 | `0x5366a4` | **CALL** | `(unique, 0x10000335, 8)` | `(ram, 0x31bc50, 8), (unique, 0x100000cc, 8)` | Direct function call |
| 126 | `0x5366a4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5366a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5366a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5366a4` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5366a4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000335, 8)` | Type cast without changing bit representation |
| 131 | `0x5366b8` | **CALL** | `` | `(ram, 0x536774, 8), (register, 0x4000, 8), (unique, 0x1000033d, 8), (...` | Direct function call |
| 132 | `0x5366b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5366b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5366b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5366b8` | **CAST** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 136 | `0x5366c0` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x5366c4` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 138 | `0x5366c4` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 139 | `0x5366c4` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 140 | `0x5366c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 141 | `0x5366c8` | **CBRANCH** | `` | `(ram, 0x53675c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 142 | `0x5366c8` | **COPY** | `(unique, 0x10000325, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 143 | `0x5366cc` | **CBRANCH** | `` | `(ram, 0x53670c, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 144 | `0x5366cc` | **MULTIEQUAL** | `(unique, 0x100001dc, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5366cc` | **MULTIEQUAL** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000031d, 8), (unique, 0x10000325, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5366cc` | **MULTIEQUAL** | `(unique, 0x100001ec, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5366cc` | **MULTIEQUAL** | `(unique, 0x100001f0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5366cc` | **MULTIEQUAL** | `(unique, 0x100001f8, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x5366cc` | **MULTIEQUAL** | `(unique, 0x10000200, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x5366cc` | **MULTIEQUAL** | `(unique, 0x10000204, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x5366e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5366ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x100000d4, 8), (unique, 0x100000bc, 8),...` | Direct function call |
| 153 | `0x5366ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100001f8, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5366ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000200, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5366ec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x100001f0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5366ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100001ec, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5366ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(unique, 0x10000204, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5366ec` | **COPY** | `(unique, 0x100000bc, 8)` | `(const, 0x844430, 8)` | Direct copy/assignment of a value |
| 159 | `0x5366ec` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5366ec` | **CAST** | `(unique, 0x1000036d, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 161 | `0x5366f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 162 | `0x5366f4` | **CBRANCH** | `` | `(ram, 0x53670c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 163 | `0x5366f8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 164 | `0x5366f8` | **CBRANCH** | `` | `(ram, 0x536704, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 165 | `0x536700` | **CALL** | `` | `(ram, 0x32ade0, 8), (register, 0x4000, 8)` | Direct function call |
| 166 | `0x536700` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x536700` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x536700` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x536700` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x536700` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x536704` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x536704` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x536704` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x536704` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x536704` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x536708` | **CALL** | `` | `(ram, 0x3263d0, 8), (register, 0x4000, 8)` | Direct function call |
| 177 | `0x536708` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x536708` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x536708` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x536708` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x536708` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x53670c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x53670c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x53670c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x53670c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x53670c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (unique, 0x10000204, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x53671c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x536728` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x100000dc, 8), (unique, 0x100000c4, 8),...` | Direct function call |
| 189 | `0x536728` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x536728` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x536728` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x536728` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x536728` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x536728` | **COPY** | `(unique, 0x100000c4, 8)` | `(const, 0x844439, 8)` | Direct copy/assignment of a value |
| 195 | `0x536728` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x536728` | **CAST** | `(unique, 0x10000375, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 197 | `0x536730` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 198 | `0x536730` | **CBRANCH** | `` | `(ram, 0x536748, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 199 | `0x536734` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 200 | `0x536734` | **CBRANCH** | `` | `(ram, 0x536740, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 201 | `0x53673c` | **CALL** | `` | `(ram, 0x32ade0, 8), (register, 0x4000, 8)` | Direct function call |
| 202 | `0x53673c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x53673c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x53673c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x53673c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x53673c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x536740` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x536740` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x536740` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x536740` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x536740` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x536744` | **CALL** | `` | `(ram, 0x3263d0, 8), (register, 0x4000, 8)` | Direct function call |
| 213 | `0x536744` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x536744` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x536744` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x536744` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x536744` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x536748` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 219 | `0x536748` | **CBRANCH** | `` | `(ram, 0x53675c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 220 | `0x536748` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x536748` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x536748` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x536748` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x536748` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x536758` | **CALL** | `` | `(ram, 0x31bc60, 8), (unique, 0x100000e4, 8), (unique, 0x1000037d, 8)` | Direct function call |
| 226 | `0x536758` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x536758` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x536758` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x536758` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x536758` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x536758` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x536758` | **CAST** | `(unique, 0x1000037d, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 233 | `0x53675c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x536770` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 235 | `0x536770` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 236 | `0x536770` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 237 | `0x536770` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 238 | `0x536770` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 239 | `0x536770` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 237 | 1871 | 1634 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 484 | 1832 | 1348 |
| pCVar1 | (unique, 0x10000305, 8) | ? | — | 484 | 1873 | 1389 |
| pCVar1 | (unique, 0x1000030d, 8) | ? | — | 484 | 1874 | 1390 |
| bDoFlash | (register, 0x4020, 1) | ? | — | 398 | 398 | 0 |
| local_50 | (unique, 0x100001f0, 8) | ? | — | 1582 | 1821 | 239 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1574 | 1594 | 20 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1579 | 1580 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1580 | 1594 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1581 | 1594 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1581 | 1581 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1576 | 1821 | 245 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1821 | 1868 | 47 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1582 | 1593 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1583 | 1593 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1584 | 1593 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1584 | 1592 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1585 | 1592 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1585 | 1591 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1586 | 1591 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1587 | 1591 | 4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1587 | 1590 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1588 | 1590 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1588 | 1588 | 0 |
| local_60 | (unique, 0x100001f8, 8) | ? | — | 1536 | 1822 | 286 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1531 | 1531 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1533 | 1865 | 332 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1533 | 1534 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1534 | 1549 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1535 | 1549 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1535 | 1822 | 287 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1531 | 1532 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1532 | 1822 | 290 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1536 | 1547 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1537 | 1547 | 10 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1538 | 1547 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1538 | 1546 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1539 | 1546 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1539 | 1545 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1540 | 1545 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1541 | 1545 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1541 | 1544 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1542 | 1544 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1542 | 1542 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 242 | 1576 | 1334 |
| fVar7 | (register, 0x5080, 4) | ? | — | 124 | 129 | 5 |
| fVar6 | (register, 0x5080, 4) | ? | — | 107 | 117 | 10 |
| fVar5 | (register, 0x5060, 4) | ? | — | 112 | 122 | 10 |
| fVar4 | (register, 0x5040, 4) | ? | — | 45 | 208 | 163 |
| this_00 | (unique, 0x100001dc, 8) | ? | — | 303 | 1889 | 1586 |
| this_00 | (register, 0x4000, 8) | ? | — | 384 | 1881 | 1497 |
| this_00 | (register, 0x40a8, 8) | ? | — | 255 | 1818 | 1563 |
| m | (register, 0x4008, 8) | ? | — | 242 | 706 | 464 |
| m | (register, 0x4008, 8) | ? | — | 151 | 1804 | 1653 |
| m | (register, 0x4008, 8) | ? | — | 239 | 706 | 467 |
| pEntity | (register, 0x4008, 8) | ? | — | 148 | 1883 | 1735 |
| pFVar3 | (register, 0x4000, 8) | ? | — | 362 | 373 | 11 |
| pFVar3 | (register, 0x4000, 8) | ? | — | 291 | 302 | 11 |
| dir | (register, 0x4018, 8) | ? | — | 384 | 384 | 0 |
| parentMat | (unique, 0x100001e4, 8) | ? | — | 1819 | 1888 | 69 |
| parentMat | (unique, 0x1000031d, 8) | ? | — | 1819 | 1877 | 58 |
| parentMat | (unique, 0x10000325, 8) | ? | — | 1819 | 1878 | 59 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 480 | 1808 | 1328 |
| pCVar2 | (unique, 0x100002f5, 8) | ? | — | 480 | 1871 | 1391 |
| pCVar2 | (unique, 0x100002fd, 8) | ? | — | 480 | 1872 | 1392 |
| pos | (register, 0x4010, 8) | ? | — | 384 | 1793 | 1409 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bDoFlash | bool | 1 |
| this | Fx_c * | 1 |
| pEntity | CEntity * | 1 |
| dir | CVector * | 1 |
| pos | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x5365d8 | PTRSUB@0x5365dc, PTRSUB@0x5365dc, PTRSUB@0x5365e0 |
| local_50 | (unique, 0x100001f0, 8) | 0x5366cc | INDIRECT@0x5366ec, MULTIEQUAL@0x53670c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x536670 | INDIRECT@0x536674 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x536704 | INDIRECT@0x536708 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x53670c | INDIRECT@0x536728 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x536740 | INDIRECT@0x536744 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x536748 | INDIRECT@0x536758 |
| local_60 | (unique, 0x100001f8, 8) | 0x5366cc | INDIRECT@0x5366ec, MULTIEQUAL@0x53670c |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x536670 | INDIRECT@0x536674 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x536704 | INDIRECT@0x536708 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x53670c | INDIRECT@0x536728 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x536740 | INDIRECT@0x536744 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x536748 | INDIRECT@0x536758 |
| this_00 | (unique, 0x100001dc, 8) | 0x5366cc | INT_NOTEQUAL@0x536748, CAST@0x536758 |
| m | (register, 0x4008, 8) | 0x536670 | CALL@0x536674 |
| parentMat | (unique, 0x100001e4, 8) | 0x5366cc | CAST@0x5366ec, CAST@0x536728 |
| pCVar2 | (unique, 0x3b500, 8) | 0x536624 | PTRSUB@0x536628, PTRSUB@0x536628, PTRSUB@0x53662c |

### SSA Def-Use Graph

Nodes: 67 | Edges: 170

## Decompiler AST

Nodes: 506 | Edges: 505

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x536594 | — |
| block_1 | BlockNode | B1 | 0x5365d8 | — |
| block_2 | BlockNode | B2 | 0x5365d8 | — |
| block_3 | BlockNode | B3 | 0x536610 | — |
| block_4 | BlockNode | B4 | 0x53669c | — |
| block_5 | BlockNode | B5 | 0x53675c | — |
| block_6 | BlockNode | B6 | 0x536614 | — |
| block_7 | BlockNode | B7 | 0x536624 | — |
| block_8 | BlockNode | B8 | 0x536624 | — |
| block_9 | BlockNode | B9 | 0x536658 | — |
| block_10 | BlockNode | B10 | 0x536670 | — |
| block_11 | BlockNode | B11 | 0x53675c | — |
| block_12 | BlockNode | B12 | 0x536688 | — |
| block_13 | BlockNode | B13 | 0x5366cc | — |
| block_14 | BlockNode | B14 | 0x5366d0 | — |
| block_15 | BlockNode | B15 | 0x5366f8 | — |
| block_16 | BlockNode | B16 | 0x5366fc | — |
| block_17 | BlockNode | B17 | 0x536704 | — |
| block_18 | BlockNode | B18 | 0x53670c | — |
| block_19 | BlockNode | B19 | 0x536734 | — |
| block_20 | BlockNode | B20 | 0x536738 | — |
| block_21 | BlockNode | B21 | 0x536740 | — |
| block_22 | BlockNode | B22 | 0x536748 | — |
| block_23 | BlockNode | B23 | 0x53674c | — |
| block_24 | BlockNode | B24 | 0x53675c | — |
| stmt_0 | StmtNode | assignment | 0x536594 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5365b8 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000020c, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5365b8 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5365b8 | 3 |
| expr_7 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5365b8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000104, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5365b8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5365b8 | 6 |
| expr_13 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000104, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5365bc | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5365bc | 8 |
| expr_17 | ExprNode | (unique, 0x10000114, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5365bc | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000114, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5365c4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5365c4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5365c4 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000124, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5365d0 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5365d4 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5365d8 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5365d8 | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000305, 8), (unique, 0x1000030d, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5365d8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000305, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5365d8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x1000032d, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5365d8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5365dc | 20 |
| expr_41 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002dd, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5365dc | 21 |
| expr_43 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5365dc | 22 |
| expr_45 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5365dc | 23 |
| expr_47 | ExprNode | (unique, 0x10000234, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5365dc | 24 |
| expr_49 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5365dc | 25 |
| expr_51 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5365dc | 26 |
| expr_53 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x1000029d, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5365dc | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002a5, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | load | 0x5365e0 | 28 |
| expr_57 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5365e0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000244, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5365e0 | 30 |
| expr_61 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5365e0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b5, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5365ec | 32 |
| expr_65 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5365f0 | 33 |
| expr_67 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5365f4 | 34 |
| expr_69 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5365f8 | 35 |
| expr_71 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5365f8 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5365fc | 37 |
| expr_75 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x536600 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x536600 | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x53660c | 40 |
| expr_81 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (const, 0x441c4000, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x53660c | 41 |
| expr_83 | ExprNode | None (ram, 0x53675c, 1), (unique, 0x2800, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x536610 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x536610 | 43 |
| expr_87 | ExprNode | None (ram, 0x53669c, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | load | 0x536614 | 44 |
| expr_89 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x536614 | 45 |
| expr_91 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x536614 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014c, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x536618 | 47 |
| expr_95 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x536618 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015c, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x53661c | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x536620 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x536624 | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x536624 | 52 |
| expr_105 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002f5, 8), (unique, 0x100002fd, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x536624 | 53 |
| expr_107 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x536624 | 54 |
| expr_109 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x10000345, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x536624 | 55 |
| expr_111 | ExprNode | (unique, 0x10000345, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | load | 0x536628 | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002c5, 8) | — | — |
| stmt_114 | StmtNode | load | 0x536628 | 57 |
| expr_115 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x536628 | 58 |
| expr_117 | ExprNode | (unique, 0x10000174, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x536628 | 59 |
| expr_119 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x536628 | 60 |
| expr_121 | ExprNode | (unique, 0x10000264, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x536628 | 61 |
| expr_123 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x536628 | 62 |
| expr_125 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x10000264, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x536628 | 63 |
| expr_127 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000026c, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | load | 0x53662c | 64 |
| expr_129 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x53662c | 65 |
| expr_131 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x53662c | 66 |
| expr_133 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x53662c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027c, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x536630 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x536634 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x536638 | 70 |
| expr_141 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x53663c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x53663c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x53663c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x536650 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x536650 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x536650 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x536654 | 77 |
| expr_155 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x536654 | 78 |
| expr_157 | ExprNode | None (ram, 0x536670, 1), (unique, 0x31400, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x536654 | 79 |
| expr_159 | ExprNode | (unique, 0x10000319, 4) (register, 0x5040, 4) | — | — |
| stmt_160 | StmtNode | call | 0x53665c | 80 |
| expr_161 | ExprNode | None (ram, 0x325610, 8), (unique, 0x1000034d, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x53665c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xe8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x53665c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0xe8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x53665c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xe8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x53665c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000319, 4), (const, 0xe8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x53665c | 85 |
| expr_171 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x53665c | 86 |
| expr_173 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | load | 0x536660 | 87 |
| expr_175 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x536660 | 88 |
| expr_177 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x536660 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019c, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | call | 0x536668 | 90 |
| expr_181 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x536668 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xed, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x536668 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xed, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x536668 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xed, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x536668 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xed, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x536668 | 95 |
| expr_191 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xed, 4) | — | — |
| stmt_192 | StmtNode | load | 0x53666c | 96 |
| expr_193 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x53666c | 97 |
| expr_195 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x53666c | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ac, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x536670 | 99 |
| expr_199 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x536670 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x536670 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x536670 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x536670 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000319, 4), (stack, 0xfffffffffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x536670 | 104 |
| expr_209 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_210 | StmtNode | call | 0x536674 | 105 |
| expr_211 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31f960, 8), (unique, 0x10000355, 8), (register, 0... | — | — |
| stmt_212 | StmtNode | assignment | 0x536674 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x536674 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xf2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x536674 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xf2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x536674 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xf2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x536674 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x536674 | 111 |
| expr_223 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x536674 | 112 |
| expr_225 | ExprNode | (unique, 0x10000355, 8) (register, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x536678 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffb0, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | load | 0x536680 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x536680 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x536684 | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x536684 | 117 |
| expr_235 | ExprNode | None (ram, 0x53675c, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | load | 0x536688 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x536688 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x53668c | 120 |
| expr_241 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x536690 | 121 |
| expr_243 | ExprNode | (unique, 0x10000365, 8) (unique, 0x1000035d, 8), (const, 0x20, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x536690 | 122 |
| expr_245 | ExprNode | (unique, 0x1000035d, 8) (register, 0x4040, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x536690 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000365, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x536694 | 124 |
| expr_249 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | call | 0x5366a4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000335, 8) (ram, 0x31bc50, 8), (unique, 0x100000cc, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5366a4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x17a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5366a4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x17a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5366a4 | 128 |
| expr_257 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x17a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5366a4 | 129 |
| expr_259 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5366a4 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (unique, 0x10000335, 8) | — | — |
| stmt_262 | StmtNode | call | 0x5366b8 | 131 |
| expr_263 | ExprNode | None (ram, 0x536774, 8), (register, 0x4000, 8), (unique, 0x1000033d, 8), (reg... | — | — |
| stmt_264 | StmtNode | assignment | 0x5366b8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x180, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5366b8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x180, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5366b8 | 134 |
| expr_269 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x180, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5366b8 | 135 |
| expr_271 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5366c0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5366c4 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x5366c4 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5366c4 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5366c8 | 140 |
| expr_281 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x5366c8 | 141 |
| expr_283 | ExprNode | None (ram, 0x53675c, 1), (unique, 0x31600, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x5366c8 | 142 |
| expr_285 | ExprNode | (unique, 0x10000325, 8) (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x5366cc | 143 |
| expr_287 | ExprNode | None (ram, 0x53670c, 1), (register, 0x4020, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5366cc | 144 |
| expr_289 | ExprNode | (unique, 0x100001dc, 8) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5366cc | 145 |
| expr_291 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000031d, 8), (unique, 0x10000325, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5366cc | 146 |
| expr_293 | ExprNode | (unique, 0x100001ec, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5366cc | 147 |
| expr_295 | ExprNode | (unique, 0x100001f0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x5366cc | 148 |
| expr_297 | ExprNode | (unique, 0x100001f8, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xfffffffffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x5366cc | 149 |
| expr_299 | ExprNode | (unique, 0x10000200, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x5366cc | 150 |
| expr_301 | ExprNode | (unique, 0x10000204, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5366e0 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_304 | StmtNode | call | 0x5366ec | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x100000d4, 8), (unique, 0... | — | — |
| stmt_306 | StmtNode | assignment | 0x5366ec | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x100001f8, 8), (const, 0x16a, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5366ec | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000200, 4), (const, 0x16a, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5366ec | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x100001f0, 8), (const, 0x16a, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5366ec | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x100001ec, 4), (const, 0x16a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5366ec | 157 |
| expr_315 | ExprNode | (ram, 0xcba8e8, 8) (unique, 0x10000204, 8), (const, 0x16a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5366ec | 158 |
| expr_317 | ExprNode | (unique, 0x100000bc, 8) (const, 0x844430, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5366ec | 159 |
| expr_319 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5366ec | 160 |
| expr_321 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5366f4 | 161 |
| expr_323 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x5366f4 | 162 |
| expr_325 | ExprNode | None (ram, 0x53670c, 1), (unique, 0x31600, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x5366f8 | 163 |
| expr_327 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x5366f8 | 164 |
| expr_329 | ExprNode | None (ram, 0x536704, 1), (unique, 0x31400, 1) | — | — |
| stmt_330 | StmtNode | call | 0x536700 | 165 |
| expr_331 | ExprNode | None (ram, 0x32ade0, 8), (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x536700 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x172, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x536700 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x172, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x536700 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x172, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x536700 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x172, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x536700 | 170 |
| expr_341 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x172, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x536704 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x536704 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x536704 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x536704 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x536704 | 175 |
| expr_351 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_352 | StmtNode | call | 0x536708 | 176 |
| expr_353 | ExprNode | None (ram, 0x3263d0, 8), (register, 0x4000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x536708 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x175, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x536708 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x175, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x536708 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x175, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x536708 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x175, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x536708 | 181 |
| expr_363 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x175, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x53670c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x53670c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x53670c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x53670c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x53670c | 186 |
| expr_373 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (unique, 0x1000020... | — | — |
| stmt_374 | StmtNode | assignment | 0x53671c | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_376 | StmtNode | call | 0x536728 | 188 |
| expr_377 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x100000dc, 8), (unique, 0... | — | — |
| stmt_378 | StmtNode | assignment | 0x536728 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x123, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x536728 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x123, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x536728 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x123, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x536728 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x123, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x536728 | 193 |
| expr_387 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x123, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x536728 | 194 |
| expr_389 | ExprNode | (unique, 0x100000c4, 8) (const, 0x844439, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x536728 | 195 |
| expr_391 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x536728 | 196 |
| expr_393 | ExprNode | (unique, 0x10000375, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x536730 | 197 |
| expr_395 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x536730 | 198 |
| expr_397 | ExprNode | None (ram, 0x536748, 1), (unique, 0x31600, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x536734 | 199 |
| expr_399 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x536734 | 200 |
| expr_401 | ExprNode | None (ram, 0x536740, 1), (unique, 0x31400, 1) | — | — |
| stmt_402 | StmtNode | call | 0x53673c | 201 |
| expr_403 | ExprNode | None (ram, 0x32ade0, 8), (register, 0x4000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x53673c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x12b, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x53673c | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x12b, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x53673c | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x12b, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x53673c | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x12b, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x53673c | 206 |
| expr_413 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x12b, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x536740 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x536740 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x536740 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x536740 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x536740 | 211 |
| expr_423 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_424 | StmtNode | call | 0x536744 | 212 |
| expr_425 | ExprNode | None (ram, 0x3263d0, 8), (register, 0x4000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x536744 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x12e, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x536744 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x12e, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x536744 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x12e, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x536744 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x12e, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x536744 | 217 |
| expr_435 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x12e, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x536748 | 218 |
| expr_437 | ExprNode | (unique, 0x31600, 1) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x536748 | 219 |
| expr_439 | ExprNode | None (ram, 0x53675c, 1), (unique, 0x31600, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x536748 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_442 | StmtNode | assignment | 0x536748 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x536748 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_446 | StmtNode | assignment | 0x536748 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x536748 | 224 |
| expr_449 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_450 | StmtNode | call | 0x536758 | 225 |
| expr_451 | ExprNode | None (ram, 0x31bc60, 8), (unique, 0x100000e4, 8), (unique, 0x1000037d, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x536758 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x136, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x536758 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x136, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x536758 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x136, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x536758 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x136, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x536758 | 230 |
| expr_461 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x136, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x536758 | 231 |
| expr_463 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x536758 | 232 |
| expr_465 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x53675c | 233 |
| expr_467 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_468 | StmtNode | return | 0x536770 | 234 |
| expr_469 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x536770 | 235 |
| expr_471 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x536770 | 236 |
| expr_473 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x536594 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x5365b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000020c, 8) | exact |
| 2 | 0x5365b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 3 | 0x5365b8 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5365b8 | (unique, 0x10000104, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5365b8 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5365b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000104, 8), (const, 0x4, 8) | inferred |
| 7 | 0x5365bc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x5365bc | (unique, 0x10000114, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5365bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000114, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5365c4 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 11 | 0x5365c4 | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5365c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000124, 8), (const, 0x8, 8) | inferred |
| 13 | 0x5365d0 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5365d4 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 15 | 0x5365d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x5365d8 | (unique, 0x3b500, 8) = phi((unique, 0x10000305, 8), (unique, 0x1000030d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000305, 8), (unique, 0x1000030d, 8) | inferred |
| 17 | 0x5365d8 | (unique, 0x10000305, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000305, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x5365d8 | (unique, 0x1000030d, 8) = copy((unique, 0x1000032d, 8)) | (unique, 0x1000030d, 8) | (unique, 0x1000032d, 8) | inferred |
| 19 | 0x5365d8 | (unique, 0x1000032d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000032d, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x5365dc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002dd, 8) | exact |
| 21 | 0x5365dc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 22 | 0x5365dc | (unique, 0x1000022c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5365dc | (unique, 0x10000234, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5365dc | (unique, 0x1000029d, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5365dc | (unique, 0x100002a5, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5365dc | (unique, 0x100002dd, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x1000029d, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5365dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002a5, 8), (const, 0x4, 8) | inferred |
| 28 | 0x5365e0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x5365e0 | (unique, 0x10000244, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5365e0 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5365e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b5, 8), (const, 0x8, 8) | inferred |
| 32 | 0x5365ec | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x5365f0 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x5365f4 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 35 | 0x5365f8 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 36 | 0x5365f8 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 37 | 0x5365fc | (register, 0x5080, 4) = float_sub((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 38 | 0x536600 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 39 | 0x536600 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x53660c | (unique, 0x2800, 1) = float_lessequal((register, 0x5060, 4), (const, 0x441c4000, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (const, 0x441c4000, 4) | inferred |
| 41 | 0x53660c | if ((unique, 0x2800, 1)) goto (ram, 0x53675c, 1) |  | (ram, 0x53675c, 1), (unique, 0x2800, 1) | inferred |
| 42 | 0x536610 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 43 | 0x536610 | if ((unique, 0x31600, 1)) goto (ram, 0x53669c, 1) |  | (ram, 0x53669c, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x536614 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x536614 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x536614 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014c, 8), (const, 0x18, 8) | inferred |
| 47 | 0x536618 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 48 | 0x536618 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015c, 8), (const, 0x8, 8) | inferred |
| 49 | 0x53661c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 50 | 0x536620 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 51 | 0x536624 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 52 | 0x536624 | (unique, 0x3b500, 8) = phi((unique, 0x100002f5, 8), (unique, 0x100002fd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002f5, 8), (unique, 0x100002fd, 8) | inferred |
| 53 | 0x536624 | (unique, 0x100002f5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002f5, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x536624 | (unique, 0x100002fd, 8) = copy((unique, 0x10000345, 8)) | (unique, 0x100002fd, 8) | (unique, 0x10000345, 8) | inferred |
| 55 | 0x536624 | (unique, 0x10000345, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000345, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x536628 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002c5, 8) | exact |
| 57 | 0x536628 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 58 | 0x536628 | (unique, 0x10000174, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 59 | 0x536628 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x536628 | (unique, 0x10000264, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 61 | 0x536628 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 62 | 0x536628 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x10000264, 8), (const, 0x0, 8) | inferred |
| 63 | 0x536628 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000026c, 8), (const, 0x4, 8) | inferred |
| 64 | 0x53662c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x53662c | (unique, 0x1000018c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 66 | 0x53662c | (unique, 0x1000027c, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 67 | 0x53662c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027c, 8), (const, 0x8, 8) | inferred |
| 68 | 0x536630 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 69 | 0x536634 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 70 | 0x536638 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 71 | 0x53663c | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 72 | 0x53663c | (stack, 0xffffffffffffffb4, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4) | inferred |
| 73 | 0x53663c | (stack, 0xffffffffffffffb0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4) | inferred |
| 74 | 0x536650 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 75 | 0x536650 | (stack, 0xffffffffffffffa0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4) | inferred |
| 76 | 0x536650 | (stack, 0xffffffffffffffa4, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4) | inferred |
| 77 | 0x536654 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 78 | 0x536654 | if ((unique, 0x31400, 1)) goto (ram, 0x536670, 1) |  | (ram, 0x536670, 1), (unique, 0x31400, 1) | inferred |
| 79 | 0x536654 | (unique, 0x10000319, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000319, 4) | (register, 0x5040, 4) | inferred |
| 80 | 0x53665c | (ram, 0x325610, 8)((unique, 0x1000034d, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000034d, 8) | inferred |
| 81 | 0x53665c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xe8, 4) | inferred |
| 82 | 0x53665c | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0xe8, 4) | inferred |
| 83 | 0x53665c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xe8, 4) | inferred |
| 84 | 0x53665c | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000319, 4), (const, 0xe8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000319, 4), (const, 0xe8, 4) | inferred |
| 85 | 0x53665c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe8, 4) | inferred |
| 86 | 0x53665c | (unique, 0x1000034d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000034d, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 87 | 0x536660 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x536660 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 89 | 0x536660 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019c, 8), (const, 0x18, 8) | inferred |
| 90 | 0x536668 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 91 | 0x536668 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xed, 4) | inferred |
| 92 | 0x536668 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xed, 4) | inferred |
| 93 | 0x536668 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xed, 4) | inferred |
| 94 | 0x536668 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xed, 4) | inferred |
| 95 | 0x536668 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xed, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xed, 4) | inferred |
| 96 | 0x53666c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x53666c | (unique, 0x100001ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 98 | 0x53666c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ac, 8), (const, 0x18, 8) | inferred |
| 99 | 0x536670 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 100 | 0x536670 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 101 | 0x536670 | (stack, 0xffffffffffffffa8, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 102 | 0x536670 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 103 | 0x536670 | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x10000319, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000319, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 104 | 0x536670 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 105 | 0x536674 | (VARIABLE, 0x0, 12) = (ram, 0x31f960, 8)((unique, 0x10000355, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31f960, 8), (unique, 0x10000355, 8), (register, 0x4008, 8) | inferred |
| 106 | 0x536674 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 107 | 0x536674 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xf2, 4) | inferred |
| 108 | 0x536674 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf2, 4) | inferred |
| 109 | 0x536674 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xf2, 4) | inferred |
| 110 | 0x536674 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf2, 4) | inferred |
| 111 | 0x536674 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf2, 4) | inferred |
| 112 | 0x536674 | (unique, 0x10000355, 8) = cast((register, 0x8, 8)) | (unique, 0x10000355, 8) | (register, 0x8, 8) | inferred |
| 113 | 0x536678 | (stack, 0xffffffffffffffb0, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 114 | 0x536680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x536680 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 116 | 0x536684 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 117 | 0x536684 | if ((unique, 0x31600, 1)) goto (ram, 0x53675c, 1) |  | (ram, 0x53675c, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x536688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x536688 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 120 | 0x53668c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 121 | 0x536690 | (unique, 0x10000365, 8) = (unique, 0x1000035d, 8) + (const, 0x20, 8) | (unique, 0x10000365, 8) | (unique, 0x1000035d, 8), (const, 0x20, 8) | exact |
| 122 | 0x536690 | (unique, 0x1000035d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000035d, 8) | (register, 0x4040, 8) | inferred |
| 123 | 0x536690 | (unique, 0x23700, 8) = cast((unique, 0x10000365, 8)) | (unique, 0x23700, 8) | (unique, 0x10000365, 8) | inferred |
| 124 | 0x536694 | (unique, 0x1000031d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000031d, 8) | (unique, 0x23700, 8) | inferred |
| 125 | 0x5366a4 | (unique, 0x10000335, 8) = (ram, 0x31bc50, 8)((unique, 0x100000cc, 8)) | (unique, 0x10000335, 8) | (ram, 0x31bc50, 8), (unique, 0x100000cc, 8) | inferred |
| 126 | 0x5366a4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x17a, 4) | inferred |
| 127 | 0x5366a4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x17a, 4) | inferred |
| 128 | 0x5366a4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x17a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x17a, 4) | inferred |
| 129 | 0x5366a4 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 130 | 0x5366a4 | (register, 0x4000, 8) = cast((unique, 0x10000335, 8)) | (register, 0x4000, 8) | (unique, 0x10000335, 8) | inferred |
| 131 | 0x5366b8 | (ram, 0x536774, 8)((register, 0x4000, 8), (unique, 0x1000033d, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x536774, 8), (register, 0x4000, 8), (unique, 0x1000033d, 8),... | inferred |
| 132 | 0x5366b8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x180, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x180, 4) | inferred |
| 133 | 0x5366b8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x180, 4) | inferred |
| 134 | 0x5366b8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x180, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x180, 4) | inferred |
| 135 | 0x5366b8 | (unique, 0x1000033d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8) | inferred |
| 136 | 0x5366c0 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 137 | 0x5366c4 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 138 | 0x5366c4 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 139 | 0x5366c4 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 140 | 0x5366c8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x5366c8 | if ((unique, 0x31600, 1)) goto (ram, 0x53675c, 1) |  | (ram, 0x53675c, 1), (unique, 0x31600, 1) | inferred |
| 142 | 0x5366c8 | (unique, 0x10000325, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000325, 8) | (register, 0x4000, 8) | inferred |
| 143 | 0x5366cc | if ((register, 0x4020, 1)) goto (ram, 0x53670c, 1) |  | (ram, 0x53670c, 1), (register, 0x4020, 1) | inferred |
| 144 | 0x5366cc | (unique, 0x100001dc, 8) = phi((register, 0x40a8, 8), (register, 0x4000, 8)) | (unique, 0x100001dc, 8) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 145 | 0x5366cc | (unique, 0x100001e4, 8) = phi((unique, 0x1000031d, 8), (unique, 0x10000325, 8)) | (unique, 0x100001e4, 8) | (unique, 0x1000031d, 8), (unique, 0x10000325, 8) | inferred |
| 146 | 0x5366cc | (unique, 0x100001ec, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x100001ec, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 147 | 0x5366cc | (unique, 0x100001f0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (unique, 0x100001f0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 148 | 0x5366cc | (unique, 0x100001f8, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (unique, 0x100001f8, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 149 | 0x5366cc | (unique, 0x10000200, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (unique, 0x10000200, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 150 | 0x5366cc | (unique, 0x10000204, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (unique, 0x10000204, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 151 | 0x5366e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 152 | 0x5366ec | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x100000d4, 8), (unique, 0x100000bc, 8), (unique, 0x23700, 8), (unique, 0x1000036d, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x100000d4, 8), (unique, 0x100000bc, 8... | inferred |
| 153 | 0x5366ec | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x100001f8, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x100001f8, 8), (const, 0x16a, 4) | inferred |
| 154 | 0x5366ec | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000200, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000200, 4), (const, 0x16a, 4) | inferred |
| 155 | 0x5366ec | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x100001f0, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x100001f0, 8), (const, 0x16a, 4) | inferred |
| 156 | 0x5366ec | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x100001ec, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100001ec, 4), (const, 0x16a, 4) | inferred |
| 157 | 0x5366ec | (ram, 0xcba8e8, 8) = indirect((unique, 0x10000204, 8), (const, 0x16a, 4)) | (ram, 0xcba8e8, 8) | (unique, 0x10000204, 8), (const, 0x16a, 4) | inferred |
| 158 | 0x5366ec | (unique, 0x100000bc, 8) = copy((const, 0x844430, 8)) | (unique, 0x100000bc, 8) | (const, 0x844430, 8) | inferred |
| 159 | 0x5366ec | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 160 | 0x5366ec | (unique, 0x1000036d, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0x1000036d, 8) | (unique, 0x100001e4, 8) | inferred |
| 161 | 0x5366f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x5366f4 | if ((unique, 0x31600, 1)) goto (ram, 0x53670c, 1) |  | (ram, 0x53670c, 1), (unique, 0x31600, 1) | inferred |
| 163 | 0x5366f8 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 164 | 0x5366f8 | if ((unique, 0x31400, 1)) goto (ram, 0x536704, 1) |  | (ram, 0x536704, 1), (unique, 0x31400, 1) | inferred |
| 165 | 0x536700 | (ram, 0x32ade0, 8)((register, 0x4000, 8)) |  | (ram, 0x32ade0, 8), (register, 0x4000, 8) | inferred |
| 166 | 0x536700 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x172, 4) | inferred |
| 167 | 0x536700 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x172, 4) | inferred |
| 168 | 0x536700 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x172, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x172, 4) | inferred |
| 169 | 0x536700 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x172, 4) | inferred |
| 170 | 0x536700 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x172, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x172, 4) | inferred |
| 171 | 0x536704 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 172 | 0x536704 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 173 | 0x536704 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 174 | 0x536704 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 175 | 0x536704 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 176 | 0x536708 | (ram, 0x3263d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3263d0, 8), (register, 0x4000, 8) | inferred |
| 177 | 0x536708 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x175, 4) | inferred |
| 178 | 0x536708 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x175, 4) | inferred |
| 179 | 0x536708 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x175, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x175, 4) | inferred |
| 180 | 0x536708 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x175, 4) | inferred |
| 181 | 0x536708 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x175, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x175, 4) | inferred |
| 182 | 0x53670c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (unique, 0x100001f8, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (un... | inferred |
| 183 | 0x53670c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (unique, 0x10000200, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (un... | inferred |
| 184 | 0x53670c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (unique, 0x100001f0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (un... | inferred |
| 185 | 0x53670c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (unique, 0x100001ec, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (un... | inferred |
| 186 | 0x53670c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (unique, 0x10000204, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (unique, 0x10000204, 8) | inferred |
| 187 | 0x53671c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 188 | 0x536728 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x100000dc, 8), (unique, 0x100000c4, 8), (unique, 0x23700, 8), (unique, 0x10000375, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x100000dc, 8), (unique, 0x100000c4, 8... | inferred |
| 189 | 0x536728 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x123, 4) | inferred |
| 190 | 0x536728 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x123, 4) | inferred |
| 191 | 0x536728 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x123, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x123, 4) | inferred |
| 192 | 0x536728 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x123, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x123, 4) | inferred |
| 193 | 0x536728 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x123, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x123, 4) | inferred |
| 194 | 0x536728 | (unique, 0x100000c4, 8) = copy((const, 0x844439, 8)) | (unique, 0x100000c4, 8) | (const, 0x844439, 8) | inferred |
| 195 | 0x536728 | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 196 | 0x536728 | (unique, 0x10000375, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0x10000375, 8) | (unique, 0x100001e4, 8) | inferred |
| 197 | 0x536730 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x536730 | if ((unique, 0x31600, 1)) goto (ram, 0x536748, 1) |  | (ram, 0x536748, 1), (unique, 0x31600, 1) | inferred |
| 199 | 0x536734 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 200 | 0x536734 | if ((unique, 0x31400, 1)) goto (ram, 0x536740, 1) |  | (ram, 0x536740, 1), (unique, 0x31400, 1) | inferred |
| 201 | 0x53673c | (ram, 0x32ade0, 8)((register, 0x4000, 8)) |  | (ram, 0x32ade0, 8), (register, 0x4000, 8) | inferred |
| 202 | 0x53673c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x12b, 4) | inferred |
| 203 | 0x53673c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x12b, 4) | inferred |
| 204 | 0x53673c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x12b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x12b, 4) | inferred |
| 205 | 0x53673c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x12b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x12b, 4) | inferred |
| 206 | 0x53673c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x12b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x12b, 4) | inferred |
| 207 | 0x536740 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 208 | 0x536740 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 209 | 0x536740 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 210 | 0x536740 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 211 | 0x536740 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 212 | 0x536744 | (ram, 0x3263d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3263d0, 8), (register, 0x4000, 8) | inferred |
| 213 | 0x536744 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x12e, 4) | inferred |
| 214 | 0x536744 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x12e, 4) | inferred |
| 215 | 0x536744 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x12e, 4) | inferred |
| 216 | 0x536744 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x12e, 4) | inferred |
| 217 | 0x536744 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x12e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x12e, 4) | inferred |
| 218 | 0x536748 | (unique, 0x31600, 1) = int_notequal((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 219 | 0x536748 | if ((unique, 0x31600, 1)) goto (ram, 0x53675c, 1) |  | (ram, 0x53675c, 1), (unique, 0x31600, 1) | inferred |
| 220 | 0x536748 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 221 | 0x536748 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 222 | 0x536748 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 223 | 0x536748 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 224 | 0x536748 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 225 | 0x536758 | (ram, 0x31bc60, 8)((unique, 0x100000e4, 8), (unique, 0x1000037d, 8)) |  | (ram, 0x31bc60, 8), (unique, 0x100000e4, 8), (unique, 0x1000037d, 8) | inferred |
| 226 | 0x536758 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x136, 4) | inferred |
| 227 | 0x536758 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x136, 4) | inferred |
| 228 | 0x536758 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x136, 4) | inferred |
| 229 | 0x536758 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x136, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x136, 4) | inferred |
| 230 | 0x536758 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x136, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x136, 4) | inferred |
| 231 | 0x536758 | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 232 | 0x536758 | (unique, 0x1000037d, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0x1000037d, 8) | (unique, 0x100001dc, 8) | inferred |
| 233 | 0x53675c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 234 | 0x536770 | return  |  | (const, 0x0, 8) | inferred |
| 235 | 0x536770 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 236 | 0x536770 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 237 | 0x536770 | return  |  | (const, 0x0, 8) | inferred |
| 238 | 0x536770 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 239 | 0x536770 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x536594\n0x5365d8"]
    BB1["Block 1\n0x5365d8\n0x5365d8"]
    BB2["Block 2\n0x5365d8\n0x53660c"]
    BB3["Block 3\n0x536610\n0x536610"]
    BB4["Block 4\n0x53669c\n0x5366c8"]
    BB5["Block 5\n0x53675c\n0x536770"]
    BB6["Block 6\n0x536614\n0x536624"]
    BB7["Block 7\n0x536624\n0x536624"]
    BB8["Block 8\n0x536624\n0x536654"]
    BB9["Block 9\n0x536658\n0x53666c"]
    BB10["Block 10\n0x536670\n0x536684"]
    BB11["Block 11\n0x53675c\n0x536770"]
    BB12["Block 12\n0x536688\n0x536694"]
    BB13["Block 13\n0x5366cc\n0x5366cc"]
    BB14["Block 14\n0x5366d0\n0x5366f4"]
    BB15["Block 15\n0x5366f8\n0x5366f8"]
    BB16["Block 16\n0x5366fc\n0x536700"]
    BB17["Block 17\n0x536704\n0x536708"]
    BB18["Block 18\n0x53670c\n0x536730"]
    BB19["Block 19\n0x536734\n0x536734"]
    BB20["Block 20\n0x536738\n0x53673c"]
    BB21["Block 21\n0x536740\n0x536744"]
    BB22["Block 22\n0x536748\n0x536748"]
    BB23["Block 23\n0x53674c\n0x536758"]
    BB24["Block 24\n0x53675c\n0x536770"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB24
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB24
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB24
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x536594 | 0x5365d8 | 0 | 2 |
| 1 | 0x5365d8 | 0x5365d8 | 1 | 1 |
| 2 | 0x5365d8 | 0x53660c | 2 | 2 |
| 3 | 0x536610 | 0x536610 | 1 | 2 |
| 4 | 0x53669c | 0x5366c8 | 1 | 2 |
| 5 | 0x53675c | 0x536770 | 1 | 0 |
| 6 | 0x536614 | 0x536624 | 1 | 2 |
| 7 | 0x536624 | 0x536624 | 1 | 1 |
| 8 | 0x536624 | 0x536654 | 2 | 2 |
| 9 | 0x536658 | 0x53666c | 1 | 1 |
| 10 | 0x536670 | 0x536684 | 2 | 2 |
| 11 | 0x53675c | 0x536770 | 1 | 0 |
| 12 | 0x536688 | 0x536694 | 1 | 1 |
| 13 | 0x5366cc | 0x5366cc | 2 | 2 |
| 14 | 0x5366d0 | 0x5366f4 | 1 | 2 |
| 15 | 0x5366f8 | 0x5366f8 | 1 | 2 |
| 16 | 0x5366fc | 0x536700 | 1 | 1 |
| 17 | 0x536704 | 0x536708 | 2 | 1 |
| 18 | 0x53670c | 0x536730 | 3 | 2 |
| 19 | 0x536734 | 0x536734 | 1 | 2 |
| 20 | 0x536738 | 0x53673c | 1 | 1 |
| 21 | 0x536740 | 0x536744 | 2 | 1 |
| 22 | 0x536748 | 0x536748 | 2 | 2 |
| 23 | 0x53674c | 0x536758 | 1 | 1 |
| 24 | 0x53675c | 0x536770 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x536594\n0x53660f"]
    BB1["Block 1\n0x536610\n0x536613"]
    BB2["Block 2\n0x536614\n0x536657"]
    BB3["Block 3\n0x536658\n0x53666f"]
    BB4["Block 4\n0x536670\n0x536687"]
    BB5["Block 5\n0x536688\n0x536697"]
    BB6["Block 6\n0x536698\n0x53669b"]
    BB7["Block 7\n0x53669c\n0x5366cb"]
    BB8["Block 8\n0x5366cc\n0x5366cf"]
    BB9["Block 9\n0x5366d0\n0x5366f7"]
    BB10["Block 10\n0x5366f8\n0x5366fb"]
    BB11["Block 11\n0x5366fc\n0x536703"]
    BB12["Block 12\n0x536704\n0x53670b"]
    BB13["Block 13\n0x53670c\n0x536733"]
    BB14["Block 14\n0x536734\n0x536737"]
    BB15["Block 15\n0x536738\n0x53673f"]
    BB16["Block 16\n0x536740\n0x536747"]
    BB17["Block 17\n0x536748\n0x53674b"]
    BB18["Block 18\n0x53674c\n0x53675b"]
    BB19["Block 19\n0x53675c\n0x536773"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x536594 | 0x53660f | 31 |
| 1 | 0x536610 | 0x536613 | 1 |
| 2 | 0x536614 | 0x536657 | 17 |
| 3 | 0x536658 | 0x53666f | 6 |
| 4 | 0x536670 | 0x536687 | 6 |
| 5 | 0x536688 | 0x536697 | 4 |
| 6 | 0x536698 | 0x53669b | 1 |
| 7 | 0x53669c | 0x5366cb | 12 |
| 8 | 0x5366cc | 0x5366cf | 1 |
| 9 | 0x5366d0 | 0x5366f7 | 10 |
| 10 | 0x5366f8 | 0x5366fb | 1 |
| 11 | 0x5366fc | 0x536703 | 2 |
| 12 | 0x536704 | 0x53670b | 2 |
| 13 | 0x53670c | 0x536733 | 10 |
| 14 | 0x536734 | 0x536737 | 1 |
| 15 | 0x536738 | 0x53673f | 2 |
| 16 | 0x536740 | 0x536747 | 2 |
| 17 | 0x536748 | 0x53674b | 1 |
| 18 | 0x53674c | 0x53675b | 4 |
| 19 | 0x53675c | 0x536773 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 6 |
| 8 | 9 |
| 8 | 10 |
| 10 | 12 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 13 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 22 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bDoFlash | bool |
| parameter | this | Fx_c * |
| parameter | pEntity | CEntity * |
| parameter | dir | CVector * |
| parameter | pos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31f960, 8) |
| call_arg | callee: (ram, 0x31bc50, 8) |
| call_arg | callee: (ram, 0x536774, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| call_arg | callee: (ram, 0x32ade0, 8) |
| call_arg | callee: (ram, 0x3263d0, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| call_arg | callee: (ram, 0x32ade0, 8) |
| call_arg | callee: (ram, 0x3263d0, 8) |
| call_arg | callee: (ram, 0x31bc60, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TriggerGunshot["TriggerGunshot"]
    TriggerGunshot_caller["TriggerGunshot"]
    TriggerGunshot_caller --> TriggerGunshot
    AllocateMatrix_callee["AllocateMatrix"]
    TriggerGunshot -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    TriggerGunshot -->|"call"| UpdateMatrix_callee
    Multiply3x3_callee["Multiply3x3"]
    TriggerGunshot -->|"call"| Multiply3x3_callee
    FxRwMatrixCreate_callee["FxRwMatrixCreate"]
    TriggerGunshot -->|"call"| FxRwMatrixCreate_callee
    CreateMatFromVec_callee["CreateMatFromVec"]
    TriggerGunshot -->|"call"| CreateMatFromVec_callee
    CreateFxSystem_callee["CreateFxSystem"]
    TriggerGunshot -->|"call"| CreateFxSystem_callee
    CopyParentMatrix_callee["CopyParentMatrix"]
    TriggerGunshot -->|"call"| CopyParentMatrix_callee
    PlayAndKill_callee["PlayAndKill"]
    TriggerGunshot -->|"call"| PlayAndKill_callee
    CreateFxSystem_callee["CreateFxSystem"]
    TriggerGunshot -->|"call"| CreateFxSystem_callee
    CopyParentMatrix_callee["CopyParentMatrix"]
    TriggerGunshot -->|"call"| CopyParentMatrix_callee
    PlayAndKill_callee["PlayAndKill"]
    TriggerGunshot -->|"call"| PlayAndKill_callee
    FxRwMatrixDestroy_callee["FxRwMatrixDestroy"]
    TriggerGunshot -->|"call"| FxRwMatrixDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TriggerGunshot` | `Fx_c` | `0x32a8d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x53665c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x536668` | No | Yes | UpdateMatrix |
| `Multiply3x3` | `—` | `0x31f960` | `0x536674` | No | Yes | Multiply3x3 |
| `FxRwMatrixCreate` | `FxManager_c` | `0x31bc50` | `0x5366a4` | No | Yes | FxRwMatrixCreate |
| `CreateMatFromVec` | `Fx_c` | `0x536774` | `0x5366b8` | No | No |  |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x5366ec` | No | Yes | CreateFxSystem |
| `CopyParentMatrix` | `FxSystem_c` | `0x32ade0` | `0x536700` | No | Yes | CopyParentMatrix |
| `PlayAndKill` | `FxSystem_c` | `0x3263d0` | `0x536708` | No | Yes | PlayAndKill |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x536728` | No | Yes | CreateFxSystem |
| `CopyParentMatrix` | `FxSystem_c` | `0x32ade0` | `0x53673c` | No | Yes | CopyParentMatrix |
| `PlayAndKill` | `FxSystem_c` | `0x3263d0` | `0x536744` | No | Yes | PlayAndKill |
| `FxRwMatrixDestroy` | `FxManager_c` | `0x31bc60` | `0x536758` | No | Yes | FxRwMatrixDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946518` | — | — | DATA | No | Yes |
| `0x32a8dc` | Fx_c::TriggerGunshot | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x873508` | — | — | INDIRECTION | No | Yes |
| `0x8bbc58` | — | — | DATA | No | Yes |

## Class Context: `Fx_c`

```mermaid
classDiagram
    class Fx_c {
        FxSystem_c * m_fxSysBlood
        FxSystem_c * m_fxSysBoatSplash
        FxSystem_c * m_fxSysBubble
        FxSystem_c * m_fxSysDebris
        FxSystem_c * m_fxSysSmoke
        TriggerFootSplash()
        AddBlood()
        AddBulletImpact()
        Init()
        Exit()
    }
    note "No inheritance relations found"
```

