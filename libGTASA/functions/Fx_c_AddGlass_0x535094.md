# Function: `AddGlass`

> **Qualified Name:** `Fx_c::AddGlass`

| Property | Value |
| -------- | ----- |
| **Address** | `0x535094` |
| **Signature** | `void AddGlass(Fx_c * this, CVector * pos, RwRGBA * col, float sizeScale, int32 num)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 128 |
| **Body Range** | `0x535094` .. `0x535293` |

## Function Metadata

**Comment:**

fx.cpp:782
DWARF DIE: 76811f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddGlass(Fx_c * this, CVector * pos, RwRGBA * col, float sizeScale, int32 num)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x535094
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void AddGlass(Fx_c * this, CVector * pos, RwRGBA * col, float sizeScale, int32 num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxPrtMult_c @ 0x32ee50 | FxPrtMult_c
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * TYPE: Fx_c * | Fx_c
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
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: CVector * | CVector
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* fx.cpp:782
   DWARF DIE: 76811f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddGlass(Fx_c * this, CVector * pos, RwRGBA * col, float
   sizeScale, int32 num) */

void __thiscall Fx_c::AddGlass(Fx_c *this,CVector *pos,RwRGBA *col,float sizeScale,int32 num)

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
                    /* Begin: lexical_block_3_0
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
        FxSystem_c::AddParticle
                  (g_fx.m_fxSysGlass,&pos->super_RwV3d,&local_a0,0.0,&local_90,-1.0,1.2,0.6,'\0');
        num = num + -1;
      } while (num != 0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x535094` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5350c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000133, 8)` | Load value from memory address |
| 2 | `0x5350c8` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5350c8` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5350d0` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5350d0` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5350d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5350d4` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5350d4` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5350d4` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5350d4` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5350d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8)` | Load value from memory address |
| 12 | `0x5350d4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8)` | Load value from memory address |
| 13 | `0x5350dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5350e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x5350e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5350e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000233, 8), (unique, 0x1000023b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5350e4` | **COPY** | `(unique, 0x10000233, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x5350e4` | **COPY** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000247, 8)` | Direct copy/assignment of a value |
| 19 | `0x5350e4` | **CAST** | `(unique, 0x10000247, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x5350e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8)` | Load value from memory address |
| 21 | `0x5350e8` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5350e8` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5350e8` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5350ec` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5350ec` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5350ec` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x1000020b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5350ec` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5350ec` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5350ec` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000223, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5350ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000213, 8)` | Load value from memory address |
| 31 | `0x5350ec` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022b, 8)` | Load value from memory address |
| 32 | `0x5350f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 33 | `0x5350fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000024f, 4), (unique, 0x10000253, 4)` | Floating-point subtraction |
| 34 | `0x5350fc` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000257, 4), (unique, 0x1000025b, 4)` | Floating-point subtraction |
| 35 | `0x5350fc` | **CAST** | `(unique, 0x1000024f, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 36 | `0x5350fc` | **CAST** | `(unique, 0x10000253, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 37 | `0x5350fc` | **CAST** | `(unique, 0x10000257, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 38 | `0x5350fc` | **CAST** | `(unique, 0x1000025b, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 39 | `0x535104` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 40 | `0x535104` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 41 | `0x535108` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 42 | `0x535108` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x535110` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 44 | `0x535118` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x441c4000, 4)` | Floating-point less-than-or-equal |
| 45 | `0x535118` | **CBRANCH** | `` | `(ram, 0x535270, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 46 | `0x53511c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x535120` | **CALL** | `` | `(ram, 0x32ee50, 8), (unique, 0x23700, 8)` | Direct function call |
| 48 | `0x535120` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x535120` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x535120` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x535120` | **INDIRECT** | `(ram, 0xb06328, 8)` | `(ram, 0xb06328, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x535120` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x535124` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8)` | Load value from memory address |
| 54 | `0x535124` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x535124` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x535124` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x535124` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x1000025f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x535124` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x535130` | **CALLOTHER** | `(unique, 0x10000267, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x535130` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| 61 | `0x535134` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 62 | `0x53513c` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x53513c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x53513c` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x53513c` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x53513c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x53513c` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x535140` | **CALLOTHER** | `(unique, 0x10000273, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 69 | `0x535140` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| 70 | `0x535144` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 71 | `0x53514c` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x53514c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x53514c` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x53514c` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x53514c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000277, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x53514c` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x535150` | **CALLOTHER** | `(unique, 0x1000027f, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 78 | `0x535150` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| 79 | `0x535154` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 80 | `0x53515c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x53515c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x53515c` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x53515c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000283, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x53515c` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x535160` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000008e, 4)` | P-code operation |
| 86 | `0x535160` | **INT_ZEXT** | `(unique, 0x1000008e, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x535164` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 88 | `0x53516c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 89 | `0x53516c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x53516c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x53516c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x53516c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x53516c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x53516c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x53516c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5000, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x53516c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000243, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x53516c` | **INDIRECT** | `(ram, 0xb06328, 8)` | `(ram, 0xb06328, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x53516c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x53516c` | **COPY** | `(unique, 0x10000243, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 100 | `0x535194` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 101 | `0x535198` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 102 | `0x53519c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 103 | `0x5351b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 104 | `0x5351b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 105 | `0x5351b8` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 106 | `0x5351bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 107 | `0x5351bc` | **CBRANCH** | `` | `(ram, 0x535270, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 108 | `0x5351f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 109 | `0x5351f8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x78c00, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x5351f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5351f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5351f8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5351f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5351f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5351f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5351f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5351f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5351f8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5351f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5351f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5351f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5351f8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5351f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5351f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5351f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5351f8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5351f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x5351f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5351f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5351f8` | **INDIRECT** | `(ram, 0xb06328, 8)` | `(ram, 0xb06328, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5351f8` | **MULTIEQUAL** | `(ram, 0xb06328, 8)` | `(ram, 0xb06328, 8), (ram, 0xb06328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5351f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5351f8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5351fc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 135 | `0x535200` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 136 | `0x535204` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 137 | `0x535204` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe800000, 4)` | Floating-point addition |
| 138 | `0x535208` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 139 | `0x535210` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 140 | `0x535210` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x535210` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x535210` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x535210` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x535210` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x535210` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x535210` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x535210` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x535210` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x535210` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x535210` | **INDIRECT** | `(ram, 0xb06328, 8)` | `(ram, 0xb06328, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x535210` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x535214` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 153 | `0x535218` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 154 | `0x53521c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 155 | `0x53521c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbe800000, 4)` | Floating-point addition |
| 156 | `0x535220` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 157 | `0x535228` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 158 | `0x535228` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x535228` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5000, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x535228` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x535228` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x535228` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x535228` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x535228` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x535228` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x535228` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x535228` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x535228` | **INDIRECT** | `(ram, 0xb06328, 8)` | `(ram, 0xb06328, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x535228` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x53522c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 171 | `0x535230` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 172 | `0x535238` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 173 | `0x535238` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 174 | `0x53523c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 175 | `0x53524c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x535264` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb06328, 8), (unique, 0x1000028b, 8), (reg...` | Direct function call |
| 177 | `0x535264` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x535264` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x535264` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x535264` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x535264` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x535264` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x535264` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x535264` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x535264` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x535264` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x535264` | **INDIRECT** | `(ram, 0xb06328, 8)` | `(ram, 0xb06328, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x535264` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x535264` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x535268` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0xffffffff, 4)` | Integer addition |
| 191 | `0x53526c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 192 | `0x53526c` | **CBRANCH** | `` | `(ram, 0x5351f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 193 | `0x535270` | **MULTIEQUAL** | `(ram, 0xb06328, 8)` | `(ram, 0xb06328, 8), (ram, 0xb06328, 8), (ram, 0xb06328, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x535270` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x535290` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 196 | `0x535290` | **COPY** | `(ram, 0xb06328, 8)` | `(ram, 0xb06328, 8)` | Direct copy/assignment of a value |
| 197 | `0x535290` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| local_a0 | (register, 0x5000, 4) | ? | — | 353 | 1241 | 888 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1238 | 1238 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1238 | 1239 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1239 | 1245 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1240 | 1240 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1240 | 1245 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1241 | 1242 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1242 | 1243 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1243 | 1245 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 226 | 252 | 26 |
| iVar2 | (register, 0x4000, 4) | ? | — | 340 | 341 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 361 | 362 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 382 | 383 | 1 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 548 | 1502 | 954 |
| pCVar1 | (unique, 0x10000233, 8) | ? | — | 548 | 1508 | 960 |
| pCVar1 | (unique, 0x1000023b, 8) | ? | — | 548 | 1509 | 961 |
| local_90 | (unique, 0x10000243, 4) | ? | — | 1295 | 1510 | 215 |
| local_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 1295 | 1301 | 6 |
| local_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 1296 | 1297 | 1 |
| local_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 1296 | 1301 | 5 |
| local_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 1297 | 1298 | 1 |
| local_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 1298 | 1299 | 1 |
| local_90 | (stack, 0xffffffffffffff80, 4) | ? | — | 1299 | 1301 | 2 |
| pos | (register, 0x4008, 8) | ? | — | 1454 | 1523 | 69 |
| uVar4 | (register, 0x5040, 4) | ? | — | 1497 | 1513 | 16 |
| fVar3 | (register, 0x5000, 4) | ? | — | 100 | 121 | 21 |
| sizeScale | (register, 0x5000, 4) | ? | — | 1510 | 1510 | 0 |
| uVar6 | (register, 0x5060, 4) | ? | — | 1506 | 1512 | 6 |
| col | (register, 0x4010, 8) | ? | — | 1462 | 1467 | 5 |
| uVar5 | (register, 0x5044, 4) | ? | — | 1498 | 1515 | 17 |
| num | (unique, 0x78c00, 4) | ? | — | 434 | 1234 | 800 |
| num | (register, 0x4018, 4) | ? | — | 289 | 1234 | 945 |
| num | (register, 0x4098, 4) | ? | — | 434 | 1234 | 800 |
| uVar7 | (register, 0x5064, 4) | ? | — | 1507 | 1514 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Fx_c * | 1 |
| pos | CVector * | 1 |
| sizeScale | float | 1 |
| col | RwRGBA * | 1 |
| num | typedef int32 sdword | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x5351f8 | INDIRECT@0x5351f8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5350e4 | PTRSUB@0x5350e8, PTRSUB@0x5350ec, PTRSUB@0x5350ec |
| local_90 | (stack, 0xffffffffffffff80, 4) | 0x5351f8 | INDIRECT@0x5351f8 |
| num | (register, 0x4098, 4) | 0x5351f8 | INT_ADD@0x535268 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 73

## Decompiler AST

Nodes: 403 | Edges: 402

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x535094 | — |
| block_1 | BlockNode | B1 | 0x5350e4 | — |
| block_2 | BlockNode | B2 | 0x5350e4 | — |
| block_3 | BlockNode | B3 | 0x53511c | — |
| block_4 | BlockNode | B4 | 0x5351f8 | — |
| block_5 | BlockNode | B5 | 0x535270 | — |
| stmt_0 | StmtNode | assignment | 0x535094 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5350c8 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000133, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5350c8 | 2 |
| expr_5 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5350c8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000133, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5350d0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a3, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5350d0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000a3, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5350d0 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bb, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5350d4 | 7 |
| expr_15 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5350d4 | 8 |
| expr_17 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001e3, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5350d4 | 9 |
| expr_19 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5350d4 | 10 |
| expr_21 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001f3, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5350d4 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001eb, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5350d4 | 12 |
| expr_25 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100001fb, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5350dc | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5350e0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5350e4 | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5350e4 | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000233, 8), (unique, 0x1000023b, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5350e4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000233, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5350e4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000247, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5350e4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000247, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5350e8 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001d3, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5350e8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5350e8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5350e8 | 23 |
| expr_47 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5350ec | 24 |
| expr_49 | ExprNode | (unique, 0x10000203, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5350ec | 25 |
| expr_51 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5350ec | 26 |
| expr_53 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000020b, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5350ec | 27 |
| expr_55 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5350ec | 28 |
| expr_57 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5350ec | 29 |
| expr_59 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000223, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5350ec | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000213, 8) | — | — |
| stmt_62 | StmtNode | load | 0x5350ec | 31 |
| expr_63 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x1000022b, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5350f8 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5350fc | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (unique, 0x1000024f, 4), (unique, 0x10000253, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5350fc | 34 |
| expr_69 | ExprNode | (register, 0x5024, 4) (unique, 0x10000257, 4), (unique, 0x1000025b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5350fc | 35 |
| expr_71 | ExprNode | (unique, 0x1000024f, 4) (register, 0x5060, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5350fc | 36 |
| expr_73 | ExprNode | (unique, 0x10000253, 4) (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5350fc | 37 |
| expr_75 | ExprNode | (unique, 0x10000257, 4) (register, 0x5064, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5350fc | 38 |
| expr_77 | ExprNode | (unique, 0x1000025b, 4) (register, 0x5044, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x535104 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x535104 | 40 |
| expr_81 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x535108 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x535108 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x535110 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x535118 | 44 |
| expr_89 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x441c4000, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x535118 | 45 |
| expr_91 | ExprNode | None (ram, 0x535270, 1), (unique, 0x2800, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x53511c | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_94 | StmtNode | call | 0x535120 | 47 |
| expr_95 | ExprNode | None (ram, 0x32ee50, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x535120 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x9d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x535120 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x9d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x535120 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x9d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x535120 | 51 |
| expr_103 | ExprNode | (ram, 0xb06328, 8) (ram, 0xb06328, 8), (const, 0x9d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x535120 | 52 |
| expr_105 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x9d, 4) | — | — |
| stmt_106 | StmtNode | load | 0x535124 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0x100001b3, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x535124 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x535124 | 55 |
| expr_111 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x535124 | 56 |
| expr_113 | ExprNode | (unique, 0x10000163, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x535124 | 57 |
| expr_115 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x1000025f, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x535124 | 58 |
| expr_117 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000163, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | call | 0x535130 | 59 |
| expr_119 | ExprNode | (unique, 0x10000267, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x535130 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (unique, 0x10000267, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x535134 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_124 | StmtNode | load | 0x53513c | 62 |
| expr_125 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x53513c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x53513c | 64 |
| expr_129 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x53513c | 65 |
| expr_131 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x53513c | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000026b, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x53513c | 67 |
| expr_135 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x1000016b, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | call | 0x535140 | 68 |
| expr_137 | ExprNode | (unique, 0x10000273, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x535140 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (unique, 0x10000273, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x535144 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_142 | StmtNode | load | 0x53514c | 71 |
| expr_143 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x53514c | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x53514c | 73 |
| expr_147 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x53514c | 74 |
| expr_149 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x53514c | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000277, 8), (const, 0x2, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x53514c | 76 |
| expr_153 | ExprNode | (unique, 0x10000277, 8) (unique, 0x1000017b, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | call | 0x535150 | 77 |
| expr_155 | ExprNode | (unique, 0x1000027f, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x535150 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (unique, 0x1000027f, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x535154 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_160 | StmtNode | load | 0x53515c | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x53515c | 81 |
| expr_163 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x53515c | 82 |
| expr_165 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x53515c | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000283, 8), (const, 0x3, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x53515c | 84 |
| expr_169 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000018b, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x535160 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (unique, 0x1000008e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x535160 | 86 |
| expr_173 | ExprNode | (unique, 0x1000008e, 4) (unique, 0x4a100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x535164 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_176 | StmtNode | call | 0x53516c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x53516c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xe2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x53516c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xe2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x53516c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xe2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x53516c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4), (const, 0xe2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x53516c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x5000, 4), (const, 0xe2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x53516c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5000, 4), (const, 0xe2, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x53516c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff7c, 4) (register, 0x5000, 4), (const, 0xe2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x53516c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x10000243, 4), (const, 0xe2, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x53516c | 97 |
| expr_195 | ExprNode | (ram, 0xb06328, 8) (ram, 0xb06328, 8), (const, 0xe2, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x53516c | 98 |
| expr_197 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x53516c | 99 |
| expr_199 | ExprNode | (unique, 0x10000243, 4) (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x535194 | 100 |
| expr_201 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x535198 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (unique, 0x55700, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x53519c | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5351b0 | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5351b0 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5351b8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5351bc | 106 |
| expr_213 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4018, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x5351bc | 107 |
| expr_215 | ExprNode | None (ram, 0x535270, 1), (unique, 0x2400, 1) | — | — |
| stmt_216 | StmtNode | call | 0x5351f8 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5351f8 | 109 |
| expr_219 | ExprNode | (register, 0x4098, 4) (unique, 0x78c00, 4), (register, 0x4018, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5351f8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x154, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5351f8 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x5351f8 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x154, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5351f8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x5351f8 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x154, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5351f8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x5351f8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x154, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5351f8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x5351f8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x154, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5351f8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x5351f8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x154, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5351f8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x5351f8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x154, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5351f8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x5351f8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x154, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5351f8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x5351f8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x154, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5351f8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (register, 0x5... | — | — |
| stmt_256 | StmtNode | assignment | 0x5351f8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x154, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5351f8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x5351f8 | 130 |
| expr_261 | ExprNode | (ram, 0xb06328, 8) (ram, 0xb06328, 8), (const, 0x154, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5351f8 | 131 |
| expr_263 | ExprNode | (ram, 0xb06328, 8) (ram, 0xb06328, 8), (ram, 0xb06328, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5351f8 | 132 |
| expr_265 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x154, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5351f8 | 133 |
| expr_267 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5351fc | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x535200 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x535204 | 136 |
| expr_273 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x535204 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbe800000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x535208 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_278 | StmtNode | call | 0x535210 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x535210 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x169, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x535210 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x169, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x535210 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x169, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x535210 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x169, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x535210 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x169, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x535210 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x169, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x535210 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x169, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x535210 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x169, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x535210 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x169, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x535210 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x169, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x535210 | 150 |
| expr_301 | ExprNode | (ram, 0xb06328, 8) (ram, 0xb06328, 8), (const, 0x169, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x535210 | 151 |
| expr_303 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x169, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x535214 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x535218 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x53521c | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x53521c | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbe800000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x535220 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_314 | StmtNode | call | 0x535228 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x535228 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x17e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x535228 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5000, 4), (const, 0x17e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x535228 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x17e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x535228 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x17e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x535228 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x17e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x535228 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x17e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x535228 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x17e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x535228 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x17e, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x535228 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x17e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x535228 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x17e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x535228 | 168 |
| expr_337 | ExprNode | (ram, 0xb06328, 8) (ram, 0xb06328, 8), (const, 0x17e, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x535228 | 169 |
| expr_339 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x17e, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x53522c | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x535230 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x535238 | 172 |
| expr_345 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e19999a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x535238 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x53523c | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x53524c | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_352 | StmtNode | call | 0x535264 | 176 |
| expr_353 | ExprNode | None (ram, 0x329450, 8), (ram, 0xb06328, 8), (unique, 0x1000028b, 8), (regist... | — | — |
| stmt_354 | StmtNode | assignment | 0x535264 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1b1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x535264 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1b1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x535264 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5000, 4), (const, 0x1b1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x535264 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1b1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x535264 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x1b1, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x535264 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1b1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x535264 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x1b1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x535264 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1b1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x535264 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1b1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x535264 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1b1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x535264 | 187 |
| expr_375 | ExprNode | (ram, 0xb06328, 8) (ram, 0xb06328, 8), (const, 0x1b1, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x535264 | 188 |
| expr_377 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1b1, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x535264 | 189 |
| expr_379 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x535268 | 190 |
| expr_381 | ExprNode | (unique, 0x78c00, 4) (register, 0x4098, 4), (const, 0xffffffff, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x53526c | 191 |
| expr_383 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x53526c | 192 |
| expr_385 | ExprNode | None (ram, 0x5351f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x535270 | 193 |
| expr_387 | ExprNode | (ram, 0xb06328, 8) (ram, 0xb06328, 8), (ram, 0xb06328, 8), (ram, 0xb06328, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x535270 | 194 |
| expr_389 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_390 | StmtNode | return | 0x535290 | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x535290 | 196 |
| expr_393 | ExprNode | (ram, 0xb06328, 8) (ram, 0xb06328, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x535290 | 197 |
| expr_395 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x535094 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x5350c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000133, 8) | exact |
| 2 | 0x5350c8 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5350c8 | (unique, 0x10000133, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5350d0 | (unique, 0x100000a3, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000a3, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 5 | 0x5350d0 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000a3, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5350d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bb, 8), (const, 0x8, 8) | inferred |
| 7 | 0x5350d4 | (unique, 0x100001e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5350d4 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x4, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100001e3, 8), (const, 0x4, 8) | inferred |
| 9 | 0x5350d4 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5350d4 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x8, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100001f3, 8), (const, 0x8, 8) | inferred |
| 11 | 0x5350d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001eb, 8) | exact |
| 12 | 0x5350d4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100001fb, 8) | exact |
| 13 | 0x5350dc | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 14 | 0x5350e0 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5350e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x5350e4 | (unique, 0x3b500, 8) = phi((unique, 0x10000233, 8), (unique, 0x1000023b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000233, 8), (unique, 0x1000023b, 8) | inferred |
| 17 | 0x5350e4 | (unique, 0x10000233, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000233, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x5350e4 | (unique, 0x1000023b, 8) = copy((unique, 0x10000247, 8)) | (unique, 0x1000023b, 8) | (unique, 0x10000247, 8) | inferred |
| 19 | 0x5350e4 | (unique, 0x10000247, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000247, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x5350e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001d3, 8) | exact |
| 21 | 0x5350e8 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5350e8 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5350e8 | (unique, 0x100001d3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5350ec | (unique, 0x10000203, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5350ec | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5350ec | (unique, 0x10000213, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x4, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000020b, 8), (const, 0x4, 8) | inferred |
| 27 | 0x5350ec | (unique, 0x1000021b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5350ec | (unique, 0x10000223, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5350ec | (unique, 0x1000022b, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x8, 8)) | (unique, 0x1000022b, 8) | (unique, 0x10000223, 8), (const, 0x8, 8) | inferred |
| 30 | 0x5350ec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000213, 8) | exact |
| 31 | 0x5350ec | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x1000022b, 8) | exact |
| 32 | 0x5350f8 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x5350fc | (register, 0x5020, 4) = float_sub((unique, 0x1000024f, 4), (unique, 0x10000253, 4)) | (register, 0x5020, 4) | (unique, 0x1000024f, 4), (unique, 0x10000253, 4) | inferred |
| 34 | 0x5350fc | (register, 0x5024, 4) = float_sub((unique, 0x10000257, 4), (unique, 0x1000025b, 4)) | (register, 0x5024, 4) | (unique, 0x10000257, 4), (unique, 0x1000025b, 4) | inferred |
| 35 | 0x5350fc | (unique, 0x1000024f, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000024f, 4) | (register, 0x5060, 4) | inferred |
| 36 | 0x5350fc | (unique, 0x10000253, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000253, 4) | (register, 0x5040, 4) | inferred |
| 37 | 0x5350fc | (unique, 0x10000257, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000257, 4) | (register, 0x5064, 4) | inferred |
| 38 | 0x5350fc | (unique, 0x1000025b, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000025b, 4) | (register, 0x5044, 4) | inferred |
| 39 | 0x535104 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 40 | 0x535104 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 41 | 0x535108 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x535108 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x535110 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 44 | 0x535118 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x441c4000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x441c4000, 4) | inferred |
| 45 | 0x535118 | if ((unique, 0x2800, 1)) goto (ram, 0x535270, 1) |  | (ram, 0x535270, 1), (unique, 0x2800, 1) | inferred |
| 46 | 0x53511c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 47 | 0x535120 | (ram, 0x32ee50, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ee50, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x535120 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x9d, 4) | inferred |
| 49 | 0x535120 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x9d, 4) | inferred |
| 50 | 0x535120 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x9d, 4) | inferred |
| 51 | 0x535120 | (ram, 0xb06328, 8) = indirect((ram, 0xb06328, 8), (const, 0x9d, 4)) | (ram, 0xb06328, 8) | (ram, 0xb06328, 8), (const, 0x9d, 4) | inferred |
| 52 | 0x535120 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9d, 4) | inferred |
| 53 | 0x535124 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x100001b3, 8) | exact |
| 54 | 0x535124 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 55 | 0x535124 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 56 | 0x535124 | (unique, 0x10000163, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 57 | 0x535124 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x1000025f, 8), (const, 0x0, 8) | inferred |
| 58 | 0x535124 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 4)) | (unique, 0x1000025f, 8) | (unique, 0x10000163, 8), (const, 0x0, 4) | inferred |
| 59 | 0x535130 | (unique, 0x10000267, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000267, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x535130 | (register, 0x5000, 4) = cast((unique, 0x10000267, 4)) | (register, 0x5000, 4) | (unique, 0x10000267, 4) | inferred |
| 61 | 0x535134 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 62 | 0x53513c | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x53513c | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 64 | 0x53513c | (unique, 0x100000fb, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 65 | 0x53513c | (unique, 0x1000016b, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 66 | 0x53513c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026b, 8), (const, 0x1, 8) | inferred |
| 67 | 0x53513c | (unique, 0x1000026b, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 4)) | (unique, 0x1000026b, 8) | (unique, 0x1000016b, 8), (const, 0x0, 4) | inferred |
| 68 | 0x535140 | (unique, 0x10000273, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000273, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x535140 | (register, 0x5000, 4) = cast((unique, 0x10000273, 4)) | (register, 0x5000, 4) | (unique, 0x10000273, 4) | inferred |
| 70 | 0x535144 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 71 | 0x53514c | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x53514c | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 73 | 0x53514c | (unique, 0x1000010b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 74 | 0x53514c | (unique, 0x1000017b, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 75 | 0x53514c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000277, 8), (const, 0x2, 8) | inferred |
| 76 | 0x53514c | (unique, 0x10000277, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 4)) | (unique, 0x10000277, 8) | (unique, 0x1000017b, 8), (const, 0x0, 4) | inferred |
| 77 | 0x535150 | (unique, 0x1000027f, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x1000027f, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x535150 | (register, 0x5000, 4) = cast((unique, 0x1000027f, 4)) | (register, 0x5000, 4) | (unique, 0x1000027f, 4) | inferred |
| 79 | 0x535154 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 80 | 0x53515c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x53515c | (unique, 0x1000011b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 82 | 0x53515c | (unique, 0x1000018b, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 83 | 0x53515c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000283, 8), (const, 0x3, 8) | inferred |
| 84 | 0x53515c | (unique, 0x10000283, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 4)) | (unique, 0x10000283, 8) | (unique, 0x1000018b, 8), (const, 0x0, 4) | inferred |
| 85 | 0x535160 | (register, 0x5000, 4) = int2float((unique, 0x1000008e, 4)) | (register, 0x5000, 4) | (unique, 0x1000008e, 4) | inferred |
| 86 | 0x535160 | (unique, 0x1000008e, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000008e, 4) | (unique, 0x4a100, 1) | inferred |
| 87 | 0x535164 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 88 | 0x53516c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 89 | 0x53516c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xe2, 4) | inferred |
| 90 | 0x53516c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xe2, 4) | inferred |
| 91 | 0x53516c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xe2, 4) | inferred |
| 92 | 0x53516c | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0xe2, 4) | inferred |
| 93 | 0x53516c | (stack, 0xffffffffffffff74, 4) = indirect((register, 0x5000, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x5000, 4), (const, 0xe2, 4) | inferred |
| 94 | 0x53516c | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5000, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5000, 4), (const, 0xe2, 4) | inferred |
| 95 | 0x53516c | (stack, 0xffffffffffffff7c, 4) = indirect((register, 0x5000, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x5000, 4), (const, 0xe2, 4) | inferred |
| 96 | 0x53516c | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x10000243, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000243, 4), (const, 0xe2, 4) | inferred |
| 97 | 0x53516c | (ram, 0xb06328, 8) = indirect((ram, 0xb06328, 8), (const, 0xe2, 4)) | (ram, 0xb06328, 8) | (ram, 0xb06328, 8), (const, 0xe2, 4) | inferred |
| 98 | 0x53516c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe2, 4) | inferred |
| 99 | 0x53516c | (unique, 0x10000243, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000243, 4) | (register, 0x5000, 4) | inferred |
| 100 | 0x535194 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 101 | 0x535198 | (register, 0x5020, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5020, 4) | (unique, 0x55700, 4) | inferred |
| 102 | 0x53519c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x38d1b717, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x38d1b717, 4) | inferred |
| 103 | 0x5351b0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 104 | 0x5351b0 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 105 | 0x5351b8 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x3e4ccccd, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 106 | 0x5351bc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4018, 4) | inferred |
| 107 | 0x5351bc | if ((unique, 0x2400, 1)) goto (ram, 0x535270, 1) |  | (ram, 0x535270, 1), (unique, 0x2400, 1) | inferred |
| 108 | 0x5351f8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 109 | 0x5351f8 | (register, 0x4098, 4) = phi((unique, 0x78c00, 4), (register, 0x4018, 4)) | (register, 0x4098, 4) | (unique, 0x78c00, 4), (register, 0x4018, 4) | inferred |
| 110 | 0x5351f8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x154, 4) | inferred |
| 111 | 0x5351f8 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 112 | 0x5351f8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x154, 4) | inferred |
| 113 | 0x5351f8 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 114 | 0x5351f8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x154, 4) | inferred |
| 115 | 0x5351f8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 116 | 0x5351f8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x154, 4) | inferred |
| 117 | 0x5351f8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 118 | 0x5351f8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x154, 4) | inferred |
| 119 | 0x5351f8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 120 | 0x5351f8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x154, 4) | inferred |
| 121 | 0x5351f8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 122 | 0x5351f8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x154, 4) | inferred |
| 123 | 0x5351f8 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 124 | 0x5351f8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x154, 4) | inferred |
| 125 | 0x5351f8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 126 | 0x5351f8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x154, 4) | inferred |
| 127 | 0x5351f8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x5000, 4) | inferred |
| 128 | 0x5351f8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x154, 4) | inferred |
| 129 | 0x5351f8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 130 | 0x5351f8 | (ram, 0xb06328, 8) = indirect((ram, 0xb06328, 8), (const, 0x154, 4)) | (ram, 0xb06328, 8) | (ram, 0xb06328, 8), (const, 0x154, 4) | inferred |
| 131 | 0x5351f8 | (ram, 0xb06328, 8) = phi((ram, 0xb06328, 8), (ram, 0xb06328, 8)) | (ram, 0xb06328, 8) | (ram, 0xb06328, 8), (ram, 0xb06328, 8) | inferred |
| 132 | 0x5351f8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x154, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x154, 4) | inferred |
| 133 | 0x5351f8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 134 | 0x5351fc | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 135 | 0x535200 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 136 | 0x535204 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 137 | 0x535204 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbe800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbe800000, 4) | inferred |
| 138 | 0x535208 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 139 | 0x535210 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 140 | 0x535210 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x169, 4) | inferred |
| 141 | 0x535210 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x169, 4) | inferred |
| 142 | 0x535210 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x169, 4) | inferred |
| 143 | 0x535210 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x169, 4) | inferred |
| 144 | 0x535210 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x169, 4) | inferred |
| 145 | 0x535210 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x169, 4) | inferred |
| 146 | 0x535210 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x169, 4) | inferred |
| 147 | 0x535210 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x169, 4) | inferred |
| 148 | 0x535210 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x169, 4) | inferred |
| 149 | 0x535210 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x169, 4) | inferred |
| 150 | 0x535210 | (ram, 0xb06328, 8) = indirect((ram, 0xb06328, 8), (const, 0x169, 4)) | (ram, 0xb06328, 8) | (ram, 0xb06328, 8), (const, 0x169, 4) | inferred |
| 151 | 0x535210 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x169, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x169, 4) | inferred |
| 152 | 0x535214 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 153 | 0x535218 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 154 | 0x53521c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 155 | 0x53521c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbe800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbe800000, 4) | inferred |
| 156 | 0x535220 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 157 | 0x535228 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 158 | 0x535228 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x17e, 4) | inferred |
| 159 | 0x535228 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5000, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5000, 4), (const, 0x17e, 4) | inferred |
| 160 | 0x535228 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x17e, 4) | inferred |
| 161 | 0x535228 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x17e, 4) | inferred |
| 162 | 0x535228 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x17e, 4) | inferred |
| 163 | 0x535228 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x17e, 4) | inferred |
| 164 | 0x535228 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x17e, 4) | inferred |
| 165 | 0x535228 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x17e, 4) | inferred |
| 166 | 0x535228 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x17e, 4) | inferred |
| 167 | 0x535228 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x17e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x17e, 4) | inferred |
| 168 | 0x535228 | (ram, 0xb06328, 8) = indirect((ram, 0xb06328, 8), (const, 0x17e, 4)) | (ram, 0xb06328, 8) | (ram, 0xb06328, 8), (const, 0x17e, 4) | inferred |
| 169 | 0x535228 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x17e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x17e, 4) | inferred |
| 170 | 0x53522c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 171 | 0x535230 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 172 | 0x535238 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e19999a, 4) | inferred |
| 173 | 0x535238 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3dcccccd, 4) | inferred |
| 174 | 0x53523c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 175 | 0x53524c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 176 | 0x535264 | (ram, 0x329450, 8)((ram, 0xb06328, 8), (unique, 0x1000028b, 8), (register, 0x8, 8), (const, 0x0, 4), (unique, 0x23700, 8), (const, 0xbf800000, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb06328, 8), (unique, 0x1000028b, 8), (r... | inferred |
| 177 | 0x535264 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1b1, 4) | inferred |
| 178 | 0x535264 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1b1, 4) | inferred |
| 179 | 0x535264 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5000, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5000, 4), (const, 0x1b1, 4) | inferred |
| 180 | 0x535264 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1b1, 4) | inferred |
| 181 | 0x535264 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1b1, 4) | inferred |
| 182 | 0x535264 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1b1, 4) | inferred |
| 183 | 0x535264 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1b1, 4) | inferred |
| 184 | 0x535264 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1b1, 4) | inferred |
| 185 | 0x535264 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1b1, 4) | inferred |
| 186 | 0x535264 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1b1, 4) | inferred |
| 187 | 0x535264 | (ram, 0xb06328, 8) = indirect((ram, 0xb06328, 8), (const, 0x1b1, 4)) | (ram, 0xb06328, 8) | (ram, 0xb06328, 8), (const, 0x1b1, 4) | inferred |
| 188 | 0x535264 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b1, 4) | inferred |
| 189 | 0x535264 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000028b, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 190 | 0x535268 | (unique, 0x78c00, 4) = (register, 0x4098, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4098, 4), (const, 0xffffffff, 4) | exact |
| 191 | 0x53526c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 192 | 0x53526c | if ((unique, 0x31300, 1)) goto (ram, 0x5351f8, 1) |  | (ram, 0x5351f8, 1), (unique, 0x31300, 1) | inferred |
| 193 | 0x535270 | (ram, 0xb06328, 8) = phi((ram, 0xb06328, 8), (ram, 0xb06328, 8), (ram, 0xb06328, 8)) | (ram, 0xb06328, 8) | (ram, 0xb06328, 8), (ram, 0xb06328, 8), (ram, 0xb06328, 8) | inferred |
| 194 | 0x535270 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 195 | 0x535290 | return  |  | (const, 0x0, 8) | inferred |
| 196 | 0x535290 | (ram, 0xb06328, 8) = copy((ram, 0xb06328, 8)) | (ram, 0xb06328, 8) | (ram, 0xb06328, 8) | inferred |
| 197 | 0x535290 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |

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
    BB0["Block 0\n0x535094\n0x5350e4"]
    BB1["Block 1\n0x5350e4\n0x5350e4"]
    BB2["Block 2\n0x5350e4\n0x535118"]
    BB3["Block 3\n0x53511c\n0x5351bc"]
    BB4["Block 4\n0x5351f8\n0x53526c"]
    BB5["Block 5\n0x535270\n0x535290"]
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
| 0 | 0x535094 | 0x5350e4 | 0 | 2 |
| 1 | 0x5350e4 | 0x5350e4 | 1 | 1 |
| 2 | 0x5350e4 | 0x535118 | 2 | 2 |
| 3 | 0x53511c | 0x5351bc | 1 | 2 |
| 4 | 0x5351f8 | 0x53526c | 2 | 2 |
| 5 | 0x535270 | 0x535290 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x535094\n0x53511b"]
    BB1["Block 1\n0x53511c\n0x5351bf"]
    BB2["Block 2\n0x5351c0\n0x5351f7"]
    BB3["Block 3\n0x5351f8\n0x53526f"]
    BB4["Block 4\n0x535270\n0x535293"]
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
| 0 | 0x535094 | 0x53511b | 34 |
| 1 | 0x53511c | 0x5351bf | 41 |
| 2 | 0x5351c0 | 0x5351f7 | 14 |
| 3 | 0x5351f8 | 0x53526f | 30 |
| 4 | 0x535270 | 0x535293 | 9 |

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
| parameter | this | Fx_c * |
| parameter | pos | CVector * |
| parameter | sizeScale | float |
| parameter | col | RwRGBA * |
| parameter | num | typedef int32 sdword |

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
| call_arg | callee: (ram, 0x329450, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddGlass["AddGlass"]
    AddGlass_caller["AddGlass"]
    AddGlass_caller --> AddGlass
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddGlass -->|"call"| FxPrtMult_c_callee
    None_callee[""]
    AddGlass -->|"call"| None_callee
    None_callee[""]
    AddGlass -->|"call"| None_callee
    None_callee[""]
    AddGlass -->|"call"| None_callee
    rand_callee["rand"]
    AddGlass -->|"call"| rand_callee
    rand_callee["rand"]
    AddGlass -->|"call"| rand_callee
    rand_callee["rand"]
    AddGlass -->|"call"| rand_callee
    rand_callee["rand"]
    AddGlass -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    AddGlass -->|"call"| AddParticle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddGlass` | `Fx_c` | `0x3233f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x32ee50` | `0x535120` | No | Yes | FxPrtMult_c |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x535130` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x535140` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x535150` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53516c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5351f8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x535210` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x535228` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x535264` | No | Yes | AddParticle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942aa8` | — | — | DATA | No | Yes |
| `0x3233fc` | Fx_c::AddGlass | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x8734c0` | — | — | INDIRECTION | No | Yes |
| `0x8bba80` | — | — | DATA | No | Yes |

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

