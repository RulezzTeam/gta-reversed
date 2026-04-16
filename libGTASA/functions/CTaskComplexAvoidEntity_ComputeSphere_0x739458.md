# Function: `ComputeSphere`

> **Qualified Name:** `CTaskComplexAvoidEntity::ComputeSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x739458` |
| **Signature** | `void ComputeSphere(CTaskComplexAvoidEntity * this, CColSphere * sphere, CEntity * * accountedEntities)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexAvoidEntity` |
| **Class** | `CTaskComplexAvoidEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x739458` .. `0x73958b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4233
DWARF DIE: fc512d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeSphere(CTaskComplexAvoidEntity * this, CColSphere * sphere, CEntity * * accountedEntities)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x739458
 * Qualified namespace: CTaskComplexAvoidEntity
 * Class / struct (namespace): CTaskComplexAvoidEntity
 * Signature: void ComputeSphere(CTaskComplexAvoidEntity * this, CColSphere * sphere, CEntity * * accountedEntities)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x32b450 | CColSphere
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: long | long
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
 * TYPE: CTaskComplexAvoidEntity * | CTaskComplexAvoidEntity
 * TYPE: CColSphere * | CColSphere
 * TYPE: CEntity * * | CEntity
 */

/* TaskGoTo.cpp:4233
   DWARF DIE: fc512d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeSphere(CTaskComplexAvoidEntity * this, CColSphere * sphere,
   CEntity * * accountedEntities) */

void __thiscall
CTaskComplexAvoidEntity::ComputeSphere
          (CTaskComplexAvoidEntity *this,CColSphere *sphere,CEntity **accountedEntities)

{
  float *pfVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CVector local_20;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int iNoOfAccountedEntities@[???]
                       Unresolved local var: float fMaxRadius2@[???]
                       Unresolved local var: float fMaxRadius@[???]
                       Unresolved local var: CVector vCentre@[???] */
  lVar3 = 0;
  iVar2 = 0;
  local_20.super_RwV3d.y = 0.0;
  local_20.super_RwV3d.x = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  do {
    lVar4 = *(long *)((long)accountedEntities + lVar3);
    if (lVar4 != 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      iVar2 = iVar2 + 1;
      pfVar1 = (float *)(lVar4 + 8);
      if (*(long *)(lVar4 + 0x18) != 0) {
        pfVar1 = (float *)(*(long *)(lVar4 + 0x18) + 0x30);
      }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      local_20.super_RwV3d.x = *pfVar1 + local_20.super_RwV3d.x;
      local_20.super_RwV3d.y = pfVar1[1] + local_20.super_RwV3d.y;
    }
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x80);
  lVar3 = 0;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  local_20.super_RwV3d.x = (1.0 / (float)iVar2) * local_20.super_RwV3d.x;
  local_20.super_RwV3d.y = (1.0 / (float)iVar2) * local_20.super_RwV3d.y;
  fVar5 = 0.0;
  local_20.super_RwV3d.z = 0.0;
  do {
    lVar4 = *(long *)((long)accountedEntities + lVar3);
    if (lVar4 != 0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Unresolved local var: CVector entity_pos@[???]
                       Unresolved local var: float r2@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      pfVar1 = (float *)(lVar4 + 8);
      if (*(long *)(lVar4 + 0x18) != 0) {
        pfVar1 = (float *)(*(long *)(lVar4 + 0x18) + 0x30);
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      fVar6 = pfVar1[1] - local_20.super_RwV3d.y;
      fVar5 = *pfVar1 - local_20.super_RwV3d.x;
      fVar7 = (CModelInfo::ms_modelInfoPtrs[*(short *)(lVar4 + 0x32)]->m_pColModel->
              super_CBoundingBox).m_sphereBound.m_fRadius;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar5 = fVar6 * fVar6 + fVar5 * fVar5 + 0.0 + fVar7 * fVar7;
    }
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x80);
  CColSphere::Set(sphere,SQRT(fVar5) + 0.7,&local_20,'\0','\0',0xff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x739458` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x739468` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x73946c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x739474` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x739478` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x739484` | **INT_ADD** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000b1, 8), (register, 0x4050, 8)` | Integer addition |
| 6 | `0x739484` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x739484` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x739484` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x739484` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x739484` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x739484` | **CAST** | `(unique, 0x100000b1, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 12 | `0x739484` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 13 | `0x739488` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x739488` | **CBRANCH** | `` | `(ram, 0x7394c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x73948c` | **INT_ADD** | `(unique, 0x100000c1, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Integer addition |
| 16 | `0x73948c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x73948c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c1, 8)` | Type cast without changing bit representation |
| 18 | `0x739490` | **INT_ADD** | `(unique, 0x100000c9, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 19 | `0x739490` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000c9, 8)` | Type cast without changing bit representation |
| 20 | `0x739494` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x739498` | **INT_ADD** | `(unique, 0x100000d1, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Integer addition |
| 22 | `0x739498` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 23 | `0x73949c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x7394a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7394a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000a1, 8), (unique, 0x100000a9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7394a0` | **COPY** | `(unique, 0x100000a1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 27 | `0x7394a0` | **COPY** | `(unique, 0x100000a9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 28 | `0x7394a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 29 | `0x7394a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 30 | `0x7394ac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x7394ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7394b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 33 | `0x7394c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 34 | `0x7394c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7394c4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7394c4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7394c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 38 | `0x7394cc` | **CBRANCH** | `` | `(ram, 0x739484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7394d0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 40 | `0x7394e0` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 41 | `0x7394e4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x7394ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 43 | `0x7394f0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 44 | `0x7394f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x7394f8` | **PIECE** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)` | Concatenate two values into a larger one |
| 46 | `0x7394f8` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 47 | `0x7394f8` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 48 | `0x7394fc` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x739500` | **INT_ADD** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000d9, 8), (register, 0x4050, 8)` | Integer addition |
| 50 | `0x739500` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 51 | `0x739500` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x739500` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x739500` | **CAST** | `(unique, 0x100000d9, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 54 | `0x739500` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 55 | `0x739504` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x739504` | **CBRANCH** | `` | `(ram, 0x73954c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x739508` | **INT_ADD** | `(unique, 0x100000e9, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Integer addition |
| 58 | `0x739508` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x739508` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 60 | `0x73950c` | **INT_ADD** | `(unique, 0x100000f1, 8)` | `(register, 0x4058, 8), (const, 0x32, 8)` | Integer addition |
| 61 | `0x73950c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 62 | `0x73950c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x73950c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f1, 8)` | Type cast without changing bit representation |
| 64 | `0x739510` | **INT_ADD** | `(unique, 0x100000f9, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 65 | `0x739510` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000f9, 8)` | Type cast without changing bit representation |
| 66 | `0x739514` | **INT_ADD** | `(unique, 0x10000101, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Integer addition |
| 67 | `0x739514` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000101, 8)` | Type cast without changing bit representation |
| 68 | `0x739518` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x73951c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 70 | `0x73951c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x73951c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000039, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x739520` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x739520` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000091, 8), (unique, 0x10000099, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x739520` | **COPY** | `(unique, 0x10000091, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 75 | `0x739520` | **COPY** | `(unique, 0x10000099, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 76 | `0x739524` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 77 | `0x739524` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 78 | `0x739524` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x739528` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x739528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x73952c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 82 | `0x739530` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 83 | `0x739534` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x739534` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x739534` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000069, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x739534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000079, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x739538` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 88 | `0x73953c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 89 | `0x73953c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 90 | `0x739540` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point addition |
| 91 | `0x739544` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 92 | `0x739544` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 93 | `0x73954c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 94 | `0x73954c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x739550` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 96 | `0x739554` | **CBRANCH** | `` | `(ram, 0x739500, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x739560` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 98 | `0x73956c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| 99 | `0x73957c` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x4008, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 100 | `0x73957c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x73957c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x739588` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 87 | 650 | 563 |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 238 | 652 | 414 |
| pfVar1 | (unique, 0x10000091, 8) | ? | — | 406 | 661 | 255 |
| pfVar1 | (unique, 0x10000099, 8) | ? | — | 406 | 662 | 256 |
| pfVar1 | (unique, 0x100000a1, 8) | ? | — | 409 | 663 | 254 |
| pfVar1 | (unique, 0x100000a9, 8) | ? | — | 409 | 664 | 255 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 61 | 618 | 557 |
| iVar2 | (register, 0x4048, 4) | ? | — | 61 | 618 | 557 |
| iVar2 | (register, 0x4048, 4) | ? | — | 616 | 617 | 1 |
| iVar2 | (register, 0x4048, 4) | ? | — | 144 | 618 | 474 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 128 | 481 | 353 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 296 | 480 | 184 |
| lVar3 | (register, 0x4050, 8) | ? | — | 45 | 481 | 436 |
| lVar3 | (register, 0x4050, 8) | ? | — | 15 | 481 | 466 |
| lVar3 | (register, 0x4050, 8) | ? | — | 195 | 480 | 285 |
| lVar3 | (register, 0x4050, 8) | ? | — | 162 | 480 | 318 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 634 | 635 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 635 | 635 | 0 |
| lVar4 | (register, 0x4058, 8) | ? | — | 46 | 54 | 8 |
| lVar4 | (register, 0x4058, 8) | ? | — | 196 | 207 | 11 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fVar5 | (register, 0x5000, 4) | ? | — | 319 | 502 | 183 |
| fVar5 | (register, 0x5000, 4) | ? | — | 501 | 502 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 180 | 502 | 322 |
| fVar5 | (register, 0x5080, 4) | ? | — | 280 | 501 | 221 |
| fVar5 | (register, 0x5080, 4) | ? | — | 256 | 272 | 16 |
| sphere | (register, 0x4008, 8) | ? | — | 339 | 339 | 0 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 251 | 267 | 16 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 262 | 279 | 17 |
| accountedEntities | (register, 0x4010, 8) | ? | — | 665 | 670 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexAvoidEntity * | 1 |
| sphere | CColSphere * | 1 |
| accountedEntities | CEntity * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar1 | (unique, 0x3b500, 8) | 0x7394a0 | LOAD@0x7394a4, PTRADD@0x7394ac |
| pfVar1 | (unique, 0x3b500, 8) | 0x739520 | LOAD@0x739524, PTRADD@0x739524 |
| iVar2 | (register, 0x4048, 4) | 0x739484 | INT_ADD@0x739494, MULTIEQUAL@0x7394c4 |
| iVar2 | (register, 0x4048, 4) | 0x7394c4 | MULTIEQUAL@0x739484, INT2FLOAT@0x7394d0 |
| lVar3 | (register, 0x4050, 8) | 0x739484 | INT_ADD@0x739484, INT_ADD@0x7394c4 |
| lVar3 | (register, 0x4050, 8) | 0x739500 | INT_ADD@0x739500, INT_ADD@0x73954c |
| fVar5 | (register, 0x5000, 4) | 0x73954c | MULTIEQUAL@0x739500, FLOAT_SQRT@0x739560 |
| fVar5 | (register, 0x5000, 4) | 0x739500 | MULTIEQUAL@0x73954c |

### SSA Def-Use Graph

Nodes: 30 | Edges: 73

## Decompiler AST

Nodes: 220 | Edges: 219

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x739458 | — |
| block_1 | BlockNode | B1 | 0x739484 | — |
| block_2 | BlockNode | B2 | 0x73948c | — |
| block_3 | BlockNode | B3 | 0x7394a0 | — |
| block_4 | BlockNode | B4 | 0x7394a0 | — |
| block_5 | BlockNode | B5 | 0x7394c4 | — |
| block_6 | BlockNode | B6 | 0x7394d0 | — |
| block_7 | BlockNode | B7 | 0x739500 | — |
| block_8 | BlockNode | B8 | 0x739508 | — |
| block_9 | BlockNode | B9 | 0x739520 | — |
| block_10 | BlockNode | B10 | 0x739520 | — |
| block_11 | BlockNode | B11 | 0x73954c | — |
| block_12 | BlockNode | B12 | 0x739558 | — |
| stmt_0 | StmtNode | assignment | 0x739458 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x739468 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73946c | 2 |
| expr_5 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x739474 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x739478 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x739484 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000b1, 8), (register, 0x4050, 8) | — | — |
| stmt_12 | StmtNode | load | 0x739484 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x739484 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x739484 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x739484 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x739484 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x739484 | 11 |
| expr_23 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4010, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x739484 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x739488 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x739488 | 14 |
| expr_29 | ExprNode | None (ram, 0x7394c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x73948c | 15 |
| expr_31 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | load | 0x73948c | 16 |
| expr_33 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73948c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x739490 | 18 |
| expr_37 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x739490 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c9, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x739494 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x739498 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x739498 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73949c | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7394a0 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7394a0 | 25 |
| expr_51 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000a1, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7394a0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7394a0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7394a4 | 28 |
| expr_57 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7394a8 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | load | 0x7394ac | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7394ac | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7394b0 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7394c4 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7394c4 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7394c4 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7394c4 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7394c8 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x7394cc | 38 |
| expr_77 | ExprNode | None (ram, 0x739484, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7394d0 | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (register, 0x4048, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7394e0 | 40 |
| expr_81 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7394e4 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7394ec | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7394f0 | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7394f4 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7394f8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe4, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x7394f8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffe4, 4) (register, 0x5060, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7394f8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffe0, 4) (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7394fc | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x739500 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000d9, 8), (register, 0x4050, 8) | — | — |
| stmt_100 | StmtNode | load | 0x739500 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x739500 | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x739500 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x739500 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4010, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x739500 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x739504 | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x739504 | 56 |
| expr_113 | ExprNode | None (ram, 0x73954c, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x739508 | 57 |
| expr_115 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | load | 0x739508 | 58 |
| expr_117 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x739508 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73950c | 60 |
| expr_121 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4058, 8), (const, 0x32, 8) | — | — |
| stmt_122 | StmtNode | load | 0x73950c | 61 |
| expr_123 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73950c | 62 |
| expr_125 | ExprNode | (register, 0x4068, 8) (unique, 0x4c100, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x73950c | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x739510 | 64 |
| expr_129 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x739510 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f9, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x739514 | 66 |
| expr_133 | ExprNode | (unique, 0x10000101, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x739514 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000101, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x739518 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x73951c | 69 |
| expr_139 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73951c | 70 |
| expr_141 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73951c | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000039, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_144 | StmtNode | branch | 0x739520 | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x739520 | 73 |
| expr_147 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000091, 8), (unique, 0x10000099, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x739520 | 74 |
| expr_149 | ExprNode | (unique, 0x10000091, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x739520 | 75 |
| expr_151 | ExprNode | (unique, 0x10000099, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | load | 0x739524 | 76 |
| expr_153 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_154 | StmtNode | load | 0x739524 | 77 |
| expr_155 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x739524 | 78 |
| expr_157 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | load | 0x739528 | 79 |
| expr_159 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x739528 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73952c | 81 |
| expr_163 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x739530 | 82 |
| expr_165 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | load | 0x739534 | 83 |
| expr_167 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x739534 | 84 |
| expr_169 | ExprNode | (unique, 0x10000069, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x739534 | 85 |
| expr_171 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000069, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x739534 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000079, 8), (const, 0xc, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x739538 | 87 |
| expr_175 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x73953c | 88 |
| expr_177 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x73953c | 89 |
| expr_179 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x739540 | 90 |
| expr_181 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x739544 | 91 |
| expr_183 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x739544 | 92 |
| expr_185 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x73954c | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73954c | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x739550 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x739554 | 96 |
| expr_193 | ExprNode | None (ram, 0x739500, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x739560 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x73956c | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f333333, 4) | — | — |
| stmt_198 | StmtNode | call | 0x73957c | 99 |
| expr_199 | ExprNode | None (ram, 0x32b450, 8), (register, 0x4008, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_200 | StmtNode | assignment | 0x73957c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x153, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x73957c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x153, 4) | — | — |
| stmt_204 | StmtNode | return | 0x739588 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x739458 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x739468 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x73946c | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x739474 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x739478 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x739484 | (unique, 0x100000b9, 8) = (unique, 0x100000b1, 8) + (register, 0x4050, 8) | (unique, 0x100000b9, 8) | (unique, 0x100000b1, 8), (register, 0x4050, 8) | exact |
| 6 | 0x739484 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x739484 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x739484 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x739484 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 10 | 0x739484 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 11 | 0x739484 | (unique, 0x100000b1, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000b1, 8) | (register, 0x4010, 8) | inferred |
| 12 | 0x739484 | (unique, 0xe300, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b9, 8) | inferred |
| 13 | 0x739488 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 14 | 0x739488 | if ((unique, 0x31600, 1)) goto (ram, 0x7394c4, 1) |  | (ram, 0x7394c4, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x73948c | (unique, 0x100000c1, 8) = (register, 0x4058, 8) + (const, 0x18, 8) | (unique, 0x100000c1, 8) | (register, 0x4058, 8), (const, 0x18, 8) | exact |
| 16 | 0x73948c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x73948c | (unique, 0xc200, 8) = cast((unique, 0x100000c1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c1, 8) | inferred |
| 18 | 0x739490 | (unique, 0x100000c9, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x100000c9, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 19 | 0x739490 | (unique, 0x23700, 8) = cast((unique, 0x100000c9, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c9, 8) | inferred |
| 20 | 0x739494 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 21 | 0x739498 | (unique, 0x100000d1, 8) = (register, 0x4060, 8) + (const, 0x30, 8) | (unique, 0x100000d1, 8) | (register, 0x4060, 8), (const, 0x30, 8) | exact |
| 22 | 0x739498 | (unique, 0x23700, 8) = cast((unique, 0x100000d1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d1, 8) | inferred |
| 23 | 0x73949c | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7394a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x7394a0 | (unique, 0x3b500, 8) = phi((unique, 0x100000a1, 8), (unique, 0x100000a9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000a1, 8), (unique, 0x100000a9, 8) | inferred |
| 26 | 0x7394a0 | (unique, 0x100000a1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000a1, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x7394a0 | (unique, 0x100000a9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000a9, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x7394a4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 29 | 0x7394a8 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x7394ac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x7394ac | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 32 | 0x7394b0 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x7394c4 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 34 | 0x7394c4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x7394c4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x7394c4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 37 | 0x7394c8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 38 | 0x7394cc | if ((register, 0x108, 1)) goto (ram, 0x739484, 1) |  | (ram, 0x739484, 1), (register, 0x108, 1) | inferred |
| 39 | 0x7394d0 | (register, 0x5060, 4) = int2float((register, 0x4048, 4)) | (register, 0x5060, 4) | (register, 0x4048, 4) | inferred |
| 40 | 0x7394e0 | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 41 | 0x7394e4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x7394ec | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 43 | 0x7394f0 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 44 | 0x7394f4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x7394f8 | (stack, 0xffffffffffffffe0, 8) = piece((stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4) | inferred |
| 46 | 0x7394f8 | (stack, 0xffffffffffffffe4, 4) = copy((register, 0x5060, 4)) | (stack, 0xffffffffffffffe4, 4) | (register, 0x5060, 4) | inferred |
| 47 | 0x7394f8 | (stack, 0xffffffffffffffe0, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffe0, 4) | (register, 0x5020, 4) | inferred |
| 48 | 0x7394fc | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x739500 | (unique, 0x100000e1, 8) = (unique, 0x100000d9, 8) + (register, 0x4050, 8) | (unique, 0x100000e1, 8) | (unique, 0x100000d9, 8), (register, 0x4050, 8) | exact |
| 50 | 0x739500 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 51 | 0x739500 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 52 | 0x739500 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x739500 | (unique, 0x100000d9, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000d9, 8) | (register, 0x4010, 8) | inferred |
| 54 | 0x739500 | (unique, 0xe300, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e1, 8) | inferred |
| 55 | 0x739504 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 56 | 0x739504 | if ((unique, 0x31600, 1)) goto (ram, 0x73954c, 1) |  | (ram, 0x73954c, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x739508 | (unique, 0x100000e9, 8) = (register, 0x4058, 8) + (const, 0x18, 8) | (unique, 0x100000e9, 8) | (register, 0x4058, 8), (const, 0x18, 8) | exact |
| 58 | 0x739508 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x739508 | (unique, 0xc200, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e9, 8) | inferred |
| 60 | 0x73950c | (unique, 0x100000f1, 8) = (register, 0x4058, 8) + (const, 0x32, 8) | (unique, 0x100000f1, 8) | (register, 0x4058, 8), (const, 0x32, 8) | exact |
| 61 | 0x73950c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 62 | 0x73950c | (register, 0x4068, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4068, 8) | (unique, 0x4c100, 2) | inferred |
| 63 | 0x73950c | (unique, 0xbe00, 8) = cast((unique, 0x100000f1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f1, 8) | inferred |
| 64 | 0x739510 | (unique, 0x100000f9, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x100000f9, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 65 | 0x739510 | (unique, 0x23700, 8) = cast((unique, 0x100000f9, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f9, 8) | inferred |
| 66 | 0x739514 | (unique, 0x10000101, 8) = (register, 0x4060, 8) + (const, 0x30, 8) | (unique, 0x10000101, 8) | (register, 0x4060, 8), (const, 0x30, 8) | exact |
| 67 | 0x739514 | (unique, 0x23700, 8) = cast((unique, 0x10000101, 8)) | (unique, 0x23700, 8) | (unique, 0x10000101, 8) | inferred |
| 68 | 0x739518 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 69 | 0x73951c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 70 | 0x73951c | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 71 | 0x73951c | (unique, 0xe300, 8) = ptradd((unique, 0x10000039, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000039, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 72 | 0x739520 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 73 | 0x739520 | (unique, 0x3b500, 8) = phi((unique, 0x10000091, 8), (unique, 0x10000099, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000091, 8), (unique, 0x10000099, 8) | inferred |
| 74 | 0x739520 | (unique, 0x10000091, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000091, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x739520 | (unique, 0x10000099, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000099, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x739524 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 77 | 0x739524 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 78 | 0x739524 | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 79 | 0x739528 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x739528 | (unique, 0xc200, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 81 | 0x73952c | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 82 | 0x739530 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x739534 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x739534 | (unique, 0x10000069, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 85 | 0x739534 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x18, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000069, 8), (const, 0x18, 8) | inferred |
| 86 | 0x739534 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000079, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000079, 8), (const, 0xc, 8) | inferred |
| 87 | 0x739538 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 88 | 0x73953c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 89 | 0x73953c | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 90 | 0x739540 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 91 | 0x739544 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 92 | 0x739544 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 93 | 0x73954c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 94 | 0x73954c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 95 | 0x739550 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 96 | 0x739554 | if ((register, 0x108, 1)) goto (ram, 0x739500, 1) |  | (ram, 0x739500, 1), (register, 0x108, 1) | inferred |
| 97 | 0x739560 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 98 | 0x73956c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f333333, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f333333, 4) | inferred |
| 99 | 0x73957c | (ram, 0x32b450, 8)((register, 0x4008, 8), (register, 0x5000, 4), (register, 0x8, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (register, 0x4008, 8), (register, 0x5000, 4), (... | inferred |
| 100 | 0x73957c | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x153, 4) | inferred |
| 101 | 0x73957c | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x153, 4) | inferred |
| 102 | 0x739588 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x739458\n0x739480"]
    BB1["Block 1\n0x739484\n0x739488"]
    BB2["Block 2\n0x73948c\n0x7394a0"]
    BB3["Block 3\n0x7394a0\n0x7394a0"]
    BB4["Block 4\n0x7394a0\n0x7394c0"]
    BB5["Block 5\n0x7394c4\n0x7394cc"]
    BB6["Block 6\n0x7394d0\n0x7394fc"]
    BB7["Block 7\n0x739500\n0x739504"]
    BB8["Block 8\n0x739508\n0x739520"]
    BB9["Block 9\n0x739520\n0x739520"]
    BB10["Block 10\n0x739520\n0x739548"]
    BB11["Block 11\n0x73954c\n0x739554"]
    BB12["Block 12\n0x739558\n0x739588"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x739458 | 0x739480 | 0 | 1 |
| 1 | 0x739484 | 0x739488 | 2 | 2 |
| 2 | 0x73948c | 0x7394a0 | 1 | 2 |
| 3 | 0x7394a0 | 0x7394a0 | 1 | 1 |
| 4 | 0x7394a0 | 0x7394c0 | 2 | 1 |
| 5 | 0x7394c4 | 0x7394cc | 2 | 2 |
| 6 | 0x7394d0 | 0x7394fc | 1 | 1 |
| 7 | 0x739500 | 0x739504 | 2 | 2 |
| 8 | 0x739508 | 0x739520 | 1 | 2 |
| 9 | 0x739520 | 0x739520 | 1 | 1 |
| 10 | 0x739520 | 0x739548 | 2 | 1 |
| 11 | 0x73954c | 0x739554 | 2 | 2 |
| 12 | 0x739558 | 0x739588 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x739458\n0x739483"]
    BB1["Block 1\n0x739484\n0x73948b"]
    BB2["Block 2\n0x73948c\n0x7394c3"]
    BB3["Block 3\n0x7394c4\n0x7394cf"]
    BB4["Block 4\n0x7394d0\n0x7394ff"]
    BB5["Block 5\n0x739500\n0x739507"]
    BB6["Block 6\n0x739508\n0x73954b"]
    BB7["Block 7\n0x73954c\n0x739557"]
    BB8["Block 8\n0x739558\n0x73958b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x739458 | 0x739483 | 11 |
| 1 | 0x739484 | 0x73948b | 2 |
| 2 | 0x73948c | 0x7394c3 | 14 |
| 3 | 0x7394c4 | 0x7394cf | 3 |
| 4 | 0x7394d0 | 0x7394ff | 12 |
| 5 | 0x739500 | 0x739507 | 2 |
| 6 | 0x739508 | 0x73954b | 17 |
| 7 | 0x73954c | 0x739557 | 3 |
| 8 | 0x739558 | 0x73958b | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 5 | 6 |
| 7 | 8 |
| 11 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexAvoidEntity * |
| parameter | sphere | CColSphere * |
| parameter | accountedEntities | CEntity * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b450, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeSphere["ComputeSphere"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputeSphere
    ComputeDetourTarget_caller["ComputeDetourTarget"]
    ComputeDetourTarget_caller --> ComputeSphere
    ComputeAvoidSphere_caller["ComputeAvoidSphere"]
    ComputeAvoidSphere_caller --> ComputeSphere
    Set_callee["Set"]
    ComputeSphere -->|"call"| Set_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexAvoidEntity` | `0x739260` |
| `ComputeDetourTarget` | `CTaskComplexAvoidEntity` | `0x7393c4` |
| `ComputeAvoidSphere` | `CTaskComplexAvoidEntity` | `0x73958c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `CColSphere` | `0x32b450` | `0x73957c` | No | Yes | Set |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882bd0` | — | — | INDIRECTION | No | Yes |
| `0x8faca0` | — | — | DATA | No | Yes |
| `0x7392c8` | CTaskComplexAvoidEntity::CreateFirstSubTask | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739400` | CTaskComplexAvoidEntity::ComputeDetourTarget | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7395c8` | CTaskComplexAvoidEntity::ComputeAvoidSphere | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexAvoidEntity`

```mermaid
classDiagram
    class CTaskComplexAvoidEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMoveState
        CVector m_vStartPoint
        CVector m_vTarget
        CTaskComplexAvoidEntity()
        virtual ~CTaskComplexAvoidEntity()
        virtual ~CTaskComplexAvoidEntity()
        SetUpIK()
        QuitIK()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939420`
