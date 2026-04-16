# Function: `AddBlood`

> **Qualified Name:** `Fx_c::AddBlood`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533f8c` |
| **Signature** | `void AddBlood(Fx_c * this, CVector * pos, CVector * dir, int32 num, float lightMult)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 234 |
| **Body Range** | `0x533f8c` .. `0x534333` |

## Function Metadata

**Comment:**

fx.cpp:457
DWARF DIE: 767442
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddBlood(Fx_c * this, CVector * pos, CVector * dir, int32 num, float lightMult)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x533f8c
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void AddBlood(Fx_c * this, CVector * pos, CVector * dir, int32 num, float lightMult)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Blood @ 0x31b1f0 | CLocalisation
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
 * CALLEE: AddPermanentShadow @ 0x320db0 | CShadows
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: Fx_c * | Fx_c
 * TYPE: CVector * | CVector
 * TYPE: typedef int32 sdword | typedef int32 sdword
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
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwTexture * | RwTexture
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* fx.cpp:457
   DWARF DIE: 767442
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddBlood(Fx_c * this, CVector * pos, CVector * dir, int32 num,
   float lightMult) */

void __thiscall Fx_c::AddBlood(Fx_c *this,CVector *pos,CVector *dir,int32 num,float lightMult)

{
  uint uVar1;
  CSimpleTransform *pCVar2;
  RwTexture *pTexture;
  bool8 bVar3;
  int iVar4;
  uint uVar5;
  UInt32 Duration;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float SideY;
  float ForwardX;
  RwV3d local_c0;
  FxPrtMult_c FStack_b0;
  
                    /* Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: CVector vecTemp@[???]
                       Unresolved local var: CVector vec@[???] */
  bVar3 = CLocalisation::Blood();
  if (bVar3 != '\0') {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar8 = (pos->super_RwV3d).y;
    uVar10 = (pos->super_RwV3d).z;
    pCVar2 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    uVar11 = (pCVar2->m_translate).super_RwV3d.y;
    uVar13 = (pCVar2->m_translate).super_RwV3d.z;
    fVar6 = (pCVar2->m_translate).super_RwV3d.x - (pos->super_RwV3d).x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (((float)uVar11 - (float)uVar8) * ((float)uVar11 - (float)uVar8) + fVar6 * fVar6 +
        ((float)uVar13 - (float)uVar10) * ((float)uVar13 - (float)uVar10) <= 625.0) {
      FxPrtMult_c::FxPrtMult_c(&FStack_b0,0.5,0.0,0.0,1.0,0.8,0.0,0.8);
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 j@[???] */
      if (0 < num) {
        do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: CVector vel@[???] */
          iVar4 = rand();
          FStack_b0.m_size = (float)(iVar4 % 10000) * 0.0001 * 0.3 + 0.7;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          local_c0.x = (dir->super_RwV3d).x * 1.5;
          local_c0.y = (dir->super_RwV3d).y * 1.5;
          local_c0.z = (dir->super_RwV3d).z * 1.5;
          iVar4 = rand();
          local_c0.x = local_c0.x + (float)(iVar4 % 10000) * 0.0001 * 2.0 + -1.0;
          iVar4 = rand();
          local_c0.y = local_c0.y + (float)(iVar4 % 10000) * 0.0001 * 2.0 + -1.0;
          iVar4 = rand();
          local_c0.z = local_c0.z + (float)(iVar4 % 10000) * 0.0001 * 2.0 + -1.0;
          FxSystem_c::AddParticle
                    (g_fx.m_fxSysBlood,&pos->super_RwV3d,&local_c0,0.0,&FStack_b0,-1.0,lightMult,0.6
                     ,'\0');
          num = num + -1;
        } while (num != 0);
      }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
      fVar6 = (dir->super_RwV3d).x;
      fVar7 = (dir->super_RwV3d).y;
      fVar9 = (dir->super_RwV3d).z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar12 = (pos->super_RwV3d).x;
      fVar14 = (pos->super_RwV3d).y;
      fVar15 = (pos->super_RwV3d).z;
      iVar4 = rand();
      SideY = -0.1;
      ForwardX = 0.2;
      local_c0.x = fVar12 + fVar6 * 0.5 + (float)(iVar4 % 10000) * 0.0001 * 0.2 + -0.1;
      iVar4 = rand();
      local_c0.z = fVar15 + fVar9 * 0.5 + 1.0;
      local_c0.y = fVar14 + fVar7 * 0.5 + (float)(iVar4 % 10000) * 0.0001 * 0.2 + -0.1;
      uVar5 = this->m_randomizer + 1;
      uVar1 = uVar5 & 7;
      this->m_randomizer = uVar5;
      pTexture = gpBloodPoolTex;
      if (uVar1 == 2) {
        uVar5 = rand();
        Duration = (uVar5 & 0xfff) + 8000;
        SideY = -0.2;
      }
      else {
        if (uVar1 != 5) {
          return;
        }
        uVar5 = rand();
        Duration = (uVar5 & 0xfff) + 2000;
        ForwardX = 0.1;
      }
      CShadows::AddPermanentShadow
                ('\x01',pTexture,(CVector *)&local_c0,ForwardX,0.0,0.0,SideY,0xff,200,'\0','\0',4.0,
                 Duration,1.0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x533f8c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x533f8c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x533fcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1f0, 8)` | Direct function call |
| 3 | `0x533fcc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x533fcc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x533fcc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x533fcc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x533fcc` | **INDIRECT** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x533fcc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x533fcc` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x533fd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x533fd4` | **CBRANCH** | `` | `(ram, 0x534308, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x533fe0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8)` | Load value from memory address |
| 13 | `0x533fe0` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x533fe0` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x533fe4` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x533fe4` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0x10000371, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x533fe4` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x533fe4` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x10000381, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x533fe4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000379, 8)` | Load value from memory address |
| 20 | `0x533fe4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000389, 8)` | Load value from memory address |
| 21 | `0x533fec` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x533fec` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x533fec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000219, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x533ff0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x533ff4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x533ff8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x533ff8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003c9, 8), (unique, 0x100003d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x533ff8` | **COPY** | `(unique, 0x100003c9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 29 | `0x533ff8` | **COPY** | `(unique, 0x100003d1, 8)` | `(unique, 0x100003d9, 8)` | Direct copy/assignment of a value |
| 30 | `0x533ff8` | **CAST** | `(unique, 0x100003d9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 31 | `0x533ffc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000361, 8)` | Load value from memory address |
| 32 | `0x533ffc` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x533ffc` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x533ffc` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x10000349, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x534000` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x534000` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x10000391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x534000` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000399, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x534000` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x534000` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x534000` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x100003b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x534000` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8)` | Load value from memory address |
| 42 | `0x534000` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b9, 8)` | Load value from memory address |
| 43 | `0x534008` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 44 | `0x53400c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100003e1, 4), (unique, 0x100003e5, 4)` | Floating-point subtraction |
| 45 | `0x53400c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100003e9, 4), (unique, 0x100003ed, 4)` | Floating-point subtraction |
| 46 | `0x53400c` | **CAST** | `(unique, 0x100003e1, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 47 | `0x53400c` | **CAST** | `(unique, 0x100003e5, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 48 | `0x53400c` | **CAST** | `(unique, 0x100003e9, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 49 | `0x53400c` | **CAST** | `(unique, 0x100003ed, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 50 | `0x534014` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 51 | `0x534014` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 52 | `0x534018` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 53 | `0x534018` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x534020` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 55 | `0x534028` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x441c4000, 4)` | Floating-point less-than-or-equal |
| 56 | `0x534028` | **CBRANCH** | `` | `(ram, 0x534308, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 57 | `0x53403c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x534050` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f000000, 4), (co...` | Direct function call |
| 59 | `0x534050` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x534050` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x534050` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x534050` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x534050` | **INDIRECT** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x534050` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x534050` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x534058` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 67 | `0x534058` | **CBRANCH** | `` | `(ram, 0x5341a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x53409c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 69 | `0x53409c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x78c00, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x53409c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x53409c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x53409c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x53409c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x53409c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x53409c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x53409c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x53409c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x53409c` | **INDIRECT** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x53409c` | **MULTIEQUAL** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (ram, 0xb062a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x53409c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x53409c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x53409c` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x53409c` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5340b0` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 85 | `0x5340b4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 86 | `0x5340b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 87 | `0x5340bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 88 | `0x5340bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| 89 | `0x5340c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000301, 8)` | Load value from memory address |
| 90 | `0x5340c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 91 | `0x5340c4` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5340c4` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5340c4` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5340c4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000249, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5340c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x5340c8` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5340c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000259, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5340cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 99 | `0x5340d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 100 | `0x5340d4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 101 | `0x5340e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 102 | `0x5340e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5340e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5340e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5340e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5340e0` | **INDIRECT** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5340e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5340e0` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5340f4` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 110 | `0x5340fc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 111 | `0x534100` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 112 | `0x534104` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 113 | `0x534104` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 114 | `0x534108` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5020, 4)` | Floating-point addition |
| 115 | `0x534110` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 116 | `0x534110` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x534110` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x534110` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x534110` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x534110` | **INDIRECT** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x534110` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x534110` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x534124` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 124 | `0x53412c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 125 | `0x534130` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 126 | `0x534134` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 127 | `0x534134` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 128 | `0x534138` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5020, 4)` | Floating-point addition |
| 129 | `0x534140` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 130 | `0x534140` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x534140` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x534140` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x534140` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x534140` | **INDIRECT** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x534140` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x534140` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x534158` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 138 | `0x53415c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 139 | `0x534160` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 140 | `0x534168` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 141 | `0x534168` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 142 | `0x53416c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5020, 4)` | Floating-point addition |
| 143 | `0x53417c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x534194` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062a8, 8), (unique, 0x100003f1, 8), (reg...` | Direct function call |
| 145 | `0x534194` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x534194` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x534194` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x534194` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x534194` | **INDIRECT** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x534194` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x534194` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x534194` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x534198` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 154 | `0x53419c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 155 | `0x53419c` | **CBRANCH** | `` | `(ram, 0x53409c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 156 | `0x5341a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000319, 8)` | Load value from memory address |
| 157 | `0x5341a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 158 | `0x5341a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x5341a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5341a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x5341a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x5341a0` | **MULTIEQUAL** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (ram, 0xb062a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5341a0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5341a0` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x5341a0` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5341a0` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5341a0` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5341a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000279, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5341a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x5341a4` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5341a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000289, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5341a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000331, 8)` | Load value from memory address |
| 173 | `0x5341a8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 174 | `0x5341a8` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5341a8` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5341a8` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5341a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5341ac` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x5341ac` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5341ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5341b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 182 | `0x5341b4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 183 | `0x5341b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 184 | `0x5341b8` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 185 | `0x5341bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 186 | `0x5341bc` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 187 | `0x5341c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 188 | `0x5341c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5341c0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5341c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5341c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5341c0` | **INDIRECT** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5341c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5341c0` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5341dc` | **COPY** | `(register, 0x5120, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 196 | `0x5341e4` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 197 | `0x5341f8` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 198 | `0x5341fc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 199 | `0x534200` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 200 | `0x534204` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 201 | `0x534204` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 202 | `0x534208` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 203 | `0x534210` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 204 | `0x534210` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x534210` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x534210` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x534210` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x534210` | **INDIRECT** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x534210` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x534210` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x534224` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| 212 | `0x534228` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x55700, 4)` | P-code operation |
| 213 | `0x53422c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| 214 | `0x534234` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 215 | `0x534234` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 216 | `0x534238` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 217 | `0x53423c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point addition |
| 218 | `0x534244` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x534244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x534248` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 221 | `0x53424c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 222 | `0x534250` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 223 | `0x534254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 224 | `0x534254` | **INDIRECT** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x534254` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x534254` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x534254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x534254` | **COPY** | `(unique, 0x100003c1, 8)` | `(ram, 0xdeb200, 8)` | Direct copy/assignment of a value |
| 229 | `0x534258` | **CBRANCH** | `` | `(ram, 0x5342b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x53425c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 231 | `0x534260` | **CBRANCH** | `` | `(ram, 0x534308, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 232 | `0x534270` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 233 | `0x534270` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x534270` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x534270` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x534270` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x534270` | **INDIRECT** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x534270` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x534270` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x534274` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xfff, 4)` | Bitwise AND |
| 241 | `0x534278` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x7d0, 4)` | Integer addition |
| 242 | `0x534280` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 243 | `0x5342ac` | **BRANCH** | `` | `(ram, 0x5342fc, 1)` | Unconditional jump to target address |
| 244 | `0x5342bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 245 | `0x5342bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5342bc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5342bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5342bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5342bc` | **INDIRECT** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5342bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5342bc` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5342c0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xfff, 4)` | Bitwise AND |
| 253 | `0x5342c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (const, 0x1f40, 4)` | Integer addition |
| 254 | `0x5342d0` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| 255 | `0x5342fc` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x5342fc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x5342fc` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(unique, 0x22f00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x5342fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x5342fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x5342fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x5342fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x5342fc` | **MULTIEQUAL** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (ram, 0xb062a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x5342fc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x5342fc` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x534304` | **CALL** | `` | `(ram, 0x320db0, 8), (const, 0x1, 1), (unique, 0x100003c1, 8), (unique...` | Direct function call |
| 266 | `0x534304` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x534304` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x534304` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x534304` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x534304` | **INDIRECT** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x534304` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x534304` | **INDIRECT** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x534304` | **CAST** | `(unique, 0x100003f9, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 274 | `0x534308` | **MULTIEQUAL** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8), (ram, 0xb062a8, 8), (ram, 0xb062a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x534308` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x534308` | **MULTIEQUAL** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x534330` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 278 | `0x534330` | **COPY** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8)` | Direct copy/assignment of a value |
| 279 | `0x534330` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 280 | `0x534330` | **COPY** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8)` | Direct copy/assignment of a value |
| 281 | `0x534330` | **COPY** | `(ram, 0xb062a8, 8)` | `(ram, 0xb062a8, 8)` | Direct copy/assignment of a value |
| 282 | `0x534330` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 283 | `0x534330` | **COPY** | `(ram, 0xdeb200, 8)` | `(ram, 0xdeb200, 8)` | Direct copy/assignment of a value |
| 284 | `0x534330` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SLESS | Signed integer less-than (<) |
| INT_SREM | Signed integer remainder / modulo |
| INT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar10 | (register, 0x5044, 4) | ? | — | 3503 | 3520 | 17 |
| uVar11 | (register, 0x5060, 4) | ? | — | 3511 | 3517 | 6 |
| fVar12 | (register, 0x5060, 4) | ? | — | 528 | 551 | 23 |
| uVar13 | (register, 0x5064, 4) | ? | — | 3512 | 3519 | 7 |
| fVar6 | (register, 0x5000, 4) | ? | — | 119 | 140 | 21 |
| fVar6 | (register, 0x5000, 4) | ? | — | 510 | 550 | 40 |
| this | (register, 0x4000, 8) | ? | — | 3468 | 3469 | 1 |
| fVar7 | (register, 0x5020, 4) | ? | — | 516 | 552 | 36 |
| pos | (register, 0x4008, 8) | ? | — | 3444 | 3521 | 77 |
| uVar8 | (register, 0x5040, 4) | ? | — | 3502 | 3518 | 16 |
| fVar9 | (register, 0x5040, 4) | ? | — | 522 | 554 | 32 |
| num | (unique, 0x78c00, 4) | ? | — | 505 | 3000 | 2495 |
| num | (register, 0x4018, 4) | ? | — | 226 | 3000 | 2774 |
| num | (register, 0x40b0, 4) | ? | — | 505 | 3000 | 2495 |
| dir | (register, 0x4010, 8) | ? | — | 3452 | 3461 | 9 |
| lightMult | (register, 0x5000, 4) | ? | — | 504 | 504 | 0 |
| fVar14 | (register, 0x5080, 4) | ? | — | 534 | 553 | 19 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 540 | 555 | 15 |
| SideY | (register, 0x5060, 4) | ? | — | 764 | 2926 | 2162 |
| SideY | (register, 0x5060, 4) | ? | — | 859 | 2926 | 2067 |
| SideY | (register, 0x5120, 4) | ? | — | 572 | 2926 | 2354 |
| ForwardX | (register, 0x5000, 4) | ? | — | 764 | 2931 | 2167 |
| ForwardX | (register, 0x5000, 4) | ? | — | 721 | 2931 | 2210 |
| ForwardX | (register, 0x5140, 4) | ? | — | 581 | 2931 | 2350 |
| local_c0 | (register, 0x5000, 4) | ? | — | 611 | 3026 | 2415 |
| local_c0 | (register, 0x5000, 4) | ? | — | 384 | 3022 | 2638 |
| local_c0 | (register, 0x5000, 4) | ? | — | 328 | 3021 | 2693 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3018 | 3018 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3018 | 3019 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3019 | 3033 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3020 | 3020 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3020 | 3033 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 384 | 3021 | 2637 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3022 | 3023 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3023 | 3024 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3024 | 3033 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3025 | 3032 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3025 | 3025 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3026 | 3028 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3028 | 3030 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3027 | 3030 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3029 | 3030 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3029 | 3029 | 0 |
| bVar3 | (register, 0x4000, 1) | ? | — | 58 | 61 | 3 |
| iVar4 | (register, 0x4000, 4) | ? | — | 280 | 294 | 14 |
| iVar4 | (register, 0x4000, 4) | ? | — | 350 | 364 | 14 |
| iVar4 | (register, 0x4000, 4) | ? | — | 392 | 406 | 14 |
| iVar4 | (register, 0x4000, 4) | ? | — | 434 | 454 | 20 |
| iVar4 | (register, 0x4000, 4) | ? | — | 557 | 597 | 40 |
| iVar4 | (register, 0x4000, 4) | ? | — | 619 | 633 | 14 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 672 | 689 | 17 |
| uVar5 | (register, 0x4000, 4) | ? | — | 846 | 847 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 709 | 710 | 1 |
| Duration | (unique, 0x22f00, 4) | ? | — | 715 | 2973 | 2258 |
| Duration | (unique, 0x23d00, 4) | ? | — | 853 | 2973 | 2120 |
| Duration | (register, 0x4038, 4) | ? | — | 764 | 2973 | 2209 |
| FStack_b0 | (register, 0x5000, 4) | ? | — | 307 | 3069 | 2762 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3066 | 3066 | 0 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3066 | 3067 | 1 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3067 | 3081 | 14 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3068 | 3068 | 0 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3068 | 3081 | 13 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3069 | 3070 | 1 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3070 | 3071 | 1 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3071 | 3072 | 1 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3072 | 3081 | 9 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3073 | 3080 | 7 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3073 | 3074 | 1 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3074 | 3076 | 2 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3076 | 3078 | 2 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3075 | 3078 | 3 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3077 | 3078 | 1 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3077 | 3077 | 0 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 676 | 696 | 20 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1009 | 3507 | 2498 |
| pCVar2 | (unique, 0x100003c9, 8) | ? | — | 1009 | 3514 | 2505 |
| pCVar2 | (unique, 0x100003d1, 8) | ? | — | 1009 | 3515 | 2506 |
| pTexture | (unique, 0x100003c1, 8) | ? | — | 764 | 3513 | 2749 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Fx_c * | 1 |
| pos | CVector * | 1 |
| num | typedef int32 sdword | 3 |
| dir | CVector * | 1 |
| lightMult | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| num | (register, 0x40b0, 4) | 0x53409c | INT_ADD@0x534198 |
| SideY | (register, 0x5060, 4) | 0x5342fc | CALL@0x534304 |
| ForwardX | (register, 0x5000, 4) | 0x5342fc | CALL@0x534304 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x53409c | INDIRECT@0x53409c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5341a0 | INDIRECT@0x5341c0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5342fc | INDIRECT@0x534304 |
| Duration | (register, 0x4038, 4) | 0x5342fc | CALL@0x534304 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | 0x53409c | INDIRECT@0x53409c |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | 0x5341a0 | INDIRECT@0x5341c0 |
| FStack_b0 | (stack, 0xffffffffffffff60, 4) | 0x5342fc | INDIRECT@0x534304 |
| pCVar2 | (unique, 0x3b500, 8) | 0x533ff8 | PTRSUB@0x533ffc, PTRSUB@0x534000, PTRSUB@0x534000 |

### SSA Def-Use Graph

Nodes: 78 | Edges: 169

## Decompiler AST

Nodes: 584 | Edges: 583

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x533f8c | — |
| block_1 | BlockNode | B1 | 0x533fd8 | — |
| block_2 | BlockNode | B2 | 0x533ff8 | — |
| block_3 | BlockNode | B3 | 0x533ff8 | — |
| block_4 | BlockNode | B4 | 0x53402c | — |
| block_5 | BlockNode | B5 | 0x53409c | — |
| block_6 | BlockNode | B6 | 0x5341a0 | — |
| block_7 | BlockNode | B7 | 0x5342b0 | — |
| block_8 | BlockNode | B8 | 0x53425c | — |
| block_9 | BlockNode | B9 | 0x534308 | — |
| block_10 | BlockNode | B10 | 0x534264 | — |
| block_11 | BlockNode | B11 | 0x5342fc | — |
| block_12 | BlockNode | B12 | 0x534308 | — |
| stmt_0 | StmtNode | assignment | 0x533f8c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x533f8c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_4 | StmtNode | call | 0x533fcc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x31b1f0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x533fcc | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x3a, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x533fcc | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x3a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x533fcc | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x3a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x533fcc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x3a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x533fcc | 7 |
| expr_15 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (const, 0x3a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x533fcc | 8 |
| expr_17 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x533fcc | 9 |
| expr_19 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x3a, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x533fd4 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x533fd4 | 11 |
| expr_23 | ExprNode | None (ram, 0x534308, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x533fe0 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002d1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x533fe0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000201, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x533fe0 | 14 |
| expr_29 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x533fe4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000371, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x533fe4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000371, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x533fe4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000381, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x533fe4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000389, 8) (unique, 0x10000381, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x533fe4 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000379, 8) | — | — |
| stmt_40 | StmtNode | load | 0x533fe4 | 20 |
| expr_41 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000389, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x533fec | 21 |
| expr_43 | ExprNode | (unique, 0x100001e9, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x533fec | 22 |
| expr_45 | ExprNode | (unique, 0x10000219, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x533fec | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000219, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x533ff0 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x533ff4 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x533ff8 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x533ff8 | 27 |
| expr_55 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003c9, 8), (unique, 0x100003d1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x533ff8 | 28 |
| expr_57 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x533ff8 | 29 |
| expr_59 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x100003d9, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x533ff8 | 30 |
| expr_61 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | load | 0x533ffc | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000361, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x533ffc | 32 |
| expr_65 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x533ffc | 33 |
| expr_67 | ExprNode | (unique, 0x10000349, 8) (unique, 0x100002e9, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x533ffc | 34 |
| expr_69 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000349, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x534000 | 35 |
| expr_71 | ExprNode | (unique, 0x10000391, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x534000 | 36 |
| expr_73 | ExprNode | (unique, 0x10000399, 8) (unique, 0x10000391, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x534000 | 37 |
| expr_75 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000399, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x534000 | 38 |
| expr_77 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x534000 | 39 |
| expr_79 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x100003a9, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x534000 | 40 |
| expr_81 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x100003b1, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x534000 | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003a1, 8) | — | — |
| stmt_84 | StmtNode | load | 0x534000 | 42 |
| expr_85 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100003b9, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x534008 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x53400c | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (unique, 0x100003e1, 4), (unique, 0x100003e5, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x53400c | 45 |
| expr_91 | ExprNode | (register, 0x5024, 4) (unique, 0x100003e9, 4), (unique, 0x100003ed, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x53400c | 46 |
| expr_93 | ExprNode | (unique, 0x100003e1, 4) (register, 0x5060, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x53400c | 47 |
| expr_95 | ExprNode | (unique, 0x100003e5, 4) (register, 0x5040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x53400c | 48 |
| expr_97 | ExprNode | (unique, 0x100003e9, 4) (register, 0x5064, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x53400c | 49 |
| expr_99 | ExprNode | (unique, 0x100003ed, 4) (register, 0x5044, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x534014 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x534014 | 51 |
| expr_103 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x534018 | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x534018 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x534020 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x534028 | 55 |
| expr_111 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x441c4000, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x534028 | 56 |
| expr_113 | ExprNode | None (ram, 0x534308, 1), (unique, 0x2800, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x53403c | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_116 | StmtNode | call | 0x534050 | 58 |
| expr_117 | ExprNode | None (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f000000, 4), (const... | — | — |
| stmt_118 | StmtNode | assignment | 0x534050 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xd6, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x534050 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xd6, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x534050 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xd6, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x534050 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xd6, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x534050 | 63 |
| expr_127 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (const, 0xd6, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x534050 | 64 |
| expr_129 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd6, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x534050 | 65 |
| expr_131 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0xd6, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x534058 | 66 |
| expr_133 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x4018, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x534058 | 67 |
| expr_135 | ExprNode | None (ram, 0x5341a0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_136 | StmtNode | call | 0x53409c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x53409c | 69 |
| expr_139 | ExprNode | (register, 0x40b0, 4) (unique, 0x78c00, 4), (register, 0x4018, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x53409c | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x118, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x53409c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x53409c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x118, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x53409c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x53409c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x118, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x53409c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x53409c | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x118, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x53409c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x53409c | 78 |
| expr_157 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (const, 0x118, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x53409c | 79 |
| expr_159 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (ram, 0xb062a8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x53409c | 80 |
| expr_161 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x118, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x53409c | 81 |
| expr_163 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x53409c | 82 |
| expr_165 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x118, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x53409c | 83 |
| expr_167 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5340b0 | 84 |
| expr_169 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5340b4 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5340b8 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5340bc | 87 |
| expr_175 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5340bc | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f333333, 4) | — | — |
| stmt_178 | StmtNode | load | 0x5340c4 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000301, 8) | — | — |
| stmt_180 | StmtNode | load | 0x5340c4 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5340c4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000241, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5340c4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000249, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5340c4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000301, 8) (unique, 0x10000241, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5340c4 | 94 |
| expr_189 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000249, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | load | 0x5340c8 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5340c8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000259, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5340c8 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000259, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5340cc | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5340d0 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5340d4 | 100 |
| expr_201 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_202 | StmtNode | call | 0x5340e0 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5340e0 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff40, 4) (register, 0x5000, 4), (const, 0x15e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5340e0 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff44, 4) (register, 0x5020, 4), (const, 0x15e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5340e0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5040, 4), (const, 0x15e, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5340e0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x15e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5340e0 | 106 |
| expr_213 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (const, 0x15e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5340e0 | 107 |
| expr_215 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x15e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5340e0 | 108 |
| expr_217 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x15e, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5340f4 | 109 |
| expr_219 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5340fc | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (unique, 0x55700, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x534100 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x534104 | 112 |
| expr_225 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x40000000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x534104 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x534108 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff40, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | call | 0x534110 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x534110 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff40, 4) (register, 0x5000, 4), (const, 0x188, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x534110 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x188, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x534110 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x188, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x534110 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x188, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x534110 | 120 |
| expr_241 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (const, 0x188, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x534110 | 121 |
| expr_243 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x188, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x534110 | 122 |
| expr_245 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x188, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x534124 | 123 |
| expr_247 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x53412c | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (unique, 0x55700, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x534130 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x534134 | 126 |
| expr_253 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x40000000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x534134 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x534138 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff44, 4), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | call | 0x534140 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x534140 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x1b2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x534140 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff44, 4) (register, 0x5000, 4), (const, 0x1b2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x534140 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x1b2, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x534140 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1b2, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x534140 | 134 |
| expr_269 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (const, 0x1b2, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x534140 | 135 |
| expr_271 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1b2, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x534140 | 136 |
| expr_273 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x1b2, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x534158 | 137 |
| expr_275 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x53415c | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (unique, 0x55700, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x534160 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x534168 | 140 |
| expr_281 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x40000000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x534168 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xbf800000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x53416c | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff48, 4), (register, 0x5020, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x53417c | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_288 | StmtNode | call | 0x534194 | 144 |
| expr_289 | ExprNode | None (ram, 0x329450, 8), (ram, 0xb062a8, 8), (unique, 0x100003f1, 8), (regist... | — | — |
| stmt_290 | StmtNode | assignment | 0x534194 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x1f8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x534194 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x1f8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x534194 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5000, 4), (const, 0x1f8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x534194 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1f8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x534194 | 149 |
| expr_299 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (const, 0x1f8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x534194 | 150 |
| expr_301 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1f8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x534194 | 151 |
| expr_303 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x1f8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x534194 | 152 |
| expr_305 | ExprNode | (unique, 0x100003f1, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x534198 | 153 |
| expr_307 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x53419c | 154 |
| expr_309 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x53419c | 155 |
| expr_311 | ExprNode | None (ram, 0x53409c, 1), (unique, 0x31300, 1) | — | — |
| stmt_312 | StmtNode | load | 0x5341a0 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000319, 8) | — | — |
| stmt_314 | StmtNode | load | 0x5341a0 | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5341a0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x5341a0 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x5341a0 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x5341a0 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x5341a0 | 162 |
| expr_325 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (ram, 0xb062a8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5341a0 | 163 |
| expr_327 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5341a0 | 164 |
| expr_329 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5341a0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000271, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5341a0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000279, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5341a0 | 167 |
| expr_335 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000271, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5341a0 | 168 |
| expr_337 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000279, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | load | 0x5341a4 | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5341a4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000289, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5341a4 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000289, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | load | 0x5341a8 | 172 |
| expr_345 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000331, 8) | — | — |
| stmt_346 | StmtNode | load | 0x5341a8 | 173 |
| expr_347 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5341a8 | 174 |
| expr_349 | ExprNode | (unique, 0x10000299, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5341a8 | 175 |
| expr_351 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5341a8 | 176 |
| expr_353 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000299, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5341a8 | 177 |
| expr_355 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002a1, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | load | 0x5341ac | 178 |
| expr_357 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5341ac | 179 |
| expr_359 | ExprNode | (unique, 0x100002b1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5341ac | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b1, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5341b4 | 181 |
| expr_363 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5341b4 | 182 |
| expr_365 | ExprNode | (register, 0x5100, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5341b8 | 183 |
| expr_367 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5341b8 | 184 |
| expr_369 | ExprNode | (register, 0x5160, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5341bc | 185 |
| expr_371 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5341bc | 186 |
| expr_373 | ExprNode | (register, 0x5180, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_374 | StmtNode | call | 0x5341c0 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5341c0 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x22d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5341c0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x22d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5341c0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x22d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5341c0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x22d, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5341c0 | 192 |
| expr_385 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (const, 0x22d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5341c0 | 193 |
| expr_387 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x22d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5341c0 | 194 |
| expr_389 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x22d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5341dc | 195 |
| expr_391 | ExprNode | (register, 0x5120, 4) (const, 0xbdcccccd, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5341e4 | 196 |
| expr_393 | ExprNode | (register, 0x5140, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5341f8 | 197 |
| expr_395 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5341fc | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (unique, 0x55700, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x534200 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x534204 | 200 |
| expr_401 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x534204 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x534208 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_406 | StmtNode | call | 0x534210 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x534210 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff40, 4) (register, 0x5000, 4), (const, 0x26b, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x534210 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x26b, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x534210 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x26b, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x534210 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x26b, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x534210 | 208 |
| expr_417 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (const, 0x26b, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x534210 | 209 |
| expr_419 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x26b, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x534210 | 210 |
| expr_421 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x26b, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x534224 | 211 |
| expr_423 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (const, 0x2710, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x534228 | 212 |
| expr_425 | ExprNode | (register, 0x5020, 4) (unique, 0x55700, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x53422c | 213 |
| expr_427 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x38d1b717, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x534234 | 214 |
| expr_429 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x534234 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x534238 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (const, 0x3f800000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x53423c | 217 |
| expr_435 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_436 | StmtNode | load | 0x534244 | 218 |
| expr_437 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x534244 | 219 |
| expr_439 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x534248 | 220 |
| expr_441 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x53424c | 221 |
| expr_443 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x7, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x534250 | 222 |
| expr_445 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_446 | StmtNode | store | 0x534254 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x534254 | 224 |
| expr_449 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (const, 0x2b1, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x534254 | 225 |
| expr_451 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2b1, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x534254 | 226 |
| expr_453 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x2b1, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x534254 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x534254 | 228 |
| expr_457 | ExprNode | (unique, 0x100003c1, 8) (ram, 0xdeb200, 8) | — | — |
| stmt_458 | StmtNode | branch | 0x534258 | 229 |
| expr_459 | ExprNode | None (ram, 0x5342b0, 1), (register, 0x108, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x53425c | 230 |
| expr_461 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x5, 4) | — | — |
| stmt_462 | StmtNode | branch | 0x534260 | 231 |
| expr_463 | ExprNode | None (ram, 0x534308, 1), (register, 0x108, 1) | — | — |
| stmt_464 | StmtNode | call | 0x534270 | 232 |
| expr_465 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x534270 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x2c5, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x534270 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff44, 4) (register, 0x5020, 4), (const, 0x2c5, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x534270 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5000, 4), (const, 0x2c5, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x534270 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x2c5, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x534270 | 237 |
| expr_475 | ExprNode | (ram, 0xb062a8, 8) (ram, 0xb062a8, 8), (const, 0x2c5, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x534270 | 238 |
| expr_477 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2c5, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x534270 | 239 |
| expr_479 | ExprNode | (ram, 0xdeb200, 8) (ram, 0xdeb200, 8), (const, 0x2c5, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x534274 | 240 |
| expr_481 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xfff, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x534278 | 241 |
| expr_483 | ExprNode | (unique, 0x22f00, 4) (unique, 0x24300, 4), (const, 0x7d0, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x534280 | 242 |
| expr_485 | ExprNode | (register, 0x5000, 4) (const, 0x3dcccccd, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x533f8c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x533f8c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 2 | 0x533fcc | (register, 0x4000, 1) = (ram, 0x31b1f0, 8)() | (register, 0x4000, 1) | (ram, 0x31b1f0, 8) | inferred |
| 3 | 0x533fcc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x3a, 4) | inferred |
| 4 | 0x533fcc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x3a, 4) | inferred |
| 5 | 0x533fcc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3a, 4) | inferred |
| 6 | 0x533fcc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3a, 4) | inferred |
| 7 | 0x533fcc | (ram, 0xb062a8, 8) = indirect((ram, 0xb062a8, 8), (const, 0x3a, 4)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (const, 0x3a, 4) | inferred |
| 8 | 0x533fcc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3a, 4) | inferred |
| 9 | 0x533fcc | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x3a, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x3a, 4) | inferred |
| 10 | 0x533fd4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 11 | 0x533fd4 | if ((unique, 0x31500, 1)) goto (ram, 0x534308, 1) |  | (ram, 0x534308, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x533fe0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002d1, 8) | exact |
| 13 | 0x533fe0 | (unique, 0x10000201, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x533fe0 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 15 | 0x533fe4 | (unique, 0x10000371, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x533fe4 | (unique, 0x10000379, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x4, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000371, 8), (const, 0x4, 8) | inferred |
| 17 | 0x533fe4 | (unique, 0x10000381, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000381, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x533fe4 | (unique, 0x10000389, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x8, 8)) | (unique, 0x10000389, 8) | (unique, 0x10000381, 8), (const, 0x8, 8) | inferred |
| 19 | 0x533fe4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000379, 8) | exact |
| 20 | 0x533fe4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000389, 8) | exact |
| 21 | 0x533fec | (unique, 0x100001e9, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001e9, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 22 | 0x533fec | (unique, 0x10000219, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 23 | 0x533fec | (unique, 0x23700, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000219, 8), (const, 0x8, 8) | inferred |
| 24 | 0x533ff0 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 25 | 0x533ff4 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 26 | 0x533ff8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x533ff8 | (unique, 0x3b500, 8) = phi((unique, 0x100003c9, 8), (unique, 0x100003d1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003c9, 8), (unique, 0x100003d1, 8) | inferred |
| 28 | 0x533ff8 | (unique, 0x100003c9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003c9, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x533ff8 | (unique, 0x100003d1, 8) = copy((unique, 0x100003d9, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100003d9, 8) | inferred |
| 30 | 0x533ff8 | (unique, 0x100003d9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003d9, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x533ffc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000361, 8) | exact |
| 32 | 0x533ffc | (unique, 0x100002e9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x533ffc | (unique, 0x10000349, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 34 | 0x533ffc | (unique, 0x10000361, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000349, 8), (const, 0x0, 8) | inferred |
| 35 | 0x534000 | (unique, 0x10000391, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x534000 | (unique, 0x10000399, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (unique, 0x10000391, 8), (const, 0x0, 8) | inferred |
| 37 | 0x534000 | (unique, 0x100003a1, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x4, 8)) | (unique, 0x100003a1, 8) | (unique, 0x10000399, 8), (const, 0x4, 8) | inferred |
| 38 | 0x534000 | (unique, 0x100003a9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x534000 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 40 | 0x534000 | (unique, 0x100003b9, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x8, 8)) | (unique, 0x100003b9, 8) | (unique, 0x100003b1, 8), (const, 0x8, 8) | inferred |
| 41 | 0x534000 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003a1, 8) | exact |
| 42 | 0x534000 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100003b9, 8) | exact |
| 43 | 0x534008 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x53400c | (register, 0x5020, 4) = float_sub((unique, 0x100003e1, 4), (unique, 0x100003e5, 4)) | (register, 0x5020, 4) | (unique, 0x100003e1, 4), (unique, 0x100003e5, 4) | inferred |
| 45 | 0x53400c | (register, 0x5024, 4) = float_sub((unique, 0x100003e9, 4), (unique, 0x100003ed, 4)) | (register, 0x5024, 4) | (unique, 0x100003e9, 4), (unique, 0x100003ed, 4) | inferred |
| 46 | 0x53400c | (unique, 0x100003e1, 4) = cast((register, 0x5060, 4)) | (unique, 0x100003e1, 4) | (register, 0x5060, 4) | inferred |
| 47 | 0x53400c | (unique, 0x100003e5, 4) = cast((register, 0x5040, 4)) | (unique, 0x100003e5, 4) | (register, 0x5040, 4) | inferred |
| 48 | 0x53400c | (unique, 0x100003e9, 4) = cast((register, 0x5064, 4)) | (unique, 0x100003e9, 4) | (register, 0x5064, 4) | inferred |
| 49 | 0x53400c | (unique, 0x100003ed, 4) = cast((register, 0x5044, 4)) | (unique, 0x100003ed, 4) | (register, 0x5044, 4) | inferred |
| 50 | 0x534014 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x534014 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 52 | 0x534018 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x534018 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x534020 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 55 | 0x534028 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x441c4000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x441c4000, 4) | inferred |
| 56 | 0x534028 | if ((unique, 0x2800, 1)) goto (ram, 0x534308, 1) |  | (ram, 0x534308, 1), (unique, 0x2800, 1) | inferred |
| 57 | 0x53403c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 58 | 0x534050 | (ram, 0x3304e0, 8)((unique, 0x23700, 8), (const, 0x3f000000, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x3f4ccccd, 4), (const, 0x0, 4), (const, 0x3f4ccccd, 4)) |  | (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f000000, 4), (... | inferred |
| 59 | 0x534050 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xd6, 4) | inferred |
| 60 | 0x534050 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xd6, 4) | inferred |
| 61 | 0x534050 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xd6, 4) | inferred |
| 62 | 0x534050 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xd6, 4) | inferred |
| 63 | 0x534050 | (ram, 0xb062a8, 8) = indirect((ram, 0xb062a8, 8), (const, 0xd6, 4)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (const, 0xd6, 4) | inferred |
| 64 | 0x534050 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd6, 4) | inferred |
| 65 | 0x534050 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0xd6, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0xd6, 4) | inferred |
| 66 | 0x534058 | (unique, 0x2b00, 1) = int_sless((const, 0x0, 4), (register, 0x4018, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x4018, 4) | inferred |
| 67 | 0x534058 | if ((unique, 0x2b00, 1)) goto (ram, 0x5341a0, 1) |  | (ram, 0x5341a0, 1), (unique, 0x2b00, 1) | inferred |
| 68 | 0x53409c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 69 | 0x53409c | (register, 0x40b0, 4) = phi((unique, 0x78c00, 4), (register, 0x4018, 4)) | (register, 0x40b0, 4) | (unique, 0x78c00, 4), (register, 0x4018, 4) | inferred |
| 70 | 0x53409c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x118, 4) | inferred |
| 71 | 0x53409c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 72 | 0x53409c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x118, 4) | inferred |
| 73 | 0x53409c | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 74 | 0x53409c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x118, 4) | inferred |
| 75 | 0x53409c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 76 | 0x53409c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x118, 4) | inferred |
| 77 | 0x53409c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 78 | 0x53409c | (ram, 0xb062a8, 8) = indirect((ram, 0xb062a8, 8), (const, 0x118, 4)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (const, 0x118, 4) | inferred |
| 79 | 0x53409c | (ram, 0xb062a8, 8) = phi((ram, 0xb062a8, 8), (ram, 0xb062a8, 8)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (ram, 0xb062a8, 8) | inferred |
| 80 | 0x53409c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x118, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x118, 4) | inferred |
| 81 | 0x53409c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 82 | 0x53409c | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x118, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x118, 4) | inferred |
| 83 | 0x53409c | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 84 | 0x5340b0 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 85 | 0x5340b4 | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 86 | 0x5340b8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x38d1b717, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x38d1b717, 4) | inferred |
| 87 | 0x5340bc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 88 | 0x5340bc | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f333333, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f333333, 4) | inferred |
| 89 | 0x5340c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000301, 8) | exact |
| 90 | 0x5340c4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 91 | 0x5340c4 | (unique, 0x10000241, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5340c4 | (unique, 0x10000249, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5340c4 | (unique, 0x10000301, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5340c4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000249, 8), (const, 0x4, 8) | inferred |
| 95 | 0x5340c8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x5340c8 | (unique, 0x10000259, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5340c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000259, 8), (const, 0x8, 8) | inferred |
| 98 | 0x5340cc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 99 | 0x5340d0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3fc00000, 4) | inferred |
| 100 | 0x5340d4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3fc00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3fc00000, 4) | inferred |
| 101 | 0x5340e0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 102 | 0x5340e0 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0x15e, 4) | inferred |
| 103 | 0x5340e0 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5020, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (const, 0x15e, 4) | inferred |
| 104 | 0x5340e0 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5040, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5040, 4), (const, 0x15e, 4) | inferred |
| 105 | 0x5340e0 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x15e, 4) | inferred |
| 106 | 0x5340e0 | (ram, 0xb062a8, 8) = indirect((ram, 0xb062a8, 8), (const, 0x15e, 4)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (const, 0x15e, 4) | inferred |
| 107 | 0x5340e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x15e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x15e, 4) | inferred |
| 108 | 0x5340e0 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x15e, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x15e, 4) | inferred |
| 109 | 0x5340f4 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 110 | 0x5340fc | (register, 0x5020, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5020, 4) | (unique, 0x55700, 4) | inferred |
| 111 | 0x534100 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x38d1b717, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x38d1b717, 4) | inferred |
| 112 | 0x534104 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 113 | 0x534104 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 114 | 0x534108 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff40, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff40, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x534110 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 116 | 0x534110 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0x188, 4) | inferred |
| 117 | 0x534110 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x188, 4) | inferred |
| 118 | 0x534110 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x188, 4) | inferred |
| 119 | 0x534110 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x188, 4) | inferred |
| 120 | 0x534110 | (ram, 0xb062a8, 8) = indirect((ram, 0xb062a8, 8), (const, 0x188, 4)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (const, 0x188, 4) | inferred |
| 121 | 0x534110 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x188, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x188, 4) | inferred |
| 122 | 0x534110 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x188, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x188, 4) | inferred |
| 123 | 0x534124 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 124 | 0x53412c | (register, 0x5020, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5020, 4) | (unique, 0x55700, 4) | inferred |
| 125 | 0x534130 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x38d1b717, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x38d1b717, 4) | inferred |
| 126 | 0x534134 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 127 | 0x534134 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 128 | 0x534138 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff44, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff44, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x534140 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 130 | 0x534140 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1b2, 4) | inferred |
| 131 | 0x534140 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5000, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5000, 4), (const, 0x1b2, 4) | inferred |
| 132 | 0x534140 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1b2, 4) | inferred |
| 133 | 0x534140 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1b2, 4) | inferred |
| 134 | 0x534140 | (ram, 0xb062a8, 8) = indirect((ram, 0xb062a8, 8), (const, 0x1b2, 4)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (const, 0x1b2, 4) | inferred |
| 135 | 0x534140 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b2, 4) | inferred |
| 136 | 0x534140 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x1b2, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x1b2, 4) | inferred |
| 137 | 0x534158 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 138 | 0x53415c | (register, 0x5020, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5020, 4) | (unique, 0x55700, 4) | inferred |
| 139 | 0x534160 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x38d1b717, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x38d1b717, 4) | inferred |
| 140 | 0x534168 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 141 | 0x534168 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xbf800000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xbf800000, 4) | inferred |
| 142 | 0x53416c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff48, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff48, 4), (register, 0x5020, 4) | inferred |
| 143 | 0x53417c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 144 | 0x534194 | (ram, 0x329450, 8)((ram, 0xb062a8, 8), (unique, 0x100003f1, 8), (register, 0x8, 8), (const, 0x0, 4), (unique, 0x23700, 8), (const, 0xbf800000, 4), (register, 0x5000, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062a8, 8), (unique, 0x100003f1, 8), (r... | inferred |
| 145 | 0x534194 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1f8, 4) | inferred |
| 146 | 0x534194 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1f8, 4) | inferred |
| 147 | 0x534194 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x1f8, 4) | inferred |
| 148 | 0x534194 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1f8, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1f8, 4) | inferred |
| 149 | 0x534194 | (ram, 0xb062a8, 8) = indirect((ram, 0xb062a8, 8), (const, 0x1f8, 4)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (const, 0x1f8, 4) | inferred |
| 150 | 0x534194 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f8, 4) | inferred |
| 151 | 0x534194 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x1f8, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x1f8, 4) | inferred |
| 152 | 0x534194 | (unique, 0x100003f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100003f1, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 153 | 0x534198 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 154 | 0x53419c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 155 | 0x53419c | if ((unique, 0x31300, 1)) goto (ram, 0x53409c, 1) |  | (ram, 0x53409c, 1), (unique, 0x31300, 1) | inferred |
| 156 | 0x5341a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000319, 8) | exact |
| 157 | 0x5341a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 158 | 0x5341a0 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 159 | 0x5341a0 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 160 | 0x5341a0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 161 | 0x5341a0 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 162 | 0x5341a0 | (ram, 0xb062a8, 8) = phi((ram, 0xb062a8, 8), (ram, 0xb062a8, 8)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (ram, 0xb062a8, 8) | inferred |
| 163 | 0x5341a0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 164 | 0x5341a0 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 165 | 0x5341a0 | (unique, 0x10000271, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 166 | 0x5341a0 | (unique, 0x10000279, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 167 | 0x5341a0 | (unique, 0x10000319, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 168 | 0x5341a0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000279, 8), (const, 0x4, 8) | inferred |
| 169 | 0x5341a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x5341a4 | (unique, 0x10000289, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 171 | 0x5341a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000289, 8), (const, 0x8, 8) | inferred |
| 172 | 0x5341a8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000331, 8) | exact |
| 173 | 0x5341a8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 174 | 0x5341a8 | (unique, 0x10000299, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5341a8 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 176 | 0x5341a8 | (unique, 0x10000331, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 177 | 0x5341a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002a1, 8), (const, 0x4, 8) | inferred |
| 178 | 0x5341ac | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x5341ac | (unique, 0x100002b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 180 | 0x5341ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b1, 8), (const, 0x8, 8) | inferred |
| 181 | 0x5341b4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 182 | 0x5341b4 | (register, 0x5100, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 183 | 0x5341b8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 184 | 0x5341b8 | (register, 0x5160, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 185 | 0x5341bc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 186 | 0x5341bc | (register, 0x5180, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 187 | 0x5341c0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 188 | 0x5341c0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x22d, 4) | inferred |
| 189 | 0x5341c0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x22d, 4) | inferred |
| 190 | 0x5341c0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x22d, 4) | inferred |
| 191 | 0x5341c0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x22d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x22d, 4) | inferred |
| 192 | 0x5341c0 | (ram, 0xb062a8, 8) = indirect((ram, 0xb062a8, 8), (const, 0x22d, 4)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (const, 0x22d, 4) | inferred |
| 193 | 0x5341c0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x22d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x22d, 4) | inferred |
| 194 | 0x5341c0 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x22d, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x22d, 4) | inferred |
| 195 | 0x5341dc | (register, 0x5120, 4) = copy((const, 0xbdcccccd, 4)) | (register, 0x5120, 4) | (const, 0xbdcccccd, 4) | inferred |
| 196 | 0x5341e4 | (register, 0x5140, 4) = copy((const, 0x3e4ccccd, 4)) | (register, 0x5140, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 197 | 0x5341f8 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 198 | 0x5341fc | (register, 0x5000, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5000, 4) | (unique, 0x55700, 4) | inferred |
| 199 | 0x534200 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x38d1b717, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x38d1b717, 4) | inferred |
| 200 | 0x534204 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 201 | 0x534204 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xbdcccccd, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xbdcccccd, 4) | inferred |
| 202 | 0x534208 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 203 | 0x534210 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 204 | 0x534210 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0x26b, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0x26b, 4) | inferred |
| 205 | 0x534210 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x26b, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x26b, 4) | inferred |
| 206 | 0x534210 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x26b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x26b, 4) | inferred |
| 207 | 0x534210 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x26b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x26b, 4) | inferred |
| 208 | 0x534210 | (ram, 0xb062a8, 8) = indirect((ram, 0xb062a8, 8), (const, 0x26b, 4)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (const, 0x26b, 4) | inferred |
| 209 | 0x534210 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x26b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x26b, 4) | inferred |
| 210 | 0x534210 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x26b, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x26b, 4) | inferred |
| 211 | 0x534224 | (unique, 0x55700, 4) = int_srem((register, 0x4000, 4), (const, 0x2710, 4)) | (unique, 0x55700, 4) | (register, 0x4000, 4), (const, 0x2710, 4) | inferred |
| 212 | 0x534228 | (register, 0x5020, 4) = int2float((unique, 0x55700, 4)) | (register, 0x5020, 4) | (unique, 0x55700, 4) | inferred |
| 213 | 0x53422c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x38d1b717, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x38d1b717, 4) | inferred |
| 214 | 0x534234 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | inferred |
| 215 | 0x534234 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xbdcccccd, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xbdcccccd, 4) | inferred |
| 216 | 0x534238 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (const, 0x3f800000, 4) | inferred |
| 217 | 0x53423c | (register, 0x5020, 4) = float_add((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 218 | 0x534244 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x534244 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 220 | 0x534248 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 221 | 0x53424c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x7, 4) | inferred |
| 222 | 0x534250 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 223 | 0x534254 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 224 | 0x534254 | (ram, 0xb062a8, 8) = indirect((ram, 0xb062a8, 8), (const, 0x2b1, 4)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (const, 0x2b1, 4) | inferred |
| 225 | 0x534254 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2b1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2b1, 4) | inferred |
| 226 | 0x534254 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x2b1, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x2b1, 4) | inferred |
| 227 | 0x534254 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 228 | 0x534254 | (unique, 0x100003c1, 8) = copy((ram, 0xdeb200, 8)) | (unique, 0x100003c1, 8) | (ram, 0xdeb200, 8) | inferred |
| 229 | 0x534258 | if ((register, 0x108, 1)) goto (ram, 0x5342b0, 1) |  | (ram, 0x5342b0, 1), (register, 0x108, 1) | inferred |
| 230 | 0x53425c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x5, 4) | inferred |
| 231 | 0x534260 | if ((register, 0x108, 1)) goto (ram, 0x534308, 1) |  | (ram, 0x534308, 1), (register, 0x108, 1) | inferred |
| 232 | 0x534270 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 233 | 0x534270 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2c5, 4) | inferred |
| 234 | 0x534270 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5020, 4), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (const, 0x2c5, 4) | inferred |
| 235 | 0x534270 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x2c5, 4) | inferred |
| 236 | 0x534270 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2c5, 4) | inferred |
| 237 | 0x534270 | (ram, 0xb062a8, 8) = indirect((ram, 0xb062a8, 8), (const, 0x2c5, 4)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (const, 0x2c5, 4) | inferred |
| 238 | 0x534270 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2c5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2c5, 4) | inferred |
| 239 | 0x534270 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x2c5, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x2c5, 4) | inferred |
| 240 | 0x534274 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xfff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xfff, 4) | inferred |
| 241 | 0x534278 | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x7d0, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x7d0, 4) | exact |
| 242 | 0x534280 | (register, 0x5000, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (const, 0x3dcccccd, 4) | inferred |
| 243 | 0x5342ac | branch((ram, 0x5342fc, 1)) |  | (ram, 0x5342fc, 1) | inferred |
| 244 | 0x5342bc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 245 | 0x5342bc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x34e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x34e, 4) | inferred |
| 246 | 0x5342bc | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5020, 4), (const, 0x34e, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (const, 0x34e, 4) | inferred |
| 247 | 0x5342bc | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5000, 4), (const, 0x34e, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4), (const, 0x34e, 4) | inferred |
| 248 | 0x5342bc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x34e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x34e, 4) | inferred |
| 249 | 0x5342bc | (ram, 0xb062a8, 8) = indirect((ram, 0xb062a8, 8), (const, 0x34e, 4)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (const, 0x34e, 4) | inferred |
| 250 | 0x5342bc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x34e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x34e, 4) | inferred |
| 251 | 0x5342bc | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x34e, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x34e, 4) | inferred |
| 252 | 0x5342c0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xfff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xfff, 4) | inferred |
| 253 | 0x5342c8 | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (const, 0x1f40, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (const, 0x1f40, 4) | exact |
| 254 | 0x5342d0 | (register, 0x5060, 4) = copy((const, 0xbe4ccccd, 4)) | (register, 0x5060, 4) | (const, 0xbe4ccccd, 4) | inferred |
| 255 | 0x5342fc | (register, 0x5060, 4) = phi((register, 0x5120, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5060, 4) | inferred |
| 256 | 0x5342fc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 257 | 0x5342fc | (register, 0x4038, 4) = phi((unique, 0x22f00, 4), (unique, 0x23d00, 4)) | (register, 0x4038, 4) | (unique, 0x22f00, 4), (unique, 0x23d00, 4) | inferred |
| 258 | 0x5342fc | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 259 | 0x5342fc | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 260 | 0x5342fc | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 261 | 0x5342fc | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 262 | 0x5342fc | (ram, 0xb062a8, 8) = phi((ram, 0xb062a8, 8), (ram, 0xb062a8, 8)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (ram, 0xb062a8, 8) | inferred |
| 263 | 0x5342fc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 264 | 0x5342fc | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 265 | 0x534304 | (ram, 0x320db0, 8)((const, 0x1, 1), (unique, 0x100003c1, 8), (unique, 0x100003f9, 8), (register, 0x5000, 4), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5060, 4), (const, 0xff, 2), (const, 0xc8, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x40800000, 4), (register, 0x4038, 4), (const, 0x3f800000, 4)) |  | (ram, 0x320db0, 8), (const, 0x1, 1), (unique, 0x100003c1, 8), (uniq... | inferred |
| 266 | 0x534304 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x2fc, 4) | inferred |
| 267 | 0x534304 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x2fc, 4) | inferred |
| 268 | 0x534304 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2fc, 4) | inferred |
| 269 | 0x534304 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2fc, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2fc, 4) | inferred |
| 270 | 0x534304 | (ram, 0xb062a8, 8) = indirect((ram, 0xb062a8, 8), (const, 0x2fc, 4)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (const, 0x2fc, 4) | inferred |
| 271 | 0x534304 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2fc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2fc, 4) | inferred |
| 272 | 0x534304 | (ram, 0xdeb200, 8) = indirect((ram, 0xdeb200, 8), (const, 0x2fc, 4)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (const, 0x2fc, 4) | inferred |
| 273 | 0x534304 | (unique, 0x100003f9, 8) = cast((register, 0x8, 8)) | (unique, 0x100003f9, 8) | (register, 0x8, 8) | inferred |
| 274 | 0x534308 | (ram, 0xb062a8, 8) = phi((ram, 0xb062a8, 8), (ram, 0xb062a8, 8), (ram, 0xb062a8, 8)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8), (ram, 0xb062a8, 8), (ram, 0xb062a8, 8) | inferred |
| 275 | 0x534308 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 276 | 0x534308 | (ram, 0xdeb200, 8) = phi((ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8), (ram, 0xdeb200, 8), (ram, 0xdeb200, 8) | inferred |
| 277 | 0x534330 | return  |  | (const, 0x0, 8) | inferred |
| 278 | 0x534330 | (ram, 0xb062a8, 8) = copy((ram, 0xb062a8, 8)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8) | inferred |
| 279 | 0x534330 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 280 | 0x534330 | (ram, 0xdeb200, 8) = copy((ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8) | inferred |
| 281 | 0x534330 | (ram, 0xb062a8, 8) = copy((ram, 0xb062a8, 8)) | (ram, 0xb062a8, 8) | (ram, 0xb062a8, 8) | inferred |
| 282 | 0x534330 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 283 | 0x534330 | (ram, 0xdeb200, 8) = copy((ram, 0xdeb200, 8)) | (ram, 0xdeb200, 8) | (ram, 0xdeb200, 8) | inferred |
| 284 | 0x534330 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x533f8c\n0x533fd4"]
    BB1["Block 1\n0x533fd8\n0x533ff8"]
    BB2["Block 2\n0x533ff8\n0x533ff8"]
    BB3["Block 3\n0x533ff8\n0x534028"]
    BB4["Block 4\n0x53402c\n0x534058"]
    BB5["Block 5\n0x53409c\n0x53419c"]
    BB6["Block 6\n0x5341a0\n0x534258"]
    BB7["Block 7\n0x5342b0\n0x5342f8"]
    BB8["Block 8\n0x53425c\n0x534260"]
    BB9["Block 9\n0x534308\n0x534330"]
    BB10["Block 10\n0x534264\n0x5342ac"]
    BB11["Block 11\n0x5342fc\n0x534304"]
    BB12["Block 12\n0x534308\n0x534330"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB12
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533f8c | 0x533fd4 | 0 | 2 |
| 1 | 0x533fd8 | 0x533ff8 | 1 | 2 |
| 2 | 0x533ff8 | 0x533ff8 | 1 | 1 |
| 3 | 0x533ff8 | 0x534028 | 2 | 2 |
| 4 | 0x53402c | 0x534058 | 1 | 2 |
| 5 | 0x53409c | 0x53419c | 2 | 2 |
| 6 | 0x5341a0 | 0x534258 | 2 | 2 |
| 7 | 0x5342b0 | 0x5342f8 | 1 | 1 |
| 8 | 0x53425c | 0x534260 | 1 | 2 |
| 9 | 0x534308 | 0x534330 | 1 | 0 |
| 10 | 0x534264 | 0x5342ac | 1 | 1 |
| 11 | 0x5342fc | 0x534304 | 2 | 1 |
| 12 | 0x534308 | 0x534330 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x533f8c\n0x533fd7"]
    BB1["Block 1\n0x533fd8\n0x53402b"]
    BB2["Block 2\n0x53402c\n0x53405b"]
    BB3["Block 3\n0x53405c\n0x53409b"]
    BB4["Block 4\n0x53409c\n0x53419f"]
    BB5["Block 5\n0x5341a0\n0x53425b"]
    BB6["Block 6\n0x53425c\n0x534263"]
    BB7["Block 7\n0x534264\n0x5342af"]
    BB8["Block 8\n0x5342b0\n0x5342fb"]
    BB9["Block 9\n0x5342fc\n0x534307"]
    BB10["Block 10\n0x534308\n0x534333"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x533f8c | 0x533fd7 | 19 |
| 1 | 0x533fd8 | 0x53402b | 21 |
| 2 | 0x53402c | 0x53405b | 12 |
| 3 | 0x53405c | 0x53409b | 16 |
| 4 | 0x53409c | 0x53419f | 65 |
| 5 | 0x5341a0 | 0x53425b | 47 |
| 6 | 0x53425c | 0x534263 | 2 |
| 7 | 0x534264 | 0x5342af | 19 |
| 8 | 0x5342b0 | 0x5342fb | 19 |
| 9 | 0x5342fc | 0x534307 | 3 |
| 10 | 0x534308 | 0x534333 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 10 |
| 6 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Fx_c * |
| parameter | pos | CVector * |
| parameter | num | typedef int32 sdword |
| parameter | dir | CVector * |
| parameter | lightMult | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b1f0, 8) |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x320db0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddBlood["AddBlood"]
    AddBlood_caller["AddBlood"]
    AddBlood_caller --> AddBlood
    Blood_callee["Blood"]
    AddBlood -->|"call"| Blood_callee
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddBlood -->|"call"| FxPrtMult_c_callee
    rand_callee["rand"]
    AddBlood -->|"call"| rand_callee
    rand_callee["rand"]
    AddBlood -->|"call"| rand_callee
    rand_callee["rand"]
    AddBlood -->|"call"| rand_callee
    rand_callee["rand"]
    AddBlood -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    AddBlood -->|"call"| AddParticle_callee
    rand_callee["rand"]
    AddBlood -->|"call"| rand_callee
    rand_callee["rand"]
    AddBlood -->|"call"| rand_callee
    rand_callee["rand"]
    AddBlood -->|"call"| rand_callee
    rand_callee["rand"]
    AddBlood -->|"call"| rand_callee
    AddPermanentShadow_callee["AddPermanentShadow"]
    AddBlood -->|"call"| AddPermanentShadow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddBlood` | `Fx_c` | `0x319970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Blood` | `CLocalisation` | `0x31b1f0` | `0x533fcc` | No | Yes | Blood |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x534050` | No | Yes | FxPrtMult_c |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x53409c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5340e0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x534110` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x534140` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x534194` | No | Yes | AddParticle |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5341c0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x534210` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x534270` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5342bc` | No | Yes | rand |
| `AddPermanentShadow` | `CShadows` | `0x320db0` | `0x534304` | No | Yes | AddPermanentShadow |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dd68` | — | — | DATA | No | Yes |
| `0x31997c` | Fx_c::AddBlood | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x873488` | — | — | INDIRECTION | No | Yes |
| `0x8bb8f0` | — | — | DATA | No | Yes |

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

