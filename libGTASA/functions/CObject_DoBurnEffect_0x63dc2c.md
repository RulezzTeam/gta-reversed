# Function: `DoBurnEffect`

> **Qualified Name:** `CObject::DoBurnEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63dc2c` |
| **Signature** | `void DoBurnEffect(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x63dc2c` .. `0x63ddd3` |

## Function Metadata

**Comment:**

Object.cpp:918
DWARF DIE: baa631
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoBurnEffect(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63dc2c
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void DoBurnEffect(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: FxPrtMult_c @ 0x32ee50 | FxPrtMult_c
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * TYPE: CColModel * | CColModel
 * TYPE: int | int
 * TYPE: /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   flo | /DWARF/fxUtils.h/FxPrtMult_c
pack()
Structure FxPrtMult_c {
   0   float   4   m_red   ""
   4   float   4   m_green   ""
   8   float   4   m_blue   ""
   12   float   4   m_alpha   ""
   16   float   4   m_size   ""
   20   float   4   m_rot   ""
   24   float   4   m_life   ""
}
Length: 28 Alignment: 4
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
 * TYPE: float | float
 * TYPE: CObject * | CObject
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:918
   DWARF DIE: baa631
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoBurnEffect(CObject * this) */

void __thiscall CObject::DoBurnEffect(CObject *this)

{
  int iVar1;
  CColModel *pCVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector CVar10;
  FxPrtMult_c local_c0;
  FxPrtMult_c FStack_a0;
  RwV3d local_80;
  
                    /* Unresolved local var: CVector bbMin@[???]
                       Unresolved local var: CVector bbMax@[???]
                       Unresolved local var: float volume@[???]
                       Unresolved local var: int32 numParticles@[???] */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar2 = CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex]->
           m_pColModel;
  fVar4 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
  fVar5 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  fVar6 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
  fVar7 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x - fVar4;
  fVar8 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y - fVar5;
  fVar9 = (pCVar2->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z - fVar6;
  iVar3 = (int)((this->m_burnMult * fVar7 * fVar8 * fVar9) / 20.0);
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  if (0 < iVar3) {
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CVector randPos@[???]
                       Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: CVector vel@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar1 = rand();
      local_80.x = fVar4 + (float)iVar1 * 4.656613e-10 * fVar7;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar1 = rand();
      local_80.y = fVar5 + (float)iVar1 * 4.656613e-10 * fVar8;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar1 = rand();
      local_80.z = fVar6 + (float)iVar1 * 4.656613e-10 * fVar9;
      CVar10 = operator*((this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                         (CVector *)&local_80);
      local_80.z = CVar10.super_RwV3d.z;
      local_80.y = CVar10.super_RwV3d.y;
      local_80.x = CVar10.super_RwV3d.x;
      FxPrtMult_c::FxPrtMult_c(&FStack_a0);
      FxPrtMult_c::FxPrtMult_c(&local_c0,0.0,0.0,0.0,1.0,1.0,1.0,0.4);
      FStack_a0.m_rot = local_c0.m_rot;
      FStack_a0.m_life = local_c0.m_life;
      FStack_a0.m_blue = local_c0.m_blue;
      FStack_a0.m_red = local_c0.m_red;
      FStack_a0.m_green = local_c0.m_green;
      local_c0.m_red = 0.0;
      local_c0.m_green = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_c0.m_blue = 0.02;
      FxSystem_c::AddParticle
                (g_fx.m_fxSysSmoke2,&local_80,(RwV3d *)&local_c0,0.0,&FStack_a0,-1.0,1.2,0.6,'\0');
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63dc58` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x63dc58` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x63dc58` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63dc58` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63dc58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000158, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63dc60` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x63dc60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x63dc64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x63dc64` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63dc64` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x63dc68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x63dc68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x63dc6c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8)` | Load value from memory address |
| 13 | `0x63dc6c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 14 | `0x63dc6c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x63dc6c` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x63dc6c` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x63dc6c` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x63dc6c` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x63dc6c` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x63dc6c` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x63dc6c` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x63dc6c` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x63dc6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x63dc70` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 25 | `0x63dc70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000200, 8)` | Load value from memory address |
| 26 | `0x63dc70` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x63dc70` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x63dc70` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x63dc70` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x63dc70` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x63dc70` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x63dc70` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x63dc70` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000218, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x63dc70` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x63dc70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x63dc74` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 37 | `0x63dc74` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 38 | `0x63dc74` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x63dc74` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x63dc74` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x63dc74` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x63dc74` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000228, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x63dc74` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000238, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x63dc74` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x63dc74` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x63dc74` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x63dc74` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x63dc7c` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 49 | `0x63dc80` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 50 | `0x63dc84` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 51 | `0x63dc88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 52 | `0x63dc8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 53 | `0x63dc90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 54 | `0x63dc98` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 55 | `0x63dc9c` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 56 | `0x63dca8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 57 | `0x63dca8` | **CBRANCH** | `` | `(ram, 0x63ddb0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x63dce0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 59 | `0x63dce0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x78c00, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x63dce0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x63dce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x63dce0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x63dce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x63dce0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x63dce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x63dce0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x63dce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x63dce0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x63dce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x63dce0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x63dce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (stack, 0xffffffffffffff74, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x63dce0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x63dce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x63dce0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x63dce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x63dce0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x63dce0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x63dce0` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x63dce0` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x63dce8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 81 | `0x63dcec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 82 | `0x63dcf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 83 | `0x63dcf0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x63dcf8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 85 | `0x63dcf8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x63dcf8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x63dcf8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x63dcf8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x63dcf8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x63dcf8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x63dcf8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x63dcf8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x63dcf8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x63dcf8` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x63dd00` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 96 | `0x63dd04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 97 | `0x63dd08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 98 | `0x63dd08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 99 | `0x63dd10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 100 | `0x63dd10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x63dd10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x63dd10` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x63dd10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x63dd10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x63dd10` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x63dd10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x63dd10` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x63dd10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x63dd10` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x63dd18` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 111 | `0x63dd1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 112 | `0x63dd20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x63dd24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 114 | `0x63dd24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x63dd2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x63dd2c` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x63dd2c` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x63dd2c` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x63dd2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000248, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x63dd30` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000320, 8)` | Direct function call |
| 121 | `0x63dd30` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x63dd30` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x63dd30` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x63dd30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x63dd30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x63dd30` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x63dd30` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x63dd30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x63dd30` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x63dd30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x63dd30` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x63dd30` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x63dd30` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x63dd30` | **CAST** | `(unique, 0x10000320, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 135 | `0x63dd34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x63dd40` | **CALL** | `` | `(ram, 0x32ee50, 8), (unique, 0x23700, 8)` | Direct function call |
| 137 | `0x63dd40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x63dd40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x63dd40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x63dd40` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x63dd40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x63dd40` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x63dd40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x63dd40` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x63dd40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x63dd40` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x63dd44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x63dd64` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 149 | `0x63dd64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x63dd64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x63dd64` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x63dd64` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x63dd64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x63dd64` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x63dd64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x63dd64` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x63dd64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x63dd64` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x63dd74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x63dd78` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x63dd78` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff54, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x63dd78` | **PIECE** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff74, 4)` | Concatenate two values into a larger one |
| 163 | `0x63dd78` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 164 | `0x63dd78` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 165 | `0x63dd7c` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 166 | `0x63dd7c` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x63dd7c` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x63dd7c` | **PIECE** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)` | Concatenate two values into a larger one |
| 169 | `0x63dd7c` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 170 | `0x63dd7c` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 171 | `0x63dd80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x63dd88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x63dd9c` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 174 | `0x63dd9c` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 175 | `0x63dd9c` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 176 | `0x63dda0` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| 177 | `0x63dda4` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 178 | `0x63dda4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x63dda4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x63dda4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 8)` | `(stack, 0xffffffffffffff54, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x63dda4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x63dda4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x63dda4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 8)` | `(stack, 0xffffffffffffff74, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x63dda4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x63dda4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x63dda4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x63dda4` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x63dda4` | **CAST** | `(unique, 0x10000328, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 189 | `0x63dda8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 190 | `0x63ddac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 191 | `0x63ddac` | **CBRANCH** | `` | `(ram, 0x63dce0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 192 | `0x63ddb0` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x63ddd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 194 | `0x63ddd0` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 61 | 1812 | 1751 |
| iVar1 | (register, 0x4000, 4) | ? | — | 199 | 206 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 221 | 228 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 243 | 250 | 7 |
| FStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1576 | 1576 | 0 |
| FStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1568 | 1569 | 1 |
| FStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1568 | 1576 | 8 |
| FStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1569 | 1570 | 1 |
| FStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1570 | 1571 | 1 |
| FStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1571 | 1572 | 1 |
| FStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1572 | 1573 | 1 |
| FStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1573 | 1573 | 0 |
| FStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1574 | 1863 | 289 |
| FStack_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 1574 | 1576 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1529 | 1529 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1521 | 1522 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1521 | 1529 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1522 | 1523 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1523 | 1524 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1524 | 1525 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1525 | 1526 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1526 | 1862 | 336 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1527 | 1866 | 339 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1527 | 1529 | 2 |
| CVar10 | (VARIABLE, 0x0, 12) | ? | — | 274 | 481 | 207 |
| local_80 | (register, 0x5000, 4) | ? | — | 481 | 1621 | 1140 |
| local_80 | (register, 0x5000, 4) | ? | — | 217 | 1618 | 1401 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1625 | 1625 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1617 | 1617 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1617 | 1625 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1618 | 1619 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1619 | 1620 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1620 | 1620 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1621 | 1622 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1622 | 1623 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1623 | 1625 | 2 |
| fVar9 | (register, 0x51c0, 4) | ? | — | 112 | 267 | 155 |
| fVar8 | (register, 0x51a0, 4) | ? | — | 107 | 238 | 131 |
| fVar7 | (register, 0x5180, 4) | ? | — | 102 | 216 | 114 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 75 | 268 | 193 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 69 | 239 | 170 |
| fVar4 | (register, 0x5080, 4) | ? | — | 63 | 217 | 154 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 390 | 1430 | 1040 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 390 | 1430 | 1040 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 142 | 1430 | 1288 |
| this | (register, 0x4000, 8) | ? | — | 1782 | 1792 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| FStack_a0 | (stack, 0xffffffffffffff60, 8) | 0x63dce0 | INDIRECT@0x63dce0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x63dce0 | INDIRECT@0x63dce0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x63dce0 | INDIRECT@0x63dce0 |
| iVar3 | (register, 0x40a0, 4) | 0x63dce0 | INT_ADD@0x63dda8 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 103

## Decompiler AST

Nodes: 394 | Edges: 393

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63dc2c | — |
| block_1 | BlockNode | B1 | 0x63dce0 | — |
| block_2 | BlockNode | B2 | 0x63ddb0 | — |
| stmt_0 | StmtNode | load | 0x63dc58 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63dc58 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x63dc58 | 2 |
| expr_5 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63dc58 | 3 |
| expr_7 | ExprNode | (unique, 0x10000158, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63dc58 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000158, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | load | 0x63dc60 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63dc60 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1f4, 8) | — | — |
| stmt_14 | StmtNode | load | 0x63dc64 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63dc64 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c8, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63dc64 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x63dc68 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x63dc68 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | load | 0x63dc6c | 12 |
| expr_25 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100002f8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x63dc6c | 13 |
| expr_27 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63dc6c | 14 |
| expr_29 | ExprNode | (unique, 0x10000170, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63dc6c | 15 |
| expr_31 | ExprNode | (unique, 0x10000178, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63dc6c | 16 |
| expr_33 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63dc6c | 17 |
| expr_35 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x63dc6c | 18 |
| expr_37 | ExprNode | (unique, 0x10000258, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63dc6c | 19 |
| expr_39 | ExprNode | (unique, 0x10000260, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63dc6c | 20 |
| expr_41 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x63dc6c | 21 |
| expr_43 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000260, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x63dc6c | 22 |
| expr_45 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x63dc6c | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002b8, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x63dc70 | 24 |
| expr_49 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_50 | StmtNode | load | 0x63dc70 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63dc70 | 26 |
| expr_53 | ExprNode | (unique, 0x10000188, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63dc70 | 27 |
| expr_55 | ExprNode | (unique, 0x10000190, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x63dc70 | 28 |
| expr_57 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x63dc70 | 29 |
| expr_59 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x63dc70 | 30 |
| expr_61 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x63dc70 | 31 |
| expr_63 | ExprNode | (unique, 0x10000218, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x63dc70 | 32 |
| expr_65 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63dc70 | 33 |
| expr_67 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000218, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63dc70 | 34 |
| expr_69 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x63dc70 | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002c8, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x63dc74 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_74 | StmtNode | load | 0x63dc74 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63dc74 | 38 |
| expr_77 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x63dc74 | 39 |
| expr_79 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63dc74 | 40 |
| expr_81 | ExprNode | (unique, 0x10000228, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x63dc74 | 41 |
| expr_83 | ExprNode | (unique, 0x10000238, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x63dc74 | 42 |
| expr_85 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000228, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x63dc74 | 43 |
| expr_87 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000238, 8), (const, 0xc, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63dc74 | 44 |
| expr_89 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63dc74 | 45 |
| expr_91 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x10000298, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x63dc74 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002d8, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x63dc74 | 47 |
| expr_95 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002e8, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x63dc7c | 48 |
| expr_97 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x63dc80 | 49 |
| expr_99 | ExprNode | (register, 0x51a0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x63dc84 | 50 |
| expr_101 | ExprNode | (register, 0x51c0, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x63dc88 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x51a0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x63dc8c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x51c0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x63dc90 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x63dc98 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x63dc9c | 55 |
| expr_111 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x63dca8 | 56 |
| expr_113 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x40a0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x63dca8 | 57 |
| expr_115 | ExprNode | None (ram, 0x63ddb0, 1), (unique, 0x2400, 1) | — | — |
| stmt_116 | StmtNode | call | 0x63dce0 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x63dce0 | 59 |
| expr_119 | ExprNode | (register, 0x40a0, 4) (unique, 0x78c00, 4), (register, 0x40a0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x63dce0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xc7, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x63dce0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x63dce0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xc7, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x63dce0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x63dce0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0xc7, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x63dce0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x63dce0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xc7, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x63dce0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x63dce0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xc7, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x63dce0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x63dce0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0xc7, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x63dce0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x63dce0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xc7, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x63dce0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x63dce0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xc7, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x63dce0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x63dce0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xc7, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x63dce0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x63dce0 | 78 |
| expr_157 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0xc7, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x63dce0 | 79 |
| expr_159 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x63dce8 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x63dcec | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x63dcf0 | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x63dcf0 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | call | 0x63dcf8 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x63dcf8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xdd, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x63dcf8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xdd, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x63dcf8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0xdd, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x63dcf8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xdd, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x63dcf8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xdd, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x63dcf8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0xdd, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x63dcf8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0xdd, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x63dcf8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xdd, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x63dcf8 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xdd, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x63dcf8 | 94 |
| expr_189 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0xdd, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x63dd00 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x63dd04 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x63dd08 | 97 |
| expr_195 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x51a0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x63dd08 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_198 | StmtNode | call | 0x63dd10 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x63dd10 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xf3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x63dd10 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xf3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x63dd10 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0xf3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x63dd10 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xf3, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x63dd10 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xf3, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x63dd10 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0xf3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x63dd10 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xf3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x63dd10 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5000, 4), (const, 0xf3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x63dd10 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xf3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x63dd10 | 109 |
| expr_219 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0xf3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x63dd18 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x63dd1c | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x63dd20 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x63dd24 | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x51c0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x63dd24 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_230 | StmtNode | load | 0x63dd2c | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x63dd2c | 116 |
| expr_233 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x63dd2c | 117 |
| expr_235 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x63dd2c | 118 |
| expr_237 | ExprNode | (unique, 0x10000248, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x63dd2c | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000248, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | call | 0x63dd30 | 120 |
| expr_241 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_242 | StmtNode | assignment | 0x63dd30 | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x63dd30 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x63dd30 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x63dd30 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x112, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x63dd30 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x112, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x63dd30 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x112, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x63dd30 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x112, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x63dd30 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x112, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x63dd30 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x112, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x63dd30 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x112, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x63dd30 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x112, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x63dd30 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4), (const, 0x112, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x63dd30 | 133 |
| expr_267 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x112, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x63dd30 | 134 |
| expr_269 | ExprNode | (unique, 0x10000320, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x63dd34 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_272 | StmtNode | call | 0x63dd40 | 136 |
| expr_273 | ExprNode | None (ram, 0x32ee50, 8), (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x63dd40 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x121, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x63dd40 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x121, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x63dd40 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x121, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x63dd40 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x121, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x63dd40 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x121, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x63dd40 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x121, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x63dd40 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x121, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x63dd40 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (const, 0x121, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x63dd40 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (const, 0x121, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x63dd40 | 146 |
| expr_293 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x121, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x63dd44 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_296 | StmtNode | call | 0x63dd64 | 148 |
| expr_297 | ExprNode | None (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, ... | — | — |
| stmt_298 | StmtNode | assignment | 0x63dd64 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x148, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x63dd64 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x148, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x63dd64 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x148, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x63dd64 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x148, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x63dd64 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x148, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x63dd64 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x148, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x63dd64 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x148, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x63dd64 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x148, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x63dd64 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x148, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x63dd64 | 158 |
| expr_317 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x148, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x63dd74 | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x63dd78 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x63dd78 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff54, 8), (const, 0x4, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x63dd78 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x63dd78 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x63dd78 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x63dd7c | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x63dd7c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x63dd7c | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff40, 8), (const, 0x4, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x63dd7c | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x63dd7c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff40, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x63dd7c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff44, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x63dd80 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x63dd88 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x63dd9c | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x63dd9c | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff40, 4) (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x63dd9c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff44, 4) (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x63dda0 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff48, 4) (const, 0x3ca3d70a, 4) | — | — |
| stmt_354 | StmtNode | call | 0x63dda4 | 177 |
| expr_355 | ExprNode | None (ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_356 | StmtNode | assignment | 0x63dda4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x185, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x63dda4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x185, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x63dda4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff54, 8) (stack, 0xffffffffffffff54, 8), (const, 0x185, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x63dda4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x185, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x63dda4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x185, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x63dda4 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff74, 8) (stack, 0xffffffffffffff74, 8), (const, 0x185, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x63dda4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x185, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x63dda4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x185, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x63dda4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x185, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x63dda4 | 187 |
| expr_375 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x185, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x63dda4 | 188 |
| expr_377 | ExprNode | (unique, 0x10000328, 8) (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x63dda8 | 189 |
| expr_379 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x63ddac | 190 |
| expr_381 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x63ddac | 191 |
| expr_383 | ExprNode | None (ram, 0x63dce0, 1), (unique, 0x31300, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x63ddb0 | 192 |
| expr_385 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | — | — |
| stmt_386 | StmtNode | return | 0x63ddd0 | 193 |
| expr_387 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x63ddd0 | 194 |
| expr_389 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63dc58 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x63dc58 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x63dc58 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x63dc58 | (unique, 0x10000158, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x63dc58 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000158, 8), (const, 0x32, 8) | inferred |
| 5 | 0x63dc60 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x63dc60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f4, 8) | inferred |
| 7 | 0x63dc64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x63dc64 | (unique, 0x100000c8, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000c8, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 9 | 0x63dc64 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x63dc68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x63dc68 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 12 | 0x63dc6c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100002f8, 8) | exact |
| 13 | 0x63dc6c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 14 | 0x63dc6c | (unique, 0x10000170, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x63dc6c | (unique, 0x10000178, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x63dc6c | (unique, 0x100001e8, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 17 | 0x63dc6c | (unique, 0x100001f0, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 18 | 0x63dc6c | (unique, 0x10000258, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 19 | 0x63dc6c | (unique, 0x10000260, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x63dc6c | (unique, 0x100002b0, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 21 | 0x63dc6c | (unique, 0x100002b8, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000260, 8), (const, 0x0, 8) | inferred |
| 22 | 0x63dc6c | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 23 | 0x63dc6c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002b8, 8), (const, 0x4, 8) | inferred |
| 24 | 0x63dc70 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 25 | 0x63dc70 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000200, 8) | exact |
| 26 | 0x63dc70 | (unique, 0x10000188, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 27 | 0x63dc70 | (unique, 0x10000190, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x63dc70 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x63dc70 | (unique, 0x10000200, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 30 | 0x63dc70 | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 31 | 0x63dc70 | (unique, 0x10000218, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x63dc70 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 33 | 0x63dc70 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000218, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000218, 8), (const, 0xc, 8) | inferred |
| 34 | 0x63dc70 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 35 | 0x63dc70 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100002c8, 8), (const, 0x8, 8) | inferred |
| 36 | 0x63dc74 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 37 | 0x63dc74 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 38 | 0x63dc74 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x63dc74 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x63dc74 | (unique, 0x10000228, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x63dc74 | (unique, 0x10000238, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 42 | 0x63dc74 | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000228, 8), (const, 0xc, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000228, 8), (const, 0xc, 8) | inferred |
| 43 | 0x63dc74 | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000238, 8), (const, 0xc, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000238, 8), (const, 0xc, 8) | inferred |
| 44 | 0x63dc74 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 45 | 0x63dc74 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 46 | 0x63dc74 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100002d8, 8), (const, 0x4, 8) | inferred |
| 47 | 0x63dc74 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002e8, 8), (const, 0x8, 8) | inferred |
| 48 | 0x63dc7c | (register, 0x5180, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 49 | 0x63dc80 | (register, 0x51a0, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x51a0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 50 | 0x63dc84 | (register, 0x51c0, 4) = float_sub((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x51c0, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 51 | 0x63dc88 | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x51a0, 4) | inferred |
| 52 | 0x63dc8c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x51c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 53 | 0x63dc90 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 54 | 0x63dc98 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 55 | 0x63dc9c | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 56 | 0x63dca8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x40a0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x40a0, 4) | inferred |
| 57 | 0x63dca8 | if ((unique, 0x2400, 1)) goto (ram, 0x63ddb0, 1) |  | (ram, 0x63ddb0, 1), (unique, 0x2400, 1) | inferred |
| 58 | 0x63dce0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 59 | 0x63dce0 | (register, 0x40a0, 4) = phi((unique, 0x78c00, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x78c00, 4), (register, 0x40a0, 4) | inferred |
| 60 | 0x63dce0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xc7, 4) | inferred |
| 61 | 0x63dce0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 62 | 0x63dce0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xc7, 4) | inferred |
| 63 | 0x63dce0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 64 | 0x63dce0 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0xc7, 4) | inferred |
| 65 | 0x63dce0 | (stack, 0xffffffffffffff54, 8) = phi((stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (stack, 0xffffffffffffff54, 8) | inferred |
| 66 | 0x63dce0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xc7, 4) | inferred |
| 67 | 0x63dce0 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 68 | 0x63dce0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xc7, 4) | inferred |
| 69 | 0x63dce0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 70 | 0x63dce0 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0xc7, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0xc7, 4) | inferred |
| 71 | 0x63dce0 | (stack, 0xffffffffffffff74, 8) = phi((stack, 0xffffffffffffff74, 8), (stack, 0xffffffffffffff74, 8)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (stack, 0xffffffffffffff74, 8) | inferred |
| 72 | 0x63dce0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xc7, 4) | inferred |
| 73 | 0x63dce0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 74 | 0x63dce0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xc7, 4) | inferred |
| 75 | 0x63dce0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 76 | 0x63dce0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc7, 4) | inferred |
| 77 | 0x63dce0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 78 | 0x63dce0 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0xc7, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0xc7, 4) | inferred |
| 79 | 0x63dce0 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 80 | 0x63dce8 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 81 | 0x63dcec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 82 | 0x63dcf0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 83 | 0x63dcf0 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x63dcf8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 85 | 0x63dcf8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xdd, 4) | inferred |
| 86 | 0x63dcf8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xdd, 4) | inferred |
| 87 | 0x63dcf8 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0xdd, 4) | inferred |
| 88 | 0x63dcf8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xdd, 4) | inferred |
| 89 | 0x63dcf8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xdd, 4) | inferred |
| 90 | 0x63dcf8 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0xdd, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0xdd, 4) | inferred |
| 91 | 0x63dcf8 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0xdd, 4) | inferred |
| 92 | 0x63dcf8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xdd, 4) | inferred |
| 93 | 0x63dcf8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xdd, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xdd, 4) | inferred |
| 94 | 0x63dcf8 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0xdd, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0xdd, 4) | inferred |
| 95 | 0x63dd00 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 96 | 0x63dd04 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 97 | 0x63dd08 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 98 | 0x63dd08 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 99 | 0x63dd10 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 100 | 0x63dd10 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xf3, 4) | inferred |
| 101 | 0x63dd10 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xf3, 4) | inferred |
| 102 | 0x63dd10 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0xf3, 4) | inferred |
| 103 | 0x63dd10 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xf3, 4) | inferred |
| 104 | 0x63dd10 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xf3, 4) | inferred |
| 105 | 0x63dd10 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0xf3, 4) | inferred |
| 106 | 0x63dd10 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xf3, 4) | inferred |
| 107 | 0x63dd10 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5000, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5000, 4), (const, 0xf3, 4) | inferred |
| 108 | 0x63dd10 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf3, 4) | inferred |
| 109 | 0x63dd10 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0xf3, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0xf3, 4) | inferred |
| 110 | 0x63dd18 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 111 | 0x63dd1c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 112 | 0x63dd20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 113 | 0x63dd24 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 114 | 0x63dd24 | (register, 0x5000, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 115 | 0x63dd2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x63dd2c | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x63dd2c | (unique, 0x100001d0, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 118 | 0x63dd2c | (unique, 0x10000248, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 119 | 0x63dd2c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000248, 8), (const, 0x18, 8) | inferred |
| 120 | 0x63dd30 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x10000320, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000320, 8) | inferred |
| 121 | 0x63dd30 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 122 | 0x63dd30 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 123 | 0x63dd30 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 124 | 0x63dd30 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x112, 4) | inferred |
| 125 | 0x63dd30 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x112, 4) | inferred |
| 126 | 0x63dd30 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x112, 4) | inferred |
| 127 | 0x63dd30 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x112, 4) | inferred |
| 128 | 0x63dd30 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x112, 4) | inferred |
| 129 | 0x63dd30 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x112, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x112, 4) | inferred |
| 130 | 0x63dd30 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x112, 4) | inferred |
| 131 | 0x63dd30 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x112, 4) | inferred |
| 132 | 0x63dd30 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x112, 4) | inferred |
| 133 | 0x63dd30 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x112, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x112, 4) | inferred |
| 134 | 0x63dd30 | (unique, 0x10000320, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000320, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x63dd34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 136 | 0x63dd40 | (ram, 0x32ee50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ee50, 8), (unique, 0x23700, 8) | inferred |
| 137 | 0x63dd40 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x121, 4) | inferred |
| 138 | 0x63dd40 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x121, 4) | inferred |
| 139 | 0x63dd40 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x121, 4) | inferred |
| 140 | 0x63dd40 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x121, 4) | inferred |
| 141 | 0x63dd40 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x121, 4) | inferred |
| 142 | 0x63dd40 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x121, 4) | inferred |
| 143 | 0x63dd40 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x121, 4) | inferred |
| 144 | 0x63dd40 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x121, 4) | inferred |
| 145 | 0x63dd40 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x121, 4) | inferred |
| 146 | 0x63dd40 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x121, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x121, 4) | inferred |
| 147 | 0x63dd44 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 148 | 0x63dd64 | (ram, 0x3304e0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3ecccccd, 4)) |  | (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 149 | 0x63dd64 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x148, 4) | inferred |
| 150 | 0x63dd64 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x148, 4) | inferred |
| 151 | 0x63dd64 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x148, 4) | inferred |
| 152 | 0x63dd64 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x148, 4) | inferred |
| 153 | 0x63dd64 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x148, 4) | inferred |
| 154 | 0x63dd64 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x148, 4) | inferred |
| 155 | 0x63dd64 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x148, 4) | inferred |
| 156 | 0x63dd64 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x148, 4) | inferred |
| 157 | 0x63dd64 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x148, 4) | inferred |
| 158 | 0x63dd64 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x148, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x148, 4) | inferred |
| 159 | 0x63dd74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 160 | 0x63dd78 | (stack, 0xffffffffffffff54, 4) = subpiece((stack, 0xffffffffffffff54, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 8), (const, 0x0, 4) | inferred |
| 161 | 0x63dd78 | (stack, 0xffffffffffffff58, 4) = subpiece((stack, 0xffffffffffffff54, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff54, 8), (const, 0x4, 4) | inferred |
| 162 | 0x63dd78 | (stack, 0xffffffffffffff74, 8) = piece((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 163 | 0x63dd78 | (stack, 0xffffffffffffff74, 4) = copy((stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 164 | 0x63dd78 | (stack, 0xffffffffffffff78, 4) = copy((stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 165 | 0x63dd7c | (stack, 0xffffffffffffff68, 4) = copy((stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff48, 4) | inferred |
| 166 | 0x63dd7c | (stack, 0xffffffffffffff40, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x0, 4) | inferred |
| 167 | 0x63dd7c | (stack, 0xffffffffffffff44, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x4, 4) | inferred |
| 168 | 0x63dd7c | (stack, 0xffffffffffffff60, 8) = piece((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 169 | 0x63dd7c | (stack, 0xffffffffffffff60, 4) = copy((stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff40, 4) | inferred |
| 170 | 0x63dd7c | (stack, 0xffffffffffffff64, 4) = copy((stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff44, 4) | inferred |
| 171 | 0x63dd80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 172 | 0x63dd88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 173 | 0x63dd9c | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 174 | 0x63dd9c | (stack, 0xffffffffffffff40, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff40, 4) | (const, 0x0, 4) | inferred |
| 175 | 0x63dd9c | (stack, 0xffffffffffffff44, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff44, 4) | (const, 0x0, 4) | inferred |
| 176 | 0x63dda0 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x3ca3d70a, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x3ca3d70a, 4) | inferred |
| 177 | 0x63dda4 | (ram, 0x329450, 8)((ram, 0xb062f0, 8), (unique, 0x23700, 8), (unique, 0x10000328, 8), (const, 0x0, 4), (unique, 0x23700, 8), (const, 0xbf800000, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 178 | 0x63dda4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x185, 4) | inferred |
| 179 | 0x63dda4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x185, 4) | inferred |
| 180 | 0x63dda4 | (stack, 0xffffffffffffff54, 8) = indirect((stack, 0xffffffffffffff54, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff54, 8) | (stack, 0xffffffffffffff54, 8), (const, 0x185, 4) | inferred |
| 181 | 0x63dda4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x185, 4) | inferred |
| 182 | 0x63dda4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x185, 4) | inferred |
| 183 | 0x63dda4 | (stack, 0xffffffffffffff74, 8) = indirect((stack, 0xffffffffffffff74, 8), (const, 0x185, 4)) | (stack, 0xffffffffffffff74, 8) | (stack, 0xffffffffffffff74, 8), (const, 0x185, 4) | inferred |
| 184 | 0x63dda4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x185, 4) | inferred |
| 185 | 0x63dda4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x185, 4) | inferred |
| 186 | 0x63dda4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x185, 4) | inferred |
| 187 | 0x63dda4 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x185, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x185, 4) | inferred |
| 188 | 0x63dda4 | (unique, 0x10000328, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000328, 8) | (unique, 0x23700, 8) | inferred |
| 189 | 0x63dda8 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 190 | 0x63ddac | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 191 | 0x63ddac | if ((unique, 0x31300, 1)) goto (ram, 0x63dce0, 1) |  | (ram, 0x63dce0, 1), (unique, 0x31300, 1) | inferred |
| 192 | 0x63ddb0 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 193 | 0x63ddd0 | return  |  | (const, 0x0, 8) | inferred |
| 194 | 0x63ddd0 | (ram, 0xb062f0, 8) = copy((ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined1[16] | local | 0 | 0 | 0 |
| -148 | local_94 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x63dc2c\n0x63dca8"]
    BB1["Block 1\n0x63dce0\n0x63ddac"]
    BB2["Block 2\n0x63ddb0\n0x63ddd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63dc2c | 0x63dca8 | 0 | 2 |
| 1 | 0x63dce0 | 0x63ddac | 2 | 2 |
| 2 | 0x63ddb0 | 0x63ddd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x63dc2c\n0x63dcab"]
    BB1["Block 1\n0x63dcac\n0x63dcdf"]
    BB2["Block 2\n0x63dce0\n0x63ddaf"]
    BB3["Block 3\n0x63ddb0\n0x63ddd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63dc2c | 0x63dcab | 32 |
| 1 | 0x63dcac | 0x63dcdf | 13 |
| 2 | 0x63dce0 | 0x63ddaf | 52 |
| 3 | 0x63ddb0 | 0x63ddd3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x32ee50, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoBurnEffect["DoBurnEffect"]
    PreRender_caller["PreRender"]
    PreRender_caller --> DoBurnEffect
    rand_callee["rand"]
    DoBurnEffect -->|"call"| rand_callee
    rand_callee["rand"]
    DoBurnEffect -->|"call"| rand_callee
    rand_callee["rand"]
    DoBurnEffect -->|"call"| rand_callee
    operator__callee["operator*"]
    DoBurnEffect -->|"call"| operator__callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    DoBurnEffect -->|"call"| FxPrtMult_c_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    DoBurnEffect -->|"call"| FxPrtMult_c_callee
    AddParticle_callee["AddParticle"]
    DoBurnEffect -->|"call"| AddParticle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CObject` | `0x63de48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63dce0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63dcf8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63dd10` | No | Yes | rand |
| `operator*` | `—` | `0x3272a0` | `0x63dd30` | No | Yes | operator* |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x32ee50` | `0x63dd40` | No | Yes | FxPrtMult_c |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x63dd64` | No | Yes | FxPrtMult_c |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x63dda4` | No | Yes | AddParticle |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87adc0` | — | — | INDIRECTION | No | Yes |
| `0x8da1a0` | — | — | DATA | No | Yes |
| `0x63ded4` | CObject::PreRender | CObject | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
