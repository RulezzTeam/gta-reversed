# Function: `Update`

> **Qualified Name:** `CFallingGlassPane::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d036c` |
| **Signature** | `void Update(CFallingGlassPane * this)` |
| **Return Type** | `void` |
| **Namespace** | `CFallingGlassPane` |
| **Class** | `CFallingGlassPane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x7d036c` .. `0x7d059f` |

## Function Metadata

**Comment:**

glass.cpp:177
DWARF DIE: 1235a76
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CFallingGlassPane * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d036c
 * Qualified namespace: CFallingGlassPane
 * Class / struct (namespace): CFallingGlassPane
 * Signature: void Update(CFallingGlassPane * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: ReportGlassCollisionEvent @ 0x322e50 | CAudioEngine
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddGlass @ 0x3233f0 | Fx_c
 * TYPE: CFallingGlassPane * | CFallingGlassPane
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: int | int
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* glass.cpp:177
   DWARF DIE: 1235a76
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CFallingGlassPane * this) */

void __thiscall CFallingGlassPane::Update(CFallingGlassPane *this)

{
  CVector *v1;
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CVector CVar8;
  CVector local_50;
  CRGBA aCStack_38 [2];
  
  fVar1 = CTimer::ms_fTimeStep;
                    /* Unresolved local var: float WINDSCREENSLOMO@[???]
                       Unresolved local var: float SLOMO@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (this->TimeOfActivation <= CTimer::m_snTimeInMilliseconds) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CVector vec@[???]
                       Begin: inline float GetTimeStep(void) */
    fVar3 = 0.35;
    if ((ulong)this->bWindScreen == 0) {
      fVar3 = 1.0;
    }
    fVar4 = (this->MoveSpeed).super_RwV3d.z;
    fVar5 = (this->MoveSpeed).super_RwV3d.x * CTimer::ms_fTimeStep;
    fVar6 = (this->MoveSpeed).super_RwV3d.y * CTimer::ms_fTimeStep;
    fVar7 = *(float *)(&DAT_008646e4 + (ulong)this->bWindScreen * 4);
    v1 = &this->Spin;
    (this->Matrix).tz = (this->Matrix).tz + fVar4 * CTimer::ms_fTimeStep * fVar3;
    (this->Matrix).tx = (this->Matrix).tx + fVar5 * fVar3;
    (this->Matrix).ty = (this->Matrix).ty + fVar6 * fVar3;
    (this->MoveSpeed).super_RwV3d.z = fVar4 - fVar1 * fVar7;
    CVar8 = CrossProduct(v1,(CVector *)this);
    (this->Matrix).xx = (this->Matrix).xx + CVar8.super_RwV3d.x;
    (this->Matrix).yx = CVar8.super_RwV3d.y + (this->Matrix).yx;
    (this->Matrix).zx = CVar8.super_RwV3d.z + (this->Matrix).zx;
    CVar8 = CrossProduct(v1,(CVector *)&(this->Matrix).xy);
    (this->Matrix).xy = (this->Matrix).xy + CVar8.super_RwV3d.x;
    (this->Matrix).yy = CVar8.super_RwV3d.y + (this->Matrix).yy;
    (this->Matrix).zy = CVar8.super_RwV3d.z + (this->Matrix).zy;
    CVar8 = CrossProduct(v1,(CVector *)&(this->Matrix).xz);
    local_50.super_RwV3d.z = this->GroundZ;
    (this->Matrix).xz = (this->Matrix).xz + CVar8.super_RwV3d.x;
    (this->Matrix).yz = CVar8.super_RwV3d.y + (this->Matrix).yz;
    (this->Matrix).zz = CVar8.super_RwV3d.z + (this->Matrix).zz;
    if ((this->Matrix).tz < local_50.super_RwV3d.z) {
                    /* Begin: lexical_block_1_3
                       Unresolved local var: CVector vecTemp@[???] */
      local_50.super_RwV3d.x = (this->Matrix).tx;
      local_50.super_RwV3d.y = (this->Matrix).ty;
      this->Active = false;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      CAudioEngine::ReportGlassCollisionEvent(&AudioEngine,0x7f,&local_50);
      if (this->bWindScreen == false) {
                    /* Begin: lexical_block_1_3_1
                       Unresolved local var: CRGBA colGlass@[???]
                       Unresolved local var: float size@[???] */
        CRGBA::CRGBA(aCStack_38,0xff,0xff,0xff,' ');
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
        iVar2 = rand();
        Fx_c::AddGlass(&g_fx,&local_50,&aCStack_38[0].super_RwRGBA,
                       (float)iVar2 * 4.656613e-10 * 0.04 + 0.02,1);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar2 = rand();
        Fx_c::AddGlass(&g_fx,&local_50,&aCStack_38[0].super_RwRGBA,
                       (float)iVar2 * 4.656613e-10 * 0.04 + 0.02,1);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar2 = rand();
        Fx_c::AddGlass(&g_fx,&local_50,&aCStack_38[0].super_RwRGBA,
                       (float)iVar2 * 4.656613e-10 * 0.04 + 0.02,1);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
        iVar2 = rand();
        Fx_c::AddGlass(&g_fx,&local_50,&aCStack_38[0].super_RwRGBA,
                       (float)iVar2 * 4.656613e-10 * 0.04 + 0.02,1);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d036c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7d036c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7d036c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7d036c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7d036c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7d036c` | **COPY** | `(unique, 0x1000048f, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 6 | `0x7d0390` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x7d0390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7d0398` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 9 | `0x7d039c` | **CBRANCH** | `` | `(ram, 0x7d0588, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7d03ac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3eb33333, 4)` | Direct copy/assignment of a value |
| 11 | `0x7d03b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x7d03b0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x7d03b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x77, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7d03b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000357, 8)` | Load value from memory address |
| 15 | `0x7d03b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x7d03b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7d03b4` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7d03b4` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7d03b4` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7d03b4` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7d03b4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000035f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7d03bc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 23 | `0x7d03bc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 24 | `0x7d03bc` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7d03bc` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7d03bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000012f, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7d03bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000013f, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7d03c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x7d03c8` | **CBRANCH** | `` | `(ram, 0x7d03cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7d03c8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 31 | `0x7d03cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x7d03cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7d03cc` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7d03cc` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7d03cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7d03d0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 37 | `0x7d03d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 38 | `0x7d03d4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x7d03d8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x7d03d8` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7d03d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015f, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7d03dc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 43 | `0x7d03e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 44 | `0x7d03e4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x7d03e8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 46 | `0x7d03f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 47 | `0x7d03f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x7d03f4` | **INT_MULT** | `(unique, 0x1a5900, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 49 | `0x7d03f4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000a7, 8), (unique, 0x1a5900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7d03f4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000493, 8)` | Load value from memory address |
| 51 | `0x7d03f4` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0x8646e4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7d03f4` | **CAST** | `(unique, 0x10000493, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 53 | `0x7d03f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7d03fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 55 | `0x7d03fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7d03fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7d03fc` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7d03fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000177, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7d0404` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x1000048f, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 60 | `0x7d0404` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 61 | `0x7d040c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 62 | `0x7d040c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 63 | `0x7d040c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7d040c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7d040c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7d040c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7d040c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7d040c` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7d040c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000187, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7d040c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000197, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7d0410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 72 | `0x7d0410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7d0410` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7d0410` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7d0410` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7d0410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7d0414` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x1000049b, 8)` | Direct function call |
| 78 | `0x7d0414` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x7d0414` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x7d0414` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x7d0414` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7d0414` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7d0414` | **CAST** | `(unique, 0x1000049b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 84 | `0x7d0418` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003bf, 8)` | Load value from memory address |
| 85 | `0x7d0418` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 86 | `0x7d0418` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7d0418` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7d0418` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7d0418` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7d041c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x7d041c` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7d041c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7d0420` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7d0420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001df, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7d0428` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 96 | `0x7d042c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 97 | `0x7d0430` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 98 | `0x7d0434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003df, 8), (register, 0x5000, 4)` | Store value to memory address |
| 99 | `0x7d0434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 100 | `0x7d0434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7d0434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7d0434` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7d0434` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7d0434` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7d0434` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7d0434` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x100001ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7d0434` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7d0438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 109 | `0x7d0438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7d0438` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7d0438` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7d0438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000207, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7d043c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x100004a3, 8)` | Direct function call |
| 114 | `0x7d043c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x7d043c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x7d043c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x7d043c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7d043c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7d043c` | **CAST** | `(unique, 0x100004a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 120 | `0x7d0440` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 121 | `0x7d0440` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 122 | `0x7d0440` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7d0440` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7d0440` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000217, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7d0440` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000227, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7d0444` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x7d0444` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7d0444` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000237, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7d0448` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7d0448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000247, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7d0450` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 132 | `0x7d0454` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 133 | `0x7d0458` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 134 | `0x7d045c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 135 | `0x7d045c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 136 | `0x7d045c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7d045c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7d045c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7d045c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7d045c` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7d045c` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7d045c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000257, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7d045c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000267, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7d0460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 145 | `0x7d0460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7d0460` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7d0460` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7d0460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000277, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7d0464` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x100004ab, 8)` | Direct function call |
| 150 | `0x7d0464` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 151 | `0x7d0464` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 152 | `0x7d0464` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x7d0464` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7d0464` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7d0464` | **CAST** | `(unique, 0x100004ab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 156 | `0x7d0468` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 157 | `0x7d0468` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 158 | `0x7d0468` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7d0468` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7d0468` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000287, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7d0468` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000297, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7d046c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x7d046c` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7d046c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7d0470` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x7d0470` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7d0470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b7, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7d0474` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x7d0474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7d0478` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 171 | `0x7d047c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 172 | `0x7d0480` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 173 | `0x7d0484` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 174 | `0x7d0488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 175 | `0x7d0488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 176 | `0x7d0488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7d0488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7d0488` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7d0488` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7d0488` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7d0488` | **PTRSUB** | `(unique, 0x100002df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7d0488` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002cf, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7d0488` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002df, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7d048c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 185 | `0x7d048c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7d048c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7d048c` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7d048c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ef, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7d0490` | **CBRANCH** | `` | `(ram, 0x7d0588, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 190 | `0x7d0494` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 191 | `0x7d0494` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 192 | `0x7d0494` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7d0494` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7d0494` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002ff, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7d0494` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000030f, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7d0498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 197 | `0x7d0498` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7d0498` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7d0498` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x75, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7d04b4` | **CALL** | `` | `(ram, 0x322e50, 8), (unique, 0x100000cf, 8), (const, 0x7f, 4), (regis...` | Direct function call |
| 201 | `0x7d04b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x47c00, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7d04b4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x48000, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7d04b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5060, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7d04b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7d04b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7d04b4` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7d04b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 208 | `0x7d04b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x77, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7d04bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 210 | `0x7d04bc` | **CBRANCH** | `` | `(ram, 0x7d0588, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 211 | `0x7d04c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7d04d4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 213 | `0x7d04d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7d04d4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7d04d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7d04d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7d04d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7d04d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 219 | `0x7d04d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7d04d8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7d04d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7d04d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7d04d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7d04fc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 225 | `0x7d0500` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 226 | `0x7d0504` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 227 | `0x7d0504` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3ca3d70a, 4)` | Floating-point addition |
| 228 | `0x7d050c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7d0518` | **CALL** | `` | `(ram, 0x3233f0, 8), (unique, 0x100000af, 8), (register, 0x8, 8), (uni...` | Direct function call |
| 230 | `0x7d0518` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7d0518` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7d0518` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7d0518` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7d0518` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7d0518` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7d0518` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 237 | `0x7d051c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 238 | `0x7d051c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7d051c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7d051c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7d051c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7d051c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7d0520` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 244 | `0x7d0524` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 245 | `0x7d0528` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 246 | `0x7d0528` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3ca3d70a, 4)` | Floating-point addition |
| 247 | `0x7d0530` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7d053c` | **CALL** | `` | `(ram, 0x3233f0, 8), (unique, 0x100000b7, 8), (register, 0x8, 8), (uni...` | Direct function call |
| 249 | `0x7d053c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7d053c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7d053c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7d053c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7d053c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7d053c` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7d053c` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 256 | `0x7d0540` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 257 | `0x7d0540` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7d0540` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7d0540` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7d0540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7d0540` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7d0544` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 263 | `0x7d0548` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 264 | `0x7d054c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 265 | `0x7d054c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3ca3d70a, 4)` | Floating-point addition |
| 266 | `0x7d0554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7d0560` | **CALL** | `` | `(ram, 0x3233f0, 8), (unique, 0x100000bf, 8), (register, 0x8, 8), (uni...` | Direct function call |
| 268 | `0x7d0560` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7d0560` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7d0560` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7d0560` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7d0560` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7d0560` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7d0560` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 275 | `0x7d0564` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 276 | `0x7d0564` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7d0564` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7d0564` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7d0564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7d0564` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7d0568` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 282 | `0x7d056c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 283 | `0x7d0570` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 284 | `0x7d0570` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3ca3d70a, 4)` | Floating-point addition |
| 285 | `0x7d0578` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7d0584` | **CALL** | `` | `(ram, 0x3233f0, 8), (unique, 0x100000c7, 8), (register, 0x8, 8), (uni...` | Direct function call |
| 287 | `0x7d0584` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7d0584` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7d0584` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7d0584` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7d0584` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7d0584` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7d0584` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 294 | `0x7d0588` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7d0588` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7d059c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 297 | `0x7d059c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 298 | `0x7d059c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1880 | 1996 | 116 |
| v1 | (unique, 0x23700, 8) | ? | — | 186 | 1894 | 1708 |
| fVar1 | (unique, 0x1000048f, 4) | ? | — | 176 | 1994 | 1818 |
| iVar2 | (register, 0x4000, 4) | ? | — | 404 | 429 | 25 |
| iVar2 | (register, 0x4000, 4) | ? | — | 454 | 455 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 480 | 481 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 506 | 507 | 1 |
| fVar3 | (register, 0x5000, 4) | ? | — | 129 | 925 | 796 |
| fVar3 | (register, 0x5000, 4) | ? | — | 52 | 925 | 873 |
| fVar3 | (register, 0x5000, 4) | ? | — | 113 | 925 | 812 |
| fVar4 | (register, 0x5020, 4) | ? | — | 119 | 177 | 58 |
| local_50 | (unique, 0x47c00, 4) | ? | — | 351 | 1662 | 1311 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1662 | 1663 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1663 | 1664 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1664 | 1665 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1665 | 1666 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1666 | 1667 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1667 | 1668 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1668 | 1669 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1669 | 1670 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1670 | 1671 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1671 | 1671 | 0 |
| fVar5 | (register, 0x5040, 4) | ? | — | 124 | 129 | 5 |
| fVar6 | (register, 0x5060, 4) | ? | — | 137 | 143 | 6 |
| fVar7 | (register, 0x5080, 4) | ? | — | 161 | 176 | 15 |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 186 | 600 | 414 |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 235 | 604 | 369 |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 284 | 608 | 324 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CFallingGlassPane * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | 0x7d03cc | FLOAT_MULT@0x7d03d4, FLOAT_MULT@0x7d03e4, FLOAT_MULT@0x7d03f0 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 104

## Decompiler AST

Nodes: 606 | Edges: 605

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d036c | — |
| block_1 | BlockNode | B1 | 0x7d03a0 | — |
| block_2 | BlockNode | B2 | 0x7d03c8 | — |
| block_3 | BlockNode | B3 | 0x7d03cc | — |
| block_4 | BlockNode | B4 | 0x7d0494 | — |
| block_5 | BlockNode | B5 | 0x7d04c0 | — |
| block_6 | BlockNode | B6 | 0x7d0588 | — |
| stmt_0 | StmtNode | assignment | 0x7d036c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d036c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d036c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d036c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d036c | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d036c | 5 |
| expr_11 | ExprNode | (unique, 0x1000048f, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_12 | StmtNode | load | 0x7d0390 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d0390 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d0398 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7d039c | 9 |
| expr_19 | ExprNode | None (ram, 0x7d0588, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d03ac | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x3eb33333, 4) | — | — |
| stmt_22 | StmtNode | load | 0x7d03b0 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d03b0 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d03b0 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x77, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7d03b4 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000357, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7d03b4 | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d03b4 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d03b4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000117, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d03b4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d03b4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000357, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d03b4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000035f, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d03b4 | 21 |
| expr_43 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000035f, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7d03bc | 22 |
| expr_45 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7d03bc | 23 |
| expr_47 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d03bc | 24 |
| expr_49 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d03bc | 25 |
| expr_51 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d03bc | 26 |
| expr_53 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000012f, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d03bc | 27 |
| expr_55 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000013f, 8), (const, 0x34, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d03c4 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x7d03c8 | 29 |
| expr_59 | ExprNode | None (ram, 0x7d03cc, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d03c8 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_62 | StmtNode | load | 0x7d03cc | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d03cc | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d03cc | 33 |
| expr_67 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d03cc | 34 |
| expr_69 | ExprNode | (unique, 0x1000037f, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d03cc | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037f, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d03d0 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d03d4 | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d03d4 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | load | 0x7d03d8 | 39 |
| expr_79 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d03d8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d03d8 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015f, 8), (const, 0x38, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d03dc | 42 |
| expr_85 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d03e4 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d03e4 | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d03e8 | 45 |
| expr_91 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d03f0 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d03f0 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d03f4 | 48 |
| expr_97 | ExprNode | (unique, 0x1a5900, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d03f4 | 49 |
| expr_99 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000a7, 8), (unique, 0x1a5900, 8), (const,... | — | — |
| stmt_100 | StmtNode | load | 0x7d03f4 | 50 |
| expr_101 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000493, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d03f4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000a7, 8) (const, 0x0, 8), (const, 0x8646e4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d03f4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000493, 8) (unique, 0x1a5b00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d03f8 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_108 | StmtNode | store | 0x7d03fc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d03fc | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xae, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d03fc | 56 |
| expr_113 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xae, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d03fc | 57 |
| expr_115 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d03fc | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000177, 8), (const, 0x38, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d0404 | 59 |
| expr_119 | ExprNode | (unique, 0x190f00, 4) (unique, 0x1000048f, 4), (register, 0x5080, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d0404 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_122 | StmtNode | store | 0x7d040c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | store | 0x7d040c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d040c | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d040c | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb6, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d040c | 65 |
| expr_131 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d040c | 66 |
| expr_133 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb6, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d040c | 67 |
| expr_135 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d040c | 68 |
| expr_137 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d040c | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000187, 8), (const, 0x30, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d040c | 70 |
| expr_141 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000197, 8), (const, 0x34, 8) | — | — |
| stmt_142 | StmtNode | store | 0x7d0410 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d0410 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d0410 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d0410 | 74 |
| expr_149 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d0410 | 75 |
| expr_151 | ExprNode | (unique, 0x100003af, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d0410 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003af, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x7d0414 | 77 |
| expr_155 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x1000... | — | — |
| stmt_156 | StmtNode | assignment | 0x7d0414 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d0414 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d0414 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d0414 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xba, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d0414 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xba, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d0414 | 83 |
| expr_167 | ExprNode | (unique, 0x1000049b, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | load | 0x7d0418 | 84 |
| expr_169 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003bf, 8) | — | — |
| stmt_170 | StmtNode | load | 0x7d0418 | 85 |
| expr_171 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d0418 | 86 |
| expr_173 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d0418 | 87 |
| expr_175 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d0418 | 88 |
| expr_177 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d0418 | 89 |
| expr_179 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001bf, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | load | 0x7d041c | 90 |
| expr_181 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d041c | 91 |
| expr_183 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d041c | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cf, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d0420 | 93 |
| expr_187 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d0420 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001df, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d0428 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d042c | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d0430 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_196 | StmtNode | store | 0x7d0434 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003df, 8), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | store | 0x7d0434 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d0434 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe5, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d0434 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe7, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d0434 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe5, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d0434 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe7, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d0434 | 104 |
| expr_209 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d0434 | 105 |
| expr_211 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d0434 | 106 |
| expr_213 | ExprNode | (unique, 0x100003df, 8) (unique, 0x100001ef, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d0434 | 107 |
| expr_215 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001f7, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | store | 0x7d0438 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d0438 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe9, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d0438 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d0438 | 111 |
| expr_223 | ExprNode | (unique, 0x10000207, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d0438 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000207, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | call | 0x7d043c | 113 |
| expr_227 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x1000... | — | — |
| stmt_228 | StmtNode | assignment | 0x7d043c | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d043c | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d043c | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d043c | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xeb, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d043c | 118 |
| expr_237 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xeb, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d043c | 119 |
| expr_239 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | load | 0x7d0440 | 120 |
| expr_241 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_242 | StmtNode | load | 0x7d0440 | 121 |
| expr_243 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d0440 | 122 |
| expr_245 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d0440 | 123 |
| expr_247 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d0440 | 124 |
| expr_249 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000217, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d0440 | 125 |
| expr_251 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000227, 8), (const, 0x14, 8) | — | — |
| stmt_252 | StmtNode | load | 0x7d0444 | 126 |
| expr_253 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d0444 | 127 |
| expr_255 | ExprNode | (unique, 0x10000237, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d0444 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000237, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d0448 | 129 |
| expr_259 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7d0448 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000247, 8), (const, 0x20, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d0450 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d0454 | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d0458 | 133 |
| expr_267 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_268 | StmtNode | store | 0x7d045c | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | store | 0x7d045c | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d045c | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x116, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d045c | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x118, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d045c | 138 |
| expr_277 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x116, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d045c | 139 |
| expr_279 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x118, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d045c | 140 |
| expr_281 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d045c | 141 |
| expr_283 | ExprNode | (unique, 0x10000267, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d045c | 142 |
| expr_285 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000257, 8), (const, 0x10, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7d045c | 143 |
| expr_287 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000267, 8), (const, 0x14, 8) | — | — |
| stmt_288 | StmtNode | store | 0x7d0460 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d0460 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d0460 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7d0460 | 147 |
| expr_295 | ExprNode | (unique, 0x10000277, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7d0460 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000277, 8), (const, 0x18, 8) | — | — |
| stmt_298 | StmtNode | call | 0x7d0464 | 149 |
| expr_299 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x1000... | — | — |
| stmt_300 | StmtNode | assignment | 0x7d0464 | 150 |
| expr_301 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d0464 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d0464 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7d0464 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d0464 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d0464 | 155 |
| expr_311 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | load | 0x7d0468 | 156 |
| expr_313 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_314 | StmtNode | load | 0x7d0468 | 157 |
| expr_315 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d0468 | 158 |
| expr_317 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d0468 | 159 |
| expr_319 | ExprNode | (unique, 0x10000297, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7d0468 | 160 |
| expr_321 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000287, 8), (const, 0x20, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7d0468 | 161 |
| expr_323 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000297, 8), (const, 0x24, 8) | — | — |
| stmt_324 | StmtNode | load | 0x7d046c | 162 |
| expr_325 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d046c | 163 |
| expr_327 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d046c | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a7, 8), (const, 0x28, 8) | — | — |
| stmt_330 | StmtNode | load | 0x7d0470 | 165 |
| expr_331 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d0470 | 166 |
| expr_333 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7d0470 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b7, 8), (const, 0x38, 8) | — | — |
| stmt_336 | StmtNode | load | 0x7d0474 | 168 |
| expr_337 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7d0474 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d0478 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d047c | 171 |
| expr_343 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d0480 | 172 |
| expr_345 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7d0484 | 173 |
| expr_347 | ExprNode | (register, 0x100, 1) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_348 | StmtNode | store | 0x7d0488 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | store | 0x7d0488 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7d0488 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x157, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7d0488 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x159, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7d0488 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x157, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7d0488 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x159, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7d0488 | 180 |
| expr_361 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7d0488 | 181 |
| expr_363 | ExprNode | (unique, 0x100002df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7d0488 | 182 |
| expr_365 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002cf, 8), (const, 0x20, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7d0488 | 183 |
| expr_367 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002df, 8), (const, 0x24, 8) | — | — |
| stmt_368 | StmtNode | store | 0x7d048c | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7d048c | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15b, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7d048c | 186 |
| expr_373 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x15b, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d048c | 187 |
| expr_375 | ExprNode | (unique, 0x100002ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7d048c | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ef, 8), (const, 0x28, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x7d0490 | 189 |
| expr_379 | ExprNode | None (ram, 0x7d0588, 1), (register, 0x100, 1) | — | — |
| stmt_380 | StmtNode | load | 0x7d0494 | 190 |
| expr_381 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_382 | StmtNode | load | 0x7d0494 | 191 |
| expr_383 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7d0494 | 192 |
| expr_385 | ExprNode | (unique, 0x100002ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7d0494 | 193 |
| expr_387 | ExprNode | (unique, 0x1000030f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d0494 | 194 |
| expr_389 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002ff, 8), (const, 0x30, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7d0494 | 195 |
| expr_391 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000030f, 8), (const, 0x34, 8) | — | — |
| stmt_392 | StmtNode | store | 0x7d0498 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x7d0498 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x169, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7d0498 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x169, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7d0498 | 199 |
| expr_399 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x75, 8) | — | — |
| stmt_400 | StmtNode | call | 0x7d04b4 | 200 |
| expr_401 | ExprNode | None (ram, 0x322e50, 8), (unique, 0x100000cf, 8), (const, 0x7f, 4), (register... | — | — |
| stmt_402 | StmtNode | assignment | 0x7d04b4 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x47c00, 4), (const, 0x17a, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7d04b4 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x48000, 4), (const, 0x17a, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7d04b4 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5060, 4), (const, 0x17a, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7d04b4 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17a, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7d04b4 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x17a, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7d04b4 | 206 |
| expr_413 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_414 | StmtNode | load | 0x7d04b8 | 207 |
| expr_415 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7d04b8 | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x77, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7d04bc | 209 |
| expr_419 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | branch | 0x7d04bc | 210 |
| expr_421 | ExprNode | None (ram, 0x7d0588, 1), (unique, 0x31300, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x7d04c0 | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_424 | StmtNode | call | 0x7d04d4 | 212 |
| expr_425 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_426 | StmtNode | assignment | 0x7d04d4 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x192, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7d04d4 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x192, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7d04d4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x192, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7d04d4 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x192, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7d04d4 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x192, 4) | — | — |
| stmt_436 | StmtNode | call | 0x7d04d8 | 218 |
| expr_437 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7d04d8 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x194, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7d04d8 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x194, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7d04d8 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x194, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7d04d8 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x194, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7d04d8 | 223 |
| expr_447 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x194, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7d04fc | 224 |
| expr_449 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7d0500 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7d0504 | 226 |
| expr_453 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3d23d70a, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7d0504 | 227 |
| expr_455 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3ca3d70a, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7d050c | 228 |
| expr_457 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_458 | StmtNode | call | 0x7d0518 | 229 |
| expr_459 | ExprNode | None (ram, 0x3233f0, 8), (unique, 0x100000af, 8), (register, 0x8, 8), (unique... | — | — |
| stmt_460 | StmtNode | assignment | 0x7d0518 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1c4, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7d0518 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1c4, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7d0518 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1c4, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7d0518 | 233 |
| expr_467 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c4, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7d0518 | 234 |
| expr_469 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1c4, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7d0518 | 235 |
| expr_471 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7d0518 | 236 |
| expr_473 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_474 | StmtNode | call | 0x7d051c | 237 |
| expr_475 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x7d051c | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1c6, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7d051c | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1c6, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7d051c | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1c6, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7d051c | 241 |
| expr_483 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c6, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7d051c | 242 |
| expr_485 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1c6, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7d0520 | 243 |
| expr_487 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7d0524 | 244 |
| expr_489 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x7d0528 | 245 |
| expr_491 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3d23d70a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d036c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x7d036c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x7d036c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 3 | 0x7d036c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 4 | 0x7d036c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 5 | 0x7d036c | (unique, 0x1000048f, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x1000048f, 4) | (ram, 0xcdc580, 4) | inferred |
| 6 | 0x7d0390 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x7d0390 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 8 | 0x7d0398 | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (ram, 0xcdc558, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (ram, 0xcdc558, 4) | inferred |
| 9 | 0x7d039c | if ((register, 0x105, 1)) goto (ram, 0x7d0588, 1) |  | (ram, 0x7d0588, 1), (register, 0x105, 1) | inferred |
| 10 | 0x7d03ac | (register, 0x5000, 4) = copy((const, 0x3eb33333, 4)) | (register, 0x5000, 4) | (const, 0x3eb33333, 4) | inferred |
| 11 | 0x7d03b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x7d03b0 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x7d03b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x77, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x77, 8) | inferred |
| 14 | 0x7d03b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000357, 8) | exact |
| 15 | 0x7d03b4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x7d03b4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 17 | 0x7d03b4 | (unique, 0x10000117, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7d03b4 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 19 | 0x7d03b4 | (unique, 0x10000357, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7d03b4 | (unique, 0x1000035f, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7d03b4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000035f, 8), (const, 0x4, 8) | inferred |
| 22 | 0x7d03bc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 23 | 0x7d03bc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 24 | 0x7d03bc | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7d03bc | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7d03bc | (unique, 0xef00, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x1000012f, 8), (const, 0x30, 8) | inferred |
| 27 | 0x7d03bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000013f, 8), (const, 0x34, 8) | inferred |
| 28 | 0x7d03c4 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7d03c8 | if ((register, 0x108, 1)) goto (ram, 0x7d03cc, 1) |  | (ram, 0x7d03cc, 1), (register, 0x108, 1) | inferred |
| 30 | 0x7d03c8 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 31 | 0x7d03cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x7d03cc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x7d03cc | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 34 | 0x7d03cc | (unique, 0x1000037f, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7d03cc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037f, 8), (const, 0x8, 8) | inferred |
| 36 | 0x7d03d0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (ram, 0xcdc580, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (ram, 0xcdc580, 4) | inferred |
| 37 | 0x7d03d4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x7d03d4 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x7d03d8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x7d03d8 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7d03d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015f, 8), (const, 0x38, 8) | inferred |
| 42 | 0x7d03dc | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (ram, 0xcdc580, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (ram, 0xcdc580, 4) | inferred |
| 43 | 0x7d03e4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x7d03e4 | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x7d03e8 | (register, 0x50a0, 4) = float_mult((register, 0x5020, 4), (ram, 0xcdc580, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (ram, 0xcdc580, 4) | inferred |
| 46 | 0x7d03f0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x7d03f0 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x7d03f4 | (unique, 0x1a5900, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5900, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 49 | 0x7d03f4 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000a7, 8), (unique, 0x1a5900, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000a7, 8), (unique, 0x1a5900, 8), (const, 0x1, 8) | inferred |
| 50 | 0x7d03f4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000493, 8) | exact |
| 51 | 0x7d03f4 | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0x8646e4, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0x8646e4, 8) | inferred |
| 52 | 0x7d03f4 | (unique, 0x10000493, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x10000493, 8) | (unique, 0x1a5b00, 8) | inferred |
| 53 | 0x7d03f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 54 | 0x7d03fc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 55 | 0x7d03fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xae, 4) | inferred |
| 56 | 0x7d03fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xae, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xae, 4) | inferred |
| 57 | 0x7d03fc | (unique, 0x10000177, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x7d03fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x10000177, 8), (const, 0x38, 8) | inferred |
| 59 | 0x7d0404 | (unique, 0x190f00, 4) = float_mult((unique, 0x1000048f, 4), (register, 0x5080, 4)) | (unique, 0x190f00, 4) | (unique, 0x1000048f, 4), (register, 0x5080, 4) | inferred |
| 60 | 0x7d0404 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 61 | 0x7d040c | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 62 | 0x7d040c | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 63 | 0x7d040c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb4, 4) | inferred |
| 64 | 0x7d040c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb6, 4) | inferred |
| 65 | 0x7d040c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb4, 4) | inferred |
| 66 | 0x7d040c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb6, 4) | inferred |
| 67 | 0x7d040c | (unique, 0x10000187, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7d040c | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7d040c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x10000187, 8), (const, 0x30, 8) | inferred |
| 70 | 0x7d040c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (unique, 0x10000197, 8), (const, 0x34, 8) | inferred |
| 71 | 0x7d0410 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 72 | 0x7d0410 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb8, 4) | inferred |
| 73 | 0x7d0410 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb8, 4) | inferred |
| 74 | 0x7d0410 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 75 | 0x7d0410 | (unique, 0x100003af, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7d0410 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003af, 8), (const, 0x8, 8) | inferred |
| 77 | 0x7d0414 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x1000049b, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x1000049b, 8) | inferred |
| 78 | 0x7d0414 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 79 | 0x7d0414 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 80 | 0x7d0414 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 81 | 0x7d0414 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xba, 4) | inferred |
| 82 | 0x7d0414 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xba, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xba, 4) | inferred |
| 83 | 0x7d0414 | (unique, 0x1000049b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000049b, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x7d0418 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003bf, 8) | exact |
| 85 | 0x7d0418 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 86 | 0x7d0418 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7d0418 | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7d0418 | (unique, 0x100003bf, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x100003bf, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7d0418 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001bf, 8), (const, 0x4, 8) | inferred |
| 90 | 0x7d041c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x7d041c | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7d041c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cf, 8), (const, 0x8, 8) | inferred |
| 93 | 0x7d0420 | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7d0420 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001df, 8), (const, 0x10, 8) | inferred |
| 95 | 0x7d0428 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x7d042c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 97 | 0x7d0430 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 98 | 0x7d0434 | *((unique, 0x100003df, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003df, 8), (register, 0x5000, 4) | exact |
| 99 | 0x7d0434 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 100 | 0x7d0434 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe5, 4) | inferred |
| 101 | 0x7d0434 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe7, 4) | inferred |
| 102 | 0x7d0434 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe5, 4) | inferred |
| 103 | 0x7d0434 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe7, 4) | inferred |
| 104 | 0x7d0434 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7d0434 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7d0434 | (unique, 0x100003df, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0x100001ef, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7d0434 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001f7, 8), (const, 0x4, 8) | inferred |
| 108 | 0x7d0438 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 109 | 0x7d0438 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 110 | 0x7d0438 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe9, 4) | inferred |
| 111 | 0x7d0438 | (unique, 0x10000207, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7d0438 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000207, 8), (const, 0x8, 8) | inferred |
| 113 | 0x7d043c | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x100004a3, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x100004a3, 8) | inferred |
| 114 | 0x7d043c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 115 | 0x7d043c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 116 | 0x7d043c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 117 | 0x7d043c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xeb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xeb, 4) | inferred |
| 118 | 0x7d043c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xeb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xeb, 4) | inferred |
| 119 | 0x7d043c | (unique, 0x100004a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004a3, 8) | (unique, 0x23700, 8) | inferred |
| 120 | 0x7d0440 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 121 | 0x7d0440 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 122 | 0x7d0440 | (unique, 0x10000217, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7d0440 | (unique, 0x10000227, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7d0440 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000217, 8), (const, 0x10, 8) | inferred |
| 125 | 0x7d0440 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000227, 8), (const, 0x14, 8) | inferred |
| 126 | 0x7d0444 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x7d0444 | (unique, 0x10000237, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7d0444 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000237, 8), (const, 0x18, 8) | inferred |
| 129 | 0x7d0448 | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7d0448 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000247, 8), (const, 0x20, 8) | inferred |
| 131 | 0x7d0450 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x7d0454 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 133 | 0x7d0458 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 134 | 0x7d045c | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 135 | 0x7d045c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 136 | 0x7d045c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x116, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x116, 4) | inferred |
| 137 | 0x7d045c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x118, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x118, 4) | inferred |
| 138 | 0x7d045c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x116, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x116, 4) | inferred |
| 139 | 0x7d045c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x118, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x118, 4) | inferred |
| 140 | 0x7d045c | (unique, 0x10000257, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7d045c | (unique, 0x10000267, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7d045c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000257, 8), (const, 0x10, 8) | inferred |
| 143 | 0x7d045c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x14, 8)) | (unique, 0x282500, 8) | (unique, 0x10000267, 8), (const, 0x14, 8) | inferred |
| 144 | 0x7d0460 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 145 | 0x7d0460 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11a, 4) | inferred |
| 146 | 0x7d0460 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11a, 4) | inferred |
| 147 | 0x7d0460 | (unique, 0x10000277, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x7d0460 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000277, 8), (const, 0x18, 8) | inferred |
| 149 | 0x7d0464 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x100004ab, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x100004ab, 8) | inferred |
| 150 | 0x7d0464 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 151 | 0x7d0464 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 152 | 0x7d0464 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 153 | 0x7d0464 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11c, 4) | inferred |
| 154 | 0x7d0464 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11c, 4) | inferred |
| 155 | 0x7d0464 | (unique, 0x100004ab, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004ab, 8) | (unique, 0x23700, 8) | inferred |
| 156 | 0x7d0468 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 157 | 0x7d0468 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 158 | 0x7d0468 | (unique, 0x10000287, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7d0468 | (unique, 0x10000297, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x7d0468 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x10000287, 8), (const, 0x20, 8) | inferred |
| 161 | 0x7d0468 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000297, 8), (const, 0x24, 8) | inferred |
| 162 | 0x7d046c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x7d046c | (unique, 0x100002a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7d046c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a7, 8), (const, 0x28, 8) | inferred |
| 165 | 0x7d0470 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x7d0470 | (unique, 0x100002b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7d0470 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b7, 8), (const, 0x38, 8) | inferred |
| 168 | 0x7d0474 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x7d0474 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 170 | 0x7d0478 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 171 | 0x7d047c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 172 | 0x7d0480 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 173 | 0x7d0484 | (register, 0x100, 1) = float_less((register, 0x50e0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 174 | 0x7d0488 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 175 | 0x7d0488 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 176 | 0x7d0488 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x157, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x157, 4) | inferred |
| 177 | 0x7d0488 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x159, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x159, 4) | inferred |
| 178 | 0x7d0488 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x157, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x157, 4) | inferred |
| 179 | 0x7d0488 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x159, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x159, 4) | inferred |
| 180 | 0x7d0488 | (unique, 0x100002cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x7d0488 | (unique, 0x100002df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7d0488 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100002cf, 8), (const, 0x20, 8) | inferred |
| 183 | 0x7d0488 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (unique, 0x100002df, 8), (const, 0x24, 8) | inferred |
| 184 | 0x7d048c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 185 | 0x7d048c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15b, 4) | inferred |
| 186 | 0x7d048c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15b, 4) | inferred |
| 187 | 0x7d048c | (unique, 0x100002ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7d048c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ef, 8), (const, 0x28, 8) | inferred |
| 189 | 0x7d0490 | if ((register, 0x100, 1)) goto (ram, 0x7d0588, 1) |  | (ram, 0x7d0588, 1), (register, 0x100, 1) | inferred |
| 190 | 0x7d0494 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 191 | 0x7d0494 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 192 | 0x7d0494 | (unique, 0x100002ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7d0494 | (unique, 0x1000030f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x7d0494 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x100002ff, 8), (const, 0x30, 8) | inferred |
| 195 | 0x7d0494 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x34, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000030f, 8), (const, 0x34, 8) | inferred |
| 196 | 0x7d0498 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 197 | 0x7d0498 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x169, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x169, 4) | inferred |
| 198 | 0x7d0498 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x169, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x169, 4) | inferred |
| 199 | 0x7d0498 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x75, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x75, 8) | inferred |
| 200 | 0x7d04b4 | (ram, 0x322e50, 8)((unique, 0x100000cf, 8), (const, 0x7f, 4), (register, 0x8, 8)) |  | (ram, 0x322e50, 8), (unique, 0x100000cf, 8), (const, 0x7f, 4), (reg... | inferred |
| 201 | 0x7d04b4 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x47c00, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x47c00, 4), (const, 0x17a, 4) | inferred |
| 202 | 0x7d04b4 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x48000, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x48000, 4), (const, 0x17a, 4) | inferred |
| 203 | 0x7d04b4 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5060, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5060, 4), (const, 0x17a, 4) | inferred |
| 204 | 0x7d04b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17a, 4) | inferred |
| 205 | 0x7d04b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17a, 4) | inferred |
| 206 | 0x7d04b4 | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 207 | 0x7d04b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 208 | 0x7d04b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x77, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x77, 8) | inferred |
| 209 | 0x7d04bc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 210 | 0x7d04bc | if ((unique, 0x31300, 1)) goto (ram, 0x7d0588, 1) |  | (ram, 0x7d0588, 1), (unique, 0x31300, 1) | inferred |
| 211 | 0x7d04c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 212 | 0x7d04d4 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0x20, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 213 | 0x7d04d4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x192, 4) | inferred |
| 214 | 0x7d04d4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x192, 4) | inferred |
| 215 | 0x7d04d4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x192, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x192, 4) | inferred |
| 216 | 0x7d04d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x192, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x192, 4) | inferred |
| 217 | 0x7d04d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x192, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x192, 4) | inferred |
| 218 | 0x7d04d8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 219 | 0x7d04d8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x194, 4) | inferred |
| 220 | 0x7d04d8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x194, 4) | inferred |
| 221 | 0x7d04d8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x194, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x194, 4) | inferred |
| 222 | 0x7d04d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x194, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x194, 4) | inferred |
| 223 | 0x7d04d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x194, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x194, 4) | inferred |
| 224 | 0x7d04fc | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 225 | 0x7d0500 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 226 | 0x7d0504 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d23d70a, 4) | inferred |
| 227 | 0x7d0504 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3ca3d70a, 4) | inferred |
| 228 | 0x7d050c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 229 | 0x7d0518 | (ram, 0x3233f0, 8)((unique, 0x100000af, 8), (register, 0x8, 8), (unique, 0x100004b3, 8), (register, 0x5000, 4), (const, 0x1, 4)) |  | (ram, 0x3233f0, 8), (unique, 0x100000af, 8), (register, 0x8, 8), (u... | inferred |
| 230 | 0x7d0518 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1c4, 4) | inferred |
| 231 | 0x7d0518 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1c4, 4) | inferred |
| 232 | 0x7d0518 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1c4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1c4, 4) | inferred |
| 233 | 0x7d0518 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c4, 4) | inferred |
| 234 | 0x7d0518 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c4, 4) | inferred |
| 235 | 0x7d0518 | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 236 | 0x7d0518 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100004b3, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 237 | 0x7d051c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 238 | 0x7d051c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1c6, 4) | inferred |
| 239 | 0x7d051c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1c6, 4) | inferred |
| 240 | 0x7d051c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1c6, 4) | inferred |
| 241 | 0x7d051c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c6, 4) | inferred |
| 242 | 0x7d051c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c6, 4) | inferred |
| 243 | 0x7d0520 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 244 | 0x7d0524 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 245 | 0x7d0528 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d23d70a, 4) | inferred |
| 246 | 0x7d0528 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3ca3d70a, 4) | inferred |
| 247 | 0x7d0530 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 248 | 0x7d053c | (ram, 0x3233f0, 8)((unique, 0x100000b7, 8), (register, 0x8, 8), (unique, 0x100004bb, 8), (register, 0x5000, 4), (const, 0x1, 4)) |  | (ram, 0x3233f0, 8), (unique, 0x100000b7, 8), (register, 0x8, 8), (u... | inferred |
| 249 | 0x7d053c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1de, 4) | inferred |
| 250 | 0x7d053c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1de, 4) | inferred |
| 251 | 0x7d053c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1de, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1de, 4) | inferred |
| 252 | 0x7d053c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1de, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1de, 4) | inferred |
| 253 | 0x7d053c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1de, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1de, 4) | inferred |
| 254 | 0x7d053c | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 255 | 0x7d053c | (unique, 0x100004bb, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100004bb, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 256 | 0x7d0540 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 257 | 0x7d0540 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1e0, 4) | inferred |
| 258 | 0x7d0540 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1e0, 4) | inferred |
| 259 | 0x7d0540 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1e0, 4) | inferred |
| 260 | 0x7d0540 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e0, 4) | inferred |
| 261 | 0x7d0540 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e0, 4) | inferred |
| 262 | 0x7d0544 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 263 | 0x7d0548 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 264 | 0x7d054c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d23d70a, 4) | inferred |
| 265 | 0x7d054c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3ca3d70a, 4) | inferred |
| 266 | 0x7d0554 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 267 | 0x7d0560 | (ram, 0x3233f0, 8)((unique, 0x100000bf, 8), (register, 0x8, 8), (unique, 0x100004c3, 8), (register, 0x5000, 4), (const, 0x1, 4)) |  | (ram, 0x3233f0, 8), (unique, 0x100000bf, 8), (register, 0x8, 8), (u... | inferred |
| 268 | 0x7d0560 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1f8, 4) | inferred |
| 269 | 0x7d0560 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1f8, 4) | inferred |
| 270 | 0x7d0560 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1f8, 4) | inferred |
| 271 | 0x7d0560 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f8, 4) | inferred |
| 272 | 0x7d0560 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f8, 4) | inferred |
| 273 | 0x7d0560 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 274 | 0x7d0560 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100004c3, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 275 | 0x7d0564 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 276 | 0x7d0564 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1fa, 4) | inferred |
| 277 | 0x7d0564 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1fa, 4) | inferred |
| 278 | 0x7d0564 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1fa, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1fa, 4) | inferred |
| 279 | 0x7d0564 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fa, 4) | inferred |
| 280 | 0x7d0564 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1fa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1fa, 4) | inferred |
| 281 | 0x7d0568 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 282 | 0x7d056c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 283 | 0x7d0570 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d23d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d23d70a, 4) | inferred |
| 284 | 0x7d0570 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3ca3d70a, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3ca3d70a, 4) | inferred |
| 285 | 0x7d0578 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 286 | 0x7d0584 | (ram, 0x3233f0, 8)((unique, 0x100000c7, 8), (register, 0x8, 8), (unique, 0x100004cb, 8), (register, 0x5000, 4), (const, 0x1, 4)) |  | (ram, 0x3233f0, 8), (unique, 0x100000c7, 8), (register, 0x8, 8), (u... | inferred |
| 287 | 0x7d0584 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x212, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x212, 4) | inferred |
| 288 | 0x7d0584 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x212, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x212, 4) | inferred |
| 289 | 0x7d0584 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x212, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x212, 4) | inferred |
| 290 | 0x7d0584 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x212, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x212, 4) | inferred |
| 291 | 0x7d0584 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x212, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x212, 4) | inferred |
| 292 | 0x7d0584 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 293 | 0x7d0584 | (unique, 0x100004cb, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100004cb, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 294 | 0x7d0588 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 295 | 0x7d0588 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 296 | 0x7d059c | return  |  | (const, 0x0, 8) | inferred |
| 297 | 0x7d059c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 298 | 0x7d059c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7d036c\n0x7d039c"]
    BB1["Block 1\n0x7d03a0\n0x7d03c8"]
    BB2["Block 2\n0x7d03c8\n0x7d03c8"]
    BB3["Block 3\n0x7d03cc\n0x7d0490"]
    BB4["Block 4\n0x7d0494\n0x7d04bc"]
    BB5["Block 5\n0x7d04c0\n0x7d0584"]
    BB6["Block 6\n0x7d0588\n0x7d059c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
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
| 0 | 0x7d036c | 0x7d039c | 0 | 2 |
| 1 | 0x7d03a0 | 0x7d03c8 | 1 | 2 |
| 2 | 0x7d03c8 | 0x7d03c8 | 1 | 1 |
| 3 | 0x7d03cc | 0x7d0490 | 2 | 2 |
| 4 | 0x7d0494 | 0x7d04bc | 1 | 2 |
| 5 | 0x7d04c0 | 0x7d0584 | 1 | 1 |
| 6 | 0x7d0588 | 0x7d059c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7d036c\n0x7d039f"]
    BB1["Block 1\n0x7d03a0\n0x7d0493"]
    BB2["Block 2\n0x7d0494\n0x7d04bf"]
    BB3["Block 3\n0x7d04c0\n0x7d0587"]
    BB4["Block 4\n0x7d0588\n0x7d059f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d036c | 0x7d039f | 13 |
| 1 | 0x7d03a0 | 0x7d0493 | 61 |
| 2 | 0x7d0494 | 0x7d04bf | 11 |
| 3 | 0x7d04c0 | 0x7d0587 | 50 |
| 4 | 0x7d0588 | 0x7d059f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CFallingGlassPane * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x100003df, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322e50, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3233f0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3233f0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3233f0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x3233f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    CrossProduct_callee["CrossProduct"]
    Update -->|"call"| CrossProduct_callee
    CrossProduct_callee["CrossProduct"]
    Update -->|"call"| CrossProduct_callee
    CrossProduct_callee["CrossProduct"]
    Update -->|"call"| CrossProduct_callee
    ReportGlassCollisionEvent_callee["ReportGlassCollisionEvent"]
    Update -->|"call"| ReportGlassCollisionEvent_callee
    CRGBA_callee["CRGBA"]
    Update -->|"call"| CRGBA_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    AddGlass_callee["AddGlass"]
    Update -->|"call"| AddGlass_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    AddGlass_callee["AddGlass"]
    Update -->|"call"| AddGlass_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    AddGlass_callee["AddGlass"]
    Update -->|"call"| AddGlass_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    AddGlass_callee["AddGlass"]
    Update -->|"call"| AddGlass_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGlass` | `0x7d032c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CrossProduct` | `—` | `0x31aad0` | `0x7d0414` | No | Yes | CrossProduct |
| `CrossProduct` | `—` | `0x31aad0` | `0x7d043c` | No | Yes | CrossProduct |
| `CrossProduct` | `—` | `0x31aad0` | `0x7d0464` | No | Yes | CrossProduct |
| `ReportGlassCollisionEvent` | `CAudioEngine` | `0x322e50` | `0x7d04b4` | No | Yes | ReportGlassCollisionEvent |
| `CRGBA` | `CRGBA` | `0x327980` | `0x7d04d4` | No | Yes | CRGBA |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7d04d8` | No | Yes | rand |
| `AddGlass` | `Fx_c` | `0x3233f0` | `0x7d0518` | No | Yes | AddGlass |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7d051c` | No | Yes | rand |
| `AddGlass` | `Fx_c` | `0x3233f0` | `0x7d053c` | No | Yes | AddGlass |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7d0540` | No | Yes | rand |
| `AddGlass` | `Fx_c` | `0x3233f0` | `0x7d0560` | No | Yes | AddGlass |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7d0564` | No | Yes | rand |
| `AddGlass` | `Fx_c` | `0x3233f0` | `0x7d0584` | No | Yes | AddGlass |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886538` | — | — | INDIRECTION | No | Yes |
| `0x90a3d8` | — | — | DATA | No | Yes |
| `0x7d0350` | CGlass::Update | CGlass | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CFallingGlassPane`

```mermaid
classDiagram
    class CFallingGlassPane {
        CMatrix Matrix
        CVector MoveSpeed
        CVector Spin
        uint32 TimeOfActivation
        float GroundZ
        Update()
        Render()
    }
    note "No inheritance relations found"
```

