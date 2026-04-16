# Function: `ComputeSphere`

> **Qualified Name:** `CTaskComplexAvoidOtherPedWhileWandering::ComputeSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73850c` |
| **Signature** | `void ComputeSphere(CTaskComplexAvoidOtherPedWhileWandering * this, CColSphere * sphere, CPed * * accountedPeds)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Class** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x73850c` .. `0x738627` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3716
DWARF DIE: fc4256
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeSphere(CTaskComplexAvoidOtherPedWhileWandering * this, CColSphere * sphere, CPed * * accountedPeds)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73850c
 * Qualified namespace: CTaskComplexAvoidOtherPedWhileWandering
 * Class / struct (namespace): CTaskComplexAvoidOtherPedWhileWandering
 * Signature: void ComputeSphere(CTaskComplexAvoidOtherPedWhileWandering * this, CColSphere * sphere, CPed * * accountedPeds)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x32b450 | CColSphere
 * TYPE: CTaskComplexAvoidOtherPedWhileWandering * | CTaskComplexAvoidOtherPedWhileWandering
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CColSphere * | CColSphere
 * TYPE: CPed * * | CPed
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
/* TaskGoTo.cpp:3716
   DWARF DIE: fc4256
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeSphere(CTaskComplexAvoidOtherPedWhileWandering * this,
   CColSphere * sphere, CPed * * accountedPeds) */

void __thiscall
CTaskComplexAvoidOtherPedWhileWandering::ComputeSphere
          (CTaskComplexAvoidOtherPedWhileWandering *this,CColSphere *sphere,CPed **accountedPeds)

