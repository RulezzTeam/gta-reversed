# Function: `DoHeadLightReflectionTwin`

> **Qualified Name:** `CVehicle::DoHeadLightReflectionTwin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b4c74` |
| **Signature** | `void DoHeadLightReflectionTwin(CVehicle * this, CMatrix * matVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x7b4c74` .. `0x7b4d67` |

## Function Metadata

**Comment:**

Vehicle.cpp:10673
DWARF DIE: 11d07a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoHeadLightReflectionTwin(CVehicle * this, CMatrix * matVehicle)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b4c74
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void DoHeadLightReflectionTwin(CVehicle * this, CMatrix * matVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StoreCarLightShadow @ 0x323360 | CShadows
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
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
 * TYPE: undefined4 | undefined4
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:10673
   DWARF DIE: 11d07a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoHeadLightReflectionTwin(CVehicle * this, CMatrix * matVehicle)
    */

void __thiscall CVehicle::DoHeadLightReflectionTwin(CVehicle *this,CMatrix *matVehicle)

{
  CSimpleTransform *pCVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CVector local_20;
  
                    /* Unresolved local var: CVector lightPosFront@[???]
                       Unresolved local var: float frontY@[???]
                       Unresolved local var: float frontX@[???]
                       Unresolved local var: float lengthR@[???]
                       Unresolved local var: float lightWidth@[???]
                       Unresolved local var: float lightDepth@[???]
                       Unresolved local var: float lightShift@[???]
                       Unresolved local var: RwTexture * pTexture@[???]
                       Unresolved local var: CVector groundPos@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  uVar2 = (pCVar1->m_translate).super_RwV3d.x;
  uVar3 = (pCVar1->m_translate).super_RwV3d.y;
  fVar7 = matVehicle->xy;
  fVar6 = matVehicle->yy;
  fVar8 = fVar6 * fVar6 + fVar7 * fVar7;
  if (fVar8 != 0.0) {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
    fVar8 = 1.0 / SQRT(fVar8);
  }
  fVar9 = *(float *)CModelInfo::ms_modelInfoPtrs
                    [(this->super_CPhysical).super_CEntity.m_nModelIndex][2]._vptr_CBaseModelInfo *
          4.0;
  fVar10 = fVar9 + fVar9;
  fVar5 = *(float *)((long)CModelInfo::ms_modelInfoPtrs
                           [(this->super_CPhysical).super_CEntity.m_nModelIndex][2].
                           _vptr_CBaseModelInfo + 4) + fVar10 + 1.0;
  fVar7 = fVar7 * fVar8;
  fVar6 = fVar6 * fVar8;
  local_20.super_RwV3d.y = (float)uVar3 + fVar6 * fVar5;
  local_20.super_RwV3d.x = (float)uVar2 + fVar7 * fVar5;
  local_20.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z + 2.0;
  CShadows::StoreCarLightShadow
            (this,(int)this + 0x16,gpShadowHeadLightsTex,&local_20,fVar10 * fVar7,fVar10 * fVar6,
             fVar9 * fVar6,-(fVar9 * fVar7),'-','-','-',7.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b4c74` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7b4c74` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b4c84` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x7b4c84` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7b4c84` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b4c84` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7b4c84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000cf, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7b4c88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7b4c88` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7b4c88` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7b4c88` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7b4c88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7b4c90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x7b4c94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x7b4c94` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7b4c94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7b4c98` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7b4c98` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7b4c98` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7b4c98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000013f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7b4c9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7b4ca0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7b4ca0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000197, 8), (unique, 0x1000019f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7b4ca0` | **COPY** | `(unique, 0x10000197, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 24 | `0x7b4ca0` | **COPY** | `(unique, 0x1000019f, 8)` | `(unique, 0x100001a7, 8)` | Direct copy/assignment of a value |
| 25 | `0x7b4ca0` | **CAST** | `(unique, 0x100001a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x7b4ca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000107, 8)` | Load value from memory address |
| 27 | `0x7b4ca4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7b4ca4` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7b4ca8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x7b4ca8` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7b4ca8` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7b4ca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7b4cac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001af, 8)` | Load value from memory address |
| 34 | `0x7b4cac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 35 | `0x7b4cac` | **INT_ADD** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x4, 8)` | Integer addition |
| 36 | `0x7b4cac` | **CAST** | `(unique, 0x100001af, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 37 | `0x7b4cac` | **CAST** | `(unique, 0x100001b7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 38 | `0x7b4cac` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001bf, 8)` | Type cast without changing bit representation |
| 39 | `0x7b4cb4` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7b4cb4` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7b4cb4` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7b4cb4` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7b4cb4` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7b4cb4` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000187, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7b4cb4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000177, 8)` | Load value from memory address |
| 46 | `0x7b4cb4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8)` | Load value from memory address |
| 47 | `0x7b4cbc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 48 | `0x7b4cbc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 49 | `0x7b4cbc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7b4cbc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7b4cc0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 52 | `0x7b4cc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 53 | `0x7b4cc4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x7b4cc8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 55 | `0x7b4ccc` | **CBRANCH** | `` | `(ram, 0x7b4cdc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7b4cd0` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 57 | `0x7b4cd8` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 58 | `0x7b4cdc` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7b4ce4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 60 | `0x7b4cec` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 61 | `0x7b4cf0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 62 | `0x7b4cf4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 63 | `0x7b4cf8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 64 | `0x7b4cfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 65 | `0x7b4cfc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x100001c7, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 66 | `0x7b4cfc` | **CAST** | `(unique, 0x100001c7, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 67 | `0x7b4d10` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 68 | `0x7b4d14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 69 | `0x7b4d14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100001cb, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x7b4d14` | **CAST** | `(unique, 0x100001cb, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 71 | `0x7b4d18` | **PIECE** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)` | Concatenate two values into a larger one |
| 72 | `0x7b4d18` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 73 | `0x7b4d18` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 74 | `0x7b4d28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x16, 4)` | Integer addition |
| 75 | `0x7b4d2c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x48f00, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 76 | `0x7b4d30` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 77 | `0x7b4d34` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 78 | `0x7b4d38` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 79 | `0x7b4d3c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 80 | `0x7b4d3c` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 81 | `0x7b4d58` | **CALL** | `` | `(ram, 0x323360, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (ram...` | Direct function call |
| 82 | `0x7b4d58` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7b4d58` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x50c0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7b4d58` | **INDIRECT** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7b4d64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x7b4d64` | **COPY** | `(ram, 0xdeb1f0, 8)` | `(ram, 0xdeb1f0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| PIECE | Concatenate two values into a larger one |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| matVehicle | (register, 0x4008, 8) | ? | — | 395 | 396 | 1 |
| this | (register, 0x4000, 8) | ? | — | 247 | 388 | 141 |
| fVar6 | (register, 0x5040, 4) | ? | — | 85 | 180 | 95 |
| fVar6 | (register, 0x5080, 4) | ? | — | 180 | 219 | 39 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 371 | 372 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 372 | 372 | 0 |
| fVar5 | (register, 0x5000, 4) | ? | — | 157 | 185 | 28 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 19 | 390 | 371 |
| uVar3 | (register, 0x4044, 4) | ? | — | 424 | 434 | 10 |
| fVar10 | (register, 0x5200, 4) | ? | — | 147 | 224 | 77 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 137 | 229 | 92 |
| fVar8 | (register, 0x5080, 4) | ? | — | 162 | 324 | 162 |
| fVar8 | (register, 0x5080, 4) | ? | — | 96 | 362 | 266 |
| fVar8 | (register, 0x5080, 4) | ? | — | 121 | 324 | 203 |
| fVar7 | (register, 0x5060, 4) | ? | — | 162 | 229 | 67 |
| fVar7 | (register, 0x5060, 4) | ? | — | 79 | 162 | 83 |
| uVar2 | (register, 0x4040, 4) | ? | — | 423 | 433 | 10 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 265 | 419 | 154 |
| pCVar1 | (unique, 0x10000197, 8) | ? | — | 265 | 427 | 162 |
| pCVar1 | (unique, 0x1000019f, 8) | ? | — | 265 | 428 | 163 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matVehicle | CMatrix * | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5080, 4) | 0x7b4cdc | FLOAT_MULT@0x7b4cf8, FLOAT_MULT@0x7b4d10 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7b4ca0 | PTRSUB@0x7b4ca8, PTRSUB@0x7b4cb4, PTRSUB@0x7b4cb4 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 62

## Decompiler AST

Nodes: 180 | Edges: 179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b4c74 | — |
| block_1 | BlockNode | B1 | 0x7b4ca0 | — |
| block_2 | BlockNode | B2 | 0x7b4ca0 | — |
| block_3 | BlockNode | B3 | 0x7b4cd0 | — |
| block_4 | BlockNode | B4 | 0x7b4cdc | — |
| stmt_0 | StmtNode | assignment | 0x7b4c74 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b4c74 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7b4c84 | 2 |
| expr_5 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b4c84 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b4c84 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b4c84 | 5 |
| expr_11 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b4c84 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000cf, 8), (const, 0x32, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7b4c88 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b4c88 | 8 |
| expr_17 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b4c88 | 9 |
| expr_19 | ExprNode | (unique, 0x100000df, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b4c88 | 10 |
| expr_21 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b4c88 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012f, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b4c90 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7b4c94 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b4c94 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b4c94 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x7b4c98 | 16 |
| expr_33 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b4c98 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b4c98 | 18 |
| expr_37 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b4c98 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013f, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b4c9c | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x7b4ca0 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b4ca0 | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000197, 8), (unique, 0x1000019f, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b4ca0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000197, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b4ca0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b4ca0 | 25 |
| expr_51 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | load | 0x7b4ca4 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000107, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b4ca4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b4ca4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000107, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7b4ca8 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b4ca8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b4ca8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b4ca8 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010f, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7b4cac | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001af, 8) | — | — |
| stmt_68 | StmtNode | load | 0x7b4cac | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b4cac | 35 |
| expr_71 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001b7, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b4cac | 36 |
| expr_73 | ExprNode | (unique, 0x100001af, 8) (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b4cac | 37 |
| expr_75 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b4cac | 38 |
| expr_77 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001bf, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b4cb4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000167, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b4cb4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b4cb4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b4cb4 | 42 |
| expr_85 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b4cb4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b4cb4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000187, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7b4cb4 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000177, 8) | — | — |
| stmt_92 | StmtNode | load | 0x7b4cb4 | 46 |
| expr_93 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000018f, 8) | — | — |
| stmt_94 | StmtNode | load | 0x7b4cbc | 47 |
| expr_95 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_96 | StmtNode | load | 0x7b4cbc | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b4cbc | 49 |
| expr_99 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b4cbc | 50 |
| expr_101 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b4cc0 | 51 |
| expr_103 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b4cc4 | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b4cc4 | 53 |
| expr_107 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b4cc8 | 54 |
| expr_109 | ExprNode | (register, 0x101, 1) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x7b4ccc | 55 |
| expr_111 | ExprNode | None (ram, 0x7b4cdc, 1), (register, 0x101, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b4cd0 | 56 |
| expr_113 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b4cd8 | 57 |
| expr_115 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b4cdc | 58 |
| expr_117 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b4ce4 | 59 |
| expr_119 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (const, 0x40800000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b4cec | 60 |
| expr_121 | ExprNode | (register, 0x5200, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b4cf0 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5200, 4), (const, 0x3f800000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b4cf4 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b4cf8 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b4cfc | 64 |
| expr_129 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b4cfc | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (unique, 0x100001c7, 4), (unique, 0x176400, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b4cfc | 66 |
| expr_133 | ExprNode | (unique, 0x100001c7, 4) (register, 0x4040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b4d10 | 67 |
| expr_135 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b4d14 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b4d14 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (unique, 0x100001cb, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b4d14 | 70 |
| expr_141 | ExprNode | (unique, 0x100001cb, 4) (register, 0x4044, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b4d18 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe4, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x7b4d18 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffe4, 4) (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b4d18 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffe0, 4) (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b4d28 | 74 |
| expr_149 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x16, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b4d2c | 75 |
| expr_151 | ExprNode | (register, 0x50c0, 4) (unique, 0x48f00, 4), (const, 0x40000000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b4d30 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b4d34 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5200, 4), (register, 0x5080, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b4d38 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b4d3c | 79 |
| expr_159 | ExprNode | (unique, 0x19a400, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b4d3c | 80 |
| expr_161 | ExprNode | (register, 0x5060, 4) (unique, 0x19a400, 4) | — | — |
| stmt_162 | StmtNode | call | 0x7b4d58 | 81 |
| expr_163 | ExprNode | None (ram, 0x323360, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (ram, 0... | — | — |
| stmt_164 | StmtNode | assignment | 0x7b4d58 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0xf7, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b4d58 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffe8, 4) (register, 0x50c0, 4), (const, 0xf7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b4d58 | 84 |
| expr_169 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8), (const, 0xf7, 4) | — | — |
| stmt_170 | StmtNode | return | 0x7b4d64 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b4d64 | 86 |
| expr_173 | ExprNode | (ram, 0xdeb1f0, 8) (ram, 0xdeb1f0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b4c74 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 1 | 0x7b4c74 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 2 | 0x7b4c84 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x7b4c84 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 4 | 0x7b4c84 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7b4c84 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7b4c84 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000cf, 8), (const, 0x32, 8) | inferred |
| 7 | 0x7b4c88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7b4c88 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7b4c88 | (unique, 0x100000df, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7b4c88 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7b4c88 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012f, 8), (const, 0x18, 8) | inferred |
| 12 | 0x7b4c90 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7b4c94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x7b4c94 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 15 | 0x7b4c94 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7b4c98 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7b4c98 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7b4c98 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7b4c98 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013f, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7b4c9c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 21 | 0x7b4ca0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x7b4ca0 | (unique, 0x3b500, 8) = phi((unique, 0x10000197, 8), (unique, 0x1000019f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000197, 8), (unique, 0x1000019f, 8) | inferred |
| 23 | 0x7b4ca0 | (unique, 0x10000197, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000197, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x7b4ca0 | (unique, 0x1000019f, 8) = copy((unique, 0x100001a7, 8)) | (unique, 0x1000019f, 8) | (unique, 0x100001a7, 8) | inferred |
| 25 | 0x7b4ca0 | (unique, 0x100001a7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a7, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x7b4ca4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000107, 8) | exact |
| 27 | 0x7b4ca4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 28 | 0x7b4ca4 | (unique, 0x10000107, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7b4ca8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x7b4ca8 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7b4ca8 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7b4ca8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010f, 8), (const, 0x8, 8) | inferred |
| 33 | 0x7b4cac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001af, 8) | exact |
| 34 | 0x7b4cac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 35 | 0x7b4cac | (unique, 0x100001bf, 8) = (unique, 0x100001b7, 8) + (const, 0x4, 8) | (unique, 0x100001bf, 8) | (unique, 0x100001b7, 8), (const, 0x4, 8) | exact |
| 36 | 0x7b4cac | (unique, 0x100001af, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001af, 8) | (register, 0x4040, 8) | inferred |
| 37 | 0x7b4cac | (unique, 0x100001b7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001b7, 8) | (register, 0x4040, 8) | inferred |
| 38 | 0x7b4cac | (unique, 0x1a2300, 8) = cast((unique, 0x100001bf, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001bf, 8) | inferred |
| 39 | 0x7b4cb4 | (unique, 0x10000167, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7b4cb4 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7b4cb4 | (unique, 0x10000177, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7b4cb4 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7b4cb4 | (unique, 0x10000187, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7b4cb4 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x4, 8)) | (unique, 0x1000018f, 8) | (unique, 0x10000187, 8), (const, 0x4, 8) | inferred |
| 45 | 0x7b4cb4 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000177, 8) | exact |
| 46 | 0x7b4cb4 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000018f, 8) | exact |
| 47 | 0x7b4cbc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 48 | 0x7b4cbc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 49 | 0x7b4cbc | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 50 | 0x7b4cbc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 51 | 0x7b4cc0 | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 52 | 0x7b4cc4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 53 | 0x7b4cc4 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x7b4cc8 | (register, 0x101, 1) = float_notequal((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 55 | 0x7b4ccc | if ((register, 0x101, 1)) goto (ram, 0x7b4cdc, 1) |  | (ram, 0x7b4cdc, 1), (register, 0x101, 1) | inferred |
| 56 | 0x7b4cd0 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 57 | 0x7b4cd8 | (register, 0x5080, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 58 | 0x7b4cdc | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 59 | 0x7b4ce4 | (register, 0x50a0, 4) = float_mult((register, 0x5020, 4), (const, 0x40800000, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 60 | 0x7b4cec | (register, 0x5200, 4) = float_add((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x5200, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 61 | 0x7b4cf0 | (register, 0x5020, 4) = float_add((register, 0x5200, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (register, 0x5200, 4), (const, 0x3f800000, 4) | inferred |
| 62 | 0x7b4cf4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x7b4cf8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 64 | 0x7b4cfc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x7b4cfc | (register, 0x5020, 4) = float_add((unique, 0x100001c7, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x100001c7, 4), (unique, 0x176400, 4) | inferred |
| 66 | 0x7b4cfc | (unique, 0x100001c7, 4) = cast((register, 0x4040, 4)) | (unique, 0x100001c7, 4) | (register, 0x4040, 4) | inferred |
| 67 | 0x7b4d10 | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 68 | 0x7b4d14 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x7b4d14 | (register, 0x5000, 4) = float_add((unique, 0x100001cb, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x100001cb, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x7b4d14 | (unique, 0x100001cb, 4) = cast((register, 0x4044, 4)) | (unique, 0x100001cb, 4) | (register, 0x4044, 4) | inferred |
| 71 | 0x7b4d18 | (stack, 0xffffffffffffffe0, 8) = piece((stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4) | inferred |
| 72 | 0x7b4d18 | (stack, 0xffffffffffffffe4, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffe4, 4) | (register, 0x5000, 4) | inferred |
| 73 | 0x7b4d18 | (stack, 0xffffffffffffffe0, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffe0, 4) | (register, 0x5020, 4) | inferred |
| 74 | 0x7b4d28 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x16, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x16, 4) | exact |
| 75 | 0x7b4d2c | (register, 0x50c0, 4) = float_add((unique, 0x48f00, 4), (const, 0x40000000, 4)) | (register, 0x50c0, 4) | (unique, 0x48f00, 4), (const, 0x40000000, 4) | inferred |
| 76 | 0x7b4d30 | (register, 0x5040, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 77 | 0x7b4d34 | (register, 0x5020, 4) = float_mult((register, 0x5200, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 78 | 0x7b4d38 | (register, 0x5000, 4) = float_mult((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 79 | 0x7b4d3c | (unique, 0x19a400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x19a400, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 80 | 0x7b4d3c | (register, 0x5060, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5060, 4) | (unique, 0x19a400, 4) | inferred |
| 81 | 0x7b4d58 | (ram, 0x323360, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (ram, 0xdeb1f0, 8), (register, 0x8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (const, 0x2d, 1), (const, 0x2d, 1), (const, 0x2d, 1), (const, 0x40e00000, 4)) |  | (ram, 0x323360, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (r... | inferred |
| 82 | 0x7b4d58 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0xf7, 4) | inferred |
| 83 | 0x7b4d58 | (stack, 0xffffffffffffffe8, 4) = indirect((register, 0x50c0, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffe8, 4) | (register, 0x50c0, 4), (const, 0xf7, 4) | inferred |
| 84 | 0x7b4d58 | (ram, 0xdeb1f0, 8) = indirect((ram, 0xdeb1f0, 8), (const, 0xf7, 4)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8), (const, 0xf7, 4) | inferred |
| 85 | 0x7b4d64 | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x7b4d64 | (ram, 0xdeb1f0, 8) = copy((ram, 0xdeb1f0, 8)) | (ram, 0xdeb1f0, 8) | (ram, 0xdeb1f0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4c74\n0x7b4ca0"]
    BB1["Block 1\n0x7b4ca0\n0x7b4ca0"]
    BB2["Block 2\n0x7b4ca0\n0x7b4ccc"]
    BB3["Block 3\n0x7b4cd0\n0x7b4cd8"]
    BB4["Block 4\n0x7b4cdc\n0x7b4d64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b4c74 | 0x7b4ca0 | 0 | 2 |
| 1 | 0x7b4ca0 | 0x7b4ca0 | 1 | 1 |
| 2 | 0x7b4ca0 | 0x7b4ccc | 2 | 2 |
| 3 | 0x7b4cd0 | 0x7b4cd8 | 1 | 1 |
| 4 | 0x7b4cdc | 0x7b4d64 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4c74\n0x7b4ccf"]
    BB1["Block 1\n0x7b4cd0\n0x7b4cdb"]
    BB2["Block 2\n0x7b4cdc\n0x7b4d67"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b4c74 | 0x7b4ccf | 23 |
| 1 | 0x7b4cd0 | 0x7b4cdb | 3 |
| 2 | 0x7b4cdc | 0x7b4d67 | 35 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matVehicle | CMatrix * |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoHeadLightReflectionTwin["DoHeadLightReflectionTwin"]
    DoHeadLightReflection_caller["DoHeadLightReflection"]
    DoHeadLightReflection_caller --> DoHeadLightReflectionTwin
    DoVehicleLights_caller["DoVehicleLights"]
    DoVehicleLights_caller --> DoHeadLightReflectionTwin
    StoreCarLightShadow_callee["StoreCarLightShadow"]
    DoHeadLightReflectionTwin -->|"call"| StoreCarLightShadow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoHeadLightReflection` | `CVehicle` | `0x7b4d68` |
| `DoVehicleLights` | `CVehicle` | `0x7b50a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StoreCarLightShadow` | `CShadows` | `0x323360` | `0x7b4d58` | No | Yes | StoreCarLightShadow |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885c78` | — | — | INDIRECTION | No | Yes |
| `0x907be8` | — | — | DATA | No | Yes |
| `0x7b5638` | CVehicle::DoVehicleLights | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4d78` | CVehicle::DoHeadLightReflection | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4d8c` | CVehicle::DoHeadLightReflection | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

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
