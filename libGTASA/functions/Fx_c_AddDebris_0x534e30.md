# Function: `AddDebris`

> **Qualified Name:** `Fx_c::AddDebris`

| Property | Value |
| -------- | ----- |
| **Address** | `0x534e30` |
| **Signature** | `void AddDebris(Fx_c * this, CVector * pos, RwRGBA * col, float sizeScale, int32 num)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 153 |
| **Body Range** | `0x534e30` .. `0x535093` |

## Function Metadata

**Comment:**

fx.cpp:739
DWARF DIE: 764f31
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddDebris(Fx_c * this, CVector * pos, RwRGBA * col, float sizeScale, int32 num)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x534e30
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void AddDebris(Fx_c * this, CVector * pos, RwRGBA * col, float sizeScale, int32 num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxPrtMult_c @ 0x32ee50 | FxPrtMult_c
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: EnablePrim @ 0x31d380 | FxSystem_c
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* fx.cpp:739
   DWARF DIE: 764f31
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddDebris(Fx_c * this, CVector * pos, RwRGBA * col, float
   sizeScale, int32 num) */

void __thiscall Fx_c::AddDebris(Fx_c *this,CVector *pos,RwRGBA *col,float sizeScale,int32 num)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  RwV3d local_a0;
  FxPrtMult_c local_90;
  
                    /* Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: CVector vec@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar4 = (pos->super_RwV3d).y;
  uVar5 = (pos->super_RwV3d).z;
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  uVar6 = (pCVar1->m_translate).super_RwV3d.y;
  uVar7 = (pCVar1->m_translate).super_RwV3d.z;
  fVar3 = (pCVar1->m_translate).super_RwV3d.x - (pos->super_RwV3d).x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (((float)uVar6 - (float)uVar4) * ((float)uVar6 - (float)uVar4) + fVar3 * fVar3 +
      ((float)uVar7 - (float)uVar5) * ((float)uVar7 - (float)uVar5) <= 625.0) {
    FxPrtMult_c::FxPrtMult_c(&local_90);
    local_90.m_red = (float)NEON_ucvtf((uint)(col->super_RwRGBA_Base).field_0.field_0.red);
    local_90.m_red = local_90.m_red / 255.0;
    local_90.m_green = (float)NEON_ucvtf((uint)(col->super_RwRGBA_Base).field_0.field_0.green);
    local_90.m_green = local_90.m_green / 255.0;
    local_90.m_blue = (float)NEON_ucvtf((uint)(col->super_RwRGBA_Base).field_0.field_0.blue);
    local_90.m_blue = local_90.m_blue / 255.0;
    local_90.m_alpha = (float)(col->super_RwRGBA_Base).field_0.field_0.alpha / 255.0;
    local_90.m_size = sizeScale;
    iVar2 = rand();
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int32 i@[???] */
    local_90.m_rot = (float)(iVar2 % 10000) * 0.0001 * 0.5 + 0.5;
    local_90.m_life = 0.2;
    if (0 < num) {
      do {
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: CVector vel@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar2 = rand();
        local_a0.x = ((float)iVar2 * 4.656613e-10 * 0.5 + -0.25) * 20.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar2 = rand();
        local_a0.y = ((float)iVar2 * 4.656613e-10 * 0.5 + -0.25) * 20.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar2 = rand();
        local_a0.z = ((float)iVar2 * 4.656613e-10 * 0.15 + 0.1) * 20.0;
        FxSystem_c::EnablePrim(g_fx.m_fxSysDebris,0,'\0');
        FxSystem_c::EnablePrim(g_fx.m_fxSysDebris,1,'\0');
        FxSystem_c::EnablePrim(g_fx.m_fxSysDebris,2,'\0');
        FxSystem_c::EnablePrim(g_fx.m_fxSysDebris,3,'\0');
        FxSystem_c::EnablePrim(g_fx.m_fxSysDebris,AddDebris::debrisId,'\x01');
        FxSystem_c::AddParticle
                  (g_fx.m_fxSysDebris,&pos->super_RwV3d,&local_a0,0.0,&local_90,-1.0,1.2,0.6,'\0');
        num = num + -1;
        AddDebris::debrisId = AddDebris::debrisId + 1U & 3;
      } while (num != 0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x534e30` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x534e64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 2 | `0x534e64` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x534e64` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x534e6c` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x534e6c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x534e6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x534e70` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x534e70` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x534e70` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x534e70` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x534e70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000218, 8)` | Load value from memory address |
| 12 | `0x534e70` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000228, 8)` | Load value from memory address |
| 13 | `0x534e78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x534e7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x534e80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x534e80` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000260, 8), (unique, 0x10000268, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x534e80` | **COPY** | `(unique, 0x10000260, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x534e80` | **COPY** | `(unique, 0x10000268, 8)` | `(unique, 0x10000274, 8)` | Direct copy/assignment of a value |
| 19 | `0x534e80` | **CAST** | `(unique, 0x10000274, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x534e84` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000200, 8)` | Load value from memory address |
| 21 | `0x534e84` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x534e84` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x534e84` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x534e88` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x534e88` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x534e88` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x534e88` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x534e88` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x534e88` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x534e88` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000240, 8)` | Load value from memory address |
| 31 | `0x534e88` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000258, 8)` | Load value from memory address |
| 32 | `0x534e94` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 33 | `0x534e98` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000027c, 4), (unique, 0x10000280, 4)` | Floating-point subtraction |
| 34 | `0x534e98` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000284, 4), (unique, 0x10000288, 4)` | Floating-point subtraction |
| 35 | `0x534e98` | **CAST** | `(unique, 0x1000027c, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 36 | `0x534e98` | **CAST** | `(unique, 0x10000280, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 37 | `0x534e98` | **CAST** | `(unique, 0x10000284, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 38 | `0x534e98` | **CAST** | `(unique, 0x10000288, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 39 | `0x534ea0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 40 | `0x534ea0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 41 | `0x534ea4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 42 | `0x534ea4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x534eac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 44 | `0x534eb4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x441c4000, 4)` | Floating-point less-than-or-equal |
| 45 | `0x534eb4` | **CBRANCH** | `` | `(ram, 0x535070, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 46 | `0x534eb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x534ebc` | **CALL** | `` | `(ram, 0x32ee50, 8), (unique, 0x23700, 8)` | Direct function call |
| 48 | `0x534ebc` | **INDIRECT** | `(ram, 0xb06350, 4)` | `(ram, 0xb06350, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x534ebc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x534ebc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x534ebc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x534ebc` | **INDIRECT** | `(ram, 0xb062c0, 8)` | `(ram, 0xb062c0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x534ebc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x534ec0` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8)` | Load value from memory address |
| 55 | `0x534ec0` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x534ec0` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x534ec0` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x534ec0` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x1000028c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x534ec0` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x534ecc` | **CALLOTHER** | `(unique, 0x10000294, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 61 | `0x534ecc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| 62 | `0x534ed0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 63 | `0x534ed8` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x534ed8` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x534ed8` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x534ed8` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x534ed8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000298, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x534ed8` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x534edc` | **CALLOTHER** | `(unique, 0x100002a0, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 70 | `0x534edc` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| 71 | `0x534ee0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 72 | `0x534ee8` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x534ee8` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x534ee8` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x534ee8` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x534ee8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x534ee8` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x534eec` | **CALLOTHER** | `(unique, 0x100002ac, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 79 | `0x534eec` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| 80 | `0x534ef0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 81 | `0x534ef8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x534ef8` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x534ef8` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x534ef8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b0, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x534ef8` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x534efc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100000bb, 4)` | P-code operation |
| 87 | `0x534efc` | **INT_ZEXT** | `(unique, 0x100000bb, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x534f00` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 89 | `0x534f08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 90 | `0x534f08` | **INDIRECT** | `(ram, 0xb06350, 4)` | `(ram, 0xb06350, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x534f08` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x534f08` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x534f08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x534f08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x534f08` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x534f08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x534f08` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5000, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x534f08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000270, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x534f08` | **INDIRECT** | `(ram, 0xb062c0, 8)` | `(ram, 0xb062c0, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x534f08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x534f08` | **COPY** | `(unique, 0x10000270, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 102 | `0x534f30` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 103 | `0x534f34` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 104 | `0x534f38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 105 | `0x534f4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 106 | `0x534f4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 107 | `0x534f54` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 108 | `0x534f58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 109 | `0x534f58` | **CBRANCH** | `` | `(ram, 0x535070, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 110 | `0x534f98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 111 | `0x534f98` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x78c00, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x534f98` | **INDIRECT** | `(ram, 0xb06350, 4)` | `(ram, 0xb06350, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x534f98` | **MULTIEQUAL** | `(ram, 0xb06350, 4)` | `(unique, 0x24300, 4), (ram, 0xb06350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x534f98` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x534f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x534f98` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x534f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x534f98` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x534f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x534f98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x534f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x534f98` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x534f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x534f98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x534f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x534f98` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x534f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x534f98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x534f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x534f98` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x534f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x534f98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x534f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x534f98` | **INDIRECT** | `(ram, 0xb062c0, 8)` | `(ram, 0xb062c0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x534f98` | **MULTIEQUAL** | `(ram, 0xb062c0, 8)` | `(ram, 0xb062c0, 8), (ram, 0xb062c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x534f98` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x534f98` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x534f9c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 139 | `0x534fa0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 140 | `0x534fa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 141 | `0x534fa4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe800000, 4)` | Floating-point addition |
| 142 | `0x534fa8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 143 | `0x534fb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 144 | `0x534fb0` | **INDIRECT** | `(ram, 0xb06350, 4)` | `(ram, 0xb06350, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x534fb0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x534fb0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x534fb0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x534fb0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x534fb0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x534fb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x534fb0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x534fb0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x534fb0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x534fb0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x534fb0` | **INDIRECT** | `(ram, 0xb062c0, 8)` | `(ram, 0xb062c0, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x534fb0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x534fb4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 158 | `0x534fb8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 159 | `0x534fbc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 160 | `0x534fbc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe800000, 4)` | Floating-point addition |
| 161 | `0x534fc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 162 | `0x534fc8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 163 | `0x534fc8` | **INDIRECT** | `(ram, 0xb06350, 4)` | `(ram, 0xb06350, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x534fc8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x534fc8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x534fc8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x534fc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x534fc8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x534fc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x534fc8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x534fc8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x534fc8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x534fc8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x534fc8` | **INDIRECT** | `(ram, 0xb062c0, 8)` | `(ram, 0xb062c0, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x534fc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x534fcc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 177 | `0x534fd4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 178 | `0x534fd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 179 | `0x534fd8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 180 | `0x534fdc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 181 | `0x534fec` | **CALL** | `` | `(ram, 0x31d380, 8), (ram, 0xb062c0, 8), (const, 0x0, 4), (const, 0x0, 1)` | Direct function call |
| 182 | `0x534fec` | **INDIRECT** | `(ram, 0xb06350, 4)` | `(ram, 0xb06350, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x534fec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x534fec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x534fec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x534fec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x534fec` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x534fec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x534fec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x534fec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x534fec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x534fec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x534fec` | **INDIRECT** | `(ram, 0xb062c0, 8)` | `(ram, 0xb062c0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x534fec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x534ffc` | **CALL** | `` | `(ram, 0x31d380, 8), (ram, 0xb062c0, 8), (const, 0x1, 4), (const, 0x0, 1)` | Direct function call |
| 196 | `0x534ffc` | **INDIRECT** | `(ram, 0xb06350, 4)` | `(ram, 0xb06350, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x534ffc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x534ffc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x534ffc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x534ffc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x534ffc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x534ffc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x534ffc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x534ffc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x534ffc` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x534ffc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x534ffc` | **INDIRECT** | `(ram, 0xb062c0, 8)` | `(ram, 0xb062c0, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x534ffc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x53500c` | **CALL** | `` | `(ram, 0x31d380, 8), (ram, 0xb062c0, 8), (const, 0x2, 4), (const, 0x0, 1)` | Direct function call |
| 210 | `0x53500c` | **INDIRECT** | `(ram, 0xb06350, 4)` | `(ram, 0xb06350, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x53500c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x53500c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x53500c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x53500c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x53500c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x53500c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x53500c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x53500c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x53500c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x53500c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x53500c` | **INDIRECT** | `(ram, 0xb062c0, 8)` | `(ram, 0xb062c0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x53500c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x53501c` | **CALL** | `` | `(ram, 0x31d380, 8), (ram, 0xb062c0, 8), (const, 0x3, 4), (const, 0x0, 1)` | Direct function call |
| 224 | `0x53501c` | **INDIRECT** | `(ram, 0xb06350, 4)` | `(ram, 0xb06350, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x53501c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x53501c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x53501c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x53501c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x53501c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x53501c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x53501c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x53501c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x53501c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x53501c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x53501c` | **INDIRECT** | `(ram, 0xb062c0, 8)` | `(ram, 0xb062c0, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x53501c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x53502c` | **CALL** | `` | `(ram, 0x31d380, 8), (ram, 0xb062c0, 8), (ram, 0xb06350, 4), (const, 0...` | Direct function call |
| 238 | `0x53502c` | **INDIRECT** | `(ram, 0xb06350, 4)` | `(ram, 0xb06350, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x53502c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x53502c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x53502c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x53502c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x53502c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x53502c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x53502c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x53502c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x53502c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x53502c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x53502c` | **INDIRECT** | `(ram, 0xb062c0, 8)` | `(ram, 0xb062c0, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x53502c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x53503c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x535054` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062c0, 8), (unique, 0x100002b8, 8), (reg...` | Direct function call |
| 253 | `0x535054` | **INDIRECT** | `(ram, 0xb06350, 4)` | `(ram, 0xb06350, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x535054` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x535054` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x535054` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x535054` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x535054` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x535054` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x535054` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x535054` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x535054` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x535054` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x535054` | **INDIRECT** | `(ram, 0xb062c0, 8)` | `(ram, 0xb062c0, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x535054` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x535054` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 267 | `0x53505c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0xffffffff, 4)` | Integer addition |
| 268 | `0x535060` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xb06350, 4), (const, 0x1, 4)` | Integer addition |
| 269 | `0x535064` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 270 | `0x53506c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 271 | `0x53506c` | **CBRANCH** | `` | `(ram, 0x534f98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 272 | `0x535070` | **MULTIEQUAL** | `(ram, 0xb06350, 4)` | `(ram, 0xb06350, 4), (ram, 0xb06350, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x535070` | **MULTIEQUAL** | `(ram, 0xb062c0, 8)` | `(ram, 0xb062c0, 8), (ram, 0xb062c0, 8), (ram, 0xb062c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x535070` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x535090` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 276 | `0x535090` | **COPY** | `(ram, 0xb06350, 4)` | `(ram, 0xb06350, 4)` | Direct copy/assignment of a value |
| 277 | `0x535090` | **COPY** | `(ram, 0xb062c0, 8)` | `(ram, 0xb062c0, 8)` | Direct copy/assignment of a value |
| 278 | `0x535090` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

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
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| INT_SREM | Signed integer remainder / modulo |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pos | (register, 0x4008, 8) | ? | — | 2019 | 2088 | 69 |
| sizeScale | (register, 0x5000, 4) | ? | — | 2075 | 2075 | 0 |
| col | (register, 0x4010, 8) | ? | — | 2027 | 2032 | 5 |
| num | (unique, 0x78c00, 4) | ? | — | 481 | 1647 | 1166 |
| num | (register, 0x4018, 4) | ? | — | 293 | 1647 | 1354 |
| num | (register, 0x4098, 4) | ? | — | 481 | 1647 | 1166 |
| uVar7 | (register, 0x5064, 4) | ? | — | 2072 | 2079 | 7 |
| uVar6 | (register, 0x5060, 4) | ? | — | 2071 | 2077 | 6 |
| fVar3 | (register, 0x5000, 4) | ? | — | 104 | 125 | 21 |
| iVar2 | (register, 0x4000, 4) | ? | — | 230 | 256 | 26 |
| iVar2 | (register, 0x4000, 4) | ? | — | 345 | 346 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 366 | 367 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 387 | 388 | 1 |
| uVar5 | (register, 0x5044, 4) | ? | — | 2063 | 2080 | 17 |
| uVar4 | (register, 0x5040, 4) | ? | — | 2062 | 2078 | 16 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 626 | 2067 | 1441 |
| pCVar1 | (unique, 0x10000260, 8) | ? | — | 626 | 2073 | 1447 |
| pCVar1 | (unique, 0x10000268, 8) | ? | — | 626 | 2074 | 1448 |
| local_a0 | (register, 0x5000, 4) | ? | — | 358 | 1668 | 1310 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1665 | 1665 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1665 | 1666 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1666 | 1677 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1667 | 1667 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1667 | 1677 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1668 | 1669 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1669 | 1670 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1670 | 1671 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1671 | 1672 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1672 | 1673 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1673 | 1674 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1674 | 1675 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1675 | 1677 | 2 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| local_90 | (unique, 0x10000270, 4) | ? | — | 1757 | 2075 | 318 |
| local_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 1757 | 1768 | 11 |
| local_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 1758 | 1759 | 1 |
| local_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 1758 | 1768 | 10 |
| local_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 1759 | 1760 | 1 |
| local_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 1760 | 1761 | 1 |
| local_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 1761 | 1762 | 1 |
| local_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 1762 | 1763 | 1 |
| local_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 1763 | 1764 | 1 |
| local_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 1764 | 1765 | 1 |
| local_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 1765 | 1766 | 1 |
| local_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 1766 | 1768 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pos | CVector * | 1 |
| sizeScale | float | 1 |
| col | RwRGBA * | 1 |
| num | typedef int32 sdword | 3 |
| this | Fx_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| num | (register, 0x4098, 4) | 0x534f98 | INT_ADD@0x53505c |
| pCVar1 | (unique, 0x3b500, 8) | 0x534e80 | PTRSUB@0x534e84, PTRSUB@0x534e88, PTRSUB@0x534e88 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x534f98 | INDIRECT@0x534f98 |
| local_90 | (stack, 0xffffffffffffff80, 4) | 0x534f98 | INDIRECT@0x534f98 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 93

## Decompiler AST

Nodes: 565 | Edges: 564

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x534e30 | — |
| block_1 | BlockNode | B1 | 0x534e80 | — |
| block_2 | BlockNode | B2 | 0x534e80 | — |
| block_3 | BlockNode | B3 | 0x534eb8 | — |
| block_4 | BlockNode | B4 | 0x534f98 | — |
| block_5 | BlockNode | B5 | 0x535070 | — |
| stmt_0 | StmtNode | assignment | 0x534e30 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | load | 0x534e64 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x534e64 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x534e64 | 3 |
| expr_7 | ExprNode | (unique, 0x10000160, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x534e6c | 4 |
| expr_9 | ExprNode | (unique, 0x100000d0, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x534e6c | 5 |
| expr_11 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x534e6c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e8, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x534e70 | 7 |
| expr_15 | ExprNode | (unique, 0x10000210, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x534e70 | 8 |
| expr_17 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x534e70 | 9 |
| expr_19 | ExprNode | (unique, 0x10000220, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x534e70 | 10 |
| expr_21 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x534e70 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000218, 8) | — | — |
| stmt_24 | StmtNode | load | 0x534e70 | 12 |
| expr_25 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000228, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x534e78 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x534e7c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x534e80 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x534e80 | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000260, 8), (unique, 0x10000268, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x534e80 | 17 |
| expr_35 | ExprNode | (unique, 0x10000260, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x534e80 | 18 |
| expr_37 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000274, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x534e80 | 19 |
| expr_39 | ExprNode | (unique, 0x10000274, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | load | 0x534e84 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x534e84 | 21 |
| expr_43 | ExprNode | (unique, 0x10000178, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x534e84 | 22 |
| expr_45 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x534e84 | 23 |
| expr_47 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x534e88 | 24 |
| expr_49 | ExprNode | (unique, 0x10000230, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x534e88 | 25 |
| expr_51 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x534e88 | 26 |
| expr_53 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x534e88 | 27 |
| expr_55 | ExprNode | (unique, 0x10000248, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x534e88 | 28 |
| expr_57 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x534e88 | 29 |
| expr_59 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x534e88 | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000240, 8) | — | — |
| stmt_62 | StmtNode | load | 0x534e88 | 31 |
| expr_63 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000258, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x534e94 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x534e98 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (unique, 0x1000027c, 4), (unique, 0x10000280, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x534e98 | 34 |
| expr_69 | ExprNode | (register, 0x5024, 4) (unique, 0x10000284, 4), (unique, 0x10000288, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x534e98 | 35 |
| expr_71 | ExprNode | (unique, 0x1000027c, 4) (register, 0x5060, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x534e98 | 36 |
| expr_73 | ExprNode | (unique, 0x10000280, 4) (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x534e98 | 37 |
| expr_75 | ExprNode | (unique, 0x10000284, 4) (register, 0x5064, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x534e98 | 38 |
| expr_77 | ExprNode | (unique, 0x10000288, 4) (register, 0x5044, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x534ea0 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x534ea0 | 40 |
| expr_81 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x534ea4 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x534ea4 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x534eac | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x534eb4 | 44 |
| expr_89 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x441c4000, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x534eb4 | 45 |
| expr_91 | ExprNode | None (ram, 0x535070, 1), (unique, 0x2800, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x534eb8 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_94 | StmtNode | call | 0x534ebc | 47 |
| expr_95 | ExprNode | None (ram, 0x32ee50, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x534ebc | 48 |
| expr_97 | ExprNode | (ram, 0xb06350, 4) (ram, 0xb06350, 4), (const, 0xa1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x534ebc | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xa1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x534ebc | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xa1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x534ebc | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xa1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x534ebc | 52 |
| expr_105 | ExprNode | (ram, 0xb062c0, 8) (ram, 0xb062c0, 8), (const, 0xa1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x534ebc | 53 |
| expr_107 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xa1, 4) | — | — |
| stmt_108 | StmtNode | load | 0x534ec0 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0x100001e0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x534ec0 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x534ec0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000120, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x534ec0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x534ec0 | 58 |
| expr_117 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x1000028c, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x534ec0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000190, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | call | 0x534ecc | 60 |
| expr_121 | ExprNode | (unique, 0x10000294, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x534ecc | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (unique, 0x10000294, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x534ed0 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_126 | StmtNode | load | 0x534ed8 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x534ed8 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x534ed8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000128, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x534ed8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x534ed8 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000298, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x534ed8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000198, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | call | 0x534edc | 69 |
| expr_139 | ExprNode | (unique, 0x100002a0, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x534edc | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (unique, 0x100002a0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x534ee0 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_144 | StmtNode | load | 0x534ee8 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x534ee8 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x534ee8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000138, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x534ee8 | 75 |
| expr_151 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x534ee8 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a4, 8), (const, 0x2, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x534ee8 | 77 |
| expr_155 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x100001a8, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | call | 0x534eec | 78 |
| expr_157 | ExprNode | (unique, 0x100002ac, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x534eec | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (unique, 0x100002ac, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x534ef0 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_162 | StmtNode | load | 0x534ef8 | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x534ef8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000148, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x534ef8 | 83 |
| expr_167 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x534ef8 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b0, 8), (const, 0x3, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x534ef8 | 85 |
| expr_171 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100001b8, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x534efc | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (unique, 0x100000bb, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x534efc | 87 |
| expr_175 | ExprNode | (unique, 0x100000bb, 4) (unique, 0x4a100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x534f00 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_178 | StmtNode | call | 0x534f08 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x534f08 | 90 |
| expr_181 | ExprNode | (ram, 0xb06350, 4) (ram, 0xb06350, 4), (const, 0xe6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x534f08 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xe6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x534f08 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xe6, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x534f08 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xe6, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x534f08 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (const, 0xe6, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x534f08 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5000, 4), (const, 0xe6, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x534f08 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5000, 4), (const, 0xe6, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x534f08 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff7c, 4) (register, 0x5000, 4), (const, 0xe6, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x534f08 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x10000270, 4), (const, 0xe6, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x534f08 | 99 |
| expr_199 | ExprNode | (ram, 0xb062c0, 8) (ram, 0xb062c0, 8), (const, 0xe6, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x534f08 | 100 |
| expr_201 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x534f08 | 101 |
| expr_203 | ExprNode | (unique, 0x10000270, 4) (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x534f30 | 102 |
| expr_205 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x534f34 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (unique, 0x55700, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x534f38 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x534f4c | 105 |
| expr_211 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x534f4c | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x534f54 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x534f58 | 108 |
| expr_217 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4018, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x534f58 | 109 |
| expr_219 | ExprNode | None (ram, 0x535070, 1), (unique, 0x2400, 1) | — | — |
| stmt_220 | StmtNode | call | 0x534f98 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x534f98 | 111 |
| expr_223 | ExprNode | (register, 0x4098, 4) (unique, 0x78c00, 4), (register, 0x4018, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x534f98 | 112 |
| expr_225 | ExprNode | (ram, 0xb06350, 4) (ram, 0xb06350, 4), (const, 0x159, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x534f98 | 113 |
| expr_227 | ExprNode | (ram, 0xb06350, 4) (unique, 0x24300, 4), (ram, 0xb06350, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x534f98 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x159, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x534f98 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x534f98 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x159, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x534f98 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x534f98 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x159, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x534f98 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x534f98 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x159, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x534f98 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x534f98 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x159, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x534f98 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x534f98 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x159, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x534f98 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x534f98 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x159, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x534f98 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x534f98 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x159, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x534f98 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x534f98 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x159, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x534f98 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (register, 0x5... | — | — |
| stmt_264 | StmtNode | assignment | 0x534f98 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x159, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x534f98 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x534f98 | 134 |
| expr_269 | ExprNode | (ram, 0xb062c0, 8) (ram, 0xb062c0, 8), (const, 0x159, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x534f98 | 135 |
| expr_271 | ExprNode | (ram, 0xb062c0, 8) (ram, 0xb062c0, 8), (ram, 0xb062c0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x534f98 | 136 |
| expr_273 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x159, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x534f98 | 137 |
| expr_275 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x534f9c | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x534fa0 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x534fa4 | 140 |
| expr_281 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x534fa4 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbe800000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x534fa8 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_286 | StmtNode | call | 0x534fb0 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x534fb0 | 144 |
| expr_289 | ExprNode | (ram, 0xb06350, 4) (ram, 0xb06350, 4), (const, 0x16e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x534fb0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x16e, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x534fb0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x16e, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x534fb0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x16e, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x534fb0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x16e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x534fb0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x16e, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x534fb0 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x16e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x534fb0 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x16e, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x534fb0 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x16e, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x534fb0 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x16e, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x534fb0 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x16e, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x534fb0 | 155 |
| expr_311 | ExprNode | (ram, 0xb062c0, 8) (ram, 0xb062c0, 8), (const, 0x16e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x534fb0 | 156 |
| expr_313 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x16e, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x534fb4 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x534fb8 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x534fbc | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x534fbc | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbe800000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x534fc0 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_324 | StmtNode | call | 0x534fc8 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x534fc8 | 163 |
| expr_327 | ExprNode | (ram, 0xb06350, 4) (ram, 0xb06350, 4), (const, 0x183, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x534fc8 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x183, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x534fc8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5000, 4), (const, 0x183, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x534fc8 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x183, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x534fc8 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x183, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x534fc8 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x183, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x534fc8 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x183, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x534fc8 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x183, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x534fc8 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x183, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x534fc8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x183, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x534fc8 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x183, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x534fc8 | 174 |
| expr_349 | ExprNode | (ram, 0xb062c0, 8) (ram, 0xb062c0, 8), (const, 0x183, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x534fc8 | 175 |
| expr_351 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x183, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x534fcc | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x534fd4 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x534fd8 | 178 |
| expr_357 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e19999a, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x534fd8 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x534fdc | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_362 | StmtNode | call | 0x534fec | 181 |
| expr_363 | ExprNode | None (ram, 0x31d380, 8), (ram, 0xb062c0, 8), (const, 0x0, 4), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x534fec | 182 |
| expr_365 | ExprNode | (ram, 0xb06350, 4) (ram, 0xb06350, 4), (const, 0x19e, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x534fec | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x19e, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x534fec | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x19e, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x534fec | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5000, 4), (const, 0x19e, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x534fec | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x19e, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x534fec | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x19e, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x534fec | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x19e, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x534fec | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x19e, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x534fec | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x19e, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x534fec | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x19e, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x534fec | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x19e, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x534fec | 193 |
| expr_387 | ExprNode | (ram, 0xb062c0, 8) (ram, 0xb062c0, 8), (const, 0x19e, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x534fec | 194 |
| expr_389 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x19e, 4) | — | — |
| stmt_390 | StmtNode | call | 0x534ffc | 195 |
| expr_391 | ExprNode | None (ram, 0x31d380, 8), (ram, 0xb062c0, 8), (const, 0x1, 4), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x534ffc | 196 |
| expr_393 | ExprNode | (ram, 0xb06350, 4) (ram, 0xb06350, 4), (const, 0x1a5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x534ffc | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1a5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x534ffc | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1a5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x534ffc | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1a5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x534ffc | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1a5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x534ffc | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1a5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x534ffc | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x534ffc | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x1a5, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x534ffc | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1a5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x534ffc | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1a5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x534ffc | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1a5, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x534ffc | 207 |
| expr_415 | ExprNode | (ram, 0xb062c0, 8) (ram, 0xb062c0, 8), (const, 0x1a5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x534ffc | 208 |
| expr_417 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1a5, 4) | — | — |
| stmt_418 | StmtNode | call | 0x53500c | 209 |
| expr_419 | ExprNode | None (ram, 0x31d380, 8), (ram, 0xb062c0, 8), (const, 0x2, 4), (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x53500c | 210 |
| expr_421 | ExprNode | (ram, 0xb06350, 4) (ram, 0xb06350, 4), (const, 0x1ac, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x53500c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1ac, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x53500c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1ac, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x53500c | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1ac, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x53500c | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1ac, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x53500c | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1ac, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x53500c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1ac, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x53500c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x1ac, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x53500c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1ac, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x53500c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1ac, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x53500c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1ac, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x53500c | 221 |
| expr_443 | ExprNode | (ram, 0xb062c0, 8) (ram, 0xb062c0, 8), (const, 0x1ac, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x53500c | 222 |
| expr_445 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1ac, 4) | — | — |
| stmt_446 | StmtNode | call | 0x53501c | 223 |
| expr_447 | ExprNode | None (ram, 0x31d380, 8), (ram, 0xb062c0, 8), (const, 0x3, 4), (const, 0x0, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x53501c | 224 |
| expr_449 | ExprNode | (ram, 0xb06350, 4) (ram, 0xb06350, 4), (const, 0x1b5, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x53501c | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1b5, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x53501c | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1b5, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x53501c | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1b5, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x53501c | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1b5, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x53501c | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1b5, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x53501c | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1b5, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x53501c | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x1b5, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x53501c | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1b5, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x53501c | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1b5, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x53501c | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1b5, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x53501c | 235 |
| expr_471 | ExprNode | (ram, 0xb062c0, 8) (ram, 0xb062c0, 8), (const, 0x1b5, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x53501c | 236 |
| expr_473 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1b5, 4) | — | — |
| stmt_474 | StmtNode | call | 0x53502c | 237 |
| expr_475 | ExprNode | None (ram, 0x31d380, 8), (ram, 0xb062c0, 8), (ram, 0xb06350, 4), (const, 0x1, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x53502c | 238 |
| expr_477 | ExprNode | (ram, 0xb06350, 4) (ram, 0xb06350, 4), (const, 0x1bd, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x53502c | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1bd, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x53502c | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1bd, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x53502c | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x1bd, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x53502c | 242 |
| expr_485 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1bd, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x53502c | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1bd, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x53502c | 244 |
| expr_489 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1bd, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x53502c | 245 |
| expr_491 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x1bd, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x53502c | 246 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x534e30 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x534e64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 2 | 0x534e64 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x534e64 | (unique, 0x10000160, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 4 | 0x534e6c | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 5 | 0x534e6c | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x534e6c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e8, 8), (const, 0x8, 8) | inferred |
| 7 | 0x534e70 | (unique, 0x10000210, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x534e70 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x4, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (const, 0x4, 8) | inferred |
| 9 | 0x534e70 | (unique, 0x10000220, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x534e70 | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x8, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (const, 0x8, 8) | inferred |
| 11 | 0x534e70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000218, 8) | exact |
| 12 | 0x534e70 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000228, 8) | exact |
| 13 | 0x534e78 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 14 | 0x534e7c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x534e80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x534e80 | (unique, 0x3b500, 8) = phi((unique, 0x10000260, 8), (unique, 0x10000268, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000260, 8), (unique, 0x10000268, 8) | inferred |
| 17 | 0x534e80 | (unique, 0x10000260, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000260, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x534e80 | (unique, 0x10000268, 8) = copy((unique, 0x10000274, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000274, 8) | inferred |
| 19 | 0x534e80 | (unique, 0x10000274, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000274, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x534e84 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000200, 8) | exact |
| 21 | 0x534e84 | (unique, 0x10000178, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 22 | 0x534e84 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 23 | 0x534e84 | (unique, 0x10000200, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 24 | 0x534e88 | (unique, 0x10000230, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x534e88 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 26 | 0x534e88 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x4, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0x4, 8) | inferred |
| 27 | 0x534e88 | (unique, 0x10000248, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x534e88 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 29 | 0x534e88 | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x8, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0x8, 8) | inferred |
| 30 | 0x534e88 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000240, 8) | exact |
| 31 | 0x534e88 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000258, 8) | exact |
| 32 | 0x534e94 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x534e98 | (register, 0x5020, 4) = float_sub((unique, 0x1000027c, 4), (unique, 0x10000280, 4)) | (register, 0x5020, 4) | (unique, 0x1000027c, 4), (unique, 0x10000280, 4) | inferred |
| 34 | 0x534e98 | (register, 0x5024, 4) = float_sub((unique, 0x10000284, 4), (unique, 0x10000288, 4)) | (register, 0x5024, 4) | (unique, 0x10000284, 4), (unique, 0x10000288, 4) | inferred |
| 35 | 0x534e98 | (unique, 0x1000027c, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000027c, 4) | (register, 0x5060, 4) | inferred |
| 36 | 0x534e98 | (unique, 0x10000280, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000280, 4) | (register, 0x5040, 4) | inferred |
| 37 | 0x534e98 | (unique, 0x10000284, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000284, 4) | (register, 0x5064, 4) | inferred |
| 38 | 0x534e98 | (unique, 0x10000288, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000288, 4) | (register, 0x5044, 4) | inferred |
| 39 | 0x534ea0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 40 | 0x534ea0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 41 | 0x534ea4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x534ea4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x534eac | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 44 | 0x534eb4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x441c4000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x441c4000, 4) | inferred |
| 45 | 0x534eb4 | if ((unique, 0x2800, 1)) goto (ram, 0x535070, 1) |  | (ram, 0x535070, 1), (unique, 0x2800, 1) | inferred |
| 46 | 0x534eb8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 47 | 0x534ebc | (ram, 0x32ee50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ee50, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x534ebc | (ram, 0xb06350, 4) = indirect((ram, 0xb06350, 4), (const, 0xa1, 4)) | (ram, 0xb06350, 4) | (ram, 0xb06350, 4), (const, 0xa1, 4) | inferred |
| 49 | 0x534ebc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xa1, 4) | inferred |
| 50 | 0x534ebc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xa1, 4) | inferred |
| 51 | 0x534ebc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xa1, 4) | inferred |
| 52 | 0x534ebc | (ram, 0xb062c0, 8) = indirect((ram, 0xb062c0, 8), (const, 0xa1, 4)) | (ram, 0xb062c0, 8) | (ram, 0xb062c0, 8), (const, 0xa1, 4) | inferred |
| 53 | 0x534ebc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xa1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xa1, 4) | inferred |
| 54 | 0x534ec0 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x100001e0, 8) | exact |
| 55 | 0x534ec0 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 56 | 0x534ec0 | (unique, 0x10000120, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 57 | 0x534ec0 | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 58 | 0x534ec0 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x1000028c, 8), (const, 0x0, 8) | inferred |
| 59 | 0x534ec0 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 4)) | (unique, 0x1000028c, 8) | (unique, 0x10000190, 8), (const, 0x0, 4) | inferred |
| 60 | 0x534ecc | (unique, 0x10000294, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000294, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x534ecc | (register, 0x5000, 4) = cast((unique, 0x10000294, 4)) | (register, 0x5000, 4) | (unique, 0x10000294, 4) | inferred |
| 62 | 0x534ed0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 63 | 0x534ed8 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x534ed8 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 65 | 0x534ed8 | (unique, 0x10000128, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 66 | 0x534ed8 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 67 | 0x534ed8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000298, 8), (const, 0x1, 8) | inferred |
| 68 | 0x534ed8 | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 4)) | (unique, 0x10000298, 8) | (unique, 0x10000198, 8), (const, 0x0, 4) | inferred |
| 69 | 0x534edc | (unique, 0x100002a0, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100002a0, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x534edc | (register, 0x5000, 4) = cast((unique, 0x100002a0, 4)) | (register, 0x5000, 4) | (unique, 0x100002a0, 4) | inferred |
| 71 | 0x534ee0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 72 | 0x534ee8 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x534ee8 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 74 | 0x534ee8 | (unique, 0x10000138, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 75 | 0x534ee8 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 76 | 0x534ee8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a4, 8), (const, 0x2, 8) | inferred |
| 77 | 0x534ee8 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 4)) | (unique, 0x100002a4, 8) | (unique, 0x100001a8, 8), (const, 0x0, 4) | inferred |
| 78 | 0x534eec | (unique, 0x100002ac, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100002ac, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x534eec | (register, 0x5000, 4) = cast((unique, 0x100002ac, 4)) | (register, 0x5000, 4) | (unique, 0x100002ac, 4) | inferred |
| 80 | 0x534ef0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 81 | 0x534ef8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x534ef8 | (unique, 0x10000148, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 83 | 0x534ef8 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 84 | 0x534ef8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b0, 8), (const, 0x3, 8) | inferred |
| 85 | 0x534ef8 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 4)) | (unique, 0x100002b0, 8) | (unique, 0x100001b8, 8), (const, 0x0, 4) | inferred |
| 86 | 0x534efc | (register, 0x5000, 4) = int2float((unique, 0x100000bb, 4)) | (register, 0x5000, 4) | (unique, 0x100000bb, 4) | inferred |
| 87 | 0x534efc | (unique, 0x100000bb, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x100000bb, 4) | (unique, 0x4a100, 1) | inferred |
| 88 | 0x534f00 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 89 | 0x534f08 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 90 | 0x534f08 | (ram, 0xb06350, 4) = indirect((ram, 0xb06350, 4), (const, 0xe6, 4)) | (ram, 0xb06350, 4) | (ram, 0xb06350, 4), (const, 0xe6, 4) | inferred |
| 91 | 0x534f08 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xe6, 4) | inferred |
| 92 | 0x534f08 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xe6, 4) | inferred |
| 93 | 0x534f08 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xe6, 4) | inferred |
| 94 | 0x534f08 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0xe6, 4) | inferred |
| 95 | 0x534f08 | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5000, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5000, 4), (const, 0xe6, 4) | inferred |
| 96 | 0x534f08 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0xe6, 4) | inferred |
| 97 | 0x534f08 | (stack, 0xffffffffffffff7c, 4) = indirect((register, 0x5000, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x5000, 4), (const, 0xe6, 4) | inferred |
| 98 | 0x534f08 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x10000270, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000270, 4), (const, 0xe6, 4) | inferred |
| 99 | 0x534f08 | (ram, 0xb062c0, 8) = indirect((ram, 0xb062c0, 8), (const, 0xe6, 4)) | (ram, 0xb062c0, 8) | (ram, 0xb062c0, 8), (const, 0xe6, 4) | inferred |
| 100 | 0x534f08 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe6, 4) | inferred |
| 101 | 0x534f08 | (unique, 0x10000270, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000270, 4) | (register, 0x5000, 4) | inferred |
| 102 | 0x534f30 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 103 | 0x534f34 | (register, 0x5020, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5020, 4) | (unique, 0x55700, 4) | inferred |
| 104 | 0x534f38 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x38d1b717, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x38d1b717, 4) | inferred |
| 105 | 0x534f4c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 106 | 0x534f4c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 107 | 0x534f54 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3e4ccccd, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 108 | 0x534f58 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4018, 4) | inferred |
| 109 | 0x534f58 | if ((unique, 0x2400, 1)) goto (ram, 0x535070, 1) |  | (ram, 0x535070, 1), (unique, 0x2400, 1) | inferred |
| 110 | 0x534f98 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 111 | 0x534f98 | (register, 0x4098, 4) = phi((unique, 0x78c00, 4), (register, 0x4018, 4)) | (register, 0x4098, 4) | (unique, 0x78c00, 4), (register, 0x4018, 4) | inferred |
| 112 | 0x534f98 | (ram, 0xb06350, 4) = indirect((ram, 0xb06350, 4), (const, 0x159, 4)) | (ram, 0xb06350, 4) | (ram, 0xb06350, 4), (const, 0x159, 4) | inferred |
| 113 | 0x534f98 | (ram, 0xb06350, 4) = phi((unique, 0x24300, 4), (ram, 0xb06350, 4)) | (ram, 0xb06350, 4) | (unique, 0x24300, 4), (ram, 0xb06350, 4) | inferred |
| 114 | 0x534f98 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x159, 4) | inferred |
| 115 | 0x534f98 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 116 | 0x534f98 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x159, 4) | inferred |
| 117 | 0x534f98 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 118 | 0x534f98 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x159, 4) | inferred |
| 119 | 0x534f98 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 120 | 0x534f98 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x159, 4) | inferred |
| 121 | 0x534f98 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 122 | 0x534f98 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x159, 4) | inferred |
| 123 | 0x534f98 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 124 | 0x534f98 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x159, 4) | inferred |
| 125 | 0x534f98 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 126 | 0x534f98 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x159, 4) | inferred |
| 127 | 0x534f98 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 128 | 0x534f98 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x159, 4) | inferred |
| 129 | 0x534f98 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 130 | 0x534f98 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x159, 4) | inferred |
| 131 | 0x534f98 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x534f98 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x159, 4) | inferred |
| 133 | 0x534f98 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 134 | 0x534f98 | (ram, 0xb062c0, 8) = indirect((ram, 0xb062c0, 8), (const, 0x159, 4)) | (ram, 0xb062c0, 8) | (ram, 0xb062c0, 8), (const, 0x159, 4) | inferred |
| 135 | 0x534f98 | (ram, 0xb062c0, 8) = phi((ram, 0xb062c0, 8), (ram, 0xb062c0, 8)) | (ram, 0xb062c0, 8) | (ram, 0xb062c0, 8), (ram, 0xb062c0, 8) | inferred |
| 136 | 0x534f98 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x159, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x159, 4) | inferred |
| 137 | 0x534f98 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 138 | 0x534f9c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 139 | 0x534fa0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 140 | 0x534fa4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 141 | 0x534fa4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbe800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbe800000, 4) | inferred |
| 142 | 0x534fa8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 143 | 0x534fb0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 144 | 0x534fb0 | (ram, 0xb06350, 4) = indirect((ram, 0xb06350, 4), (const, 0x16e, 4)) | (ram, 0xb06350, 4) | (ram, 0xb06350, 4), (const, 0x16e, 4) | inferred |
| 145 | 0x534fb0 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x16e, 4) | inferred |
| 146 | 0x534fb0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x16e, 4) | inferred |
| 147 | 0x534fb0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x16e, 4) | inferred |
| 148 | 0x534fb0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x16e, 4) | inferred |
| 149 | 0x534fb0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x16e, 4) | inferred |
| 150 | 0x534fb0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x16e, 4) | inferred |
| 151 | 0x534fb0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x16e, 4) | inferred |
| 152 | 0x534fb0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x16e, 4) | inferred |
| 153 | 0x534fb0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x16e, 4) | inferred |
| 154 | 0x534fb0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x16e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x16e, 4) | inferred |
| 155 | 0x534fb0 | (ram, 0xb062c0, 8) = indirect((ram, 0xb062c0, 8), (const, 0x16e, 4)) | (ram, 0xb062c0, 8) | (ram, 0xb062c0, 8), (const, 0x16e, 4) | inferred |
| 156 | 0x534fb0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x16e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x16e, 4) | inferred |
| 157 | 0x534fb4 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 158 | 0x534fb8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 159 | 0x534fbc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 160 | 0x534fbc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbe800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbe800000, 4) | inferred |
| 161 | 0x534fc0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 162 | 0x534fc8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 163 | 0x534fc8 | (ram, 0xb06350, 4) = indirect((ram, 0xb06350, 4), (const, 0x183, 4)) | (ram, 0xb06350, 4) | (ram, 0xb06350, 4), (const, 0x183, 4) | inferred |
| 164 | 0x534fc8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x183, 4) | inferred |
| 165 | 0x534fc8 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5000, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5000, 4), (const, 0x183, 4) | inferred |
| 166 | 0x534fc8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x183, 4) | inferred |
| 167 | 0x534fc8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x183, 4) | inferred |
| 168 | 0x534fc8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x183, 4) | inferred |
| 169 | 0x534fc8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x183, 4) | inferred |
| 170 | 0x534fc8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x183, 4) | inferred |
| 171 | 0x534fc8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x183, 4) | inferred |
| 172 | 0x534fc8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x183, 4) | inferred |
| 173 | 0x534fc8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x183, 4) | inferred |
| 174 | 0x534fc8 | (ram, 0xb062c0, 8) = indirect((ram, 0xb062c0, 8), (const, 0x183, 4)) | (ram, 0xb062c0, 8) | (ram, 0xb062c0, 8), (const, 0x183, 4) | inferred |
| 175 | 0x534fc8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x183, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x183, 4) | inferred |
| 176 | 0x534fcc | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 177 | 0x534fd4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 178 | 0x534fd8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e19999a, 4) | inferred |
| 179 | 0x534fd8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3dcccccd, 4) | inferred |
| 180 | 0x534fdc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 181 | 0x534fec | (ram, 0x31d380, 8)((ram, 0xb062c0, 8), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x31d380, 8), (ram, 0xb062c0, 8), (const, 0x0, 4), (const, 0x... | inferred |
| 182 | 0x534fec | (ram, 0xb06350, 4) = indirect((ram, 0xb06350, 4), (const, 0x19e, 4)) | (ram, 0xb06350, 4) | (ram, 0xb06350, 4), (const, 0x19e, 4) | inferred |
| 183 | 0x534fec | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x19e, 4) | inferred |
| 184 | 0x534fec | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x19e, 4) | inferred |
| 185 | 0x534fec | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5000, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5000, 4), (const, 0x19e, 4) | inferred |
| 186 | 0x534fec | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x19e, 4) | inferred |
| 187 | 0x534fec | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x19e, 4) | inferred |
| 188 | 0x534fec | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x19e, 4) | inferred |
| 189 | 0x534fec | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x19e, 4) | inferred |
| 190 | 0x534fec | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x19e, 4) | inferred |
| 191 | 0x534fec | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x19e, 4) | inferred |
| 192 | 0x534fec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x19e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x19e, 4) | inferred |
| 193 | 0x534fec | (ram, 0xb062c0, 8) = indirect((ram, 0xb062c0, 8), (const, 0x19e, 4)) | (ram, 0xb062c0, 8) | (ram, 0xb062c0, 8), (const, 0x19e, 4) | inferred |
| 194 | 0x534fec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x19e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x19e, 4) | inferred |
| 195 | 0x534ffc | (ram, 0x31d380, 8)((ram, 0xb062c0, 8), (const, 0x1, 4), (const, 0x0, 1)) |  | (ram, 0x31d380, 8), (ram, 0xb062c0, 8), (const, 0x1, 4), (const, 0x... | inferred |
| 196 | 0x534ffc | (ram, 0xb06350, 4) = indirect((ram, 0xb06350, 4), (const, 0x1a5, 4)) | (ram, 0xb06350, 4) | (ram, 0xb06350, 4), (const, 0x1a5, 4) | inferred |
| 197 | 0x534ffc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1a5, 4) | inferred |
| 198 | 0x534ffc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1a5, 4) | inferred |
| 199 | 0x534ffc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1a5, 4) | inferred |
| 200 | 0x534ffc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1a5, 4) | inferred |
| 201 | 0x534ffc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1a5, 4) | inferred |
| 202 | 0x534ffc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1a5, 4) | inferred |
| 203 | 0x534ffc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1a5, 4) | inferred |
| 204 | 0x534ffc | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1a5, 4) | inferred |
| 205 | 0x534ffc | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1a5, 4) | inferred |
| 206 | 0x534ffc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1a5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1a5, 4) | inferred |
| 207 | 0x534ffc | (ram, 0xb062c0, 8) = indirect((ram, 0xb062c0, 8), (const, 0x1a5, 4)) | (ram, 0xb062c0, 8) | (ram, 0xb062c0, 8), (const, 0x1a5, 4) | inferred |
| 208 | 0x534ffc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a5, 4) | inferred |
| 209 | 0x53500c | (ram, 0x31d380, 8)((ram, 0xb062c0, 8), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x31d380, 8), (ram, 0xb062c0, 8), (const, 0x2, 4), (const, 0x... | inferred |
| 210 | 0x53500c | (ram, 0xb06350, 4) = indirect((ram, 0xb06350, 4), (const, 0x1ac, 4)) | (ram, 0xb06350, 4) | (ram, 0xb06350, 4), (const, 0x1ac, 4) | inferred |
| 211 | 0x53500c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1ac, 4) | inferred |
| 212 | 0x53500c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1ac, 4) | inferred |
| 213 | 0x53500c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1ac, 4) | inferred |
| 214 | 0x53500c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1ac, 4) | inferred |
| 215 | 0x53500c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1ac, 4) | inferred |
| 216 | 0x53500c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1ac, 4) | inferred |
| 217 | 0x53500c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1ac, 4) | inferred |
| 218 | 0x53500c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1ac, 4) | inferred |
| 219 | 0x53500c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1ac, 4) | inferred |
| 220 | 0x53500c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1ac, 4) | inferred |
| 221 | 0x53500c | (ram, 0xb062c0, 8) = indirect((ram, 0xb062c0, 8), (const, 0x1ac, 4)) | (ram, 0xb062c0, 8) | (ram, 0xb062c0, 8), (const, 0x1ac, 4) | inferred |
| 222 | 0x53500c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1ac, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1ac, 4) | inferred |
| 223 | 0x53501c | (ram, 0x31d380, 8)((ram, 0xb062c0, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31d380, 8), (ram, 0xb062c0, 8), (const, 0x3, 4), (const, 0x... | inferred |
| 224 | 0x53501c | (ram, 0xb06350, 4) = indirect((ram, 0xb06350, 4), (const, 0x1b5, 4)) | (ram, 0xb06350, 4) | (ram, 0xb06350, 4), (const, 0x1b5, 4) | inferred |
| 225 | 0x53501c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1b5, 4) | inferred |
| 226 | 0x53501c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1b5, 4) | inferred |
| 227 | 0x53501c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1b5, 4) | inferred |
| 228 | 0x53501c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1b5, 4) | inferred |
| 229 | 0x53501c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1b5, 4) | inferred |
| 230 | 0x53501c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1b5, 4) | inferred |
| 231 | 0x53501c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1b5, 4) | inferred |
| 232 | 0x53501c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1b5, 4) | inferred |
| 233 | 0x53501c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1b5, 4) | inferred |
| 234 | 0x53501c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1b5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1b5, 4) | inferred |
| 235 | 0x53501c | (ram, 0xb062c0, 8) = indirect((ram, 0xb062c0, 8), (const, 0x1b5, 4)) | (ram, 0xb062c0, 8) | (ram, 0xb062c0, 8), (const, 0x1b5, 4) | inferred |
| 236 | 0x53501c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b5, 4) | inferred |
| 237 | 0x53502c | (ram, 0x31d380, 8)((ram, 0xb062c0, 8), (ram, 0xb06350, 4), (const, 0x1, 1)) |  | (ram, 0x31d380, 8), (ram, 0xb062c0, 8), (ram, 0xb06350, 4), (const,... | inferred |
| 238 | 0x53502c | (ram, 0xb06350, 4) = indirect((ram, 0xb06350, 4), (const, 0x1bd, 4)) | (ram, 0xb06350, 4) | (ram, 0xb06350, 4), (const, 0x1bd, 4) | inferred |
| 239 | 0x53502c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1bd, 4) | inferred |
| 240 | 0x53502c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1bd, 4) | inferred |
| 241 | 0x53502c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1bd, 4) | inferred |
| 242 | 0x53502c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1bd, 4) | inferred |
| 243 | 0x53502c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1bd, 4) | inferred |
| 244 | 0x53502c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1bd, 4) | inferred |
| 245 | 0x53502c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1bd, 4) | inferred |
| 246 | 0x53502c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1bd, 4) | inferred |
| 247 | 0x53502c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1bd, 4) | inferred |
| 248 | 0x53502c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1bd, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1bd, 4) | inferred |
| 249 | 0x53502c | (ram, 0xb062c0, 8) = indirect((ram, 0xb062c0, 8), (const, 0x1bd, 4)) | (ram, 0xb062c0, 8) | (ram, 0xb062c0, 8), (const, 0x1bd, 4) | inferred |
| 250 | 0x53502c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1bd, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1bd, 4) | inferred |
| 251 | 0x53503c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 252 | 0x535054 | (ram, 0x329450, 8)((ram, 0xb062c0, 8), (unique, 0x100002b8, 8), (register, 0x8, 8), (const, 0x0, 4), (unique, 0x23700, 8), (const, 0xbf800000, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062c0, 8), (unique, 0x100002b8, 8), (r... | inferred |
| 253 | 0x535054 | (ram, 0xb06350, 4) = indirect((ram, 0xb06350, 4), (const, 0x1dd, 4)) | (ram, 0xb06350, 4) | (ram, 0xb06350, 4), (const, 0x1dd, 4) | inferred |
| 254 | 0x535054 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1dd, 4) | inferred |
| 255 | 0x535054 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1dd, 4) | inferred |
| 256 | 0x535054 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1dd, 4) | inferred |
| 257 | 0x535054 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1dd, 4) | inferred |
| 258 | 0x535054 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1dd, 4) | inferred |
| 259 | 0x535054 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1dd, 4) | inferred |
| 260 | 0x535054 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1dd, 4) | inferred |
| 261 | 0x535054 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1dd, 4) | inferred |
| 262 | 0x535054 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1dd, 4) | inferred |
| 263 | 0x535054 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1dd, 4) | inferred |
| 264 | 0x535054 | (ram, 0xb062c0, 8) = indirect((ram, 0xb062c0, 8), (const, 0x1dd, 4)) | (ram, 0xb062c0, 8) | (ram, 0xb062c0, 8), (const, 0x1dd, 4) | inferred |
| 265 | 0x535054 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1dd, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1dd, 4) | inferred |
| 266 | 0x535054 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100002b8, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 267 | 0x53505c | (unique, 0x78c00, 4) = (register, 0x4098, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4098, 4), (const, 0xffffffff, 4) | exact |
| 268 | 0x535060 | (unique, 0x22f00, 4) = (ram, 0xb06350, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xb06350, 4), (const, 0x1, 4) | exact |
| 269 | 0x535064 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 270 | 0x53506c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 271 | 0x53506c | if ((unique, 0x31300, 1)) goto (ram, 0x534f98, 1) |  | (ram, 0x534f98, 1), (unique, 0x31300, 1) | inferred |
| 272 | 0x535070 | (ram, 0xb06350, 4) = phi((ram, 0xb06350, 4), (ram, 0xb06350, 4), (unique, 0x24300, 4)) | (ram, 0xb06350, 4) | (ram, 0xb06350, 4), (ram, 0xb06350, 4), (unique, 0x24300, 4) | inferred |
| 273 | 0x535070 | (ram, 0xb062c0, 8) = phi((ram, 0xb062c0, 8), (ram, 0xb062c0, 8), (ram, 0xb062c0, 8)) | (ram, 0xb062c0, 8) | (ram, 0xb062c0, 8), (ram, 0xb062c0, 8), (ram, 0xb062c0, 8) | inferred |
| 274 | 0x535070 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 275 | 0x535090 | return  |  | (const, 0x0, 8) | inferred |
| 276 | 0x535090 | (ram, 0xb06350, 4) = copy((ram, 0xb06350, 4)) | (ram, 0xb06350, 4) | (ram, 0xb06350, 4) | inferred |
| 277 | 0x535090 | (ram, 0xb062c0, 8) = copy((ram, 0xb062c0, 8)) | (ram, 0xb062c0, 8) | (ram, 0xb062c0, 8) | inferred |
| 278 | 0x535090 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x534e30\n0x534e80"]
    BB1["Block 1\n0x534e80\n0x534e80"]
    BB2["Block 2\n0x534e80\n0x534eb4"]
    BB3["Block 3\n0x534eb8\n0x534f58"]
    BB4["Block 4\n0x534f98\n0x53506c"]
    BB5["Block 5\n0x535070\n0x535090"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x534e30 | 0x534e80 | 0 | 2 |
| 1 | 0x534e80 | 0x534e80 | 1 | 1 |
| 2 | 0x534e80 | 0x534eb4 | 2 | 2 |
| 3 | 0x534eb8 | 0x534f58 | 1 | 2 |
| 4 | 0x534f98 | 0x53506c | 2 | 2 |
| 5 | 0x535070 | 0x535090 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x534e30\n0x534eb7"]
    BB1["Block 1\n0x534eb8\n0x534f5b"]
    BB2["Block 2\n0x534f5c\n0x534f97"]
    BB3["Block 3\n0x534f98\n0x53506f"]
    BB4["Block 4\n0x535070\n0x535093"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x534e30 | 0x534eb7 | 34 |
| 1 | 0x534eb8 | 0x534f5b | 41 |
| 2 | 0x534f5c | 0x534f97 | 15 |
| 3 | 0x534f98 | 0x53506f | 54 |
| 4 | 0x535070 | 0x535093 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pos | CVector * |
| parameter | sizeScale | float |
| parameter | col | RwRGBA * |
| parameter | num | typedef int32 sdword |
| parameter | this | Fx_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ee50, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31d380, 8) |
| call_arg | callee: (ram, 0x31d380, 8) |
| call_arg | callee: (ram, 0x31d380, 8) |
| call_arg | callee: (ram, 0x31d380, 8) |
| call_arg | callee: (ram, 0x31d380, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddDebris["AddDebris"]
    AddDebris_caller["AddDebris"]
    AddDebris_caller --> AddDebris
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddDebris -->|"call"| FxPrtMult_c_callee
    None_callee[""]
    AddDebris -->|"call"| None_callee
    None_callee[""]
    AddDebris -->|"call"| None_callee
    None_callee[""]
    AddDebris -->|"call"| None_callee
    rand_callee["rand"]
    AddDebris -->|"call"| rand_callee
    rand_callee["rand"]
    AddDebris -->|"call"| rand_callee
    rand_callee["rand"]
    AddDebris -->|"call"| rand_callee
    rand_callee["rand"]
    AddDebris -->|"call"| rand_callee
    EnablePrim_callee["EnablePrim"]
    AddDebris -->|"call"| EnablePrim_callee
    EnablePrim_callee["EnablePrim"]
    AddDebris -->|"call"| EnablePrim_callee
    EnablePrim_callee["EnablePrim"]
    AddDebris -->|"call"| EnablePrim_callee
    EnablePrim_callee["EnablePrim"]
    AddDebris -->|"call"| EnablePrim_callee
    EnablePrim_callee["EnablePrim"]
    AddDebris -->|"call"| EnablePrim_callee
    AddParticle_callee["AddParticle"]
    AddDebris -->|"call"| AddParticle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddDebris` | `Fx_c` | `0x31dac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x32ee50` | `0x534ebc` | No | Yes | FxPrtMult_c |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x534ecc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x534edc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x534eec` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x534f08` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x534f98` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x534fb0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x534fc8` | No | Yes | rand |
| `EnablePrim` | `FxSystem_c` | `0x31d380` | `0x534fec` | No | Yes | EnablePrim |
| `EnablePrim` | `FxSystem_c` | `0x31d380` | `0x534ffc` | No | Yes | EnablePrim |
| `EnablePrim` | `FxSystem_c` | `0x31d380` | `0x53500c` | No | Yes | EnablePrim |
| `EnablePrim` | `FxSystem_c` | `0x31d380` | `0x53501c` | No | Yes | EnablePrim |
| `EnablePrim` | `FxSystem_c` | `0x31d380` | `0x53502c` | No | Yes | EnablePrim |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x535054` | No | Yes | AddParticle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fe10` | — | — | DATA | No | Yes |
| `0x31dacc` | Fx_c::AddDebris | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x8734b8` | — | — | INDIRECTION | No | Yes |
| `0x8bba40` | — | — | DATA | No | Yes |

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