{
  float *pfVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector local_20;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int iNoOfAccountedPeds@[???]
                       Unresolved local var: float fMaxRadius2@[???]
                       Unresolved local var: float fMaxRadius@[???]
                       Unresolved local var: CVector vCentre@[???] */
  lVar3 = 0;
  iVar2 = 0;
  local_20.super_RwV3d.z = 0.0;
  fVar6 = 0.0;
  fVar7 = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  do {
    lVar4 = *(long *)((long)accountedPeds + lVar3);
    if (lVar4 != 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      iVar2 = iVar2 + 1;
      pfVar1 = (float *)(lVar4 + 8);
      if (*(long *)(lVar4 + 0x18) != 0) {
        pfVar1 = (float *)(*(long *)(lVar4 + 0x18) + 0x30);
      }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar7 = *pfVar1 + fVar7;
      fVar6 = pfVar1[1] + fVar6;
      local_20.super_RwV3d.z = pfVar1[2] + local_20.super_RwV3d.z;
    }
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x80);
  fVar8 = 1.0 / (float)iVar2;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  local_20.super_RwV3d.z = fVar8 * local_20.super_RwV3d.z;
  lVar3 = 0;
  fVar5 = 0.0;
  local_20.super_RwV3d.y = fVar8 * fVar6;
  local_20.super_RwV3d.x = fVar8 * fVar7;
  do {
    lVar4 = *(long *)((long)accountedPeds + lVar3);
    if (lVar4 != 0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pfVar1 = (float *)(lVar4 + 8);
      if (*(long *)(lVar4 + 0x18) != 0) {
        pfVar1 = (float *)(*(long *)(lVar4 + 0x18) + 0x30);
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      fVar9 = pfVar1[1] - fVar8 * fVar6;
      fVar5 = *pfVar1 - fVar8 * fVar7;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar5 = fVar9 * fVar9 + fVar5 * fVar5 + 0.0;
    }
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x80);
  CColSphere::Set(sphere,SQRT(fVar5) + 1.05,&local_20,'\0','\0',0xff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73850c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x73851c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x738520` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x738524` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x738528` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x73852c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x738538` | **INT_ADD** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (register, 0x4050, 8)` | Integer addition |
| 7 | `0x738538` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x738538` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x738538` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x738538` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x738538` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x738538` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x738538` | **CAST** | `(unique, 0x10000079, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 14 | `0x738538` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 15 | `0x73853c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x73853c` | **CBRANCH** | `` | `(ram, 0x738578, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x738540` | **INT_ADD** | `(unique, 0x10000089, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Integer addition |
| 18 | `0x738540` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x738540` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 20 | `0x738544` | **INT_ADD** | `(unique, 0x10000091, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 21 | `0x738544` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 22 | `0x738548` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x73854c` | **INT_ADD** | `(unique, 0x10000099, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Integer addition |
| 24 | `0x73854c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000099, 8)` | Type cast without changing bit representation |
| 25 | `0x738550` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x738554` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x738554` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000069, 8), (unique, 0x10000071, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x738554` | **COPY** | `(unique, 0x10000069, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 29 | `0x738554` | **COPY** | `(unique, 0x10000071, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 30 | `0x738558` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 31 | `0x73855c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 32 | `0x738560` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x738560` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x738564` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 35 | `0x73856c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x73856c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x738570` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 38 | `0x738578` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 39 | `0x738578` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x738578` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x738578` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x738578` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x73857c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 44 | `0x738580` | **CBRANCH** | `` | `(ram, 0x738538, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x738584` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 46 | `0x73858c` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 47 | `0x738590` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 48 | `0x738594` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x73859c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 50 | `0x7385a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 51 | `0x7385a8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x7385ac` | **PIECE** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)` | Concatenate two values into a larger one |
| 53 | `0x7385ac` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 54 | `0x7385ac` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 55 | `0x7385b0` | **INT_ADD** | `(unique, 0x100000a9, 8)` | `(unique, 0x100000a1, 8), (register, 0x4050, 8)` | Integer addition |
| 56 | `0x7385b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 57 | `0x7385b0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7385b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7385b0` | **CAST** | `(unique, 0x100000a1, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 60 | `0x7385b0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000a9, 8)` | Type cast without changing bit representation |
| 61 | `0x7385b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x7385b4` | **CBRANCH** | `` | `(ram, 0x7385e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7385b8` | **INT_ADD** | `(unique, 0x100000b1, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 64 | `0x7385b8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x7385b8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 66 | `0x7385bc` | **INT_ADD** | `(unique, 0x100000b9, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 67 | `0x7385bc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 68 | `0x7385c0` | **INT_ADD** | `(unique, 0x100000c1, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Integer addition |
| 69 | `0x7385c0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000c1, 8)` | Type cast without changing bit representation |
| 70 | `0x7385c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x7385c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7385c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000059, 8), (unique, 0x10000061, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7385c8` | **COPY** | `(unique, 0x10000059, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 74 | `0x7385c8` | **COPY** | `(unique, 0x10000061, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 75 | `0x7385cc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 76 | `0x7385cc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 77 | `0x7385cc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x7385d0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 79 | `0x7385d4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 80 | `0x7385d8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 81 | `0x7385dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 82 | `0x7385dc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 83 | `0x7385e0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point addition |
| 84 | `0x7385e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 85 | `0x7385e8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7385ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 87 | `0x7385f0` | **CBRANCH** | `` | `(ram, 0x7385b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7385fc` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 89 | `0x738608` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f866666, 4)` | Floating-point addition |
| 90 | `0x738618` | **CALL** | `` | `(ram, 0x32b450, 8), (register, 0x4008, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 91 | `0x738618` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x738618` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x5000, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x738624` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fVar5 | (register, 0x5000, 4) | ? | — | 302 | 473 | 171 |
| fVar5 | (register, 0x5000, 4) | ? | — | 472 | 473 | 1 |
| fVar5 | (register, 0x5000, 4) | ? | — | 184 | 473 | 289 |
| fVar5 | (register, 0x5080, 4) | ? | — | 259 | 472 | 213 |
| fVar5 | (register, 0x5080, 4) | ? | — | 247 | 257 | 10 |
| lVar4 | (register, 0x4048, 8) | ? | — | 197 | 205 | 8 |
| lVar4 | (register, 0x4058, 8) | ? | — | 46 | 54 | 8 |
| fVar7 | (register, 0x5040, 4) | ? | — | 171 | 513 | 342 |
| fVar7 | (register, 0x5040, 4) | ? | — | 92 | 513 | 421 |
| fVar7 | (register, 0x5040, 4) | ? | — | 92 | 512 | 420 |
| fVar7 | (register, 0x5040, 4) | ? | — | 31 | 513 | 482 |
| fVar6 | (register, 0x5020, 4) | ? | — | 176 | 498 | 322 |
| fVar6 | (register, 0x5020, 4) | ? | — | 103 | 498 | 395 |
| fVar6 | (register, 0x5020, 4) | ? | — | 103 | 497 | 394 |
| fVar6 | (register, 0x5020, 4) | ? | — | 25 | 498 | 473 |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 87 | 606 | 519 |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 231 | 607 | 376 |
| pfVar1 | (unique, 0x10000059, 8) | ? | — | 382 | 610 | 228 |
| pfVar1 | (unique, 0x10000061, 8) | ? | — | 382 | 611 | 229 |
| pfVar1 | (unique, 0x10000069, 8) | ? | — | 385 | 612 | 227 |
| pfVar1 | (unique, 0x10000071, 8) | ? | — | 385 | 613 | 228 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 128 | 457 | 329 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 279 | 456 | 177 |
| lVar3 | (register, 0x4050, 8) | ? | — | 45 | 457 | 412 |
| lVar3 | (register, 0x4050, 8) | ? | — | 15 | 457 | 442 |
| lVar3 | (register, 0x4050, 8) | ? | — | 196 | 456 | 260 |
| lVar3 | (register, 0x4050, 8) | ? | — | 164 | 456 | 292 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 61 | 574 | 513 |
| iVar2 | (register, 0x4048, 4) | ? | — | 61 | 574 | 513 |
| iVar2 | (register, 0x4048, 4) | ? | — | 572 | 573 | 1 |
| iVar2 | (register, 0x4048, 4) | ? | — | 144 | 574 | 430 |
| sphere | (register, 0x4008, 8) | ? | — | 322 | 322 | 0 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 242 | 252 | 10 |
| accountedPeds | (register, 0x4010, 8) | ? | — | 614 | 619 | 5 |
| fVar8 | (register, 0x5080, 4) | ? | — | 154 | 176 | 22 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 590 | 591 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 591 | 591 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexAvoidOtherPedWhileWandering * | 1 |
| sphere | CColSphere * | 1 |
| accountedPeds | CPed * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | 0x7385e8 | MULTIEQUAL@0x7385b0, FLOAT_SQRT@0x7385fc |
| fVar5 | (register, 0x5000, 4) | 0x7385b0 | MULTIEQUAL@0x7385e8 |
| fVar7 | (register, 0x5040, 4) | 0x738578 | MULTIEQUAL@0x738538, FLOAT_MULT@0x73859c |
| fVar7 | (register, 0x5040, 4) | 0x738538 | FLOAT_ADD@0x73855c, MULTIEQUAL@0x738578 |
| fVar6 | (register, 0x5020, 4) | 0x738578 | MULTIEQUAL@0x738538, FLOAT_MULT@0x7385a0 |
| fVar6 | (register, 0x5020, 4) | 0x738538 | FLOAT_ADD@0x738564, MULTIEQUAL@0x738578 |
| pfVar1 | (unique, 0x3b500, 8) | 0x738554 | LOAD@0x738558, PTRADD@0x738560, PTRADD@0x73856c |
| pfVar1 | (unique, 0x3b500, 8) | 0x7385c8 | LOAD@0x7385cc, PTRADD@0x7385cc |
| lVar3 | (register, 0x4050, 8) | 0x738538 | INT_ADD@0x738538, INT_ADD@0x738578 |
| lVar3 | (register, 0x4050, 8) | 0x7385b0 | INT_ADD@0x7385b0, INT_ADD@0x7385e8 |
| iVar2 | (register, 0x4048, 4) | 0x738538 | INT_ADD@0x738548, MULTIEQUAL@0x738578 |
| iVar2 | (register, 0x4048, 4) | 0x738578 | MULTIEQUAL@0x738538, INT2FLOAT@0x738584 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 94

## Decompiler AST

Nodes: 202 | Edges: 201

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73850c | — |
| block_1 | BlockNode | B1 | 0x738538 | — |
| block_2 | BlockNode | B2 | 0x738540 | — |
| block_3 | BlockNode | B3 | 0x738554 | — |
| block_4 | BlockNode | B4 | 0x738554 | — |
| block_5 | BlockNode | B5 | 0x738578 | — |
| block_6 | BlockNode | B6 | 0x738584 | — |
| block_7 | BlockNode | B7 | 0x7385b0 | — |
| block_8 | BlockNode | B8 | 0x7385b8 | — |
| block_9 | BlockNode | B9 | 0x7385c8 | — |
| block_10 | BlockNode | B10 | 0x7385c8 | — |
| block_11 | BlockNode | B11 | 0x7385e8 | — |
| block_12 | BlockNode | B12 | 0x7385f4 | — |
| stmt_0 | StmtNode | assignment | 0x73850c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73851c | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x738520 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x738524 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x738528 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x73852c | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x738538 | 6 |
| expr_13 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (register, 0x4050, 8) | — | — |
| stmt_14 | StmtNode | load | 0x738538 | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x738538 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x738538 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x738538 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x738538 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x738538 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x738538 | 13 |
| expr_27 | ExprNode | (unique, 0x10000079, 8) (register, 0x4010, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x738538 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000081, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73853c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x73853c | 16 |
| expr_33 | ExprNode | None (ram, 0x738578, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x738540 | 17 |
| expr_35 | ExprNode | (unique, 0x10000089, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | load | 0x738540 | 18 |
| expr_37 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x738540 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000089, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x738544 | 20 |
| expr_41 | ExprNode | (unique, 0x10000091, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x738544 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000091, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x738548 | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x73854c | 23 |
| expr_47 | ExprNode | (unique, 0x10000099, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73854c | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000099, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x738550 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x738554 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x738554 | 27 |
| expr_55 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000069, 8), (unique, 0x10000071, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x738554 | 28 |
| expr_57 | ExprNode | (unique, 0x10000069, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x738554 | 29 |
| expr_59 | ExprNode | (unique, 0x10000071, 8) (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | load | 0x738558 | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73855c | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_64 | StmtNode | load | 0x738560 | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x738560 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x738564 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | load | 0x73856c | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73856c | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x738570 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x738578 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x738578 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x738578 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x738578 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x738578 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x73857c | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x738580 | 44 |
| expr_89 | ExprNode | None (ram, 0x738538, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x738584 | 45 |
| expr_91 | ExprNode | (register, 0x5080, 4) (register, 0x4048, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x73858c | 46 |
| expr_93 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x738590 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x738594 | 48 |
| expr_97 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73859c | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7385a0 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7385a8 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7385ac | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe4, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x7385ac | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffe4, 4) (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7385ac | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffe0, 4) (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7385b0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x100000a1, 8), (register, 0x4050, 8) | — | — |
| stmt_112 | StmtNode | load | 0x7385b0 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7385b0 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7385b0 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7385b0 | 59 |
| expr_119 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4010, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7385b0 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a9, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7385b4 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x7385b4 | 62 |
| expr_125 | ExprNode | None (ram, 0x7385e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7385b8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | load | 0x7385b8 | 64 |
| expr_129 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7385b8 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7385bc | 66 |
| expr_133 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7385bc | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7385c0 | 68 |
| expr_137 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7385c0 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7385c4 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x7385c8 | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7385c8 | 72 |
| expr_145 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000059, 8), (unique, 0x10000061, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7385c8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000059, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7385c8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000061, 8) (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | load | 0x7385cc | 75 |
| expr_151 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_152 | StmtNode | load | 0x7385cc | 76 |
| expr_153 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7385cc | 77 |
| expr_155 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7385d0 | 78 |
| expr_157 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7385d4 | 79 |
| expr_159 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7385d8 | 80 |
| expr_161 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7385dc | 81 |
| expr_163 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7385dc | 82 |
| expr_165 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7385e0 | 83 |
| expr_167 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7385e8 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7385e8 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7385ec | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x7385f0 | 87 |
| expr_175 | ExprNode | None (ram, 0x7385b0, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7385fc | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x738608 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f866666, 4) | — | — |
| stmt_180 | StmtNode | call | 0x738618 | 90 |
| expr_181 | ExprNode | None (ram, 0x32b450, 8), (register, 0x4008, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_182 | StmtNode | assignment | 0x738618 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x142, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x738618 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffe8, 4) (register, 0x5000, 4), (const, 0x142, 4) | — | — |
| stmt_186 | StmtNode | return | 0x738624 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73850c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x73851c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x738520 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x738524 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x738528 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x73852c | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x738538 | (unique, 0x10000081, 8) = (unique, 0x10000079, 8) + (register, 0x4050, 8) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (register, 0x4050, 8) | exact |
| 7 | 0x738538 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x738538 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x738538 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x738538 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 11 | 0x738538 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 12 | 0x738538 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 13 | 0x738538 | (unique, 0x10000079, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000079, 8) | (register, 0x4010, 8) | inferred |
| 14 | 0x738538 | (unique, 0xe300, 8) = cast((unique, 0x10000081, 8)) | (unique, 0xe300, 8) | (unique, 0x10000081, 8) | inferred |
| 15 | 0x73853c | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 16 | 0x73853c | if ((unique, 0x31600, 1)) goto (ram, 0x738578, 1) |  | (ram, 0x738578, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x738540 | (unique, 0x10000089, 8) = (register, 0x4058, 8) + (const, 0x18, 8) | (unique, 0x10000089, 8) | (register, 0x4058, 8), (const, 0x18, 8) | exact |
| 18 | 0x738540 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x738540 | (unique, 0xc200, 8) = cast((unique, 0x10000089, 8)) | (unique, 0xc200, 8) | (unique, 0x10000089, 8) | inferred |
| 20 | 0x738544 | (unique, 0x10000091, 8) = (register, 0x4058, 8) + (const, 0x8, 8) | (unique, 0x10000091, 8) | (register, 0x4058, 8), (const, 0x8, 8) | exact |
| 21 | 0x738544 | (unique, 0x23700, 8) = cast((unique, 0x10000091, 8)) | (unique, 0x23700, 8) | (unique, 0x10000091, 8) | inferred |
| 22 | 0x738548 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 23 | 0x73854c | (unique, 0x10000099, 8) = (register, 0x4060, 8) + (const, 0x30, 8) | (unique, 0x10000099, 8) | (register, 0x4060, 8), (const, 0x30, 8) | exact |
| 24 | 0x73854c | (unique, 0x23700, 8) = cast((unique, 0x10000099, 8)) | (unique, 0x23700, 8) | (unique, 0x10000099, 8) | inferred |
| 25 | 0x738550 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 26 | 0x738554 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x738554 | (unique, 0x3b500, 8) = phi((unique, 0x10000069, 8), (unique, 0x10000071, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000069, 8), (unique, 0x10000071, 8) | inferred |
| 28 | 0x738554 | (unique, 0x10000069, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000069, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x738554 | (unique, 0x10000071, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000071, 8) | (unique, 0x23700, 8) | inferred |
| 30 | 0x738558 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 31 | 0x73855c | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 32 | 0x738560 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x738560 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 34 | 0x738564 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x73856c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x73856c | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 37 | 0x738570 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x738578 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 39 | 0x738578 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x738578 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x738578 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 42 | 0x738578 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 43 | 0x73857c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 44 | 0x738580 | if ((register, 0x108, 1)) goto (ram, 0x738538, 1) |  | (ram, 0x738538, 1), (register, 0x108, 1) | inferred |
| 45 | 0x738584 | (register, 0x5080, 4) = int2float((register, 0x4048, 4)) | (register, 0x5080, 4) | (register, 0x4048, 4) | inferred |
| 46 | 0x73858c | (register, 0x5080, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 47 | 0x738590 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x738594 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x73859c | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 50 | 0x7385a0 | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x7385a8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 52 | 0x7385ac | (stack, 0xffffffffffffffe0, 8) = piece((stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4) | inferred |
| 53 | 0x7385ac | (stack, 0xffffffffffffffe4, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffe4, 4) | (register, 0x5020, 4) | inferred |
| 54 | 0x7385ac | (stack, 0xffffffffffffffe0, 4) = copy((register, 0x5040, 4)) | (stack, 0xffffffffffffffe0, 4) | (register, 0x5040, 4) | inferred |
| 55 | 0x7385b0 | (unique, 0x100000a9, 8) = (unique, 0x100000a1, 8) + (register, 0x4050, 8) | (unique, 0x100000a9, 8) | (unique, 0x100000a1, 8), (register, 0x4050, 8) | exact |
| 56 | 0x7385b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 57 | 0x7385b0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x7385b0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x7385b0 | (unique, 0x100000a1, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000a1, 8) | (register, 0x4010, 8) | inferred |
| 60 | 0x7385b0 | (unique, 0xe300, 8) = cast((unique, 0x100000a9, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a9, 8) | inferred |
| 61 | 0x7385b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7385b4 | if ((unique, 0x31600, 1)) goto (ram, 0x7385e8, 1) |  | (ram, 0x7385e8, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x7385b8 | (unique, 0x100000b1, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x100000b1, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 64 | 0x7385b8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x7385b8 | (unique, 0xc200, 8) = cast((unique, 0x100000b1, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b1, 8) | inferred |
| 66 | 0x7385bc | (unique, 0x100000b9, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x100000b9, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 67 | 0x7385bc | (unique, 0x23700, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b9, 8) | inferred |
| 68 | 0x7385c0 | (unique, 0x100000c1, 8) = (register, 0x4058, 8) + (const, 0x30, 8) | (unique, 0x100000c1, 8) | (register, 0x4058, 8), (const, 0x30, 8) | exact |
| 69 | 0x7385c0 | (unique, 0x23700, 8) = cast((unique, 0x100000c1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c1, 8) | inferred |
| 70 | 0x7385c4 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7385c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 72 | 0x7385c8 | (unique, 0x3b500, 8) = phi((unique, 0x10000059, 8), (unique, 0x10000061, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000059, 8), (unique, 0x10000061, 8) | inferred |
| 73 | 0x7385c8 | (unique, 0x10000059, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000059, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x7385c8 | (unique, 0x10000061, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000061, 8) | (unique, 0x23700, 8) | inferred |
| 75 | 0x7385cc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 76 | 0x7385cc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 77 | 0x7385cc | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 78 | 0x7385d0 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 79 | 0x7385d4 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 80 | 0x7385d8 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 81 | 0x7385dc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 82 | 0x7385dc | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 83 | 0x7385e0 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 84 | 0x7385e8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 85 | 0x7385e8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 86 | 0x7385ec | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 87 | 0x7385f0 | if ((register, 0x108, 1)) goto (ram, 0x7385b0, 1) |  | (ram, 0x7385b0, 1), (register, 0x108, 1) | inferred |
| 88 | 0x7385fc | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 89 | 0x738608 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f866666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f866666, 4) | inferred |
| 90 | 0x738618 | (ram, 0x32b450, 8)((register, 0x4008, 8), (register, 0x5000, 4), (register, 0x8, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (register, 0x4008, 8), (register, 0x5000, 4), (... | inferred |
| 91 | 0x738618 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x142, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x142, 4) | inferred |
| 92 | 0x738618 | (stack, 0xffffffffffffffe8, 4) = indirect((register, 0x5000, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffffe8, 4) | (register, 0x5000, 4), (const, 0x142, 4) | inferred |
| 93 | 0x738624 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x73850c\n0x738534"]
    BB1["Block 1\n0x738538\n0x73853c"]
    BB2["Block 2\n0x738540\n0x738554"]
    BB3["Block 3\n0x738554\n0x738554"]
    BB4["Block 4\n0x738554\n0x738574"]
    BB5["Block 5\n0x738578\n0x738580"]
    BB6["Block 6\n0x738584\n0x7385ac"]
    BB7["Block 7\n0x7385b0\n0x7385b4"]
    BB8["Block 8\n0x7385b8\n0x7385c8"]
    BB9["Block 9\n0x7385c8\n0x7385c8"]
    BB10["Block 10\n0x7385c8\n0x7385e4"]
    BB11["Block 11\n0x7385e8\n0x7385f0"]
    BB12["Block 12\n0x7385f4\n0x738624"]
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
| 0 | 0x73850c | 0x738534 | 0 | 1 |
| 1 | 0x738538 | 0x73853c | 2 | 2 |
| 2 | 0x738540 | 0x738554 | 1 | 2 |
| 3 | 0x738554 | 0x738554 | 1 | 1 |
| 4 | 0x738554 | 0x738574 | 2 | 1 |
| 5 | 0x738578 | 0x738580 | 2 | 2 |
| 6 | 0x738584 | 0x7385ac | 1 | 1 |
| 7 | 0x7385b0 | 0x7385b4 | 2 | 2 |
| 8 | 0x7385b8 | 0x7385c8 | 1 | 2 |
| 9 | 0x7385c8 | 0x7385c8 | 1 | 1 |
| 10 | 0x7385c8 | 0x7385e4 | 2 | 1 |
| 11 | 0x7385e8 | 0x7385f0 | 2 | 2 |
| 12 | 0x7385f4 | 0x738624 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x73850c\n0x738537"]
    BB1["Block 1\n0x738538\n0x73853f"]
    BB2["Block 2\n0x738540\n0x738577"]
    BB3["Block 3\n0x738578\n0x738583"]
    BB4["Block 4\n0x738584\n0x7385af"]
    BB5["Block 5\n0x7385b0\n0x7385b7"]
    BB6["Block 6\n0x7385b8\n0x7385e7"]
    BB7["Block 7\n0x7385e8\n0x7385f3"]
    BB8["Block 8\n0x7385f4\n0x738627"]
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
| 0 | 0x73850c | 0x738537 | 11 |
| 1 | 0x738538 | 0x73853f | 2 |
| 2 | 0x738540 | 0x738577 | 14 |
| 3 | 0x738578 | 0x738583 | 3 |
| 4 | 0x738584 | 0x7385af | 11 |
| 5 | 0x7385b0 | 0x7385b7 | 2 |
| 6 | 0x7385b8 | 0x7385e7 | 12 |
| 7 | 0x7385e8 | 0x7385f3 | 3 |
| 8 | 0x7385f4 | 0x738627 | 13 |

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
| parameter | this | CTaskComplexAvoidOtherPedWhileWanderi... |
| parameter | sphere | CColSphere * |
| parameter | accountedPeds | CPed * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b450, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeSphere["ComputeSphere"]
    ComputeAvoidSphere_caller["ComputeAvoidSphere"]
    ComputeAvoidSphere_caller --> ComputeSphere
    Set_callee["Set"]
    ComputeSphere -->|"call"| Set_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeAvoidSphere` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x738628` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `CColSphere` | `0x32b450` | `0x738618` | No | Yes | Set |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882b58` | — | — | INDIRECTION | No | Yes |
| `0x8faaa0` | — | — | DATA | No | Yes |
| `0x7386e8` | CTaskComplexAvoidOtherPedWhileWandering::ComputeAvoidSphere | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexAvoidOtherPedWhileWandering`

```mermaid
classDiagram
    class CTaskComplexAvoidOtherPedWhileWandering {
        CTaskComplex super_CTaskComplex
        CPed * m_pOtherPed
        CVector m_vStartPoint
        CVector m_vTarget
        CVector m_vDetourTarget
        CTaskComplexAvoidOtherPedWhileWandering()
        CreateTask()
        CreateTask()
        CTaskComplexAvoidOtherPedWhileWandering()
        virtual ~CTaskComplexAvoidOtherPedWhileWandering()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9393a8`
