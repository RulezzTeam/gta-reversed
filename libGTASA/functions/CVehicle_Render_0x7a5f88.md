# Function: `Render`

> **Qualified Name:** `CVehicle::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a5f88` |
| **Signature** | `void Render(CVehicle * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x7a5f88` .. `0x7a60af` |

## Function Metadata

**Comment:**

Vehicle.cpp:871
DWARF DIE: 11bbada
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a5f88
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void Render(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFxQuality @ 0x31c770 | Fx_c
 * CALLEE: RemapDirt @ 0x32c730 | CCarFXRenderer
 * CALLEE: Render @ 0x31cac0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: FxQuality_e | FxQuality_e
 * TYPE: ulong | ulong
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:871
   DWARF DIE: 11bbada
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(CVehicle * this) */

void __thiscall CVehicle::Render(CVehicle *this)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  uint uVar3;
  FxQuality_e FVar4;
  ulong uVar5;
  CMatrix *pCVar6;
  CVehicleModelInfo *pModelInfo;
  float fVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???] */
  if (CMirrors::TypeOfMirror != 3) {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pModelInfo = (CVehicleModelInfo *)
                 CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex];
    FVar4 = Fx_c::GetFxQuality(&g_fx);
    if (0 < (int)FVar4) {
                    /* Begin: inline uint8 GetBodyDirtLevelUInt8(CVehicle * this) */
      CCarFXRenderer::RemapDirt(pModelInfo,(int)this->nBodyDirtLevel & 0xf);
    }
                    /* Begin: inline int32 Get(MobileSetting setting) */
    if (MobileSettings::settings[0].value == 0) {
      carLodLerp = 0.0;
    }
    else {
                    /* Begin: lexical_block_3
                       Unresolved local var: float dist@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      uVar3 = MobileSettings::settings[0].value - 1;
      pCVar1 = &TheCamera.super_CPlaceable.m_transform;
      if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
      }
      pCVar2 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar6->tx;
      }
      if (uVar3 < 3) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar5 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2;
        fVar7 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
        fVar9 = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
        fVar8 = (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
        carLodLerp = (SQRT(fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8) +
                     *(float *)(&DAT_00862aec + uVar5)) / *(float *)(&DAT_00862af8 + uVar5);
      }
    }
    CEntity::Render((CEntity *)this);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a5fa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xdfe670, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 1 | `0x7a5fa8` | **CBRANCH** | `` | `(ram, 0x7a5fb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7a5fb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x7a5fb4` | **COPY** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4)` | Direct copy/assignment of a value |
| 4 | `0x7a5fb4` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 5 | `0x7a5fb4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 6 | `0x7a5fb4` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 7 | `0x7a5fbc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 8 | `0x7a5fbc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x7a5fbc` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a5fbc` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7a5fbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000121, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a5fc8` | **LOAD** | `(unique, 0x10000259, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x7a5fc8` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7a5fc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000077, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x7a5fc8` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000259, 8)` | Type cast without changing bit representation |
| 16 | `0x7a5fd0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c770, 8), (unique, 0x1000006f, 8)` | Direct function call |
| 17 | `0x7a5fd0` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7a5fd0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7a5fd0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7a5fd0` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7a5fd0` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a5fd8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000261, 4)` | Signed integer less-than (<) |
| 23 | `0x7a5fd8` | **CBRANCH** | `` | `(ram, 0x7a5ff0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7a5fd8` | **CAST** | `(unique, 0x10000261, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 25 | `0x7a5fdc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x7a5fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x624, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7a5fe4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 28 | `0x7a5fe8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 29 | `0x7a5fec` | **CALL** | `` | `(ram, 0x32c730, 8), (register, 0x40a0, 8), (unique, 0x24300, 4)` | Direct function call |
| 30 | `0x7a5fec` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7a5fec` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7a5fec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7a5fec` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7a5ff0` | **MULTIEQUAL** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7a5ff0` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7a5ff0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7a5ff0` | **MULTIEQUAL** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (ram, 0xdfe670, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7a5ffc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9beb48, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x7a5ffc` | **CBRANCH** | `` | `(ram, 0x7a6090, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7a6008` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x7a6008` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7a6008` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7a6008` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7a6008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7a600c` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7a600c` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7a600c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7a600c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7a6010` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9beb48, 4), (const, 0x1, 4)` | Integer subtraction |
| 50 | `0x7a6010` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x7a6018` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7a6018` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7a6018` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7a601c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7a6020` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7a6024` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x7a6028` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7a6028` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000249, 8), (unique, 0x10000251, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7a6028` | **COPY** | `(unique, 0x10000249, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 60 | `0x7a6028` | **COPY** | `(unique, 0x10000251, 8)` | `(unique, 0x10000265, 8)` | Direct copy/assignment of a value |
| 61 | `0x7a6028` | **CAST** | `(unique, 0x10000265, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 62 | `0x7a602c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x7a6030` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7a6030` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000239, 8), (unique, 0x10000241, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7a6030` | **COPY** | `(unique, 0x10000239, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 66 | `0x7a6030` | **COPY** | `(unique, 0x10000241, 8)` | `(unique, 0x1000026d, 8)` | Direct copy/assignment of a value |
| 67 | `0x7a6030` | **CAST** | `(unique, 0x1000026d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 68 | `0x7a6038` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 69 | `0x7a6038` | **CBRANCH** | `` | `(ram, 0x7a60a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x7a603c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8)` | Load value from memory address |
| 71 | `0x7a603c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 72 | `0x7a603c` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7a603c` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7a603c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7a603c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7a603c` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7a603c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000161, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7a6040` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000221, 8)` | Load value from memory address |
| 79 | `0x7a6040` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 80 | `0x7a6040` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7a6040` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7a6040` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7a6040` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7a6040` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7a6040` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001e9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7a6044` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 87 | `0x7a6044` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000047, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x7a6044` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 89 | `0x7a6044` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 90 | `0x7a6044` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 91 | `0x7a6044` | **INT_RIGHT** | `(unique, 0x10000047, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 92 | `0x7a6048` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 93 | `0x7a604c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x7a604c` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7a604c` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0x10000189, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7a604c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7a6050` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 98 | `0x7a6054` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x7a6054` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7a6054` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7a6054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000199, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7a6068` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 103 | `0x7a606c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x7a606c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000275, 8)` | Load value from memory address |
| 105 | `0x7a606c` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0x862aec, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7a606c` | **CAST** | `(unique, 0x10000275, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 107 | `0x7a6070` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 108 | `0x7a6074` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 109 | `0x7a6074` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x7a6078` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000067, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x7a6078` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027d, 8)` | Load value from memory address |
| 112 | `0x7a6078` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0x862af8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7a6078` | **CAST** | `(unique, 0x1000027d, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 114 | `0x7a607c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 115 | `0x7a607c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 116 | `0x7a6080` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 117 | `0x7a6084` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 118 | `0x7a6088` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 119 | `0x7a608c` | **BRANCH** | `` | `(ram, 0x7a6094, 1)` | Unconditional jump to target address |
| 120 | `0x7a6090` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 121 | `0x7a60a0` | **MULTIEQUAL** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7a60ac` | **CALL** | `` | `(ram, 0x31cac0, 8), (unique, 0x10000285, 8)` | Direct function call |
| 123 | `0x7a60ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 124 | `0x7a60ac` | **INDIRECT** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7a60ac` | **COPY** | `(ram, 0x98dcf4, 4)` | `(ram, 0x98dcf4, 4)` | Direct copy/assignment of a value |
| 126 | `0x7a60ac` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7a60ac` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 128 | `0x7a60ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7a60ac` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 130 | `0x7a60ac` | **INDIRECT** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7a60ac` | **COPY** | `(ram, 0xdfe670, 4)` | `(ram, 0xdfe670, 4)` | Direct copy/assignment of a value |
| 132 | `0x7a60ac` | **CAST** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| TRUNC | P-code operation |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 715 | 781 | 66 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 362 | 732 | 370 |
| pCVar2 | (unique, 0x10000239, 8) | ? | — | 362 | 771 | 409 |
| pCVar2 | (unique, 0x10000241, 8) | ? | — | 362 | 772 | 410 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 114 | 662 | 548 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 365 | 749 | 384 |
| pCVar1 | (unique, 0x10000249, 8) | ? | — | 365 | 773 | 408 |
| pCVar1 | (unique, 0x10000251, 8) | ? | — | 365 | 774 | 409 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 106 | 725 | 619 |
| pModelInfo | (register, 0x40a0, 8) | ? | — | 93 | 775 | 682 |
| FVar4 | (register, 0x4000, 4) | ? | — | 68 | 776 | 708 |
| uVar5 | (register, 0x4040, 8) | ? | — | 218 | 277 | 59 |
| fVar9 | (register, 0x5040, 4) | ? | — | 230 | 269 | 39 |
| fVar7 | (register, 0x5000, 4) | ? | — | 219 | 274 | 55 |
| fVar8 | (register, 0x5020, 4) | ? | — | 257 | 283 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x7a6030 | PTRSUB@0x7a603c, PTRSUB@0x7a603c, PTRSUB@0x7a6054 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7a6028 | PTRSUB@0x7a6040, PTRSUB@0x7a6040, PTRSUB@0x7a604c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 44

## Decompiler AST

Nodes: 280 | Edges: 279

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a5f88 | — |
| block_1 | BlockNode | B1 | 0x7a5fac | — |
| block_2 | BlockNode | B2 | 0x7a5fb8 | — |
| block_3 | BlockNode | B3 | 0x7a5fdc | — |
| block_4 | BlockNode | B4 | 0x7a5ff0 | — |
| block_5 | BlockNode | B5 | 0x7a6090 | — |
| block_6 | BlockNode | B6 | 0x7a6000 | — |
| block_7 | BlockNode | B7 | 0x7a6028 | — |
| block_8 | BlockNode | B8 | 0x7a6028 | — |
| block_9 | BlockNode | B9 | 0x7a6030 | — |
| block_10 | BlockNode | B10 | 0x7a6030 | — |
| block_11 | BlockNode | B11 | 0x7a603c | — |
| block_12 | BlockNode | B12 | 0x7a60a0 | — |
| stmt_0 | StmtNode | assignment | 0x7a5fa4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xdfe670, 4), (const, 0x3, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7a5fa8 | 1 |
| expr_3 | ExprNode | None (ram, 0x7a5fb8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | return | 0x7a5fb4 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a5fb4 | 3 |
| expr_7 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7a5fb4 | 4 |
| expr_9 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a5fb4 | 5 |
| expr_11 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a5fb4 | 6 |
| expr_13 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4) | — | — |
| stmt_14 | StmtNode | load | 0x7a5fbc | 7 |
| expr_15 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a5fbc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a5fbc | 9 |
| expr_19 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a5fbc | 10 |
| expr_21 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a5fbc | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000121, 8), (const, 0x32, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7a5fc8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000259, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a5fc8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a5fc8 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000077, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x7a5fc8 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000259, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7a5fd0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x31c770, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a5fd0 | 17 |
| expr_35 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x44, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a5fd0 | 18 |
| expr_37 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x44, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a5fd0 | 19 |
| expr_39 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x44, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a5fd0 | 20 |
| expr_41 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x44, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a5fd0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xb062a8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a5fd8 | 22 |
| expr_45 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000261, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7a5fd8 | 23 |
| expr_47 | ExprNode | None (ram, 0x7a5ff0, 1), (unique, 0x2400, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a5fd8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000261, 4) (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | load | 0x7a5fdc | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a5fdc | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x624, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a5fe4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a5fe8 | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xf, 4) | — | — |
| stmt_58 | StmtNode | call | 0x7a5fec | 29 |
| expr_59 | ExprNode | None (ram, 0x32c730, 8), (register, 0x40a0, 8), (unique, 0x24300, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a5fec | 30 |
| expr_61 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x5d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a5fec | 31 |
| expr_63 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x5d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a5fec | 32 |
| expr_65 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x5d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a5fec | 33 |
| expr_67 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x5d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a5ff0 | 34 |
| expr_69 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a5ff0 | 35 |
| expr_71 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a5ff0 | 36 |
| expr_73 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a5ff0 | 37 |
| expr_75 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a5ffc | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (ram, 0x9beb48, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x7a5ffc | 39 |
| expr_79 | ExprNode | None (ram, 0x7a6090, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | load | 0x7a6008 | 40 |
| expr_81 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a6008 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a6008 | 42 |
| expr_85 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a6008 | 43 |
| expr_87 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a6008 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b1, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a600c | 45 |
| expr_91 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a600c | 46 |
| expr_93 | ExprNode | (unique, 0x10000141, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a600c | 47 |
| expr_95 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a600c | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c1, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a6010 | 49 |
| expr_99 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9beb48, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a6010 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a6018 | 51 |
| expr_103 | ExprNode | (unique, 0x1000007f, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7a6018 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a6018 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c7, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a601c | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a6020 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a6024 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x7a6028 | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a6028 | 58 |
| expr_117 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000249, 8), (unique, 0x10000251, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a6028 | 59 |
| expr_119 | ExprNode | (unique, 0x10000249, 8) (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a6028 | 60 |
| expr_121 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000265, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a6028 | 61 |
| expr_123 | ExprNode | (unique, 0x10000265, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a602c | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x7a6030 | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a6030 | 64 |
| expr_129 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000239, 8), (unique, 0x10000241, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a6030 | 65 |
| expr_131 | ExprNode | (unique, 0x10000239, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a6030 | 66 |
| expr_133 | ExprNode | (unique, 0x10000241, 8) (unique, 0x1000026d, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a6030 | 67 |
| expr_135 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a6038 | 68 |
| expr_137 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x7a6038 | 69 |
| expr_139 | ExprNode | None (ram, 0x7a60a0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_140 | StmtNode | load | 0x7a603c | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001d1, 8) | — | — |
| stmt_142 | StmtNode | load | 0x7a603c | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a603c | 72 |
| expr_145 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a603c | 73 |
| expr_147 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a603c | 74 |
| expr_149 | ExprNode | (unique, 0x10000159, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a603c | 75 |
| expr_151 | ExprNode | (unique, 0x10000161, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a603c | 76 |
| expr_153 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a603c | 77 |
| expr_155 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000161, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | load | 0x7a6040 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000221, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7a6040 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a6040 | 80 |
| expr_161 | ExprNode | (unique, 0x10000171, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a6040 | 81 |
| expr_163 | ExprNode | (unique, 0x10000179, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7a6040 | 82 |
| expr_165 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7a6040 | 83 |
| expr_167 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a6040 | 84 |
| expr_169 | ExprNode | (unique, 0x10000221, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a6040 | 85 |
| expr_171 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001e9, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a6044 | 86 |
| expr_173 | ExprNode | (unique, 0x67500, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7a6044 | 87 |
| expr_175 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000047, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7a6044 | 88 |
| expr_177 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a6044 | 89 |
| expr_179 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a6044 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a6044 | 91 |
| expr_183 | ExprNode | (unique, 0x10000047, 4) (unique, 0x78c00, 4), (const, 0x1f, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a6048 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | load | 0x7a604c | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a604c | 94 |
| expr_189 | ExprNode | (unique, 0x10000189, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7a604c | 95 |
| expr_191 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x10000189, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a604c | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f9, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a6050 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_196 | StmtNode | load | 0x7a6054 | 98 |
| expr_197 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a6054 | 99 |
| expr_199 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7a6054 | 100 |
| expr_201 | ExprNode | (unique, 0x10000199, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a6054 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000199, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7a6068 | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7a606c | 103 |
| expr_207 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x1000005f, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_208 | StmtNode | load | 0x7a606c | 104 |
| expr_209 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000275, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a606c | 105 |
| expr_211 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0x862aec, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7a606c | 106 |
| expr_213 | ExprNode | (unique, 0x10000275, 8) (unique, 0x1a5b00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7a6070 | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a6074 | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a6074 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7a6078 | 110 |
| expr_221 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000067, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_222 | StmtNode | load | 0x7a6078 | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000027d, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7a6078 | 112 |
| expr_225 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0x862af8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7a6078 | 113 |
| expr_227 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x1a5b00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7a607c | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7a607c | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7a6080 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7a6084 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7a6088 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x7a608c | 119 |
| expr_239 | ExprNode | None (ram, 0x7a6094, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x7a6090 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7a60a0 | 121 |
| expr_243 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (register, 0x5000, 4), (register, 0x50... | — | — |
| stmt_244 | StmtNode | call | 0x7a60ac | 122 |
| expr_245 | ExprNode | None (ram, 0x31cac0, 8), (unique, 0x10000285, 8) | — | — |
| stmt_246 | StmtNode | return | 0x7a60ac | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7a60ac | 124 |
| expr_249 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4), (const, 0x140, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7a60ac | 125 |
| expr_251 | ExprNode | (ram, 0x98dcf4, 4) (ram, 0x98dcf4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7a60ac | 126 |
| expr_253 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x140, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7a60ac | 127 |
| expr_255 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7a60ac | 128 |
| expr_257 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x140, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7a60ac | 129 |
| expr_259 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7a60ac | 130 |
| expr_261 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4), (const, 0x140, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7a60ac | 131 |
| expr_263 | ExprNode | (ram, 0xdfe670, 4) (ram, 0xdfe670, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7a60ac | 132 |
| expr_265 | ExprNode | (unique, 0x10000285, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a5fa4 | (register, 0x108, 1) = int_notequal((ram, 0xdfe670, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (ram, 0xdfe670, 4), (const, 0x3, 4) | inferred |
| 1 | 0x7a5fa8 | if ((register, 0x108, 1)) goto (ram, 0x7a5fb8, 1) |  | (ram, 0x7a5fb8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x7a5fb4 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x7a5fb4 | (ram, 0x98dcf4, 4) = copy((ram, 0x98dcf4, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4) | inferred |
| 4 | 0x7a5fb4 | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |
| 5 | 0x7a5fb4 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 6 | 0x7a5fb4 | (ram, 0xdfe670, 4) = copy((ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4) | inferred |
| 7 | 0x7a5fbc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 8 | 0x7a5fbc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 9 | 0x7a5fbc | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7a5fbc | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7a5fbc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000121, 8), (const, 0x32, 8) | inferred |
| 12 | 0x7a5fc8 | (unique, 0x10000259, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000259, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x7a5fc8 | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 14 | 0x7a5fc8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000077, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000077, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 15 | 0x7a5fc8 | (register, 0x40a0, 8) = cast((unique, 0x10000259, 8)) | (register, 0x40a0, 8) | (unique, 0x10000259, 8) | inferred |
| 16 | 0x7a5fd0 | (register, 0x4000, 4) = (ram, 0x31c770, 8)((unique, 0x1000006f, 8)) | (register, 0x4000, 4) | (ram, 0x31c770, 8), (unique, 0x1000006f, 8) | inferred |
| 17 | 0x7a5fd0 | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x44, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x44, 4) | inferred |
| 18 | 0x7a5fd0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x44, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x44, 4) | inferred |
| 19 | 0x7a5fd0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x44, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x44, 4) | inferred |
| 20 | 0x7a5fd0 | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x44, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x44, 4) | inferred |
| 21 | 0x7a5fd0 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 22 | 0x7a5fd8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000261, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000261, 4) | inferred |
| 23 | 0x7a5fd8 | if ((unique, 0x2400, 1)) goto (ram, 0x7a5ff0, 1) |  | (ram, 0x7a5ff0, 1), (unique, 0x2400, 1) | inferred |
| 24 | 0x7a5fd8 | (unique, 0x10000261, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000261, 4) | (register, 0x4000, 4) | inferred |
| 25 | 0x7a5fdc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x7a5fdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x624, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x624, 8) | inferred |
| 27 | 0x7a5fe4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 28 | 0x7a5fe8 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xf, 4) | inferred |
| 29 | 0x7a5fec | (ram, 0x32c730, 8)((register, 0x40a0, 8), (unique, 0x24300, 4)) |  | (ram, 0x32c730, 8), (register, 0x40a0, 8), (unique, 0x24300, 4) | inferred |
| 30 | 0x7a5fec | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x5d, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x5d, 4) | inferred |
| 31 | 0x7a5fec | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x5d, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x5d, 4) | inferred |
| 32 | 0x7a5fec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5d, 4) | inferred |
| 33 | 0x7a5fec | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x5d, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x5d, 4) | inferred |
| 34 | 0x7a5ff0 | (ram, 0x98dcf4, 4) = phi((ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (ram, 0x98dcf4, 4) | inferred |
| 35 | 0x7a5ff0 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 36 | 0x7a5ff0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 37 | 0x7a5ff0 | (ram, 0xdfe670, 4) = phi((ram, 0xdfe670, 4), (ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (ram, 0xdfe670, 4) | inferred |
| 38 | 0x7a5ffc | (unique, 0x31500, 1) = int_equal((ram, 0x9beb48, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9beb48, 4), (const, 0x0, 4) | inferred |
| 39 | 0x7a5ffc | if ((unique, 0x31500, 1)) goto (ram, 0x7a6090, 1) |  | (ram, 0x7a6090, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x7a6008 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x7a6008 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7a6008 | (unique, 0x10000131, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7a6008 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7a6008 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b1, 8), (const, 0x18, 8) | inferred |
| 45 | 0x7a600c | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7a600c | (unique, 0x10000141, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7a600c | (unique, 0x100001c1, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7a600c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c1, 8), (const, 0x8, 8) | inferred |
| 49 | 0x7a6010 | (unique, 0x78c00, 4) = (ram, 0x9beb48, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9beb48, 4), (const, 0x1, 4) | exact |
| 50 | 0x7a6010 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 51 | 0x7a6018 | (unique, 0x1000007f, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000007f, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 52 | 0x7a6018 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7a6018 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c7, 8), (const, 0x8, 8) | inferred |
| 54 | 0x7a601c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 55 | 0x7a6020 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 56 | 0x7a6024 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7a6028 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 58 | 0x7a6028 | (unique, 0x3b500, 8) = phi((unique, 0x10000249, 8), (unique, 0x10000251, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000249, 8), (unique, 0x10000251, 8) | inferred |
| 59 | 0x7a6028 | (unique, 0x10000249, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000249, 8) | (unique, 0x23700, 8) | inferred |
| 60 | 0x7a6028 | (unique, 0x10000251, 8) = copy((unique, 0x10000265, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000265, 8) | inferred |
| 61 | 0x7a6028 | (unique, 0x10000265, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000265, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x7a602c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7a6030 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 64 | 0x7a6030 | (unique, 0x3b500, 8) = phi((unique, 0x10000239, 8), (unique, 0x10000241, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000239, 8), (unique, 0x10000241, 8) | inferred |
| 65 | 0x7a6030 | (unique, 0x10000239, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000239, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x7a6030 | (unique, 0x10000241, 8) = copy((unique, 0x1000026d, 8)) | (unique, 0x10000241, 8) | (unique, 0x1000026d, 8) | inferred |
| 67 | 0x7a6030 | (unique, 0x1000026d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000026d, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x7a6038 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 69 | 0x7a6038 | if ((unique, 0x1d00, 1)) goto (ram, 0x7a60a0, 1) |  | (ram, 0x7a60a0, 1), (unique, 0x1d00, 1) | inferred |
| 70 | 0x7a603c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001d1, 8) | exact |
| 71 | 0x7a603c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 72 | 0x7a603c | (unique, 0x100000e7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7a603c | (unique, 0x100000ef, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7a603c | (unique, 0x10000159, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7a603c | (unique, 0x10000161, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7a603c | (unique, 0x100001d1, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7a603c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000161, 8), (const, 0x4, 8) | inferred |
| 78 | 0x7a6040 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000221, 8) | exact |
| 79 | 0x7a6040 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 80 | 0x7a6040 | (unique, 0x10000171, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7a6040 | (unique, 0x10000179, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7a6040 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7a6040 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7a6040 | (unique, 0x10000221, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7a6040 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001e9, 8), (const, 0x4, 8) | inferred |
| 86 | 0x7a6044 | (unique, 0x67500, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 87 | 0x7a6044 | (unique, 0x67600, 8) = int_zext((unique, 0x10000047, 4)) | (unique, 0x67600, 8) | (unique, 0x10000047, 4) | inferred |
| 88 | 0x7a6044 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 89 | 0x7a6044 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 90 | 0x7a6044 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 91 | 0x7a6044 | (unique, 0x10000047, 4) = int_right((unique, 0x78c00, 4), (const, 0x1f, 8)) | (unique, 0x10000047, 4) | (unique, 0x78c00, 4), (const, 0x1f, 8) | inferred |
| 92 | 0x7a6048 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x7a604c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x7a604c | (unique, 0x10000189, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7a604c | (unique, 0x100001f9, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0x10000189, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7a604c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f9, 8), (const, 0x8, 8) | inferred |
| 97 | 0x7a6050 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 98 | 0x7a6054 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x7a6054 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7a6054 | (unique, 0x10000199, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7a6054 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000199, 8), (const, 0x8, 8) | inferred |
| 102 | 0x7a6068 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 103 | 0x7a606c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x1000005f, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 104 | 0x7a606c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000275, 8) | exact |
| 105 | 0x7a606c | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0x862aec, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0x862aec, 8) | inferred |
| 106 | 0x7a606c | (unique, 0x10000275, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x10000275, 8) | (unique, 0x1a5b00, 8) | inferred |
| 107 | 0x7a6070 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 108 | 0x7a6074 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x7a6074 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x7a6078 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000067, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000067, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 111 | 0x7a6078 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000027d, 8) | exact |
| 112 | 0x7a6078 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0x862af8, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0x862af8, 8) | inferred |
| 113 | 0x7a6078 | (unique, 0x1000027d, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x1000027d, 8) | (unique, 0x1a5b00, 8) | inferred |
| 114 | 0x7a607c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x7a607c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 116 | 0x7a6080 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 117 | 0x7a6084 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 118 | 0x7a6088 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 119 | 0x7a608c | branch((ram, 0x7a6094, 1)) |  | (ram, 0x7a6094, 1) | inferred |
| 120 | 0x7a6090 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 121 | 0x7a60a0 | (ram, 0x98dcf4, 4) = phi((ram, 0x98dcf4, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x7a60ac | (ram, 0x31cac0, 8)((unique, 0x10000285, 8)) |  | (ram, 0x31cac0, 8), (unique, 0x10000285, 8) | inferred |
| 123 | 0x7a60ac | return  |  | (const, 0x0, 8) | inferred |
| 124 | 0x7a60ac | (ram, 0x98dcf4, 4) = indirect((ram, 0x98dcf4, 4), (const, 0x140, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4), (const, 0x140, 4) | inferred |
| 125 | 0x7a60ac | (ram, 0x98dcf4, 4) = copy((ram, 0x98dcf4, 4)) | (ram, 0x98dcf4, 4) | (ram, 0x98dcf4, 4) | inferred |
| 126 | 0x7a60ac | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x140, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x140, 4) | inferred |
| 127 | 0x7a60ac | (ram, 0x9beb48, 4) = copy((ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4) | inferred |
| 128 | 0x7a60ac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x140, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x140, 4) | inferred |
| 129 | 0x7a60ac | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 130 | 0x7a60ac | (ram, 0xdfe670, 4) = indirect((ram, 0xdfe670, 4), (const, 0x140, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4), (const, 0x140, 4) | inferred |
| 131 | 0x7a60ac | (ram, 0xdfe670, 4) = copy((ram, 0xdfe670, 4)) | (ram, 0xdfe670, 4) | (ram, 0xdfe670, 4) | inferred |
| 132 | 0x7a60ac | (unique, 0x10000285, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5f88\n0x7a5fa8"]
    BB1["Block 1\n0x7a5fac\n0x7a5fb4"]
    BB2["Block 2\n0x7a5fb8\n0x7a5fd8"]
    BB3["Block 3\n0x7a5fdc\n0x7a5fec"]
    BB4["Block 4\n0x7a5ff0\n0x7a5ffc"]
    BB5["Block 5\n0x7a6090\n0x7a6090"]
    BB6["Block 6\n0x7a6000\n0x7a6028"]
    BB7["Block 7\n0x7a6028\n0x7a6028"]
    BB8["Block 8\n0x7a6028\n0x7a6030"]
    BB9["Block 9\n0x7a6030\n0x7a6030"]
    BB10["Block 10\n0x7a6030\n0x7a6038"]
    BB11["Block 11\n0x7a603c\n0x7a608c"]
    BB12["Block 12\n0x7a60a0\n0x7a60ac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a5f88 | 0x7a5fa8 | 0 | 2 |
| 1 | 0x7a5fac | 0x7a5fb4 | 1 | 0 |
| 2 | 0x7a5fb8 | 0x7a5fd8 | 1 | 2 |
| 3 | 0x7a5fdc | 0x7a5fec | 1 | 1 |
| 4 | 0x7a5ff0 | 0x7a5ffc | 2 | 2 |
| 5 | 0x7a6090 | 0x7a6090 | 1 | 1 |
| 6 | 0x7a6000 | 0x7a6028 | 1 | 2 |
| 7 | 0x7a6028 | 0x7a6028 | 1 | 1 |
| 8 | 0x7a6028 | 0x7a6030 | 2 | 2 |
| 9 | 0x7a6030 | 0x7a6030 | 1 | 1 |
| 10 | 0x7a6030 | 0x7a6038 | 2 | 2 |
| 11 | 0x7a603c | 0x7a608c | 1 | 1 |
| 12 | 0x7a60a0 | 0x7a60ac | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5f88\n0x7a5fab"]
    BB1["Block 1\n0x7a5fac\n0x7a5fb7"]
    BB2["Block 2\n0x7a5fb8\n0x7a5fdb"]
    BB3["Block 3\n0x7a5fdc\n0x7a5fef"]
    BB4["Block 4\n0x7a5ff0\n0x7a5fff"]
    BB5["Block 5\n0x7a6000\n0x7a603b"]
    BB6["Block 6\n0x7a603c\n0x7a608f"]
    BB7["Block 7\n0x7a6090\n0x7a6093"]
    BB8["Block 8\n0x7a6094\n0x7a609f"]
    BB9["Block 9\n0x7a60a0\n0x7a60af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a5f88 | 0x7a5fab | 9 |
| 1 | 0x7a5fac | 0x7a5fb7 | 3 |
| 2 | 0x7a5fb8 | 0x7a5fdb | 9 |
| 3 | 0x7a5fdc | 0x7a5fef | 5 |
| 4 | 0x7a5ff0 | 0x7a5fff | 4 |
| 5 | 0x7a6000 | 0x7a603b | 15 |
| 6 | 0x7a603c | 0x7a608f | 21 |
| 7 | 0x7a6090 | 0x7a6093 | 1 |
| 8 | 0x7a6094 | 0x7a609f | 3 |
| 9 | 0x7a60a0 | 0x7a60af | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 10 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31c770, 8) |
| call_arg | callee: (ram, 0x32c730, 8) |
| call_arg | callee: (ram, 0x31cac0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    GetFxQuality_callee["GetFxQuality"]
    Render -->|"call"| GetFxQuality_callee
    RemapDirt_callee["RemapDirt"]
    Render -->|"call"| RemapDirt_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CVehicle` | `0x31bf30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFxQuality` | `Fx_c` | `0x31c770` | `0x7a5fd0` | No | Yes | GetFxQuality |
| `RemapDirt` | `CCarFXRenderer` | `0x32c730` | `0x7a5fec` | No | Yes | RemapDirt |
| `Render` | `CEntity` | `0x31cac0` | `0x7a60ac` | No | Yes | Render |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f048` | — | — | DATA | No | Yes |
| `0x31bf3c` | CVehicle::Render | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885800` | — | — | INDIRECTION | No | Yes |
| `0x906870` | — | — | DATA | No | Yes |
| `0x93d318` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicle::Render | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
