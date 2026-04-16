# Function: `DoHeadLightReflectionSingle`

> **Qualified Name:** `CVehicle::DoHeadLightReflectionSingle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b4b28` |
| **Signature** | `void DoHeadLightReflectionSingle(CVehicle * this, CMatrix * matVehicle, bool8 isRight)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x7b4b28` .. `0x7b4c73` |

## Function Metadata

**Comment:**

Vehicle.cpp:10618
DWARF DIE: 11d0546
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoHeadLightReflectionSingle(CVehicle * this, CMatrix * matVehicle, bool8 isRight)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b4b28
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void DoHeadLightReflectionSingle(CVehicle * this, CMatrix * matVehicle, bool8 isRight)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StoreCarLightShadow @ 0x323360 | CShadows
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: short | short
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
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
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:10618
   DWARF DIE: 11d0546
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoHeadLightReflectionSingle(CVehicle * this, CMatrix * matVehicle,
   bool8 isRight) */

void __thiscall
CVehicle::DoHeadLightReflectionSingle(CVehicle *this,CMatrix *matVehicle,bool8 isRight)

{
  CSimpleTransform *pCVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  CVector local_20;
  
                    /* Unresolved local var: CVector lightPos@[???]
                       Unresolved local var: float frontY@[???]
                       Unresolved local var: float frontX@[???]
                       Unresolved local var: float lengthR@[???]
                       Unresolved local var: float rightY@[???]
                       Unresolved local var: float rightX@[???]
                       Unresolved local var: RwTexture * pTexture@[???]
                       Unresolved local var: float lightWidth@[???]
                       Unresolved local var: float lightDepth@[???]
                       Unresolved local var: float lightShift@[???]
                       Unresolved local var: CVector groundPos@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  sVar2 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar7 = *(float *)CModelInfo::ms_modelInfoPtrs[sVar2][2]._vptr_CBaseModelInfo;
  fVar9 = -fVar7;
  if (isRight != '\0') {
    fVar9 = fVar7;
  }
  pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
  uVar3 = (pCVar1->m_translate).super_RwV3d.x;
  uVar4 = (pCVar1->m_translate).super_RwV3d.y;
  fVar8 = matVehicle->xy;
  fVar7 = matVehicle->yy;
  fVar10 = fVar7 * fVar7 + fVar8 * fVar8;
  if (fVar10 != 0.0) {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
    fVar10 = 1.0 / SQRT(fVar10);
  }
  fVar12 = matVehicle->xx;
  fVar11 = matVehicle->yx;
  fVar13 = fVar11 * fVar11 + fVar12 * fVar12;
  if (fVar13 != 0.0) {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
    fVar13 = 1.0 / SQRT(fVar13);
  }
  fVar8 = fVar8 * fVar10;
  fVar7 = fVar7 * fVar10;
  if ((this->m_vehicleType == 9) || (sVar2 == 0x1d7)) {
    fVar10 = 1.25;
  }
  else {
    fVar10 = ABS(fVar9) * 4.0;
  }
  fVar14 = fVar10 + fVar10;
  fVar6 = *(float *)((long)CModelInfo::ms_modelInfoPtrs[sVar2][2]._vptr_CBaseModelInfo + 4) +
          fVar14 + 1.0;
  local_20.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z + 2.0;
  local_20.super_RwV3d.y = (float)uVar4 + fVar6 * fVar7 + fVar11 * fVar13 * fVar9;
  local_20.super_RwV3d.x = (float)uVar3 + fVar6 * fVar8 + fVar12 * fVar13 * fVar9;
  CShadows::StoreCarLightShadow
            (this,(int)this + 0x16,gpShadowHeadLightsTex2,&local_20,fVar8 * fVar14,fVar7 * fVar14,
             fVar7 * fVar10,-(fVar8 * fVar10),'-','-','-',7.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b4b28` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7b4b28` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7b4b38` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x7b4b38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7b4b38` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7b4b38` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7b4b38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000106, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7b4b40` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7b4b40` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7b4b40` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7b4b40` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7b4b40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000166, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7b4b44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x7b4b48` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7b4b48` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7b4b48` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7b4b48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000176, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7b4b4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x7b4b4c` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7b4b4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7b4b50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8)` | Load value from memory address |
| 21 | `0x7b4b50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7b4b50` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7b4b54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8)` | Load value from memory address |
| 24 | `0x7b4b54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 25 | `0x7b4b54` | **INT_ADD** | `(unique, 0x100001f6, 8)` | `(unique, 0x100001ee, 8), (const, 0x4, 8)` | Integer addition |
| 26 | `0x7b4b54` | **CAST** | `(unique, 0x100001e6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 27 | `0x7b4b54` | **CAST** | `(unique, 0x100001ee, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 28 | `0x7b4b54` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001f6, 8)` | Type cast without changing bit representation |
| 29 | `0x7b4b58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7b4b5c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 31 | `0x7b4b60` | **CBRANCH** | `` | `(ram, 0x7b4b64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7b4b60` | **COPY** | `(unique, 0x100001de, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 33 | `0x7b4b60` | **COPY** | `(unique, 0x100001e2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 34 | `0x7b4b64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x7b4b64` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100001de, 4), (unique, 0x100001e2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7b4b68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7b4b68` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001ce, 8), (unique, 0x100001d6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7b4b68` | **COPY** | `(unique, 0x100001ce, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 39 | `0x7b4b68` | **COPY** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001fe, 8)` | Direct copy/assignment of a value |
| 40 | `0x7b4b68` | **CAST** | `(unique, 0x100001fe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 41 | `0x7b4b6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x7b4b6c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7b4b6c` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7b4b6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000146, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7b4b74` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7b4b74` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7b4b74` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7b4b74` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7b4b74` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7b4b74` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x100001be, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7b4b74` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8)` | Load value from memory address |
| 52 | `0x7b4b74` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8)` | Load value from memory address |
| 53 | `0x7b4b7c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 54 | `0x7b4b7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 55 | `0x7b4b7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7b4b7c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7b4b80` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 58 | `0x7b4b84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 59 | `0x7b4b84` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x7b4b88` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 61 | `0x7b4b8c` | **CBRANCH** | `` | `(ram, 0x7b4b9c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7b4b90` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 63 | `0x7b4b98` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 64 | `0x7b4b9c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8)` | Load value from memory address |
| 65 | `0x7b4b9c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 66 | `0x7b4b9c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7b4b9c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7b4b9c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7b4ba0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 70 | `0x7b4ba4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 71 | `0x7b4ba4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x7b4ba8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5200, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 73 | `0x7b4bac` | **CBRANCH** | `` | `(ram, 0x7b4bbc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7b4bb0` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5200, 4)` | Floating-point square root |
| 75 | `0x7b4bb8` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 76 | `0x7b4bbc` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7b4bc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x7b4bc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7b4bc8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 80 | `0x7b4bcc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 81 | `0x7b4bd0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 82 | `0x7b4bd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 83 | `0x7b4bdc` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 84 | `0x7b4be0` | **CBRANCH** | `` | `(ram, 0x7b4bf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7b4be8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x1d7, 2)` | Integer equality comparison (==) |
| 86 | `0x7b4bec` | **CBRANCH** | `` | `(ram, 0x7b4bf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7b4bf0` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x3fa00000, 4)` | Direct copy/assignment of a value |
| 88 | `0x7b4bf4` | **BRANCH** | `` | `(ram, 0x7b4c04, 1)` | Unconditional jump to target address |
| 89 | `0x7b4bf8` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 90 | `0x7b4c00` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 91 | `0x7b4c04` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 92 | `0x7b4c04` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x7b4c10` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 94 | `0x7b4c14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 95 | `0x7b4c1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 96 | `0x7b4c1c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(unique, 0x10000206, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 97 | `0x7b4c1c` | **CAST** | `(unique, 0x10000206, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 98 | `0x7b4c20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 99 | `0x7b4c20` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(unique, 0x1000020a, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x7b4c20` | **CAST** | `(unique, 0x1000020a, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 101 | `0x7b4c28` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(unique, 0x48f00, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 102 | `0x7b4c2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 103 | `0x7b4c2c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 104 | `0x7b4c30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 105 | `0x7b4c30` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 106 | `0x7b4c34` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x16, 4)` | Integer addition |
| 107 | `0x7b4c38` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 108 | `0x7b4c3c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 109 | `0x7b4c40` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 110 | `0x7b4c48` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 111 | `0x7b4c48` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 112 | `0x7b4c60` | **PIECE** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)` | Concatenate two values into a larger one |
| 113 | `0x7b4c60` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 114 | `0x7b4c60` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 115 | `0x7b4c64` | **CALL** | `` | `(ram, 0x323360, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (ram...` | Direct function call |
| 116 | `0x7b4c64` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7b4c64` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x5260, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7b4c64` | **INDIRECT** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7b4c70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 120 | `0x7b4c70` | **COPY** | `(ram, 0xdeb1f8, 8)` | `(ram, 0xdeb1f8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| FLOAT_ABS | Floating-point absolute value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (register, 0x404c, 4) | ? | — | 647 | 659 | 12 |
| uVar3 | (register, 0x4048, 4) | ? | — | 646 | 658 | 12 |
| fVar6 | (register, 0x5000, 4) | ? | — | 284 | 297 | 13 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 21 | 611 | 590 |
| fVar8 | (register, 0x5040, 4) | ? | — | 103 | 204 | 101 |
| fVar8 | (register, 0x5080, 4) | ? | — | 204 | 339 | 135 |
| fVar7 | (register, 0x5020, 4) | ? | — | 44 | 653 | 609 |
| fVar7 | (register, 0x5020, 4) | ? | — | 209 | 325 | 116 |
| fVar7 | (register, 0x5020, 4) | ? | — | 109 | 209 | 100 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 204 | 516 | 312 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 120 | 569 | 449 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 145 | 516 | 371 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 257 | 531 | 274 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 251 | 531 | 280 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 383 | 531 | 148 |
| fVar9 | (unique, 0x100001de, 4) | ? | — | 491 | 652 | 161 |
| fVar9 | (unique, 0x100001e2, 4) | ? | — | 491 | 653 | 162 |
| fVar9 | (register, 0x5060, 4) | ? | — | 309 | 491 | 182 |
| sVar2 | (unique, 0x4c100, 2) | ? | — | 16 | 244 | 228 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 399 | 642 | 243 |
| pCVar1 | (unique, 0x100001ce, 8) | ? | — | 399 | 650 | 251 |
| pCVar1 | (unique, 0x100001d6, 8) | ? | — | 399 | 651 | 252 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 151 | 214 | 63 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 157 | 231 | 74 |
| this | (register, 0x4000, 8) | ? | — | 357 | 619 | 262 |
| fVar14 | (register, 0x5200, 4) | ? | — | 257 | 330 | 73 |
| fVar13 | (register, 0x5200, 4) | ? | — | 214 | 541 | 327 |
| fVar13 | (register, 0x5200, 4) | ? | — | 168 | 573 | 405 |
| fVar13 | (register, 0x5200, 4) | ? | — | 193 | 541 | 348 |
| isRight | (register, 0x4010, 1) | ? | — | 24 | 24 | 0 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 584 | 587 | 3 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 587 | 587 | 0 |
| matVehicle | (register, 0x4008, 8) | ? | — | 615 | 618 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| isRight | typedef bool8 uchar | 1 |
| matVehicle | CMatrix * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar10 | (register, 0x50a0, 4) | 0x7b4b9c | FLOAT_MULT@0x7b4bc8, FLOAT_MULT@0x7b4bcc |
| fVar10 | (register, 0x50e0, 4) | 0x7b4c04 | FLOAT_ADD@0x7b4c04, FLOAT_ADD@0x7b4c04, FLOAT_MULT@0x7b4c38, FLOAT_MULT@0x7b4c48 |
| fVar9 | (register, 0x5060, 4) | 0x7b4b64 | FLOAT_ABS@0x7b4bf8, FLOAT_MULT@0x7b4c2c, FLOAT_MULT@0x7b4c30 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7b4b68 | PTRSUB@0x7b4b6c, PTRSUB@0x7b4b74, PTRSUB@0x7b4b74 |
| fVar13 | (register, 0x5200, 4) | 0x7b4bbc | FLOAT_MULT@0x7b4bd0, FLOAT_MULT@0x7b4bdc |

### SSA Def-Use Graph

Nodes: 33 | Edges: 101

## Decompiler AST

Nodes: 256 | Edges: 255

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b4b28 | — |
| block_1 | BlockNode | B1 | 0x7b4b60 | — |
| block_2 | BlockNode | B2 | 0x7b4b64 | — |
| block_3 | BlockNode | B3 | 0x7b4b68 | — |
| block_4 | BlockNode | B4 | 0x7b4b68 | — |
| block_5 | BlockNode | B5 | 0x7b4b90 | — |
| block_6 | BlockNode | B6 | 0x7b4b9c | — |
| block_7 | BlockNode | B7 | 0x7b4bb0 | — |
| block_8 | BlockNode | B8 | 0x7b4bbc | — |
| block_9 | BlockNode | B9 | 0x7b4be4 | — |
| block_10 | BlockNode | B10 | 0x7b4bf0 | — |
| block_11 | BlockNode | B11 | 0x7b4bf8 | — |
| block_12 | BlockNode | B12 | 0x7b4c04 | — |
| stmt_0 | StmtNode | assignment | 0x7b4b28 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b4b28 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7b4b38 | 2 |
| expr_5 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b4b38 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b4b38 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b4b38 | 5 |
| expr_11 | ExprNode | (unique, 0x10000106, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b4b38 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000106, 8), (const, 0x32, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7b4b40 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b4b40 | 8 |
| expr_17 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b4b40 | 9 |
| expr_19 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b4b40 | 10 |
| expr_21 | ExprNode | (unique, 0x10000166, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b4b40 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000166, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b4b44 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b4b48 | 13 |
| expr_27 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b4b48 | 14 |
| expr_29 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b4b48 | 15 |
| expr_31 | ExprNode | (unique, 0x10000176, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b4b48 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000176, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7b4b4c | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b4b4c | 18 |
| expr_37 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b4b4c | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | load | 0x7b4b50 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000013e, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b4b50 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b4b50 | 22 |
| expr_45 | ExprNode | (unique, 0x1000013e, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7b4b54 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001e6, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7b4b54 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b4b54 | 25 |
| expr_51 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100001ee, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b4b54 | 26 |
| expr_53 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4048, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b4b54 | 27 |
| expr_55 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4048, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b4b54 | 28 |
| expr_57 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001f6, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b4b58 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b4b5c | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7b4b60 | 31 |
| expr_63 | ExprNode | None (ram, 0x7b4b64, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b4b60 | 32 |
| expr_65 | ExprNode | (unique, 0x100001de, 4) (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b4b60 | 33 |
| expr_67 | ExprNode | (unique, 0x100001e2, 4) (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b4b64 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b4b64 | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (unique, 0x100001de, 4), (unique, 0x100001e2, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7b4b68 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b4b68 | 37 |
| expr_75 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001ce, 8), (unique, 0x100001d6, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b4b68 | 38 |
| expr_77 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b4b68 | 39 |
| expr_79 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100001fe, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b4b68 | 40 |
| expr_81 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7b4b6c | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b4b6c | 42 |
| expr_85 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b4b6c | 43 |
| expr_87 | ExprNode | (unique, 0x10000146, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b4b6c | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000146, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b4b74 | 45 |
| expr_91 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b4b74 | 46 |
| expr_93 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b4b74 | 47 |
| expr_95 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b4b74 | 48 |
| expr_97 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b4b74 | 49 |
| expr_99 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b4b74 | 50 |
| expr_101 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100001be, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | load | 0x7b4b74 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x100001ae, 8) | — | — |
| stmt_104 | StmtNode | load | 0x7b4b74 | 52 |
| expr_105 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x100001c6, 8) | — | — |
| stmt_106 | StmtNode | load | 0x7b4b7c | 53 |
| expr_107 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7b4b7c | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b4b7c | 55 |
| expr_111 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b4b7c | 56 |
| expr_113 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b4b80 | 57 |
| expr_115 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b4b84 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b4b84 | 59 |
| expr_119 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b4b88 | 60 |
| expr_121 | ExprNode | (register, 0x101, 1) (register, 0x50a0, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x7b4b8c | 61 |
| expr_123 | ExprNode | None (ram, 0x7b4b9c, 1), (register, 0x101, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b4b90 | 62 |
| expr_125 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b4b98 | 63 |
| expr_127 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_128 | StmtNode | load | 0x7b4b9c | 64 |
| expr_129 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x100000ee, 8) | — | — |
| stmt_130 | StmtNode | load | 0x7b4b9c | 65 |
| expr_131 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b4b9c | 66 |
| expr_133 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b4b9c | 67 |
| expr_135 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b4b9c | 68 |
| expr_137 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b4ba0 | 69 |
| expr_139 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b4ba4 | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b4ba4 | 71 |
| expr_143 | ExprNode | (register, 0x5200, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b4ba8 | 72 |
| expr_145 | ExprNode | (register, 0x101, 1) (register, 0x5200, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x7b4bac | 73 |
| expr_147 | ExprNode | None (ram, 0x7b4bbc, 1), (register, 0x101, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b4bb0 | 74 |
| expr_149 | ExprNode | (register, 0x5080, 4) (register, 0x5200, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b4bb8 | 75 |
| expr_151 | ExprNode | (register, 0x5200, 4) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b4bbc | 76 |
| expr_153 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_154 | StmtNode | load | 0x7b4bc0 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b4bc0 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b4bc8 | 79 |
| expr_159 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b4bcc | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b4bd0 | 81 |
| expr_163 | ExprNode | (register, 0x50a0, 4) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b4bd8 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b4bdc | 83 |
| expr_167 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5200, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x7b4be0 | 84 |
| expr_169 | ExprNode | None (ram, 0x7b4bf0, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b4be8 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x4c100, 2), (const, 0x1d7, 2) | — | — |
| stmt_172 | StmtNode | branch | 0x7b4bec | 86 |
| expr_173 | ExprNode | None (ram, 0x7b4bf8, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b4bf0 | 87 |
| expr_175 | ExprNode | (register, 0x50e0, 4) (const, 0x3fa00000, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x7b4bf4 | 88 |
| expr_177 | ExprNode | None (ram, 0x7b4c04, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b4bf8 | 89 |
| expr_179 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b4c00 | 90 |
| expr_181 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (const, 0x40800000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b4c04 | 91 |
| expr_183 | ExprNode | (register, 0x5200, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b4c04 | 92 |
| expr_185 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b4c10 | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (const, 0x3f800000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b4c14 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b4c1c | 95 |
| expr_191 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b4c1c | 96 |
| expr_193 | ExprNode | (register, 0x5220, 4) (unique, 0x10000206, 4), (unique, 0x176400, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b4c1c | 97 |
| expr_195 | ExprNode | (unique, 0x10000206, 4) (register, 0x4048, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b4c20 | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b4c20 | 99 |
| expr_199 | ExprNode | (register, 0x5240, 4) (unique, 0x1000020a, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b4c20 | 100 |
| expr_201 | ExprNode | (unique, 0x1000020a, 4) (register, 0x404c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b4c28 | 101 |
| expr_203 | ExprNode | (register, 0x5260, 4) (unique, 0x48f00, 4), (const, 0x40000000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b4c2c | 102 |
| expr_205 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b4c2c | 103 |
| expr_207 | ExprNode | (register, 0x50a0, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b4c30 | 104 |
| expr_209 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b4c30 | 105 |
| expr_211 | ExprNode | (register, 0x5060, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b4c34 | 106 |
| expr_213 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x16, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b4c38 | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b4c3c | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5200, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b4c40 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5200, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b4c48 | 110 |
| expr_221 | ExprNode | (unique, 0x19a400, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b4c48 | 111 |
| expr_223 | ExprNode | (register, 0x5060, 4) (unique, 0x19a400, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b4c60 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe4, 4), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x7b4c60 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffe4, 4) (register, 0x5060, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b4c60 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffe0, 4) (register, 0x50a0, 4) | — | — |
| stmt_230 | StmtNode | call | 0x7b4c64 | 115 |
| expr_231 | ExprNode | None (ram, 0x323360, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (ram, 0... | — | — |
| stmt_232 | StmtNode | assignment | 0x7b4c64 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x165, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b4c64 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffe8, 4) (register, 0x5260, 4), (const, 0x165, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b4c64 | 118 |
| expr_237 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8), (const, 0x165, 4) | — | — |
| stmt_238 | StmtNode | return | 0x7b4c70 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b4c70 | 120 |
| expr_241 | ExprNode | (ram, 0xdeb1f8, 8) (ram, 0xdeb1f8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b4b28 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 1 | 0x7b4b28 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 2 | 0x7b4b38 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x7b4b38 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 4 | 0x7b4b38 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7b4b38 | (unique, 0x10000106, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7b4b38 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000106, 8), (const, 0x32, 8) | inferred |
| 7 | 0x7b4b40 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7b4b40 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7b4b40 | (unique, 0x10000116, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7b4b40 | (unique, 0x10000166, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7b4b40 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000166, 8), (const, 0x18, 8) | inferred |
| 12 | 0x7b4b44 | (register, 0x108, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 13 | 0x7b4b48 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7b4b48 | (unique, 0x10000126, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7b4b48 | (unique, 0x10000176, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7b4b48 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000176, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7b4b4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x7b4b4c | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 19 | 0x7b4b4c | (unique, 0xe300, 8) = ptradd((unique, 0x1000006e, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006e, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7b4b50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000013e, 8) | exact |
| 21 | 0x7b4b50 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 22 | 0x7b4b50 | (unique, 0x1000013e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7b4b54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001e6, 8) | exact |
| 24 | 0x7b4b54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 25 | 0x7b4b54 | (unique, 0x100001f6, 8) = (unique, 0x100001ee, 8) + (const, 0x4, 8) | (unique, 0x100001f6, 8) | (unique, 0x100001ee, 8), (const, 0x4, 8) | exact |
| 26 | 0x7b4b54 | (unique, 0x100001e6, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001e6, 8) | (register, 0x4048, 8) | inferred |
| 27 | 0x7b4b54 | (unique, 0x100001ee, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001ee, 8) | (register, 0x4048, 8) | inferred |
| 28 | 0x7b4b54 | (unique, 0x1a2300, 8) = cast((unique, 0x100001f6, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001f6, 8) | inferred |
| 29 | 0x7b4b58 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 30 | 0x7b4b5c | (register, 0x5040, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4) | inferred |
| 31 | 0x7b4b60 | if ((register, 0x108, 1)) goto (ram, 0x7b4b64, 1) |  | (ram, 0x7b4b64, 1), (register, 0x108, 1) | inferred |
| 32 | 0x7b4b60 | (unique, 0x100001de, 4) = copy((register, 0x5040, 4)) | (unique, 0x100001de, 4) | (register, 0x5040, 4) | inferred |
| 33 | 0x7b4b60 | (unique, 0x100001e2, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001e2, 4) | (register, 0x5020, 4) | inferred |
| 34 | 0x7b4b64 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7b4b64 | (register, 0x5060, 4) = phi((unique, 0x100001de, 4), (unique, 0x100001e2, 4)) | (register, 0x5060, 4) | (unique, 0x100001de, 4), (unique, 0x100001e2, 4) | inferred |
| 36 | 0x7b4b68 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 37 | 0x7b4b68 | (unique, 0x3b500, 8) = phi((unique, 0x100001ce, 8), (unique, 0x100001d6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001ce, 8), (unique, 0x100001d6, 8) | inferred |
| 38 | 0x7b4b68 | (unique, 0x100001ce, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001ce, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x7b4b68 | (unique, 0x100001d6, 8) = copy((unique, 0x100001fe, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100001fe, 8) | inferred |
| 40 | 0x7b4b68 | (unique, 0x100001fe, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001fe, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x7b4b6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x7b4b6c | (unique, 0x100000c6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7b4b6c | (unique, 0x10000146, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7b4b6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000146, 8), (const, 0x8, 8) | inferred |
| 45 | 0x7b4b74 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7b4b74 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7b4b74 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7b4b74 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7b4b74 | (unique, 0x100001be, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7b4b74 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x4, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100001be, 8), (const, 0x4, 8) | inferred |
| 51 | 0x7b4b74 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x100001ae, 8) | exact |
| 52 | 0x7b4b74 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x100001c6, 8) | exact |
| 53 | 0x7b4b7c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 54 | 0x7b4b7c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 55 | 0x7b4b7c | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 56 | 0x7b4b7c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 57 | 0x7b4b80 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 58 | 0x7b4b84 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 59 | 0x7b4b84 | (register, 0x50a0, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x7b4b88 | (register, 0x101, 1) = float_notequal((register, 0x50a0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 61 | 0x7b4b8c | if ((register, 0x101, 1)) goto (ram, 0x7b4b9c, 1) |  | (ram, 0x7b4b9c, 1), (register, 0x101, 1) | inferred |
| 62 | 0x7b4b90 | (register, 0x5080, 4) = float_sqrt((register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4) | inferred |
| 63 | 0x7b4b98 | (register, 0x50a0, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 64 | 0x7b4b9c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100000ee, 8) | exact |
| 65 | 0x7b4b9c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 66 | 0x7b4b9c | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 67 | 0x7b4b9c | (unique, 0x100000ee, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7b4b9c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 69 | 0x7b4ba0 | (register, 0x5080, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 70 | 0x7b4ba4 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 71 | 0x7b4ba4 | (register, 0x5200, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x7b4ba8 | (register, 0x101, 1) = float_notequal((register, 0x5200, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5200, 4), (const, 0x0, 4) | inferred |
| 73 | 0x7b4bac | if ((register, 0x101, 1)) goto (ram, 0x7b4bbc, 1) |  | (ram, 0x7b4bbc, 1), (register, 0x101, 1) | inferred |
| 74 | 0x7b4bb0 | (register, 0x5080, 4) = float_sqrt((register, 0x5200, 4)) | (register, 0x5080, 4) | (register, 0x5200, 4) | inferred |
| 75 | 0x7b4bb8 | (register, 0x5200, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 76 | 0x7b4bbc | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 77 | 0x7b4bc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x7b4bc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 79 | 0x7b4bc8 | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 80 | 0x7b4bcc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 81 | 0x7b4bd0 | (register, 0x50a0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 82 | 0x7b4bd8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 83 | 0x7b4bdc | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 84 | 0x7b4be0 | if ((register, 0x108, 1)) goto (ram, 0x7b4bf0, 1) |  | (ram, 0x7b4bf0, 1), (register, 0x108, 1) | inferred |
| 85 | 0x7b4be8 | (register, 0x108, 1) = int_equal((unique, 0x4c100, 2), (const, 0x1d7, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0x1d7, 2) | inferred |
| 86 | 0x7b4bec | if ((register, 0x108, 1)) goto (ram, 0x7b4bf8, 1) |  | (ram, 0x7b4bf8, 1), (register, 0x108, 1) | inferred |
| 87 | 0x7b4bf0 | (register, 0x50e0, 4) = copy((const, 0x3fa00000, 4)) | (register, 0x50e0, 4) | (const, 0x3fa00000, 4) | inferred |
| 88 | 0x7b4bf4 | branch((ram, 0x7b4c04, 1)) |  | (ram, 0x7b4c04, 1) | inferred |
| 89 | 0x7b4bf8 | (register, 0x5040, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4) | inferred |
| 90 | 0x7b4c00 | (register, 0x50e0, 4) = float_mult((register, 0x5040, 4), (const, 0x40800000, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (const, 0x40800000, 4) | inferred |
| 91 | 0x7b4c04 | (register, 0x5200, 4) = float_add((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x5200, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 92 | 0x7b4c04 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 93 | 0x7b4c10 | (register, 0x5040, 4) = float_add((register, 0x5200, 4), (const, 0x3f800000, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (const, 0x3f800000, 4) | inferred |
| 94 | 0x7b4c14 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 95 | 0x7b4c1c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 96 | 0x7b4c1c | (register, 0x5220, 4) = float_add((unique, 0x10000206, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (unique, 0x10000206, 4), (unique, 0x176400, 4) | inferred |
| 97 | 0x7b4c1c | (unique, 0x10000206, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000206, 4) | (register, 0x4048, 4) | inferred |
| 98 | 0x7b4c20 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x7b4c20 | (register, 0x5240, 4) = float_add((unique, 0x1000020a, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (unique, 0x1000020a, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x7b4c20 | (unique, 0x1000020a, 4) = cast((register, 0x404c, 4)) | (unique, 0x1000020a, 4) | (register, 0x404c, 4) | inferred |
| 101 | 0x7b4c28 | (register, 0x5260, 4) = float_add((unique, 0x48f00, 4), (const, 0x40000000, 4)) | (register, 0x5260, 4) | (unique, 0x48f00, 4), (const, 0x40000000, 4) | inferred |
| 102 | 0x7b4c2c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 103 | 0x7b4c2c | (register, 0x50a0, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 104 | 0x7b4c30 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 105 | 0x7b4c30 | (register, 0x5060, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 106 | 0x7b4c34 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x16, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x16, 4) | exact |
| 107 | 0x7b4c38 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 108 | 0x7b4c3c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5200, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5200, 4) | inferred |
| 109 | 0x7b4c40 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 110 | 0x7b4c48 | (unique, 0x19a400, 4) = float_mult((register, 0x5080, 4), (register, 0x50e0, 4)) | (unique, 0x19a400, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 111 | 0x7b4c48 | (register, 0x5060, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5060, 4) | (unique, 0x19a400, 4) | inferred |
| 112 | 0x7b4c60 | (stack, 0xffffffffffffffe0, 8) = piece((stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4) | inferred |
| 113 | 0x7b4c60 | (stack, 0xffffffffffffffe4, 4) = copy((register, 0x5060, 4)) | (stack, 0xffffffffffffffe4, 4) | (register, 0x5060, 4) | inferred |
| 114 | 0x7b4c60 | (stack, 0xffffffffffffffe0, 4) = copy((register, 0x50a0, 4)) | (stack, 0xffffffffffffffe0, 4) | (register, 0x50a0, 4) | inferred |
| 115 | 0x7b4c64 | (ram, 0x323360, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (ram, 0xdeb1f8, 8), (register, 0x8, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (const, 0x2d, 1), (const, 0x2d, 1), (const, 0x2d, 1), (const, 0x40e00000, 4)) |  | (ram, 0x323360, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (r... | inferred |
| 116 | 0x7b4c64 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x165, 4) | inferred |
| 117 | 0x7b4c64 | (stack, 0xffffffffffffffe8, 4) = indirect((register, 0x5260, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffffe8, 4) | (register, 0x5260, 4), (const, 0x165, 4) | inferred |
| 118 | 0x7b4c64 | (ram, 0xdeb1f8, 8) = indirect((ram, 0xdeb1f8, 8), (const, 0x165, 4)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8), (const, 0x165, 4) | inferred |
| 119 | 0x7b4c70 | return  |  | (const, 0x0, 8) | inferred |
| 120 | 0x7b4c70 | (ram, 0xdeb1f8, 8) = copy((ram, 0xdeb1f8, 8)) | (ram, 0xdeb1f8, 8) | (ram, 0xdeb1f8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4b28\n0x7b4b60"]
    BB1["Block 1\n0x7b4b60\n0x7b4b60"]
    BB2["Block 2\n0x7b4b64\n0x7b4b68"]
    BB3["Block 3\n0x7b4b68\n0x7b4b68"]
    BB4["Block 4\n0x7b4b68\n0x7b4b8c"]
    BB5["Block 5\n0x7b4b90\n0x7b4b98"]
    BB6["Block 6\n0x7b4b9c\n0x7b4bac"]
    BB7["Block 7\n0x7b4bb0\n0x7b4bb8"]
    BB8["Block 8\n0x7b4bbc\n0x7b4be0"]
    BB9["Block 9\n0x7b4be4\n0x7b4bec"]
    BB10["Block 10\n0x7b4bf0\n0x7b4bf4"]
    BB11["Block 11\n0x7b4bf8\n0x7b4c00"]
    BB12["Block 12\n0x7b4c04\n0x7b4c70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b4b28 | 0x7b4b60 | 0 | 2 |
| 1 | 0x7b4b60 | 0x7b4b60 | 1 | 1 |
| 2 | 0x7b4b64 | 0x7b4b68 | 2 | 2 |
| 3 | 0x7b4b68 | 0x7b4b68 | 1 | 1 |
| 4 | 0x7b4b68 | 0x7b4b8c | 2 | 2 |
| 5 | 0x7b4b90 | 0x7b4b98 | 1 | 1 |
| 6 | 0x7b4b9c | 0x7b4bac | 2 | 2 |
| 7 | 0x7b4bb0 | 0x7b4bb8 | 1 | 1 |
| 8 | 0x7b4bbc | 0x7b4be0 | 2 | 2 |
| 9 | 0x7b4be4 | 0x7b4bec | 1 | 2 |
| 10 | 0x7b4bf0 | 0x7b4bf4 | 2 | 1 |
| 11 | 0x7b4bf8 | 0x7b4c00 | 1 | 1 |
| 12 | 0x7b4c04 | 0x7b4c70 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4b28\n0x7b4b8f"]
    BB1["Block 1\n0x7b4b90\n0x7b4b9b"]
    BB2["Block 2\n0x7b4b9c\n0x7b4baf"]
    BB3["Block 3\n0x7b4bb0\n0x7b4bbb"]
    BB4["Block 4\n0x7b4bbc\n0x7b4be3"]
    BB5["Block 5\n0x7b4be4\n0x7b4bef"]
    BB6["Block 6\n0x7b4bf0\n0x7b4bf7"]
    BB7["Block 7\n0x7b4bf8\n0x7b4c03"]
    BB8["Block 8\n0x7b4c04\n0x7b4c73"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b4b28 | 0x7b4b8f | 26 |
| 1 | 0x7b4b90 | 0x7b4b9b | 3 |
| 2 | 0x7b4b9c | 0x7b4baf | 5 |
| 3 | 0x7b4bb0 | 0x7b4bbb | 3 |
| 4 | 0x7b4bbc | 0x7b4be3 | 10 |
| 5 | 0x7b4be4 | 0x7b4bef | 3 |
| 6 | 0x7b4bf0 | 0x7b4bf7 | 2 |
| 7 | 0x7b4bf8 | 0x7b4c03 | 3 |
| 8 | 0x7b4c04 | 0x7b4c73 | 28 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 9 | 11 |
| 8 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | isRight | typedef bool8 uchar |
| parameter | matVehicle | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoHeadLightReflectionSingle["DoHeadLightReflectionSingle"]
    DoHeadLightReflection_caller["DoHeadLightReflection"]
    DoHeadLightReflection_caller --> DoHeadLightReflectionSingle
    DoVehicleLights_caller["DoVehicleLights"]
    DoVehicleLights_caller --> DoHeadLightReflectionSingle
    StoreCarLightShadow_callee["StoreCarLightShadow"]
    DoHeadLightReflectionSingle -->|"call"| StoreCarLightShadow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoHeadLightReflection` | `CVehicle` | `0x7b4d68` |
| `DoVehicleLights` | `CVehicle` | `0x7b50a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StoreCarLightShadow` | `CShadows` | `0x323360` | `0x7b4c64` | No | Yes | StoreCarLightShadow |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885c70` | — | — | INDIRECTION | No | Yes |
| `0x907bc8` | — | — | DATA | No | Yes |
| `0x7b5654` | CVehicle::DoVehicleLights | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4d94` | CVehicle::DoHeadLightReflection | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4da0` | CVehicle::DoHeadLightReflection | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4db0` | CVehicle::DoHeadLightReflection | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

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
