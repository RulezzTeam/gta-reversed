# Function: `AddSandStormParticles`

> **Qualified Name:** `CWeather::AddSandStormParticles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2668` |
| **Signature** | `void AddSandStormParticles(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWeather` |
| **Class** | `CWeather` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 104 |
| **Body Range** | `0x7f2668` .. `0x7f2807` |

## Function Metadata

**Comment:**

weather.cpp:1082
DWARF DIE: 12bba3a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f2668
 * Qualified namespace: CWeather
 * Class / struct (namespace): CWeather
 * Signature: void AddSandStormParticles(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxPrtMult_c @ 0x3304e0 | FxPrtMult_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddParticle @ 0x329450 | FxSystem_c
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* weather.cpp:1082
   DWARF DIE: 12bba3a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWeather::AddSandStormParticles(void)

{
  CSimpleTransform *pCVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  RwV3d local_80;
  RwV3d local_70;
  FxPrtMult_c FStack_60;
  
                    /* Unresolved local var: FxPrtMult_c fxMults@[???]
                       Unresolved local var: CVector RoughPos@[???]
                       Unresolved local var: CVector Pos@[???] */
  FxPrtMult_c::FxPrtMult_c(&FStack_60,0.67,0.65,0.55,0.25,1.0,0.0,0.2);
  fVar3 = TheCamera.m_cameraMatrix.yy;
  fVar2 = TheCamera.m_cameraMatrix.xy;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline int32 Get(MobileSetting setting) */
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  fVar8 = (pCVar1->m_translate).super_RwV3d.x;
  fVar7 = (pCVar1->m_translate).super_RwV3d.y;
  fVar6 = (pCVar1->m_translate).super_RwV3d.z;
  if (((MobileSettings::settings[0].value != 0) || (uVar4 = rand(), (uVar4 & 1) != 0)) &&
     (iVar5 = rand(), iVar5 % 3 == 0)) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CVector vel@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar5 = rand();
    local_70.x = fVar8 + fVar2 * 10.0 + (float)iVar5 * 4.656613e-10 * 40.0 + -20.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar5 = rand();
    local_70.y = fVar7 + fVar3 * 10.0 + (float)iVar5 * 4.656613e-10 * 40.0 + -20.0;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar5 = rand();
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    local_70.z = (float)iVar5 * 4.656613e-10 * 7.0 + -2.0 + fVar6;
    local_80.x = WindDir.super_RwV3d.x * 25.0;
    local_80.y = WindDir.super_RwV3d.y * 25.0;
    local_80.z = WindDir.super_RwV3d.z * 25.0;
    FxSystem_c::AddParticle(g_fx.m_fxSysSand2,&local_70,&local_80,0.0,&FStack_60,-1.0,1.2,0.6,'\0');
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f2668` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7f26a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f26b0` | **CALL** | `` | `(ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f2b851f, 4), (co...` | Direct function call |
| 3 | `0x7f26b0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7f26b0` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7f26b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f26b0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f26b0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f26b0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7f26b0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f26b0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f26b0` | **COPY** | `(unique, 0x10000142, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 12 | `0x7f26b0` | **COPY** | `(unique, 0x10000146, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 13 | `0x7f26c8` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7f26c8` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7f26c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7f26d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7f26d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x7f26dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7f26dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000014a, 8), (unique, 0x10000152, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7f26dc` | **COPY** | `(unique, 0x1000014a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 21 | `0x7f26dc` | **COPY** | `(unique, 0x10000152, 8)` | `(unique, 0x1000015a, 8)` | Direct copy/assignment of a value |
| 22 | `0x7f26dc` | **CAST** | `(unique, 0x1000015a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 23 | `0x7f26e0` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 24 | `0x7f26e0` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 25 | `0x7f26e0` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7f26e0` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7f26e0` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7f26e0` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7f26e0` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7f26e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000010a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7f26e4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x7f26e4` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7f26e4` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7f26e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7f26ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9beb48, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x7f26ec` | **CBRANCH** | `` | `(ram, 0x7f26f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7f26f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 38 | `0x7f26f0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7f26f0` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7f26f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7f26f0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7f26f0` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7f26f0` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7f26f0` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7f26f0` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7f26f4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 47 | `0x7f26f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x7f26f4` | **CBRANCH** | `` | `(ram, 0x7f27f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7f26f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 50 | `0x7f26f8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7f26f8` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7f26f8` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7f26f8` | **MULTIEQUAL** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (ram, 0xb062e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7f26f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7f26f8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7f26f8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7f26f8` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7f26f8` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7f26f8` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7f26f8` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7f26f8` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7f26f8` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7f26f8` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7f26f8` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7f26f8` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7f2718` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Signed integer remainder / modulo |
| 67 | `0x7f271c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 68 | `0x7f271c` | **CBRANCH** | `` | `(ram, 0x7f27f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7f2724` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000142, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 70 | `0x7f2724` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 71 | `0x7f2728` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000146, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 72 | `0x7f2728` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x7f272c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 74 | `0x7f272c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7f272c` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7f272c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7f272c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7f272c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7f272c` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7f272c` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7f272c` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7f2740` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 83 | `0x7f2744` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 84 | `0x7f274c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 85 | `0x7f274c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc1a00000, 4)` | Floating-point addition |
| 86 | `0x7f2750` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point addition |
| 87 | `0x7f2758` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 88 | `0x7f2758` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7f2758` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7f2758` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7f2758` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7f2758` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7f2758` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7f2758` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7f2758` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7f2758` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7f275c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 98 | `0x7f2760` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 99 | `0x7f2764` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 100 | `0x7f2764` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc1a00000, 4)` | Floating-point addition |
| 101 | `0x7f2768` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 102 | `0x7f2770` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 103 | `0x7f2770` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7f2770` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7f2770` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7f2770` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7f2770` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7f2770` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7f2770` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7f2770` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7f2770` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7f2770` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7f2778` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 114 | `0x7f2784` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 115 | `0x7f278c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40e00000, 4)` | Floating-point multiplication |
| 116 | `0x7f278c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 117 | `0x7f2790` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point addition |
| 118 | `0x7f27ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xe2172c, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| 119 | `0x7f27b0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xe21730, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| 120 | `0x7f27cc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xe21734, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| 121 | `0x7f27d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7f27e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7f27ec` | **CALL** | `` | `(ram, 0x329450, 8), (ram, 0xb062e0, 8), (unique, 0x23700, 8), (regist...` | Direct function call |
| 124 | `0x7f27ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5040, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7f27ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5060, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7f27ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7f27ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7f27ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7f27ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7f27ec` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7f27ec` | **INDIRECT** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7f27ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7f27ec` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7f27ec` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7f27ec` | **INDIRECT** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7f27ec` | **INDIRECT** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7f27ec` | **INDIRECT** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7f27f0` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7f27f0` | **MULTIEQUAL** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8), (ram, 0xb062e0, 8), (ram, 0xb062e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7f27f0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7f27f0` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x7f27f0` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7f27f0` | **MULTIEQUAL** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7f27f0` | **MULTIEQUAL** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7f27f0` | **MULTIEQUAL** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x7f2804` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 147 | `0x7f2804` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 148 | `0x7f2804` | **COPY** | `(ram, 0xb062e0, 8)` | `(ram, 0xb062e0, 8)` | Direct copy/assignment of a value |
| 149 | `0x7f2804` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 150 | `0x7f2804` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 151 | `0x7f2804` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 152 | `0x7f2804` | **COPY** | `(ram, 0xe2172c, 4)` | `(ram, 0xe2172c, 4)` | Direct copy/assignment of a value |
| 153 | `0x7f2804` | **COPY** | `(ram, 0xe21730, 4)` | `(ram, 0xe21730, 4)` | Direct copy/assignment of a value |
| 154 | `0x7f2804` | **COPY** | `(ram, 0xe21734, 4)` | `(ram, 0xe21734, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_SREM | Signed integer remainder / modulo |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_70 | (register, 0x5000, 4) | ? | — | 229 | 1289 | 1060 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1289 | 1290 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1290 | 1291 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1291 | 1291 | 0 |
| fVar8 | (register, 0x5160, 4) | ? | — | 125 | 193 | 68 |
| local_80 | (register, 0x5000, 4) | ? | — | 347 | 1282 | 935 |
| local_80 | (stack, 0xffffffffffffff88, 4) | ? | — | 1282 | 1282 | 0 |
| fVar7 | (register, 0x5140, 4) | ? | — | 131 | 195 | 64 |
| fVar2 | (unique, 0x10000142, 4) | ? | — | 192 | 1495 | 1303 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 465 | 1485 | 1020 |
| pCVar1 | (unique, 0x1000014a, 8) | ? | — | 465 | 1497 | 1032 |
| pCVar1 | (unique, 0x10000152, 8) | ? | — | 465 | 1498 | 1033 |
| fVar6 | (register, 0x5100, 4) | ? | — | 137 | 284 | 147 |
| iVar5 | (register, 0x4000, 4) | ? | — | 158 | 183 | 25 |
| iVar5 | (register, 0x4000, 4) | ? | — | 197 | 212 | 15 |
| iVar5 | (register, 0x4000, 4) | ? | — | 237 | 238 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 258 | 260 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 151 | 153 | 2 |
| fVar3 | (unique, 0x10000146, 4) | ? | — | 194 | 1496 | 1302 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7f26dc | PTRSUB@0x7f26e0, PTRSUB@0x7f26e0, PTRSUB@0x7f26e4 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 38

## Decompiler AST

Nodes: 318 | Edges: 317

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f2668 | — |
| block_1 | BlockNode | B1 | 0x7f26dc | — |
| block_2 | BlockNode | B2 | 0x7f26dc | — |
| block_3 | BlockNode | B3 | 0x7f26f0 | — |
| block_4 | BlockNode | B4 | 0x7f26f8 | — |
| block_5 | BlockNode | B5 | 0x7f2720 | — |
| block_6 | BlockNode | B6 | 0x7f27f0 | — |
| stmt_0 | StmtNode | assignment | 0x7f2668 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f26a8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7f26b0 | 2 |
| expr_5 | ExprNode | None (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f2b851f, 4), (const... | — | — |
| stmt_6 | StmtNode | assignment | 0x7f26b0 | 3 |
| expr_7 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x4e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f26b0 | 4 |
| expr_9 | ExprNode | (ram, 0xb062e0, 8) (ram, 0xb062e0, 8), (const, 0x4e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f26b0 | 5 |
| expr_11 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x4e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f26b0 | 6 |
| expr_13 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x4e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f26b0 | 7 |
| expr_15 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x4e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f26b0 | 8 |
| expr_17 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x4e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f26b0 | 9 |
| expr_19 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x4e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f26b0 | 10 |
| expr_21 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (const, 0x4e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f26b0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000142, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f26b0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000146, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f26c8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f26c8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f26c8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f26d4 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f26d8 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x7f26dc | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f26dc | 19 |
| expr_39 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000014a, 8), (unique, 0x10000152, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f26dc | 20 |
| expr_41 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f26dc | 21 |
| expr_43 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f26dc | 22 |
| expr_45 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7f26e0 | 23 |
| expr_47 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1000012a, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7f26e0 | 24 |
| expr_49 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f26e0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000da, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f26e0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f26e0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f26e0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f26e0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f26e0 | 30 |
| expr_61 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000010a, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7f26e4 | 31 |
| expr_63 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f26e4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f26e4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f26e4 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011a, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f26ec | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (ram, 0x9beb48, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7f26ec | 36 |
| expr_73 | ExprNode | None (ram, 0x7f26f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | call | 0x7f26f0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f26f0 | 38 |
| expr_77 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x97, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f26f0 | 39 |
| expr_79 | ExprNode | (ram, 0xb062e0, 8) (ram, 0xb062e0, 8), (const, 0x97, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f26f0 | 40 |
| expr_81 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x97, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f26f0 | 41 |
| expr_83 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x97, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f26f0 | 42 |
| expr_85 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x97, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f26f0 | 43 |
| expr_87 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x97, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f26f0 | 44 |
| expr_89 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x97, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f26f0 | 45 |
| expr_91 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (const, 0x97, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f26f4 | 46 |
| expr_93 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f26f4 | 47 |
| expr_95 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x7f26f4 | 48 |
| expr_97 | ExprNode | None (ram, 0x7f27f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_98 | StmtNode | call | 0x7f26f8 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f26f8 | 50 |
| expr_101 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x9e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f26f8 | 51 |
| expr_103 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f26f8 | 52 |
| expr_105 | ExprNode | (ram, 0xb062e0, 8) (ram, 0xb062e0, 8), (const, 0x9e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f26f8 | 53 |
| expr_107 | ExprNode | (ram, 0xb062e0, 8) (ram, 0xb062e0, 8), (ram, 0xb062e0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7f26f8 | 54 |
| expr_109 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x9e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f26f8 | 55 |
| expr_111 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f26f8 | 56 |
| expr_113 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x9e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f26f8 | 57 |
| expr_115 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f26f8 | 58 |
| expr_117 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x9e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f26f8 | 59 |
| expr_119 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f26f8 | 60 |
| expr_121 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x9e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f26f8 | 61 |
| expr_123 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (ram, 0xe2172c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f26f8 | 62 |
| expr_125 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x9e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f26f8 | 63 |
| expr_127 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (ram, 0xe21730, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f26f8 | 64 |
| expr_129 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (const, 0x9e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f26f8 | 65 |
| expr_131 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (ram, 0xe21734, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7f2718 | 66 |
| expr_133 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f271c | 67 |
| expr_135 | ExprNode | (unique, 0x31300, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x7f271c | 68 |
| expr_137 | ExprNode | None (ram, 0x7f27f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f2724 | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000142, 4), (const, 0x41200000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7f2724 | 70 |
| expr_141 | ExprNode | (register, 0x5120, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7f2728 | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000146, 4), (const, 0x41200000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7f2728 | 72 |
| expr_145 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | call | 0x7f272c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7f272c | 74 |
| expr_149 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xc5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7f272c | 75 |
| expr_151 | ExprNode | (ram, 0xb062e0, 8) (ram, 0xb062e0, 8), (const, 0xc5, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7f272c | 76 |
| expr_153 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7f272c | 77 |
| expr_155 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xc5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7f272c | 78 |
| expr_157 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xc5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7f272c | 79 |
| expr_159 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0xc5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7f272c | 80 |
| expr_161 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0xc5, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7f272c | 81 |
| expr_163 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (const, 0xc5, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7f2740 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7f2744 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7f274c | 84 |
| expr_169 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x42200000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7f274c | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xc1a00000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7f2750 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | call | 0x7f2758 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7f2758 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0xed, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7f2758 | 89 |
| expr_179 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xed, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7f2758 | 90 |
| expr_181 | ExprNode | (ram, 0xb062e0, 8) (ram, 0xb062e0, 8), (const, 0xed, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7f2758 | 91 |
| expr_183 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xed, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7f2758 | 92 |
| expr_185 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xed, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7f2758 | 93 |
| expr_187 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0xed, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7f2758 | 94 |
| expr_189 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0xed, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7f2758 | 95 |
| expr_191 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0xed, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7f2758 | 96 |
| expr_193 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (const, 0xed, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7f275c | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7f2760 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7f2764 | 99 |
| expr_199 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x42200000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7f2764 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xc1a00000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7f2768 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | call | 0x7f2770 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7f2770 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x102, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7f2770 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5000, 4), (const, 0x102, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7f2770 | 105 |
| expr_211 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x102, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7f2770 | 106 |
| expr_213 | ExprNode | (ram, 0xb062e0, 8) (ram, 0xb062e0, 8), (const, 0x102, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7f2770 | 107 |
| expr_215 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x102, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7f2770 | 108 |
| expr_217 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x102, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7f2770 | 109 |
| expr_219 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x102, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7f2770 | 110 |
| expr_221 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x102, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7f2770 | 111 |
| expr_223 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x102, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7f2770 | 112 |
| expr_225 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (const, 0x102, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7f2778 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7f2784 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7f278c | 115 |
| expr_231 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40e00000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7f278c | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xc0000000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7f2790 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7f27ac | 118 |
| expr_237 | ExprNode | (register, 0x5040, 4) (ram, 0xe2172c, 4), (const, 0x41c80000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7f27b0 | 119 |
| expr_239 | ExprNode | (register, 0x5060, 4) (ram, 0xe21730, 4), (const, 0x41c80000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7f27cc | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (ram, 0xe21734, 4), (const, 0x41c80000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7f27d8 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7f27e4 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_246 | StmtNode | call | 0x7f27ec | 123 |
| expr_247 | ExprNode | None (ram, 0x329450, 8), (ram, 0xb062e0, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_248 | StmtNode | assignment | 0x7f27ec | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5040, 4), (const, 0x17f, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7f27ec | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5060, 4), (const, 0x17f, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7f27ec | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5000, 4), (const, 0x17f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7f27ec | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x17f, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7f27ec | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x17f, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7f27ec | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4), (const, 0x17f, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7f27ec | 130 |
| expr_261 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x17f, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7f27ec | 131 |
| expr_263 | ExprNode | (ram, 0xb062e0, 8) (ram, 0xb062e0, 8), (const, 0x17f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7f27ec | 132 |
| expr_265 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x17f, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7f27ec | 133 |
| expr_267 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x17f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7f27ec | 134 |
| expr_269 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x17f, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7f27ec | 135 |
| expr_271 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (const, 0x17f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7f27ec | 136 |
| expr_273 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (const, 0x17f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7f27ec | 137 |
| expr_275 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (const, 0x17f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7f27f0 | 138 |
| expr_277 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7f27f0 | 139 |
| expr_279 | ExprNode | (ram, 0xb062e0, 8) (ram, 0xb062e0, 8), (ram, 0xb062e0, 8), (ram, 0xb062e0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7f27f0 | 140 |
| expr_281 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7f27f0 | 141 |
| expr_283 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7f27f0 | 142 |
| expr_285 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7f27f0 | 143 |
| expr_287 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7f27f0 | 144 |
| expr_289 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7f27f0 | 145 |
| expr_291 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4) | — | — |
| stmt_292 | StmtNode | return | 0x7f2804 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7f2804 | 147 |
| expr_295 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7f2804 | 148 |
| expr_297 | ExprNode | (ram, 0xb062e0, 8) (ram, 0xb062e0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7f2804 | 149 |
| expr_299 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7f2804 | 150 |
| expr_301 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7f2804 | 151 |
| expr_303 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7f2804 | 152 |
| expr_305 | ExprNode | (ram, 0xe2172c, 4) (ram, 0xe2172c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7f2804 | 153 |
| expr_307 | ExprNode | (ram, 0xe21730, 4) (ram, 0xe21730, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7f2804 | 154 |
| expr_309 | ExprNode | (ram, 0xe21734, 4) (ram, 0xe21734, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f2668 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x7f26a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x7f26b0 | (ram, 0x3304e0, 8)((unique, 0x23700, 8), (const, 0x3f2b851f, 4), (const, 0x3f266666, 4), (const, 0x3f0ccccd, 4), (const, 0x3e800000, 4), (const, 0x3f800000, 4), (const, 0x0, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x3304e0, 8), (unique, 0x23700, 8), (const, 0x3f2b851f, 4), (... | inferred |
| 3 | 0x7f26b0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x4e, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x4e, 4) | inferred |
| 4 | 0x7f26b0 | (ram, 0xb062e0, 8) = indirect((ram, 0xb062e0, 8), (const, 0x4e, 4)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (const, 0x4e, 4) | inferred |
| 5 | 0x7f26b0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4e, 4) | inferred |
| 6 | 0x7f26b0 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x4e, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x4e, 4) | inferred |
| 7 | 0x7f26b0 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x4e, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x4e, 4) | inferred |
| 8 | 0x7f26b0 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x4e, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x4e, 4) | inferred |
| 9 | 0x7f26b0 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x4e, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x4e, 4) | inferred |
| 10 | 0x7f26b0 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x4e, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x4e, 4) | inferred |
| 11 | 0x7f26b0 | (unique, 0x10000142, 4) = copy((ram, 0xcbb250, 4)) | (unique, 0x10000142, 4) | (ram, 0xcbb250, 4) | inferred |
| 12 | 0x7f26b0 | (unique, 0x10000146, 4) = copy((ram, 0xcbb254, 4)) | (unique, 0x10000146, 4) | (ram, 0xcbb254, 4) | inferred |
| 13 | 0x7f26c8 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 14 | 0x7f26c8 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7f26c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7f26d4 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 17 | 0x7f26d8 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7f26dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x7f26dc | (unique, 0x3b500, 8) = phi((unique, 0x1000014a, 8), (unique, 0x10000152, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000014a, 8), (unique, 0x10000152, 8) | inferred |
| 20 | 0x7f26dc | (unique, 0x1000014a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000014a, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x7f26dc | (unique, 0x10000152, 8) = copy((unique, 0x1000015a, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000015a, 8) | inferred |
| 22 | 0x7f26dc | (unique, 0x1000015a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000015a, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x7f26e0 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 24 | 0x7f26e0 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 25 | 0x7f26e0 | (unique, 0x100000da, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7f26e0 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7f26e0 | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7f26e0 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7f26e0 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7f26e0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000010a, 8), (const, 0x4, 8) | inferred |
| 31 | 0x7f26e4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x7f26e4 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7f26e4 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7f26e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011a, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7f26ec | (unique, 0x31300, 1) = int_notequal((ram, 0x9beb48, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9beb48, 4), (const, 0x0, 4) | inferred |
| 36 | 0x7f26ec | if ((unique, 0x31300, 1)) goto (ram, 0x7f26f8, 1) |  | (ram, 0x7f26f8, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x7f26f0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 38 | 0x7f26f0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x97, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x97, 4) | inferred |
| 39 | 0x7f26f0 | (ram, 0xb062e0, 8) = indirect((ram, 0xb062e0, 8), (const, 0x97, 4)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (const, 0x97, 4) | inferred |
| 40 | 0x7f26f0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x97, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x97, 4) | inferred |
| 41 | 0x7f26f0 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x97, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x97, 4) | inferred |
| 42 | 0x7f26f0 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x97, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x97, 4) | inferred |
| 43 | 0x7f26f0 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x97, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x97, 4) | inferred |
| 44 | 0x7f26f0 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x97, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x97, 4) | inferred |
| 45 | 0x7f26f0 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x97, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x97, 4) | inferred |
| 46 | 0x7f26f4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 47 | 0x7f26f4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 48 | 0x7f26f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7f27f0, 1) |  | (ram, 0x7f27f0, 1), (unique, 0x30c00, 1) | inferred |
| 49 | 0x7f26f8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 50 | 0x7f26f8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x9e, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x9e, 4) | inferred |
| 51 | 0x7f26f8 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 52 | 0x7f26f8 | (ram, 0xb062e0, 8) = indirect((ram, 0xb062e0, 8), (const, 0x9e, 4)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (const, 0x9e, 4) | inferred |
| 53 | 0x7f26f8 | (ram, 0xb062e0, 8) = phi((ram, 0xb062e0, 8), (ram, 0xb062e0, 8)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (ram, 0xb062e0, 8) | inferred |
| 54 | 0x7f26f8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x9e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x9e, 4) | inferred |
| 55 | 0x7f26f8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 56 | 0x7f26f8 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x9e, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x9e, 4) | inferred |
| 57 | 0x7f26f8 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 58 | 0x7f26f8 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x9e, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x9e, 4) | inferred |
| 59 | 0x7f26f8 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 60 | 0x7f26f8 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x9e, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x9e, 4) | inferred |
| 61 | 0x7f26f8 | (ram, 0xe2172c, 4) = phi((ram, 0xe2172c, 4), (ram, 0xe2172c, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (ram, 0xe2172c, 4) | inferred |
| 62 | 0x7f26f8 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x9e, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x9e, 4) | inferred |
| 63 | 0x7f26f8 | (ram, 0xe21730, 4) = phi((ram, 0xe21730, 4), (ram, 0xe21730, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (ram, 0xe21730, 4) | inferred |
| 64 | 0x7f26f8 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x9e, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x9e, 4) | inferred |
| 65 | 0x7f26f8 | (ram, 0xe21734, 4) = phi((ram, 0xe21734, 4), (ram, 0xe21734, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (ram, 0xe21734, 4) | inferred |
| 66 | 0x7f2718 | (unique, 0x79a00, 4) = int_srem((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 67 | 0x7f271c | (unique, 0x31300, 1) = int_equal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 68 | 0x7f271c | if ((unique, 0x31300, 1)) goto (ram, 0x7f27f0, 1) |  | (ram, 0x7f27f0, 1), (unique, 0x31300, 1) | inferred |
| 69 | 0x7f2724 | (unique, 0x176400, 4) = float_mult((unique, 0x10000142, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000142, 4), (const, 0x41200000, 4) | inferred |
| 70 | 0x7f2724 | (register, 0x5120, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 71 | 0x7f2728 | (unique, 0x176400, 4) = float_mult((unique, 0x10000146, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000146, 4), (const, 0x41200000, 4) | inferred |
| 72 | 0x7f2728 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x7f272c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 74 | 0x7f272c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xc5, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xc5, 4) | inferred |
| 75 | 0x7f272c | (ram, 0xb062e0, 8) = indirect((ram, 0xb062e0, 8), (const, 0xc5, 4)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (const, 0xc5, 4) | inferred |
| 76 | 0x7f272c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc5, 4) | inferred |
| 77 | 0x7f272c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xc5, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xc5, 4) | inferred |
| 78 | 0x7f272c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xc5, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xc5, 4) | inferred |
| 79 | 0x7f272c | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0xc5, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0xc5, 4) | inferred |
| 80 | 0x7f272c | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0xc5, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0xc5, 4) | inferred |
| 81 | 0x7f272c | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0xc5, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0xc5, 4) | inferred |
| 82 | 0x7f2740 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 83 | 0x7f2744 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 84 | 0x7f274c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x42200000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x42200000, 4) | inferred |
| 85 | 0x7f274c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc1a00000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc1a00000, 4) | inferred |
| 86 | 0x7f2750 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x7f2758 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 88 | 0x7f2758 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0xed, 4) | inferred |
| 89 | 0x7f2758 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xed, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xed, 4) | inferred |
| 90 | 0x7f2758 | (ram, 0xb062e0, 8) = indirect((ram, 0xb062e0, 8), (const, 0xed, 4)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (const, 0xed, 4) | inferred |
| 91 | 0x7f2758 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xed, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xed, 4) | inferred |
| 92 | 0x7f2758 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xed, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xed, 4) | inferred |
| 93 | 0x7f2758 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0xed, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0xed, 4) | inferred |
| 94 | 0x7f2758 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0xed, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0xed, 4) | inferred |
| 95 | 0x7f2758 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0xed, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0xed, 4) | inferred |
| 96 | 0x7f2758 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0xed, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0xed, 4) | inferred |
| 97 | 0x7f275c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 98 | 0x7f2760 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 99 | 0x7f2764 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x42200000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x42200000, 4) | inferred |
| 100 | 0x7f2764 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc1a00000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc1a00000, 4) | inferred |
| 101 | 0x7f2768 | (register, 0x5000, 4) = float_add((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 102 | 0x7f2770 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 103 | 0x7f2770 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x102, 4) | inferred |
| 104 | 0x7f2770 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5000, 4), (const, 0x102, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4), (const, 0x102, 4) | inferred |
| 105 | 0x7f2770 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x102, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x102, 4) | inferred |
| 106 | 0x7f2770 | (ram, 0xb062e0, 8) = indirect((ram, 0xb062e0, 8), (const, 0x102, 4)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (const, 0x102, 4) | inferred |
| 107 | 0x7f2770 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x102, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x102, 4) | inferred |
| 108 | 0x7f2770 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x102, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x102, 4) | inferred |
| 109 | 0x7f2770 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x102, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x102, 4) | inferred |
| 110 | 0x7f2770 | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x102, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x102, 4) | inferred |
| 111 | 0x7f2770 | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x102, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x102, 4) | inferred |
| 112 | 0x7f2770 | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x102, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x102, 4) | inferred |
| 113 | 0x7f2778 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 114 | 0x7f2784 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 115 | 0x7f278c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40e00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40e00000, 4) | inferred |
| 116 | 0x7f278c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc0000000, 4) | inferred |
| 117 | 0x7f2790 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 118 | 0x7f27ac | (register, 0x5040, 4) = float_mult((ram, 0xe2172c, 4), (const, 0x41c80000, 4)) | (register, 0x5040, 4) | (ram, 0xe2172c, 4), (const, 0x41c80000, 4) | inferred |
| 119 | 0x7f27b0 | (register, 0x5060, 4) = float_mult((ram, 0xe21730, 4), (const, 0x41c80000, 4)) | (register, 0x5060, 4) | (ram, 0xe21730, 4), (const, 0x41c80000, 4) | inferred |
| 120 | 0x7f27cc | (register, 0x5000, 4) = float_mult((ram, 0xe21734, 4), (const, 0x41c80000, 4)) | (register, 0x5000, 4) | (ram, 0xe21734, 4), (const, 0x41c80000, 4) | inferred |
| 121 | 0x7f27d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 122 | 0x7f27e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 123 | 0x7f27ec | (ram, 0x329450, 8)((ram, 0xb062e0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const, 0x0, 4), (unique, 0x23700, 8), (const, 0xbf800000, 4), (const, 0x3f99999a, 4), (const, 0x3f19999a, 4), (const, 0x0, 1)) |  | (ram, 0x329450, 8), (ram, 0xb062e0, 8), (unique, 0x23700, 8), (regi... | inferred |
| 124 | 0x7f27ec | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5040, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5040, 4), (const, 0x17f, 4) | inferred |
| 125 | 0x7f27ec | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5060, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5060, 4), (const, 0x17f, 4) | inferred |
| 126 | 0x7f27ec | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x17f, 4) | inferred |
| 127 | 0x7f27ec | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x17f, 4) | inferred |
| 128 | 0x7f27ec | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x17f, 4) | inferred |
| 129 | 0x7f27ec | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x17f, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x17f, 4) | inferred |
| 130 | 0x7f27ec | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x17f, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x17f, 4) | inferred |
| 131 | 0x7f27ec | (ram, 0xb062e0, 8) = indirect((ram, 0xb062e0, 8), (const, 0x17f, 4)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (const, 0x17f, 4) | inferred |
| 132 | 0x7f27ec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x17f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x17f, 4) | inferred |
| 133 | 0x7f27ec | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x17f, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x17f, 4) | inferred |
| 134 | 0x7f27ec | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x17f, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x17f, 4) | inferred |
| 135 | 0x7f27ec | (ram, 0xe2172c, 4) = indirect((ram, 0xe2172c, 4), (const, 0x17f, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (const, 0x17f, 4) | inferred |
| 136 | 0x7f27ec | (ram, 0xe21730, 4) = indirect((ram, 0xe21730, 4), (const, 0x17f, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (const, 0x17f, 4) | inferred |
| 137 | 0x7f27ec | (ram, 0xe21734, 4) = indirect((ram, 0xe21734, 4), (const, 0x17f, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (const, 0x17f, 4) | inferred |
| 138 | 0x7f27f0 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 139 | 0x7f27f0 | (ram, 0xb062e0, 8) = phi((ram, 0xb062e0, 8), (ram, 0xb062e0, 8), (ram, 0xb062e0, 8)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8), (ram, 0xb062e0, 8), (ram, 0xb062e0, 8) | inferred |
| 140 | 0x7f27f0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 141 | 0x7f27f0 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 142 | 0x7f27f0 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 143 | 0x7f27f0 | (ram, 0xe2172c, 4) = phi((ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4), (ram, 0xe2172c, 4), (ram, 0xe2172c, 4) | inferred |
| 144 | 0x7f27f0 | (ram, 0xe21730, 4) = phi((ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4), (ram, 0xe21730, 4), (ram, 0xe21730, 4) | inferred |
| 145 | 0x7f27f0 | (ram, 0xe21734, 4) = phi((ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4), (ram, 0xe21734, 4), (ram, 0xe21734, 4) | inferred |
| 146 | 0x7f2804 | return  |  | (const, 0x0, 8) | inferred |
| 147 | 0x7f2804 | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |
| 148 | 0x7f2804 | (ram, 0xb062e0, 8) = copy((ram, 0xb062e0, 8)) | (ram, 0xb062e0, 8) | (ram, 0xb062e0, 8) | inferred |
| 149 | 0x7f2804 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 150 | 0x7f2804 | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 151 | 0x7f2804 | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 152 | 0x7f2804 | (ram, 0xe2172c, 4) = copy((ram, 0xe2172c, 4)) | (ram, 0xe2172c, 4) | (ram, 0xe2172c, 4) | inferred |
| 153 | 0x7f2804 | (ram, 0xe21730, 4) = copy((ram, 0xe21730, 4)) | (ram, 0xe21730, 4) | (ram, 0xe21730, 4) | inferred |
| 154 | 0x7f2804 | (ram, 0xe21734, 4) = copy((ram, 0xe21734, 4)) | (ram, 0xe21734, 4) | (ram, 0xe21734, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2668\n0x7f26dc"]
    BB1["Block 1\n0x7f26dc\n0x7f26dc"]
    BB2["Block 2\n0x7f26dc\n0x7f26ec"]
    BB3["Block 3\n0x7f26f0\n0x7f26f4"]
    BB4["Block 4\n0x7f26f8\n0x7f271c"]
    BB5["Block 5\n0x7f2720\n0x7f27ec"]
    BB6["Block 6\n0x7f27f0\n0x7f2804"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2668 | 0x7f26dc | 0 | 2 |
| 1 | 0x7f26dc | 0x7f26dc | 1 | 1 |
| 2 | 0x7f26dc | 0x7f26ec | 2 | 2 |
| 3 | 0x7f26f0 | 0x7f26f4 | 1 | 2 |
| 4 | 0x7f26f8 | 0x7f271c | 2 | 2 |
| 5 | 0x7f2720 | 0x7f27ec | 1 | 1 |
| 6 | 0x7f27f0 | 0x7f2804 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2668\n0x7f26ef"]
    BB1["Block 1\n0x7f26f0\n0x7f26f7"]
    BB2["Block 2\n0x7f26f8\n0x7f271f"]
    BB3["Block 3\n0x7f2720\n0x7f27ef"]
    BB4["Block 4\n0x7f27f0\n0x7f2807"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f2668 | 0x7f26ef | 34 |
| 1 | 0x7f26f0 | 0x7f26f7 | 2 |
| 2 | 0x7f26f8 | 0x7f271f | 10 |
| 3 | 0x7f2720 | 0x7f27ef | 52 |
| 4 | 0x7f27f0 | 0x7f2807 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3304e0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329450, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddSandStormParticles["AddSandStormParticles"]
    AddRain_caller["AddRain"]
    AddRain_caller --> AddSandStormParticles
    FxPrtMult_c_callee["FxPrtMult_c"]
    AddSandStormParticles -->|"call"| FxPrtMult_c_callee
    rand_callee["rand"]
    AddSandStormParticles -->|"call"| rand_callee
    rand_callee["rand"]
    AddSandStormParticles -->|"call"| rand_callee
    rand_callee["rand"]
    AddSandStormParticles -->|"call"| rand_callee
    rand_callee["rand"]
    AddSandStormParticles -->|"call"| rand_callee
    rand_callee["rand"]
    AddSandStormParticles -->|"call"| rand_callee
    AddParticle_callee["AddParticle"]
    AddSandStormParticles -->|"call"| AddParticle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddRain` | `CWeather` | `0x7f1d1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxPrtMult_c` | `FxPrtMult_c` | `0x3304e0` | `0x7f26b0` | No | Yes | FxPrtMult_c |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f26f0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f26f8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f272c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f2758` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7f2770` | No | Yes | rand |
| `AddParticle` | `FxSystem_c` | `0x329450` | `0x7f27ec` | No | Yes | AddParticle |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887010` | — | — | INDIRECTION | No | Yes |
| `0x90d6e0` | — | — | DATA | No | Yes |
| `0x7f1ea0` | CWeather::AddRain | CWeather | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWeather`

```mermaid
classDiagram
    class CWeather {
        undefined ?
        ForecastWeather()
        ForceWeather()
        Update()
        SetWeatherToAppropriateTypeNow()
        ForceWeatherNow()
    }
    note "No inheritance relations found"
```

