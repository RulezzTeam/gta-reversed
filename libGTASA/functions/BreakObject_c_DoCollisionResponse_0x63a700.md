# Function: `DoCollisionResponse`

> **Qualified Name:** `BreakObject_c::DoCollisionResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63a700` |
| **Signature** | `void DoCollisionResponse(BreakObject_c * this, BreakGroup_t * group, float timeStep, RwV3d * groundNormal, float groundZ)` |
| **Return Type** | `void` |
| **Namespace** | `BreakObject_c` |
| **Class** | `BreakObject_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 220 |
| **Body Range** | `0x63a700` .. `0x63aa6f` |

## Function Metadata

**Comment:**

BreakObject.cpp:1071
DWARF DIE: b8cc3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoCollisionResponse(BreakObject_c * this, BreakGroup_t * group, float timeStep, RwV3d * groundNormal, float groundZ)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63a700
 * Qualified namespace: BreakObject_c
 * Class / struct (namespace): BreakObject_c
 * Signature: void DoCollisionResponse(BreakObject_c * this, BreakGroup_t * group, float timeStep, RwV3d * groundNormal, float groundZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RwV3dNormalize @ 0x32e070 | (global)
 * CALLEE: RwV3dLength @ 0x32ce20 | (global)
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * CALLEE: AddSparks @ 0x32ae50 | Fx_c
 * TYPE: BreakObject_c * | BreakObject_c
 * TYPE: BreakGroup_t * | BreakGroup_t
 * TYPE: RwV3d * | RwV3d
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
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* BreakObject.cpp:1071
   DWARF DIE: b8cc3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoCollisionResponse(BreakObject_c * this, BreakGroup_t * group,
   float timeStep, RwV3d * groundNormal, float groundZ) */

void __thiscall
BreakObject_c::DoCollisionResponse
          (BreakObject_c *this,BreakGroup_t *group,float timeStep,RwV3d *groundNormal,float groundZ)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  RwV3d *in;
  RwV3d *pRVar4;
  RwReal RVar5;
  float fVar6;
  RwV3d local_d0;
  RwV3d local_c0;
  FxPrtMult_c FStack_b0;
  RwV3d local_90;
  RwV3d local_80;
  
                    /* Unresolved local var: float bounce@[???]
                       Unresolved local var: float speedMult@[???]
                       Unresolved local var: float error@[???]
                       Unresolved local var: float twoCosTheta@[???]
                       Unresolved local var: RwV3d randomVec@[???]
                       Unresolved local var: RwV3d inRay@[???]
                       Unresolved local var: float origLen@[???] */
  in = &group->m_vel;
  local_80.y = (group->m_vel).y;
  local_80.z = (group->m_vel).z;
  fVar6 = groundNormal->y * local_80.y + in->x * groundNormal->x + groundNormal->z * local_80.z;
  fVar6 = (fVar6 + fVar6) * 0.85;
  local_80.x = in->x - fVar6 * groundNormal->x;
  local_80.y = local_80.y - fVar6 * groundNormal->y;
  local_80.z = local_80.z - groundNormal->z * fVar6;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar1 = rand();
  local_90.x = (float)iVar1 * 4.656613e-10 * 2.0 + -1.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
  iVar1 = rand();
  local_90.y = (float)iVar1 * 4.656613e-10 * 2.0 + -1.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
  iVar1 = rand();
  local_90.z = (float)iVar1 * 4.656613e-10 * 2.0 + -1.0;
  RwV3dNormalize(&local_90,&local_90);
  fVar6 = timeStep * 0.05;
  local_90.x = fVar6 * local_90.x;
  local_90.y = fVar6 * local_90.y;
  local_90.z = fVar6 * local_90.z;
  RVar5 = RwV3dLength(&local_80);
  local_80.x = local_80.x + local_90.x;
  local_80.y = local_80.y + local_90.y;
  local_80.z = local_80.z + local_90.z;
  RwV3dNormalize(&local_80,&local_80);
  local_80.x = RVar5 * local_80.x;
  local_80.y = RVar5 * local_80.y;
  local_80.z = RVar5 * local_80.z;
  fVar6 = group->m_restHeight;
  in->x = local_80.x * 0.8;
  (group->m_vel).y = local_80.y * 0.8;
  (group->m_vel).z = local_80.z * 0.8;
  (group->m_mat).pos.z = fVar6 + groundZ;
  group->m_spinSpeed = 0.0;
  if (RVar5 < 0.05) {
    group->m_atRest = '\x01';
    if (this->m_smashed == '\0') goto LAB_0063a8d8;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar2 = rand();
    group->m_timer = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 32.0) + 0x20;
  }
  if (this->m_smashed != '\0') {
    return;
  }
LAB_0063a8d8:
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: FxPrtMult_c fxMults@[???] */
  pRVar4 = &(group->m_mat).pos;
  FxPrtMult_c::FxPrtMult_c(&FStack_b0,1.0,1.0,1.0,0.1,0.3,0.0,0.15);
  iVar1 = 4;
  do {
                    /* Begin: lexical_block_4_0
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_4_0_0
                       Unresolved local var: CVector speed@[???]
                       Unresolved local var: CVector pos@[???]
                       Begin: inline void CVector(CVector * this, RwV3d * v) */
    local_c0.z = (group->m_mat).pos.z;
    local_c0.x = pRVar4->x;
    local_c0.y = pRVar4->y;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
    iVar3 = rand();
    local_c0.x = local_c0.x + (float)iVar3 * 4.656613e-10 + -0.5;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
    iVar3 = rand();
    local_c0.y = local_c0.y + (float)iVar3 * 4.656613e-10 + -0.5;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar3 = rand();
    local_d0.x = (float)iVar3 * 4.656613e-10 * 0.3 + -0.15;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar3 = rand();
    local_d0.y = (float)iVar3 * 4.656613e-10 * 0.3 + -0.15;
    local_d0.z = 0.0;
    FxSystem_c::AddParticle(g_fx.m_fxSysSmoke2,&local_c0,&local_d0,0.0,&FStack_b0,-1.0,1.2,0.6,'\0')
    ;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (this->m_produceSparks != '\0') {
                    /* Begin: lexical_block_4_1
                       Unresolved local var: float speedOfObj@[???]
                       Unresolved local var: CVector dir@[???]
                       Unresolved local var: CVector pos@[???]
                       Unresolved local var: CVector vecMoveSpeed@[???] */
    RVar5 = RwV3dLength(in);
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
    local_c0.z = (group->m_mat).pos.z;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_c0.x = pRVar4->x;
    local_c0.y = pRVar4->y;
    local_d0.x = 0.0;
    local_d0.y = 0.0;
    local_d0.z = 1.0;
    Fx_c::AddSparks(&g_fx,(CVector *)&local_c0,(CVector *)&local_d0,2.0,(int)(RVar5 * 100.0),
                    (CVector)ZEXT412(0),'\x01',0.4,1.0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63a700` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x63a700` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63a734` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000117, 8)` | Load value from memory address |
| 3 | `0x63a734` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63a734` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63a73c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8)` | Load value from memory address |
| 6 | `0x63a73c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 7 | `0x63a73c` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63a73c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4010, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x63a740` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x63a740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x63a744` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12 | `0x63a744` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 13 | `0x63a744` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x63a744` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x63a744` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000137, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x63a744` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000147, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x63a754` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 18 | `0x63a758` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 19 | `0x63a758` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 20 | `0x63a75c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 21 | `0x63a75c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 22 | `0x63a760` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 23 | `0x63a764` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (const, 0x3f59999a, 4)` | Floating-point multiplication |
| 24 | `0x63a768` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 25 | `0x63a768` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 26 | `0x63a76c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 27 | `0x63a76c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 28 | `0x63a770` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 29 | `0x63a770` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 30 | `0x63a77c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 31 | `0x63a77c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x63a77c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x63a77c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x63a77c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x63a77c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x63a77c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x63a788` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 38 | `0x63a794` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 39 | `0x63a798` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 40 | `0x63a798` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 41 | `0x63a7a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 42 | `0x63a7a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x63a7a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x63a7a0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x63a7a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x63a7a0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x63a7a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x63a7a0` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x63a7a4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 50 | `0x63a7a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 51 | `0x63a7ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 52 | `0x63a7ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 53 | `0x63a7b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 54 | `0x63a7b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x63a7b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x63a7b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x63a7b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x63a7b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x63a7b4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x63a7b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x63a7b4` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x63a7b8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 63 | `0x63a7bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 64 | `0x63a7c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 65 | `0x63a7c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 66 | `0x63a7c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x63a7c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x63a7d0` | **CALL** | `` | `(ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 69 | `0x63a7d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x63a7d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x63a7d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x63a7d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x63a7d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x63a7d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x63a7d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x63a7d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x63a7d0` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x63a7e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x63a7e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 80 | `0x63a7e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 81 | `0x63a7f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 82 | `0x63a800` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 83 | `0x63a808` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32ce20, 8), (unique, 0x23700, 8)` | Direct function call |
| 84 | `0x63a808` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x63a808` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x63a808` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x63a808` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x63a808` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x63a808` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x63a808` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x63a808` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x63a808` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x63a818` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x63a81c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x63a820` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point addition |
| 96 | `0x63a830` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| 97 | `0x63a83c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point addition |
| 98 | `0x63a844` | **CALL** | `` | `(ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 99 | `0x63a844` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x63a844` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x63a844` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x63a844` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x63a844` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x63a844` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x63a844` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x63a844` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x63a844` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x63a858` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)` | Floating-point multiplication |
| 109 | `0x63a85c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff84, 4)` | Floating-point multiplication |
| 110 | `0x63a860` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff88, 4)` | Floating-point multiplication |
| 111 | `0x63a870` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x63a870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x63a874` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 114 | `0x63a878` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 115 | `0x63a87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000187, 8), (register, 0x5000, 4)` | Store value to memory address |
| 116 | `0x63a87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 117 | `0x63a87c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x63a87c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x63a87c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x63a87c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x63a87c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000018f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x63a880` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 123 | `0x63a884` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| 124 | `0x63a888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 125 | `0x63a888` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x63a888` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x63a888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x63a88c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 129 | `0x63a890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 130 | `0x63a890` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x63a890` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x63a890` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x100001af, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x63a890` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000025f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x63a894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 135 | `0x63a894` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x63a894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x63a898` | **CBRANCH** | `` | `(ram, 0x63a8d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 138 | `0x63a8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 139 | `0x63a8a0` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x63a8a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x63a8a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8)` | Load value from memory address |
| 142 | `0x63a8a4` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x63a8a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 144 | `0x63a8a8` | **CBRANCH** | `` | `(ram, 0x63a8d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 145 | `0x63a8ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 146 | `0x63a8ac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x63a8ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x63a8ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x63a8ac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x63a8ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x63a8ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x63a8ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x63a8ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5060, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x63a8ac` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x63a8b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 156 | `0x63a8bc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 157 | `0x63a8c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 158 | `0x63a8c4` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x42000000, 4)` | Floating-point multiplication |
| 159 | `0x63a8c4` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 160 | `0x63a8c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x20, 4)` | Integer addition |
| 161 | `0x63a8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 162 | `0x63a8cc` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x63a8cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x63a8d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001df, 8)` | Load value from memory address |
| 165 | `0x63a8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x63a8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x63a8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x63a8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x63a8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x63a8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x63a8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x63a8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x63a8d0` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x63a8d0` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x63a8d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 176 | `0x63a8d4` | **CBRANCH** | `` | `(ram, 0x63aa48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 177 | `0x63a8d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x63a8d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x63a8d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x63a8d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x63a8d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x63a8d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x63a8d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x63a8d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x63a8d8` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x63a8f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x63a908` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x63a908` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100001ef, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x63a90c` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (co...` | Direct function call |
| 190 | `0x63a90c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x63a90c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x63a90c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x63a90c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x63a90c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x63a90c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x63a90c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x63a90c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x63a90c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x63a930` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 200 | `0x63a93c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x63a93c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x63a93c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x63a93c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x63a93c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x63a93c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x63a93c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x63a93c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x63a93c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x63a93c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x63a93c` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x63a93c` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x63a93c` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x100001ff, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x63a93c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000277, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x63a944` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x63a944` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x63a944` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 217 | `0x63a944` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8)` | Load value from memory address |
| 218 | `0x63a944` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8)` | Load value from memory address |
| 219 | `0x63a94c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 220 | `0x63a94c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x63a94c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x63a94c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(register, 0x4040, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x63a94c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x63a94c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x63a94c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x63a94c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x63a94c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x63a94c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x63a94c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x63a94c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x63a950` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 232 | `0x63a954` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 233 | `0x63a958` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 234 | `0x63a958` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 235 | `0x63a95c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5020, 4)` | Floating-point addition |
| 236 | `0x63a960` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 237 | `0x63a964` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 238 | `0x63a964` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x63a964` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x63a964` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x63a964` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x63a964` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x63a964` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x63a964` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x63a964` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x63a964` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x63a964` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100002d5, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x63a964` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100002d1, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x63a964` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x63a964` | **COPY** | `(unique, 0x100002d1, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 251 | `0x63a964` | **COPY** | `(unique, 0x100002d5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 252 | `0x63a96c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 253 | `0x63a970` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 254 | `0x63a970` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 255 | `0x63a974` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5020, 4)` | Floating-point addition |
| 256 | `0x63a978` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 257 | `0x63a978` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 258 | `0x63a97c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 259 | `0x63a97c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x63a97c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x63a97c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x63a97c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x63a97c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x63a97c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x63a97c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x63a97c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x63a97c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x63a97c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x63a97c` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x63a980` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 271 | `0x63a984` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 272 | `0x63a988` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 273 | `0x63a988` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe19999a, 4)` | Floating-point addition |
| 274 | `0x63a98c` | **SUBPIECE** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 275 | `0x63a98c` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 276 | `0x63a98c` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 277 | `0x63a990` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 278 | `0x63a990` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x63a990` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x63a990` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x63a990` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x63a990` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x63a990` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x63a990` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x63a990` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x63a990` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x63a990` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x63a990` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x63a994` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 290 | `0x63a99c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 291 | `0x63a9a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 292 | `0x63a9a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe19999a, 4)` | Floating-point addition |
| 293 | `0x63a9a4` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 294 | `0x63a9a4` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 295 | `0x63a9a4` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 296 | `0x63a9a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x63a9b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x63a9c8` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 299 | `0x63a9cc` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x23700, 8), (regist...` | Direct function call |
| 300 | `0x63a9cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x63a9cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x63a9cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x63a9cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x63a9cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x63a9cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x63a9cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x63a9cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x63a9cc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x63a9cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x63a9cc` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x63a9d0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 312 | `0x63a9d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 313 | `0x63a9d4` | **CBRANCH** | `` | `(ram, 0x63a93c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 314 | `0x63a9d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 315 | `0x63a9d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x63a9dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 317 | `0x63a9dc` | **CBRANCH** | `` | `(ram, 0x63aa48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 318 | `0x63a9e4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32ce20, 8), (register, 0x4098, 8)` | Direct function call |
| 319 | `0x63a9e4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x63a9e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x63a9e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x63a9e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x63a9e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x63a9e4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x63a9e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x63a9e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x63a9e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x63a9e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x63a9e4` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x63a9e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 331 | `0x63a9e8` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x63a9e8` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(unique, 0x10000227, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x63a9e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000287, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x63a9fc` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x63a9fc` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x63a9fc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 337 | `0x63a9fc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8)` | Load value from memory address |
| 338 | `0x63a9fc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8)` | Load value from memory address |
| 339 | `0x63aa00` | **PIECE** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)` | Concatenate two values into a larger one |
| 340 | `0x63aa00` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 341 | `0x63aa00` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 342 | `0x63aa04` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 343 | `0x63aa1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 344 | `0x63aa20` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 345 | `0x63aa2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x63aa44` | **CALL** | `` | `(ram, 0x32ae50, 8), (unique, 0x100000f7, 8), (unique, 0x100002d9, 8),...` | Direct function call |
| 347 | `0x63aa44` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 348 | `0x63aa44` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x63aa44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x63aa44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(register, 0x4040, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x63aa44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x63aa44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x63aa44` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x63aa44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x63aa44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x63aa44` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x63aa44` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x63aa44` | **INDIRECT** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x63aa44` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x63aa44` | **CAST** | `(unique, 0x100002d9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 361 | `0x63aa44` | **CAST** | `(unique, 0x100002e1, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 362 | `0x63aa44` | **CAST** | `(unique, 0x100002e9, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 363 | `0x63aa48` | **MULTIEQUAL** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8), (ram, 0xb062f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x63aa6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 365 | `0x63aa6c` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 366 | `0x63aa6c` | **COPY** | `(ram, 0xb062f0, 8)` | `(ram, 0xb062f0, 8)` | Direct copy/assignment of a value |
| 367 | `0x63aa6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 3338 | 3348 | 10 |
| group | (register, 0x4008, 8) | ? | — | 3314 | 3349 | 35 |
| groundNormal | (register, 0x4010, 8) | ? | — | 3316 | 3318 | 2 |
| local_c0 | (register, 0x4040, 8) | ? | — | 2869 | 3381 | 512 |
| local_c0 | (register, 0x4040, 8) | ? | — | 2863 | 3373 | 510 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2849 | 2863 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2854 | 2865 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2865 | 2866 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2866 | 2867 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2867 | 2868 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2868 | 2868 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2869 | 2869 | 0 |
| timeStep | (register, 0x5000, 4) | ? | — | 226 | 226 | 0 |
| groundZ | (register, 0x5020, 4) | ? | — | 427 | 427 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2811 | 2811 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2811 | 2812 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2812 | 2813 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2813 | 2814 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2814 | 2815 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2815 | 2816 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2816 | 2829 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2817 | 2827 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2827 | 2829 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2818 | 2829 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2818 | 2828 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2819 | 2828 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2819 | 2820 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2820 | 2821 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2807 | 2821 | 14 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2808 | 2822 | 14 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2809 | 2822 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2810 | 2823 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2823 | 2828 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2824 | 2824 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2825 | 3384 | 559 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | ? | — | 2825 | 2825 | 0 |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 697 | 2788 | 2091 |
| iVar1 | (register, 0x4000, 4) | ? | — | 126 | 134 | 8 |
| iVar1 | (register, 0x4000, 4) | ? | — | 159 | 160 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 175 | 176 | 1 |
| iVar1 | (register, 0x40b0, 4) | ? | — | 697 | 2788 | 2091 |
| iVar1 | (register, 0x40b0, 4) | ? | — | 2788 | 2789 | 1 |
| local_90 | (register, 0x5000, 4) | ? | — | 231 | 2897 | 2666 |
| local_90 | (register, 0x5000, 4) | ? | — | 155 | 2894 | 2739 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2894 | 2895 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2895 | 2896 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 231 | 2896 | 2665 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 301 | 2898 | 2597 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2898 | 2911 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2899 | 2910 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2910 | 2911 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2900 | 2911 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2900 | 2909 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2901 | 2909 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2901 | 2902 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2902 | 2903 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2903 | 2904 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2904 | 2905 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2905 | 2909 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2906 | 2907 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 2907 | 2907 | 0 |
| uVar2 | (register, 0x4000, 4) | ? | — | 449 | 457 | 8 |
| iVar3 | (register, 0x4000, 4) | ? | — | 583 | 590 | 7 |
| iVar3 | (register, 0x4000, 4) | ? | — | 605 | 612 | 7 |
| iVar3 | (register, 0x4000, 4) | ? | — | 627 | 628 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 643 | 644 | 1 |
| in | (register, 0x4098, 8) | ? | — | 708 | 3329 | 2621 |
| local_80 | (register, 0x5000, 4) | ? | — | 367 | 2968 | 2601 |
| local_80 | (register, 0x5000, 4) | ? | — | 301 | 2955 | 2654 |
| local_80 | (register, 0x5000, 4) | ? | — | 114 | 2950 | 2836 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2950 | 2951 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2951 | 2952 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2952 | 2953 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2953 | 2954 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 301 | 2954 | 2653 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 367 | 2955 | 2588 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2956 | 2967 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2967 | 2968 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2957 | 2968 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2957 | 2966 | 9 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2958 | 2966 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2958 | 2959 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2959 | 2960 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2960 | 2961 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2961 | 2962 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2962 | 2966 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2963 | 2964 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 2964 | 2964 | 0 |
| pRVar4 | (register, 0x40a8, 8) | ? | — | 3358 | 3380 | 22 |
| RVar5 | (register, 0x5000, 4) | ? | — | 265 | 2735 | 2470 |
| RVar5 | (register, 0x5000, 4) | ? | — | 708 | 743 | 35 |
| fVar6 | (register, 0x5020, 4) | ? | — | 226 | 257 | 31 |
| fVar6 | (register, 0x5080, 4) | ? | — | 389 | 427 | 38 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 108 | 117 | 9 |
| fVar6 | (register, 0x50e0, 4) | ? | — | 102 | 103 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BreakObject_c * | 1 |
| group | BreakGroup_t * | 1 |
| groundNormal | RwV3d * | 1 |
| timeStep | float | 1 |
| groundZ | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x63a8d0 | MULTIEQUAL@0x63a8d8 |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x63a8d8 | INDIRECT@0x63a90c |
| local_d0 | (stack, 0xffffffffffffff30, 8) | 0x63a93c | INDIRECT@0x63a94c |
| iVar1 | (register, 0x40b0, 4) | 0x63a93c | INT_ADD@0x63a9d0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x63a8d0 | MULTIEQUAL@0x63a8d8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x63a8d8 | INDIRECT@0x63a90c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x63a93c | INDIRECT@0x63a94c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x63a8d0 | MULTIEQUAL@0x63a8d8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x63a8d8 | INDIRECT@0x63a90c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x63a93c | INDIRECT@0x63a94c |

### SSA Def-Use Graph

Nodes: 95 | Edges: 220

## Decompiler AST

Nodes: 747 | Edges: 746

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63a700 | — |
| block_1 | BlockNode | B1 | 0x63a89c | — |
| block_2 | BlockNode | B2 | 0x63a8ac | — |
| block_3 | BlockNode | B3 | 0x63a8d0 | — |
| block_4 | BlockNode | B4 | 0x63aa48 | — |
| block_5 | BlockNode | B5 | 0x63a8d8 | — |
| block_6 | BlockNode | B6 | 0x63a93c | — |
| block_7 | BlockNode | B7 | 0x63a9d8 | — |
| block_8 | BlockNode | B8 | 0x63a9e0 | — |
| block_9 | BlockNode | B9 | 0x63aa48 | — |
| stmt_0 | StmtNode | assignment | 0x63a700 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63a700 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x63a734 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000117, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63a734 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63a734 | 4 |
| expr_9 | ExprNode | (unique, 0x10000117, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x63a73c | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000011f, 8) | — | — |
| stmt_12 | StmtNode | load | 0x63a73c | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63a73c | 7 |
| expr_15 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63a73c | 8 |
| expr_17 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4010, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | load | 0x63a740 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63a740 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x63a744 | 11 |
| expr_23 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_24 | StmtNode | load | 0x63a744 | 12 |
| expr_25 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x63a744 | 13 |
| expr_27 | ExprNode | (unique, 0x10000137, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63a744 | 14 |
| expr_29 | ExprNode | (unique, 0x10000147, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63a744 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000137, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63a744 | 16 |
| expr_33 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000147, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63a754 | 17 |
| expr_35 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x63a758 | 18 |
| expr_37 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x63a758 | 19 |
| expr_39 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x63a75c | 20 |
| expr_41 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x63a75c | 21 |
| expr_43 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x63a760 | 22 |
| expr_45 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x63a764 | 23 |
| expr_47 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (const, 0x3f59999a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x63a768 | 24 |
| expr_49 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x63a768 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x63a76c | 26 |
| expr_53 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x63a76c | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x190f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x63a770 | 28 |
| expr_57 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x63a770 | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_60 | StmtNode | call | 0x63a77c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x63a77c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x7e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x63a77c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x7e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x63a77c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x7e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x63a77c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (const, 0x7e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x63a77c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (const, 0x7e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x63a77c | 36 |
| expr_73 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x7e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x63a788 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x63a794 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x63a798 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x63a798 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_82 | StmtNode | call | 0x63a7a0 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x63a7a0 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x9f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x63a7a0 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x9f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x63a7a0 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (const, 0x9f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x63a7a0 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x9f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x63a7a0 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x9f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x63a7a0 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x9f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x63a7a0 | 48 |
| expr_97 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x9f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x63a7a4 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x63a7a8 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x63a7ac | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x63a7ac | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_106 | StmtNode | call | 0x63a7b4 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x63a7b4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xaf, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x63a7b4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xaf, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x63a7b4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xaf, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x63a7b4 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5000, 4), (const, 0xaf, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x63a7b4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xaf, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x63a7b4 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xaf, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x63a7b4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xaf, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x63a7b4 | 61 |
| expr_123 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0xaf, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x63a7b8 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x63a7bc | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x63a7c0 | 64 |
| expr_129 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x63a7c0 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x63a7c4 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x63a7c8 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_136 | StmtNode | call | 0x63a7d0 | 68 |
| expr_137 | ExprNode | None (ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x63a7d0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0xcd, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x63a7d0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xcd, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x63a7d0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xcd, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x63a7d0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xcd, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x63a7d0 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5000, 4), (const, 0xcd, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x63a7d0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xcd, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x63a7d0 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xcd, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x63a7d0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xcd, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x63a7d0 | 77 |
| expr_155 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0xcd, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x63a7e0 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x63a7e4 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x63a7e8 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x63a7f4 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff74, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x63a800 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_166 | StmtNode | call | 0x63a808 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (ram, 0x32ce20, 8), (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x63a808 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x109, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x63a808 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x109, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x63a808 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (const, 0x109, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x63a808 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5000, 4), (const, 0x109, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x63a808 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5000, 4), (const, 0x109, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x63a808 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x109, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x63a808 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x109, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x63a808 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x109, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x63a808 | 92 |
| expr_185 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x109, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x63a818 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x63a81c | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x63a820 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x63a830 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x63a83c | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_196 | StmtNode | call | 0x63a844 | 98 |
| expr_197 | ExprNode | None (ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x63a844 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x155, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x63a844 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x155, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x63a844 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x155, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x63a844 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x155, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x63a844 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x155, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x63a844 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x155, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x63a844 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5000, 4), (const, 0x155, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x63a844 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4), (const, 0x155, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x63a844 | 107 |
| expr_215 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x155, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x63a858 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff80, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x63a85c | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff84, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x63a860 | 110 |
| expr_221 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_222 | StmtNode | load | 0x63a870 | 111 |
| expr_223 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x63a870 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x63a874 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x63a878 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_230 | StmtNode | store | 0x63a87c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000187, 8), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | store | 0x63a87c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x63a87c | 117 |
| expr_235 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x195, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x63a87c | 118 |
| expr_237 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x197, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x63a87c | 119 |
| expr_239 | ExprNode | (unique, 0x10000187, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x63a87c | 120 |
| expr_241 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x63a87c | 121 |
| expr_243 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000018f, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x63a880 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x63a884 | 123 |
| expr_247 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_248 | StmtNode | store | 0x63a888 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x63a888 | 125 |
| expr_251 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x1aa, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x63a888 | 126 |
| expr_253 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x63a888 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019f, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x63a88c | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | store | 0x63a890 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x63a890 | 130 |
| expr_261 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x1b1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x63a890 | 131 |
| expr_263 | ExprNode | (unique, 0x100001af, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x63a890 | 132 |
| expr_265 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x100001af, 8), (const, 0x30, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x63a890 | 133 |
| expr_267 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000025f, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | store | 0x63a894 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x63a894 | 135 |
| expr_271 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x1b4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x63a894 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x68, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x63a898 | 137 |
| expr_275 | ExprNode | None (ram, 0x63a8d0, 1), (register, 0x100, 1) | — | — |
| stmt_276 | StmtNode | store | 0x63a8a0 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x63a8a0 | 139 |
| expr_279 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x1ba, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x63a8a0 | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x4c, 8) | — | — |
| stmt_282 | StmtNode | load | 0x63a8a4 | 141 |
| expr_283 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001cf, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x63a8a4 | 142 |
| expr_285 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x63a8a8 | 143 |
| expr_287 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x63a8a8 | 144 |
| expr_289 | ExprNode | None (ram, 0x63a8d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_290 | StmtNode | call | 0x63a8ac | 145 |
| expr_291 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x63a8ac | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x1c1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x63a8ac | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x1c1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x63a8ac | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1c1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x63a8ac | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1c1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x63a8ac | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1c1, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x63a8ac | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x1c1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x63a8ac | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (const, 0x1c1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x63a8ac | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5060, 4), (const, 0x1c1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x63a8ac | 154 |
| expr_309 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x1c1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x63a8b8 | 155 |
| expr_311 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x63a8bc | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x63a8c0 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x63a8c4 | 158 |
| expr_317 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x42000000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x63a8c4 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x63a8c8 | 160 |
| expr_321 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x20, 4) | — | — |
| stmt_322 | StmtNode | store | 0x63a8cc | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x63a8cc | 162 |
| expr_325 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x1e1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x63a8cc | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x78, 8) | — | — |
| stmt_328 | StmtNode | load | 0x63a8d0 | 164 |
| expr_329 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001df, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x63a8d0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x63a8d0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x63a8d0 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x63a8d0 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x63a8d0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x63a8d0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x63a8d0 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x63a8d0 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5060, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x63a8d0 | 173 |
| expr_347 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x63a8d0 | 174 |
| expr_349 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x63a8d4 | 175 |
| expr_351 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x63a8d4 | 176 |
| expr_353 | ExprNode | None (ram, 0x63aa48, 1), (unique, 0x31300, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x63a8d8 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x63a8d8 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x63a8d8 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x63a8d8 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x63a8d8 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x63a8d8 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x63a8d8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x63a8d8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5060, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x63a8d8 | 185 |
| expr_371 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x63a8f4 | 186 |
| expr_373 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x63a908 | 187 |
| expr_375 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x63a908 | 188 |
| expr_377 | ExprNode | (register, 0x40a8, 8) (unique, 0x100001ef, 8), (const, 0x30, 8) | — | — |
| stmt_378 | StmtNode | call | 0x63a90c | 189 |
| expr_379 | ExprNode | None (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (const... | — | — |
| stmt_380 | StmtNode | assignment | 0x63a90c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x219, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x63a90c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x219, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x63a90c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x219, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x63a90c | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x219, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x63a90c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x219, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x63a90c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x219, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x63a90c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x219, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x63a90c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x219, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x63a90c | 198 |
| expr_397 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x219, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x63a930 | 199 |
| expr_399 | ExprNode | (register, 0x40b0, 4) (const, 0x4, 4) | — | — |
| stmt_400 | StmtNode | load | 0x63a93c | 200 |
| expr_401 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x63a93c | 201 |
| expr_403 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x78c00, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x63a93c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x63a93c | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x63a93c | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x63a93c | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x63a93c | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x63a93c | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x63a93c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x63a93c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x63a93c | 210 |
| expr_421 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x63a93c | 211 |
| expr_423 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x63a93c | 212 |
| expr_425 | ExprNode | (unique, 0x10000277, 8) (unique, 0x100001ff, 8), (const, 0x30, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x63a93c | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000277, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x63a944 | 214 |
| expr_429 | ExprNode | (unique, 0x100002b1, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x63a944 | 215 |
| expr_431 | ExprNode | (unique, 0x100002b9, 8) (register, 0x40a8, 8), (const, 0x4, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x63a944 | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_434 | StmtNode | load | 0x63a944 | 217 |
| expr_435 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100002b1, 8) | — | — |
| stmt_436 | StmtNode | load | 0x63a944 | 218 |
| expr_437 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100002b9, 8) | — | — |
| stmt_438 | StmtNode | call | 0x63a94c | 219 |
| expr_439 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x63a94c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x247, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x63a94c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x247, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x63a94c | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff40, 8) (register, 0x4040, 8), (const, 0x247, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x63a94c | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff48, 4) (unique, 0x48f00, 4), (const, 0x247, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x63a94c | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x247, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x63a94c | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x247, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x63a94c | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x247, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x63a94c | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x247, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x63a94c | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x247, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x63a94c | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x247, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x63a94c | 230 |
| expr_461 | ExprNode | (ram, 0xb062f0, 8) (ram, 0xb062f0, 8), (const, 0x247, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x63a950 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x63a954 | 232 |
| expr_465 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x63a958 | 233 |
| expr_467 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x63a958 | 234 |
| expr_469 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xbf000000, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x63a95c | 235 |
| expr_471 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff40, 4), (register, 0x5020, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x63a960 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff40, 8), (const, 0x4, 8) | — | — |
| stmt_474 | StmtNode | call | 0x63a964 | 237 |
| expr_475 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x63a964 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff30, 8) (stack, 0xffffffffffffff30, 8), (const, 0x25d, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x63a964 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x25d, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x63a964 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x25d, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x63a964 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x25d, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x63a964 | 242 |
| expr_485 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x25d, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x63a964 | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x25d, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x63a964 | 244 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63a700 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 1 | 0x63a700 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 2 | 0x63a734 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000117, 8) | exact |
| 3 | 0x63a734 | (register, 0x4098, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (register, 0x4098, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 4 | 0x63a734 | (unique, 0x10000117, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x63a73c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000011f, 8) | exact |
| 6 | 0x63a73c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 7 | 0x63a73c | (unique, 0x1000011f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 8 | 0x63a73c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4010, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4010, 8), (const, 0x4, 8) | inferred |
| 9 | 0x63a740 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x63a740 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 11 | 0x63a744 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 12 | 0x63a744 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 13 | 0x63a744 | (unique, 0x10000137, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0x10000137, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 14 | 0x63a744 | (unique, 0x10000147, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0x10000147, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 15 | 0x63a744 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000137, 8), (const, 0x4, 8) | inferred |
| 16 | 0x63a744 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000147, 8), (const, 0x8, 8) | inferred |
| 17 | 0x63a754 | (register, 0x50e0, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 18 | 0x63a758 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 19 | 0x63a758 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 20 | 0x63a75c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 21 | 0x63a75c | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 22 | 0x63a760 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 23 | 0x63a764 | (register, 0x50c0, 4) = float_mult((register, 0x50e0, 4), (const, 0x3f59999a, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (const, 0x3f59999a, 4) | inferred |
| 24 | 0x63a768 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x63a768 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 26 | 0x63a76c | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5040, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 27 | 0x63a76c | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 28 | 0x63a770 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 29 | 0x63a770 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 30 | 0x63a77c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 31 | 0x63a77c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x7e, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x7e, 4) | inferred |
| 32 | 0x63a77c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x7e, 4) | inferred |
| 33 | 0x63a77c | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x7e, 4) | inferred |
| 34 | 0x63a77c | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x7e, 4) | inferred |
| 35 | 0x63a77c | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x7e, 4) | inferred |
| 36 | 0x63a77c | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x7e, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x7e, 4) | inferred |
| 37 | 0x63a788 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 38 | 0x63a794 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 39 | 0x63a798 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 40 | 0x63a798 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 41 | 0x63a7a0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 42 | 0x63a7a0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x9f, 4) | inferred |
| 43 | 0x63a7a0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x9f, 4) | inferred |
| 44 | 0x63a7a0 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x9f, 4) | inferred |
| 45 | 0x63a7a0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x9f, 4) | inferred |
| 46 | 0x63a7a0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x9f, 4) | inferred |
| 47 | 0x63a7a0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x9f, 4) | inferred |
| 48 | 0x63a7a0 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x9f, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x9f, 4) | inferred |
| 49 | 0x63a7a4 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 50 | 0x63a7a8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 51 | 0x63a7ac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 52 | 0x63a7ac | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 53 | 0x63a7b4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 54 | 0x63a7b4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xaf, 4) | inferred |
| 55 | 0x63a7b4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xaf, 4) | inferred |
| 56 | 0x63a7b4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xaf, 4) | inferred |
| 57 | 0x63a7b4 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5000, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5000, 4), (const, 0xaf, 4) | inferred |
| 58 | 0x63a7b4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xaf, 4) | inferred |
| 59 | 0x63a7b4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xaf, 4) | inferred |
| 60 | 0x63a7b4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xaf, 4) | inferred |
| 61 | 0x63a7b4 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0xaf, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0xaf, 4) | inferred |
| 62 | 0x63a7b8 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 63 | 0x63a7bc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 64 | 0x63a7c0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 65 | 0x63a7c0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 66 | 0x63a7c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 67 | 0x63a7c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 68 | 0x63a7d0 | (ram, 0x32e070, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x63a7d0 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0xcd, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0xcd, 4) | inferred |
| 70 | 0x63a7d0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xcd, 4) | inferred |
| 71 | 0x63a7d0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xcd, 4) | inferred |
| 72 | 0x63a7d0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xcd, 4) | inferred |
| 73 | 0x63a7d0 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0xcd, 4) | inferred |
| 74 | 0x63a7d0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xcd, 4) | inferred |
| 75 | 0x63a7d0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xcd, 4) | inferred |
| 76 | 0x63a7d0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xcd, 4) | inferred |
| 77 | 0x63a7d0 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0xcd, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0xcd, 4) | inferred |
| 78 | 0x63a7e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 79 | 0x63a7e4 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 80 | 0x63a7e8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 81 | 0x63a7f4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 82 | 0x63a800 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 83 | 0x63a808 | (register, 0x5000, 4) = (ram, 0x32ce20, 8)((unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x32ce20, 8), (unique, 0x23700, 8) | inferred |
| 84 | 0x63a808 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x109, 4) | inferred |
| 85 | 0x63a808 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x109, 4) | inferred |
| 86 | 0x63a808 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x109, 4) | inferred |
| 87 | 0x63a808 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5000, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5000, 4), (const, 0x109, 4) | inferred |
| 88 | 0x63a808 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0x109, 4) | inferred |
| 89 | 0x63a808 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x109, 4) | inferred |
| 90 | 0x63a808 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x109, 4) | inferred |
| 91 | 0x63a808 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x109, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x109, 4) | inferred |
| 92 | 0x63a808 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x109, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x109, 4) | inferred |
| 93 | 0x63a818 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 94 | 0x63a81c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 95 | 0x63a820 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff70, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 96 | 0x63a830 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff74, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 97 | 0x63a83c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff78, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 98 | 0x63a844 | (ram, 0x32e070, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32e070, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 99 | 0x63a844 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x155, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x155, 4) | inferred |
| 100 | 0x63a844 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x155, 4) | inferred |
| 101 | 0x63a844 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x155, 4) | inferred |
| 102 | 0x63a844 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x155, 4) | inferred |
| 103 | 0x63a844 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x155, 4) | inferred |
| 104 | 0x63a844 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x155, 4) | inferred |
| 105 | 0x63a844 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5000, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5000, 4), (const, 0x155, 4) | inferred |
| 106 | 0x63a844 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x155, 4) | inferred |
| 107 | 0x63a844 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x155, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x155, 4) | inferred |
| 108 | 0x63a858 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 109 | 0x63a85c | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff84, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 110 | 0x63a860 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffff88, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 111 | 0x63a870 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x63a870 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 113 | 0x63a874 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f4ccccd, 4) | inferred |
| 114 | 0x63a878 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f4ccccd, 4) | inferred |
| 115 | 0x63a87c | *((unique, 0x10000187, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000187, 8), (register, 0x5000, 4) | exact |
| 116 | 0x63a87c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 117 | 0x63a87c | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x195, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x195, 4) | inferred |
| 118 | 0x63a87c | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x197, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x197, 4) | inferred |
| 119 | 0x63a87c | (unique, 0x10000187, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 120 | 0x63a87c | (unique, 0x1000018f, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0x1000018f, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 121 | 0x63a87c | (unique, 0x282500, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000018f, 8), (const, 0x4, 8) | inferred |
| 122 | 0x63a880 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3f4ccccd, 4) | inferred |
| 123 | 0x63a884 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3d4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3d4ccccd, 4) | inferred |
| 124 | 0x63a888 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 125 | 0x63a888 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x1aa, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x1aa, 4) | inferred |
| 126 | 0x63a888 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0x1000019f, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 127 | 0x63a888 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019f, 8), (const, 0x8, 8) | inferred |
| 128 | 0x63a88c | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x63a890 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 130 | 0x63a890 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x1b1, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x1b1, 4) | inferred |
| 131 | 0x63a890 | (unique, 0x100001af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 132 | 0x63a890 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x30, 8)) | (unique, 0x1000025f, 8) | (unique, 0x100001af, 8), (const, 0x30, 8) | inferred |
| 133 | 0x63a890 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000025f, 8), (const, 0x8, 8) | inferred |
| 134 | 0x63a894 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 135 | 0x63a894 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x1b4, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x1b4, 4) | inferred |
| 136 | 0x63a894 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 137 | 0x63a898 | if ((register, 0x100, 1)) goto (ram, 0x63a8d0, 1) |  | (ram, 0x63a8d0, 1), (register, 0x100, 1) | inferred |
| 138 | 0x63a8a0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 139 | 0x63a8a0 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x1ba, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x1ba, 4) | inferred |
| 140 | 0x63a8a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4c, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x4c, 8) | inferred |
| 141 | 0x63a8a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001cf, 8) | exact |
| 142 | 0x63a8a4 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x63a8a8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 144 | 0x63a8a8 | if ((unique, 0x31500, 1)) goto (ram, 0x63a8d8, 1) |  | (ram, 0x63a8d8, 1), (unique, 0x31500, 1) | inferred |
| 145 | 0x63a8ac | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 146 | 0x63a8ac | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x1c1, 4) | inferred |
| 147 | 0x63a8ac | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1c1, 4) | inferred |
| 148 | 0x63a8ac | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1c1, 4) | inferred |
| 149 | 0x63a8ac | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1c1, 4) | inferred |
| 150 | 0x63a8ac | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1c1, 4) | inferred |
| 151 | 0x63a8ac | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x1c1, 4) | inferred |
| 152 | 0x63a8ac | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5020, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (const, 0x1c1, 4) | inferred |
| 153 | 0x63a8ac | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5060, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5060, 4), (const, 0x1c1, 4) | inferred |
| 154 | 0x63a8ac | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x1c1, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x1c1, 4) | inferred |
| 155 | 0x63a8b8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 156 | 0x63a8bc | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 157 | 0x63a8c0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 158 | 0x63a8c4 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x42000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x42000000, 4) | inferred |
| 159 | 0x63a8c4 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 160 | 0x63a8c8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x20, 4) | exact |
| 161 | 0x63a8cc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 162 | 0x63a8cc | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x1e1, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x1e1, 4) | inferred |
| 163 | 0x63a8cc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x78, 8) | inferred |
| 164 | 0x63a8d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001df, 8) | exact |
| 165 | 0x63a8d0 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 166 | 0x63a8d0 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 167 | 0x63a8d0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 168 | 0x63a8d0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 169 | 0x63a8d0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 170 | 0x63a8d0 | (stack, 0xffffffffffffff80, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 171 | 0x63a8d0 | (stack, 0xffffffffffffff84, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 172 | 0x63a8d0 | (stack, 0xffffffffffffff88, 4) = phi((register, 0x5060, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 173 | 0x63a8d0 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 174 | 0x63a8d0 | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 175 | 0x63a8d4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 176 | 0x63a8d4 | if ((unique, 0x31300, 1)) goto (ram, 0x63aa48, 1) |  | (ram, 0x63aa48, 1), (unique, 0x31300, 1) | inferred |
| 177 | 0x63a8d8 | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 178 | 0x63a8d8 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 179 | 0x63a8d8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 180 | 0x63a8d8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 181 | 0x63a8d8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 182 | 0x63a8d8 | (stack, 0xffffffffffffff80, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 183 | 0x63a8d8 | (stack, 0xffffffffffffff84, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 184 | 0x63a8d8 | (stack, 0xffffffffffffff88, 4) = phi((register, 0x5060, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 185 | 0x63a8d8 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 186 | 0x63a8f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 187 | 0x63a908 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 188 | 0x63a908 | (register, 0x40a8, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x30, 8)) | (register, 0x40a8, 8) | (unique, 0x100001ef, 8), (const, 0x30, 8) | inferred |
| 189 | 0x63a90c | (ram, 0x3304e0, 8)((unique, 0x23700, 8), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3dcccccd, 4), (const, 0x3e99999a, 4), (const, 0x0, 4), (const, 0x3e19999a, 4)) |  | (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f800000, 4), (... | inferred |
| 190 | 0x63a90c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x219, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x219, 4) | inferred |
| 191 | 0x63a90c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x219, 4) | inferred |
| 192 | 0x63a90c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x219, 4) | inferred |
| 193 | 0x63a90c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x219, 4) | inferred |
| 194 | 0x63a90c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x219, 4) | inferred |
| 195 | 0x63a90c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x219, 4) | inferred |
| 196 | 0x63a90c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x219, 4) | inferred |
| 197 | 0x63a90c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x219, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x219, 4) | inferred |
| 198 | 0x63a90c | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x219, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x219, 4) | inferred |
| 199 | 0x63a930 | (register, 0x40b0, 4) = copy((const, 0x4, 4)) | (register, 0x40b0, 4) | (const, 0x4, 4) | inferred |
| 200 | 0x63a93c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x63a93c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x78c00, 4) | inferred |
| 202 | 0x63a93c | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 203 | 0x63a93c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 204 | 0x63a93c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 205 | 0x63a93c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 206 | 0x63a93c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 207 | 0x63a93c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 208 | 0x63a93c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 209 | 0x63a93c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 210 | 0x63a93c | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 211 | 0x63a93c | (unique, 0x100001ff, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 212 | 0x63a93c | (unique, 0x10000277, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x30, 8)) | (unique, 0x10000277, 8) | (unique, 0x100001ff, 8), (const, 0x30, 8) | inferred |
| 213 | 0x63a93c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000277, 8), (const, 0x8, 8) | inferred |
| 214 | 0x63a944 | (unique, 0x100002b1, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 215 | 0x63a944 | (unique, 0x100002b9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x100002b9, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 216 | 0x63a944 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 217 | 0x63a944 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100002b1, 8) | exact |
| 218 | 0x63a944 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100002b9, 8) | exact |
| 219 | 0x63a94c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 220 | 0x63a94c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x247, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x247, 4) | inferred |
| 221 | 0x63a94c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x247, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x247, 4) | inferred |
| 222 | 0x63a94c | (stack, 0xffffffffffffff40, 8) = indirect((register, 0x4040, 8), (const, 0x247, 4)) | (stack, 0xffffffffffffff40, 8) | (register, 0x4040, 8), (const, 0x247, 4) | inferred |
| 223 | 0x63a94c | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x48f00, 4), (const, 0x247, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x48f00, 4), (const, 0x247, 4) | inferred |
| 224 | 0x63a94c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x247, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x247, 4) | inferred |
| 225 | 0x63a94c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x247, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x247, 4) | inferred |
| 226 | 0x63a94c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x247, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x247, 4) | inferred |
| 227 | 0x63a94c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x247, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x247, 4) | inferred |
| 228 | 0x63a94c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x247, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x247, 4) | inferred |
| 229 | 0x63a94c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x247, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x247, 4) | inferred |
| 230 | 0x63a94c | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x247, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x247, 4) | inferred |
| 231 | 0x63a950 | (stack, 0xffffffffffffff40, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x0, 8) | inferred |
| 232 | 0x63a954 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 233 | 0x63a958 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 234 | 0x63a958 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xbf000000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xbf000000, 4) | inferred |
| 235 | 0x63a95c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff40, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff40, 4), (register, 0x5020, 4) | inferred |
| 236 | 0x63a960 | (stack, 0xffffffffffffff44, 4) = subpiece((stack, 0xffffffffffffff40, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff40, 8), (const, 0x4, 8) | inferred |
| 237 | 0x63a964 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 238 | 0x63a964 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x25d, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x25d, 4) | inferred |
| 239 | 0x63a964 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x25d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x25d, 4) | inferred |
| 240 | 0x63a964 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x25d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x25d, 4) | inferred |
| 241 | 0x63a964 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x25d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x25d, 4) | inferred |
| 242 | 0x63a964 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x25d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x25d, 4) | inferred |
| 243 | 0x63a964 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x25d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x25d, 4) | inferred |
| 244 | 0x63a964 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x25d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x25d, 4) | inferred |
| 245 | 0x63a964 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x25d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x25d, 4) | inferred |
| 246 | 0x63a964 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x25d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x25d, 4) | inferred |
| 247 | 0x63a964 | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x100002d5, 4), (const, 0x25d, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x100002d5, 4), (const, 0x25d, 4) | inferred |
| 248 | 0x63a964 | (stack, 0xffffffffffffff44, 4) = indirect((unique, 0x100002d1, 4), (const, 0x25d, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x100002d1, 4), (const, 0x25d, 4) | inferred |
| 249 | 0x63a964 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x25d, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x25d, 4) | inferred |
| 250 | 0x63a964 | (unique, 0x100002d1, 4) = copy((stack, 0xffffffffffffff44, 4)) | (unique, 0x100002d1, 4) | (stack, 0xffffffffffffff44, 4) | inferred |
| 251 | 0x63a964 | (unique, 0x100002d5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002d5, 4) | (register, 0x5000, 4) | inferred |
| 252 | 0x63a96c | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 253 | 0x63a970 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 254 | 0x63a970 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xbf000000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xbf000000, 4) | inferred |
| 255 | 0x63a974 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff44, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff44, 4), (register, 0x5020, 4) | inferred |
| 256 | 0x63a978 | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 257 | 0x63a978 | (stack, 0xffffffffffffff44, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5000, 4) | inferred |
| 258 | 0x63a97c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 259 | 0x63a97c | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x273, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x273, 4) | inferred |
| 260 | 0x63a97c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x273, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x273, 4) | inferred |
| 261 | 0x63a97c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x273, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x273, 4) | inferred |
| 262 | 0x63a97c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x273, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x273, 4) | inferred |
| 263 | 0x63a97c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x273, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x273, 4) | inferred |
| 264 | 0x63a97c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x273, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x273, 4) | inferred |
| 265 | 0x63a97c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x273, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x273, 4) | inferred |
| 266 | 0x63a97c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x273, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x273, 4) | inferred |
| 267 | 0x63a97c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x273, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x273, 4) | inferred |
| 268 | 0x63a97c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x273, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x273, 4) | inferred |
| 269 | 0x63a97c | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x273, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x273, 4) | inferred |
| 270 | 0x63a980 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 271 | 0x63a984 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 272 | 0x63a988 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 273 | 0x63a988 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbe19999a, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbe19999a, 4) | inferred |
| 274 | 0x63a98c | (stack, 0xffffffffffffff34, 4) = subpiece((stack, 0xffffffffffffff30, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff30, 8), (const, 0x4, 8) | inferred |
| 275 | 0x63a98c | (stack, 0xffffffffffffff30, 8) = piece((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 276 | 0x63a98c | (stack, 0xffffffffffffff30, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5000, 4) | inferred |
| 277 | 0x63a990 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 278 | 0x63a990 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x283, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x283, 4) | inferred |
| 279 | 0x63a990 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x283, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x283, 4) | inferred |
| 280 | 0x63a990 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x283, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x283, 4) | inferred |
| 281 | 0x63a990 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x283, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x283, 4) | inferred |
| 282 | 0x63a990 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x283, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x283, 4) | inferred |
| 283 | 0x63a990 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x283, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x283, 4) | inferred |
| 284 | 0x63a990 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x283, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x283, 4) | inferred |
| 285 | 0x63a990 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x283, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x283, 4) | inferred |
| 286 | 0x63a990 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x283, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x283, 4) | inferred |
| 287 | 0x63a990 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x283, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x283, 4) | inferred |
| 288 | 0x63a990 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x283, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x283, 4) | inferred |
| 289 | 0x63a994 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 290 | 0x63a99c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 291 | 0x63a9a0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 292 | 0x63a9a0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbe19999a, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbe19999a, 4) | inferred |
| 293 | 0x63a9a4 | (stack, 0xffffffffffffff30, 4) = subpiece((stack, 0xffffffffffffff30, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 8), (const, 0x0, 8) | inferred |
| 294 | 0x63a9a4 | (stack, 0xffffffffffffff30, 8) = piece((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 295 | 0x63a9a4 | (stack, 0xffffffffffffff34, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5000, 4) | inferred |
| 296 | 0x63a9a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 297 | 0x63a9b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 298 | 0x63a9c8 | (stack, 0xffffffffffffff38, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x0, 4) | inferred |
| 299 | 0x63a9cc | (ram, 0x329450, 8)((ram, 0xb062f0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const, 0x0, 4), (unique, 0x23700, 8), (const, 0xbf800000, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062f0, 8), (unique, 0x23700, 8), (regi... | inferred |
| 300 | 0x63a9cc | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x2b8, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x2b8, 4) | inferred |
| 301 | 0x63a9cc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2b8, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2b8, 4) | inferred |
| 302 | 0x63a9cc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2b8, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2b8, 4) | inferred |
| 303 | 0x63a9cc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2b8, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2b8, 4) | inferred |
| 304 | 0x63a9cc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2b8, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2b8, 4) | inferred |
| 305 | 0x63a9cc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2b8, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2b8, 4) | inferred |
| 306 | 0x63a9cc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2b8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2b8, 4) | inferred |
| 307 | 0x63a9cc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2b8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2b8, 4) | inferred |
| 308 | 0x63a9cc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2b8, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2b8, 4) | inferred |
| 309 | 0x63a9cc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2b8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2b8, 4) | inferred |
| 310 | 0x63a9cc | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x2b8, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x2b8, 4) | inferred |
| 311 | 0x63a9d0 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 312 | 0x63a9d4 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 313 | 0x63a9d4 | if ((unique, 0x31300, 1)) goto (ram, 0x63a93c, 1) |  | (ram, 0x63a93c, 1), (unique, 0x31300, 1) | inferred |
| 314 | 0x63a9d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 315 | 0x63a9d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 316 | 0x63a9dc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 317 | 0x63a9dc | if ((unique, 0x31500, 1)) goto (ram, 0x63aa48, 1) |  | (ram, 0x63aa48, 1), (unique, 0x31500, 1) | inferred |
| 318 | 0x63a9e4 | (register, 0x5000, 4) = (ram, 0x32ce20, 8)((register, 0x4098, 8)) | (register, 0x5000, 4) | (ram, 0x32ce20, 8), (register, 0x4098, 8) | inferred |
| 319 | 0x63a9e4 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x2c4, 4) | inferred |
| 320 | 0x63a9e4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2c4, 4) | inferred |
| 321 | 0x63a9e4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x2c4, 4) | inferred |
| 322 | 0x63a9e4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2c4, 4) | inferred |
| 323 | 0x63a9e4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2c4, 4) | inferred |
| 324 | 0x63a9e4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2c4, 4) | inferred |
| 325 | 0x63a9e4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2c4, 4) | inferred |
| 326 | 0x63a9e4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2c4, 4) | inferred |
| 327 | 0x63a9e4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2c4, 4) | inferred |
| 328 | 0x63a9e4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2c4, 4) | inferred |
| 329 | 0x63a9e4 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x2c4, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x2c4, 4) | inferred |
| 330 | 0x63a9e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 331 | 0x63a9e8 | (unique, 0x10000227, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 332 | 0x63a9e8 | (unique, 0x10000287, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x30, 8)) | (unique, 0x10000287, 8) | (unique, 0x10000227, 8), (const, 0x30, 8) | inferred |
| 333 | 0x63a9e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000287, 8), (const, 0x8, 8) | inferred |
| 334 | 0x63a9fc | (unique, 0x100002c1, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 335 | 0x63a9fc | (unique, 0x100002c9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x100002c9, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 336 | 0x63a9fc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 337 | 0x63a9fc | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100002c1, 8) | exact |
| 338 | 0x63a9fc | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100002c9, 8) | exact |
| 339 | 0x63aa00 | (stack, 0xffffffffffffff30, 8) = piece((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 340 | 0x63aa00 | (stack, 0xffffffffffffff30, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff30, 4) | (const, 0x0, 4) | inferred |
| 341 | 0x63aa00 | (stack, 0xffffffffffffff34, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff34, 4) | (const, 0x0, 4) | inferred |
| 342 | 0x63aa04 | (stack, 0xffffffffffffff38, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff38, 4) | (const, 0x3f800000, 4) | inferred |
| 343 | 0x63aa1c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 344 | 0x63aa20 | (register, 0x4018, 4) = trunc((register, 0x5000, 4)) | (register, 0x4018, 4) | (register, 0x5000, 4) | inferred |
| 345 | 0x63aa2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 346 | 0x63aa44 | (ram, 0x32ae50, 8)((unique, 0x100000f7, 8), (unique, 0x100002d9, 8), (unique, 0x100002e1, 8), (const, 0x40000000, 4), (register, 0x4018, 4), (unique, 0x100002e9, 12), (const, 0x1, 1), (const, 0x3ecccccd, 4), (const, 0x3f800000, 4)) |  | (ram, 0x32ae50, 8), (unique, 0x100000f7, 8), (unique, 0x100002d9, 8... | inferred |
| 347 | 0x63aa44 | (VARIABLE, 0x0, 12) = int_zext((const, 0x0, 4)) | (VARIABLE, 0x0, 12) | (const, 0x0, 4) | inferred |
| 348 | 0x63aa44 | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x314, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x314, 4) | inferred |
| 349 | 0x63aa44 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x314, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x314, 4) | inferred |
| 350 | 0x63aa44 | (stack, 0xffffffffffffff40, 8) = indirect((register, 0x4040, 8), (const, 0x314, 4)) | (stack, 0xffffffffffffff40, 8) | (register, 0x4040, 8), (const, 0x314, 4) | inferred |
| 351 | 0x63aa44 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x48f00, 4), (const, 0x314, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x48f00, 4), (const, 0x314, 4) | inferred |
| 352 | 0x63aa44 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x314, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x314, 4) | inferred |
| 353 | 0x63aa44 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x314, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x314, 4) | inferred |
| 354 | 0x63aa44 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x314, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x314, 4) | inferred |
| 355 | 0x63aa44 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x314, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x314, 4) | inferred |
| 356 | 0x63aa44 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x314, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x314, 4) | inferred |
| 357 | 0x63aa44 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x314, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x314, 4) | inferred |
| 358 | 0x63aa44 | (ram, 0xb062f0, 8) = indirect((ram, 0xb062f0, 8), (const, 0x314, 4)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (const, 0x314, 4) | inferred |
| 359 | 0x63aa44 | (unique, 0x100000f7, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x100000f7, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 360 | 0x63aa44 | (unique, 0x100002d9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002d9, 8) | (unique, 0x23700, 8) | inferred |
| 361 | 0x63aa44 | (unique, 0x100002e1, 8) = cast((register, 0x8, 8)) | (unique, 0x100002e1, 8) | (register, 0x8, 8) | inferred |
| 362 | 0x63aa44 | (unique, 0x100002e9, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100002e9, 12) | (VARIABLE, 0x0, 12) | inferred |
| 363 | 0x63aa48 | (ram, 0xb062f0, 8) = phi((ram, 0xb062f0, 8), (ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8), (ram, 0xb062f0, 8) | inferred |
| 364 | 0x63aa6c | return  |  | (const, 0x0, 8) | inferred |
| 365 | 0x63aa6c | (ram, 0xb062f0, 8) = copy((ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8) | inferred |
| 366 | 0x63aa6c | (ram, 0xb062f0, 8) = copy((ram, 0xb062f0, 8)) | (ram, 0xb062f0, 8) | (ram, 0xb062f0, 8) | inferred |
| 367 | 0x63aa6c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x63a700\n0x63a898"]
    BB1["Block 1\n0x63a89c\n0x63a8a8"]
    BB2["Block 2\n0x63a8ac\n0x63a8cc"]
    BB3["Block 3\n0x63a8d0\n0x63a8d4"]
    BB4["Block 4\n0x63aa48\n0x63aa6c"]
    BB5["Block 5\n0x63a8d8\n0x63a938"]
    BB6["Block 6\n0x63a93c\n0x63a9d4"]
    BB7["Block 7\n0x63a9d8\n0x63a9dc"]
    BB8["Block 8\n0x63a9e0\n0x63aa44"]
    BB9["Block 9\n0x63aa48\n0x63aa6c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB9
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63a700 | 0x63a898 | 0 | 2 |
| 1 | 0x63a89c | 0x63a8a8 | 1 | 2 |
| 2 | 0x63a8ac | 0x63a8cc | 1 | 1 |
| 3 | 0x63a8d0 | 0x63a8d4 | 2 | 2 |
| 4 | 0x63aa48 | 0x63aa6c | 1 | 0 |
| 5 | 0x63a8d8 | 0x63a938 | 2 | 1 |
| 6 | 0x63a93c | 0x63a9d4 | 2 | 2 |
| 7 | 0x63a9d8 | 0x63a9dc | 1 | 2 |
| 8 | 0x63a9e0 | 0x63aa44 | 1 | 1 |
| 9 | 0x63aa48 | 0x63aa6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x63a700\n0x63a89b"]
    BB1["Block 1\n0x63a89c\n0x63a8ab"]
    BB2["Block 2\n0x63a8ac\n0x63a8cf"]
    BB3["Block 3\n0x63a8d0\n0x63a8d7"]
    BB4["Block 4\n0x63a8d8\n0x63a93b"]
    BB5["Block 5\n0x63a93c\n0x63a9d7"]
    BB6["Block 6\n0x63a9d8\n0x63a9df"]
    BB7["Block 7\n0x63a9e0\n0x63aa47"]
    BB8["Block 8\n0x63aa48\n0x63aa6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63a700 | 0x63a89b | 103 |
| 1 | 0x63a89c | 0x63a8ab | 4 |
| 2 | 0x63a8ac | 0x63a8cf | 9 |
| 3 | 0x63a8d0 | 0x63a8d7 | 2 |
| 4 | 0x63a8d8 | 0x63a93b | 25 |
| 5 | 0x63a93c | 0x63a9d7 | 39 |
| 6 | 0x63a9d8 | 0x63a9df | 2 |
| 7 | 0x63a9e0 | 0x63aa47 | 26 |
| 8 | 0x63aa48 | 0x63aa6f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BreakObject_c * |
| parameter | group | BreakGroup_t * |
| parameter | groundNormal | RwV3d * |
| parameter | timeStep | float |
| parameter | groundZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32e070, 8) |
| call_arg | callee: (ram, 0x32ce20, 8) |
| call_arg | callee: (ram, 0x32e070, 8) |
| global_write | addr: (unique, 0x10000187, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x32ce20, 8) |
| call_arg | callee: (ram, 0x32ae50, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoCollisionResponse["DoCollisionResponse"]
    Update_caller["Update"]
    Update_caller --> DoCollisionResponse
    DoCollision_caller["DoCollision"]
    DoCollision_caller --> DoCollisionResponse
    rand_callee["rand"]
    DoCollisionResponse -->|"call"| rand_callee
    rand_callee["rand"]
    DoCollisionResponse -->|"call"| rand_callee
    rand_callee["rand"]
    DoCollisionResponse -->|"call"| rand_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    DoCollisionResponse -->|"call"| RwV3dNormalize_callee
    RwV3dLength_callee["RwV3dLength"]
    DoCollisionResponse -->|"call"| RwV3dLength_callee
    RwV3dNormalize_callee["RwV3dNormalize"]
    DoCollisionResponse -->|"call"| RwV3dNormalize_callee
    rand_callee["rand"]
    DoCollisionResponse -->|"call"| rand_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    DoCollisionResponse -->|"call"| FxPrtMult_c_callee
    rand_callee["rand"]
    DoCollisionResponse -->|"call"| rand_callee
    rand_callee["rand"]
    DoCollisionResponse -->|"call"| rand_callee
    rand_callee["rand"]
    DoCollisionResponse -->|"call"| rand_callee
    rand_callee["rand"]
    DoCollisionResponse -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    DoCollisionResponse -->|"call"| AddParticle_callee
    RwV3dLength_callee["RwV3dLength"]
    DoCollisionResponse -->|"call"| RwV3dLength_callee
    AddSparks_callee["AddSparks"]
    DoCollisionResponse -->|"call"| AddSparks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `BreakObject_c` | `0x63aa94` |
| `DoCollision` | `BreakObject_c` | `0x63aa70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63a77c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63a7a0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63a7b4` | No | Yes | rand |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x63a7d0` | No | Yes | RwV3dNormalize |
| `RwV3dLength` | `—` | `0x32ce20` | `0x63a808` | No | Yes | RwV3dLength |
| `RwV3dNormalize` | `—` | `0x32e070` | `0x63a844` | No | Yes | RwV3dNormalize |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63a8ac` | No | Yes | rand |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x63a90c` | No | Yes | FxPrtMult_c |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63a94c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63a964` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63a97c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63a990` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x63a9cc` | No | Yes | AddParticle |
| `RwV3dLength` | `—` | `0x32ce20` | `0x63a9e4` | No | Yes | RwV3dLength |
| `AddSparks` | `Fx_c` | `0x32ae50` | `0x63aa44` | No | Yes | AddSparks |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ac48` | — | — | INDIRECTION | No | Yes |
| `0x8d9b30` | — | — | DATA | No | Yes |
| `0x63accc` | BreakObject_c::Update | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63aa8c` | BreakObject_c::DoCollision | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `BreakObject_c`

```mermaid
classDiagram
    class BreakObject_c {
        bool8 m_smashed
        bool8 m_active
        bool8 m_produceSparks
        bool8 m_drawLast
        int32 m_numGroups
        BreakObject_c()
        ~BreakObject_c()
        CalcGroupCenter()
        SetGroupData()
        SetBreakInfo()
    }
    note "No inheritance relations found"
```

