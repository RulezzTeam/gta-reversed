# Function: `GetDistanceSqToNode`

> **Qualified Name:** `CTaskComplexWanderGang::GetDistanceSqToNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x737d0c` |
| **Signature** | `float GetDistanceSqToNode(CTaskComplexWanderGang * this, CPed * pPed)` |
| **Return Type** | `float` |
| **Namespace** | `CTaskComplexWanderGang` |
| **Class** | `CTaskComplexWanderGang` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x737d0c` .. `0x737e53` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3466
DWARF DIE: fc3995
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetDistanceSqToNode(CTaskComplexWanderGang * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x737d0c
 * Qualified namespace: CTaskComplexWanderGang
 * Class / struct (namespace): CTaskComplexWanderGang
 * Signature: float GetDistanceSqToNode(CTaskComplexWanderGang * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: CPathNode * | CPathNode
 * TYPE: ushort | ushort
 * TYPE: CTaskComplexWanderGang * | CTaskComplexWanderGang
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CTaskComplexWanderGang": ignoring overlapping field "m_timer" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:3466
   DWARF DIE: fc3995
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetDistanceSqToNode(CTaskComplexWanderGang * this, CPed * pPed)
    */

float __thiscall
CTaskComplexWanderGang::GetDistanceSqToNode(CTaskComplexWanderGang *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  ushort uVar2;
  float fVar3;
  ulong uVar4;
  CPathNode *pCVar5;
  CMatrix *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: float distSqNext@[???]
                       Unresolved local var: float distSqLast@[???]
                       Unresolved local var: CVector vecNext@[???]
                       Unresolved local var: CVector vecLast@[???] */
                    /* Begin: inline bool IsEmpty(CNodeAddress * this) */
  uVar4 = (ulong)(this->super_CTaskComplexWander).m_NextNode.Region;
  fVar7 = 999999.0;
  fVar9 = fVar7;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  if ((uVar4 != 0xffff) &&
     (ThePaths.pNodes[(this->super_CTaskComplexWander).m_NextNode.Region] != (CPathNode *)0x0)) {
    uVar2 = (this->super_CTaskComplexWander).m_NextNode.Index;
    pCVar5 = ThePaths.pNodes[uVar4];
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar6->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar9 = (float)(int)pCVar5[uVar2].CoorsX * 0.125 - (pCVar1->m_translate).super_RwV3d.x;
    fVar3 = (float)(int)pCVar5[uVar2].CoorsY * 0.125 - (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar8 = (float)(int)pCVar5[uVar2].CoorsZ * 0.125 - (pCVar1->m_translate).super_RwV3d.z;
    fVar9 = fVar3 * fVar3 + fVar9 * fVar9 + fVar8 * fVar8;
  }
                    /* Begin: inline bool IsEmpty(CNodeAddress * this) */
  uVar4 = (ulong)(this->super_CTaskComplexWander).m_LastNode.Region;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  if ((uVar4 != 0xffff) &&
     (ThePaths.pNodes[(this->super_CTaskComplexWander).m_LastNode.Region] != (CPathNode *)0x0)) {
    uVar2 = (this->super_CTaskComplexWander).m_LastNode.Index;
    pCVar5 = ThePaths.pNodes[uVar4];
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar6->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar7 = (float)(int)pCVar5[uVar2].CoorsX * 0.125 - (pCVar1->m_translate).super_RwV3d.x;
    fVar3 = (float)(int)pCVar5[uVar2].CoorsY * 0.125 - (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar8 = (float)(int)pCVar5[uVar2].CoorsZ * 0.125 - (pCVar1->m_translate).super_RwV3d.z;
    fVar7 = fVar3 * fVar3 + fVar7 * fVar7 + fVar8 * fVar8;
  }
  fVar9 = (float)NEON_fminnm(fVar7,fVar9);
  return fVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x737d10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8)` | Load value from memory address |
| 1 | `0x737d10` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x737d10` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x737d10` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x737d10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000192, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x737d14` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x497423f0, 4)` | Direct copy/assignment of a value |
| 6 | `0x737d1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffff, 8)` | Integer inequality comparison (!=) |
| 7 | `0x737d24` | **CBRANCH** | `` | `(ram, 0x737db4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x737d24` | **COPY** | `(unique, 0x100005a2, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 9 | `0x737d2c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8)` | Load value from memory address |
| 10 | `0x737d2c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x737d2c` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x737d2c` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x737d2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001aa, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x737d3c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x737d3c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x737d3c` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x10000152, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x737d3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002da, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x737d40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x737d40` | **CBRANCH** | `` | `(ram, 0x737db4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x737d48` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 21 | `0x737d48` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x737d48` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0x100001ca, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x737d48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000034a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x737d48` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 25 | `0x737d48` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 26 | `0x737d48` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 27 | `0x737d4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x737d4c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x737d4c` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x10000162, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x737d4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002f2, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x737d50` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x737d50` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x737d50` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x737d50` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x737d50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000042a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x737d60` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x737d60` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x737d60` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x737d60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000046a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x737d64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x737d68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x737d6c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x737d6c` | **PTRADD** | `(unique, 0x1000047a, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x737d6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000047a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x737d70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x737d70` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000592, 8), (unique, 0x1000059a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x737d70` | **COPY** | `(unique, 0x10000592, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 48 | `0x737d70` | **COPY** | `(unique, 0x1000059a, 8)` | `(unique, 0x100005aa, 8)` | Direct copy/assignment of a value |
| 49 | `0x737d70` | **CAST** | `(unique, 0x100005aa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 50 | `0x737d74` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 51 | `0x737d74` | **PTRADD** | `(unique, 0x1000048a, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x737d74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000048a, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x737d78` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049a, 8)` | Load value from memory address |
| 54 | `0x737d78` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 55 | `0x737d78` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x737d78` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x737d78` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x737d78` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x737d78` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000382, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x737d78` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000038a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x737d7c` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 62 | `0x737d7c` | **PTRADD** | `(unique, 0x100004aa, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x737d7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004aa, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x737d84` | **INT2FLOAT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000010, 4)` | P-code operation |
| 65 | `0x737d84` | **INT_SEXT** | `(unique, 0x10000010, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 66 | `0x737d88` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000054, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 67 | `0x737d88` | **FLOAT_SUB** | `(unique, 0x10000058, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 68 | `0x737d8c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x737d8c` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x737d8c` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x737d8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000039a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x737d94` | **INT2FLOAT** | `(unique, 0x100000c0, 4)` | `(unique, 0x1000007c, 4)` | P-code operation |
| 73 | `0x737d94` | **INT_SEXT** | `(unique, 0x1000007c, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x737d98` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100000c0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 75 | `0x737d98` | **FLOAT_SUB** | `(unique, 0x100000c4, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 76 | `0x737da0` | **INT2FLOAT** | `(unique, 0x10000114, 4)` | `(unique, 0x100000e8, 4)` | P-code operation |
| 77 | `0x737da0` | **INT_SEXT** | `(unique, 0x100000e8, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 78 | `0x737da4` | **FLOAT_MULT** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000c4, 4), (unique, 0x100000c4, 4)` | Floating-point multiplication |
| 79 | `0x737da8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000114, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 80 | `0x737da8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 81 | `0x737dac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000058, 4), (unique, 0x10000058, 4)` | Floating-point multiplication |
| 82 | `0x737dac` | **FLOAT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x100000c8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 83 | `0x737db0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 84 | `0x737db0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x1000005c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 85 | `0x737db4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 86 | `0x737db4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 87 | `0x737db4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100005a2, 4), (unique, 0x100005a2, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x737db4` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x737db4` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x737db4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000232, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x737dbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffff, 8)` | Integer inequality comparison (!=) |
| 92 | `0x737dc0` | **CBRANCH** | `` | `(ram, 0x737e4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x737dc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8)` | Load value from memory address |
| 94 | `0x737dc8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 95 | `0x737dc8` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x737dc8` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x737dc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000024a, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x737dd4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x737dd4` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x737dd4` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000172, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x737dd4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000030a, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x737dd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 103 | `0x737dd8` | **CBRANCH** | `` | `(ram, 0x737e4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x737de0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 105 | `0x737de0` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x737de0` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x1000026a, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x737de0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003c2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x737de0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 109 | `0x737de0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 110 | `0x737de0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 111 | `0x737de4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x737de4` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x737de4` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(unique, 0x10000182, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x737de4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000322, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x737de8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x737de8` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x737de8` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x737de8` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x737de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ca, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x737df8` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x737df8` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x737df8` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x100003ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x737df8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000050a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x737dfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x737e00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x737e04` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 127 | `0x737e04` | **PTRADD** | `(unique, 0x1000051a, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x737e04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000051a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x737e08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x737e08` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000582, 8), (unique, 0x1000058a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x737e08` | **COPY** | `(unique, 0x10000582, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 132 | `0x737e08` | **COPY** | `(unique, 0x1000058a, 8)` | `(unique, 0x100005b2, 8)` | Direct copy/assignment of a value |
| 133 | `0x737e08` | **CAST** | `(unique, 0x100005b2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 134 | `0x737e0c` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 135 | `0x737e0c` | **PTRADD** | `(unique, 0x1000052a, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x737e0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000052a, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x737e10` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000053a, 8)` | Load value from memory address |
| 138 | `0x737e10` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 139 | `0x737e10` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x737e10` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x737e10` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x737e10` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x737e10` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x100003fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x737e10` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000402, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x737e14` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 146 | `0x737e14` | **PTRADD** | `(unique, 0x1000054a, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x737e14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000054a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x737e1c` | **INT2FLOAT** | `(unique, 0x10000064, 4)` | `(unique, 0x10000024, 4)` | P-code operation |
| 149 | `0x737e1c` | **INT_SEXT** | `(unique, 0x10000024, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 150 | `0x737e20` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000064, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 151 | `0x737e20` | **FLOAT_SUB** | `(unique, 0x10000068, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 152 | `0x737e24` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x737e24` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x737e24` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x737e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000412, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x737e2c` | **INT2FLOAT** | `(unique, 0x100000d0, 4)` | `(unique, 0x10000090, 4)` | P-code operation |
| 157 | `0x737e2c` | **INT_SEXT** | `(unique, 0x10000090, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 158 | `0x737e30` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100000d0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 159 | `0x737e30` | **FLOAT_SUB** | `(unique, 0x100000d4, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 160 | `0x737e38` | **INT2FLOAT** | `(unique, 0x1000011c, 4)` | `(unique, 0x100000f0, 4)` | P-code operation |
| 161 | `0x737e38` | **INT_SEXT** | `(unique, 0x100000f0, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 162 | `0x737e3c` | **FLOAT_MULT** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d4, 4), (unique, 0x100000d4, 4)` | Floating-point multiplication |
| 163 | `0x737e40` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x1000011c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 164 | `0x737e40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 165 | `0x737e44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000068, 4), (unique, 0x10000068, 4)` | Floating-point multiplication |
| 166 | `0x737e44` | **FLOAT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x100000d8, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 167 | `0x737e48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 168 | `0x737e48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000006c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 169 | `0x737e4c` | **CALLOTHER** | `(unique, 0x100005ba, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 170 | `0x737e4c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x737e4c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100005ba, 4)` | Type cast without changing bit representation |
| 172 | `0x737e50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (register, 0x4058, 8) | ? | — | 61 | 730 | 669 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 245 | 750 | 505 |
| fVar7 | (unique, 0x10000068, 4) | ? | — | 325 | 377 | 52 |
| fVar7 | (register, 0x5000, 4) | ? | — | 381 | 478 | 97 |
| fVar7 | (register, 0x5000, 4) | ? | — | 5 | 852 | 847 |
| fVar7 | (register, 0x5000, 4) | ? | — | 380 | 478 | 98 |
| uVar4 | (register, 0x4040, 8) | ? | — | 3 | 773 | 770 |
| uVar4 | (register, 0x4040, 8) | ? | — | 199 | 788 | 589 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 59 | 818 | 759 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 243 | 841 | 598 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 56 | 809 | 753 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 240 | 832 | 592 |
| fVar3 | (unique, 0x100000c4, 4) | ? | — | 165 | 182 | 17 |
| fVar3 | (unique, 0x100000d4, 4) | ? | — | 349 | 366 | 17 |
| this | (register, 0x4000, 8) | ? | — | 716 | 743 | 27 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 414 | 734 | 320 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 412 | 754 | 342 |
| pCVar1 | (unique, 0x10000582, 8) | ? | — | 412 | 848 | 436 |
| pCVar1 | (unique, 0x1000058a, 8) | ? | — | 412 | 849 | 437 |
| pCVar1 | (unique, 0x10000592, 8) | ? | — | 414 | 850 | 436 |
| pCVar1 | (unique, 0x1000059a, 8) | ? | — | 414 | 851 | 437 |
| pPed | (register, 0x4008, 8) | ? | — | 726 | 748 | 22 |
| fVar8 | (register, 0x5000, 4) | ? | — | 372 | 379 | 7 |
| fVar8 | (register, 0x5020, 4) | ? | — | 188 | 195 | 7 |
| fVar9 | (unique, 0x10000058, 4) | ? | — | 141 | 193 | 52 |
| fVar9 | (unique, 0x100005a2, 4) | ? | — | 674 | 852 | 178 |
| fVar9 | (register, 0x5000, 4) | ? | — | 383 | 856 | 473 |
| fVar9 | (register, 0x5020, 4) | ? | — | 381 | 674 | 293 |
| fVar9 | (register, 0x5020, 4) | ? | — | 196 | 674 | 478 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWanderGang * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar7 | float | (register, 0x5000, 4) |
| fVar7 | float | (register, 0x5000, 4) |
| fVar7 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar9 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5000, 4) | 0x737e4c | CALLOTHER@0x737e4c |
| pCVar1 | (unique, 0x3b500, 8) | 0x737d70 | PTRSUB@0x737d78, PTRSUB@0x737d78, PTRSUB@0x737d8c |
| pCVar1 | (unique, 0x3b500, 8) | 0x737e08 | PTRSUB@0x737e10, PTRSUB@0x737e10, PTRSUB@0x737e24 |
| fVar9 | (register, 0x5020, 4) | 0x737db4 | CALLOTHER@0x737e4c |

### SSA Def-Use Graph

Nodes: 29 | Edges: 89

## Decompiler AST

Nodes: 358 | Edges: 357

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x737d0c | — |
| block_1 | BlockNode | B1 | 0x737d28 | — |
| block_2 | BlockNode | B2 | 0x737d44 | — |
| block_3 | BlockNode | B3 | 0x737d70 | — |
| block_4 | BlockNode | B4 | 0x737d70 | — |
| block_5 | BlockNode | B5 | 0x737db4 | — |
| block_6 | BlockNode | B6 | 0x737dc4 | — |
| block_7 | BlockNode | B7 | 0x737ddc | — |
| block_8 | BlockNode | B8 | 0x737e08 | — |
| block_9 | BlockNode | B9 | 0x737e08 | — |
| block_10 | BlockNode | B10 | 0x737e4c | — |
| stmt_0 | StmtNode | load | 0x737d10 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001a2, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x737d10 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x737d10 | 2 |
| expr_5 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x737d10 | 3 |
| expr_7 | ExprNode | (unique, 0x100001a2, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x737d10 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000192, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x737d14 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (const, 0x497423f0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x737d1c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffff, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x737d24 | 7 |
| expr_15 | ExprNode | None (ram, 0x737db4, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x737d24 | 8 |
| expr_17 | ExprNode | (unique, 0x100005a2, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | load | 0x737d2c | 9 |
| expr_19 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100001ba, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x737d2c | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (unique, 0x4a500, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x737d2c | 11 |
| expr_23 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x737d2c | 12 |
| expr_25 | ExprNode | (unique, 0x100001ba, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x737d2c | 13 |
| expr_27 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001aa, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | load | 0x737d3c | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x737d3c | 15 |
| expr_31 | ExprNode | (unique, 0x10000152, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x737d3c | 16 |
| expr_33 | ExprNode | (unique, 0x100002da, 8) (unique, 0x10000152, 8), (const, 0x1008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x737d3c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002da, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x737d40 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x737d40 | 19 |
| expr_39 | ExprNode | None (ram, 0x737db4, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x737d48 | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x737d48 | 21 |
| expr_43 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x737d48 | 22 |
| expr_45 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x100001ca, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x737d48 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000034a, 8), (const, 0x2, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x737d48 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x737d48 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x737d48 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_54 | StmtNode | load | 0x737d4c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x737d4c | 28 |
| expr_57 | ExprNode | (unique, 0x10000162, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x737d4c | 29 |
| expr_59 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x10000162, 8), (const, 0x1008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x737d4c | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f2, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | load | 0x737d50 | 31 |
| expr_63 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x737d50 | 32 |
| expr_65 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x737d50 | 33 |
| expr_67 | ExprNode | (unique, 0x10000362, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x737d50 | 34 |
| expr_69 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000362, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x737d50 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000042a, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x737d60 | 36 |
| expr_73 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x737d60 | 37 |
| expr_75 | ExprNode | (unique, 0x10000372, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x737d60 | 38 |
| expr_77 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x10000372, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x737d60 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000046a, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x737d64 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x737d68 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | load | 0x737d6c | 42 |
| expr_85 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x737d6c | 43 |
| expr_87 | ExprNode | (unique, 0x1000047a, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_88 | StmtNode | assignment | 0x737d6c | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000047a, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x737d70 | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x737d70 | 46 |
| expr_93 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000592, 8), (unique, 0x1000059a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x737d70 | 47 |
| expr_95 | ExprNode | (unique, 0x10000592, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x737d70 | 48 |
| expr_97 | ExprNode | (unique, 0x1000059a, 8) (unique, 0x100005aa, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x737d70 | 49 |
| expr_99 | ExprNode | (unique, 0x100005aa, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | load | 0x737d74 | 50 |
| expr_101 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x737d74 | 51 |
| expr_103 | ExprNode | (unique, 0x1000048a, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_104 | StmtNode | assignment | 0x737d74 | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000048a, 8), (const, 0x12, 8) | — | — |
| stmt_106 | StmtNode | load | 0x737d78 | 53 |
| expr_107 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000049a, 8) | — | — |
| stmt_108 | StmtNode | load | 0x737d78 | 54 |
| expr_109 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x737d78 | 55 |
| expr_111 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x737d78 | 56 |
| expr_113 | ExprNode | (unique, 0x10000212, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x737d78 | 57 |
| expr_115 | ExprNode | (unique, 0x10000382, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x737d78 | 58 |
| expr_117 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x737d78 | 59 |
| expr_119 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x10000382, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x737d78 | 60 |
| expr_121 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000038a, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | load | 0x737d7c | 61 |
| expr_123 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x737d7c | 62 |
| expr_125 | ExprNode | (unique, 0x100004aa, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_126 | StmtNode | assignment | 0x737d7c | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004aa, 8), (const, 0x14, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x737d84 | 64 |
| expr_129 | ExprNode | (unique, 0x10000054, 4) (unique, 0x10000010, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x737d84 | 65 |
| expr_131 | ExprNode | (unique, 0x10000010, 4) (register, 0x5040, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x737d88 | 66 |
| expr_133 | ExprNode | (unique, 0x199c00, 4) (unique, 0x10000054, 4), (const, 0x3e000000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x737d88 | 67 |
| expr_135 | ExprNode | (unique, 0x10000058, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_136 | StmtNode | load | 0x737d8c | 68 |
| expr_137 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x737d8c | 69 |
| expr_139 | ExprNode | (unique, 0x10000222, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x737d8c | 70 |
| expr_141 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000222, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x737d8c | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000039a, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x737d94 | 72 |
| expr_145 | ExprNode | (unique, 0x100000c0, 4) (unique, 0x1000007c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x737d94 | 73 |
| expr_147 | ExprNode | (unique, 0x1000007c, 4) (register, 0x5060, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x737d98 | 74 |
| expr_149 | ExprNode | (unique, 0x199c00, 4) (unique, 0x100000c0, 4), (const, 0x3e000000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x737d98 | 75 |
| expr_151 | ExprNode | (unique, 0x100000c4, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x737da0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000114, 4) (unique, 0x100000e8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x737da0 | 77 |
| expr_155 | ExprNode | (unique, 0x100000e8, 4) (register, 0x5080, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x737da4 | 78 |
| expr_157 | ExprNode | (unique, 0x100000c8, 4) (unique, 0x100000c4, 4), (unique, 0x100000c4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x737da8 | 79 |
| expr_159 | ExprNode | (unique, 0x199c00, 4) (unique, 0x10000114, 4), (const, 0x3e000000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x737da8 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x737dac | 81 |
| expr_163 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000058, 4), (unique, 0x10000058, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x737dac | 82 |
| expr_165 | ExprNode | (unique, 0x1000005c, 4) (unique, 0x100000c8, 4), (unique, 0x176400, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x737db0 | 83 |
| expr_167 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x737db0 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (unique, 0x1000005c, 4), (unique, 0x176400, 4) | — | — |
| stmt_170 | StmtNode | load | 0x737db4 | 85 |
| expr_171 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x737db4 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x737db4 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (unique, 0x100005a2, 4), (unique, 0x100005a2, 4), (regi... | — | — |
| stmt_176 | StmtNode | assignment | 0x737db4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x737db4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000242, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x737db4 | 90 |
| expr_181 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000232, 8), (const, 0x24, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x737dbc | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffff, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x737dc0 | 92 |
| expr_185 | ExprNode | None (ram, 0x737e4c, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | load | 0x737dc8 | 93 |
| expr_187 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000025a, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x737dc8 | 94 |
| expr_189 | ExprNode | (register, 0x4050, 8) (unique, 0x4a500, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x737dc8 | 95 |
| expr_191 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x737dc8 | 96 |
| expr_193 | ExprNode | (unique, 0x1000025a, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x737dc8 | 97 |
| expr_195 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000024a, 8), (const, 0x24, 8) | — | — |
| stmt_196 | StmtNode | load | 0x737dd4 | 98 |
| expr_197 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x737dd4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000172, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x737dd4 | 100 |
| expr_201 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x10000172, 8), (const, 0x1008, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x737dd4 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030a, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_204 | StmtNode | assignment | 0x737dd8 | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x737dd8 | 103 |
| expr_207 | ExprNode | None (ram, 0x737e4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | load | 0x737de0 | 104 |
| expr_209 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x737de0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x737de0 | 106 |
| expr_213 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x1000026a, 8), (const, 0x24, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x737de0 | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003c2, 8), (const, 0x2, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x737de0 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x737de0 | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x737de0 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_222 | StmtNode | load | 0x737de4 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x737de4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000182, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x737de4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000322, 8) (unique, 0x10000182, 8), (const, 0x1008, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x737de4 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000322, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_230 | StmtNode | load | 0x737de8 | 115 |
| expr_231 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x737de8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000282, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x737de8 | 117 |
| expr_235 | ExprNode | (unique, 0x100003da, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x737de8 | 118 |
| expr_237 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x100003da, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x737de8 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ca, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x737df8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000292, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x737df8 | 121 |
| expr_243 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x737df8 | 122 |
| expr_245 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x100003ea, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x737df8 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000050a, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x737dfc | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x737e00 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | load | 0x737e04 | 126 |
| expr_253 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x737e04 | 127 |
| expr_255 | ExprNode | (unique, 0x1000051a, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_256 | StmtNode | assignment | 0x737e04 | 128 |
| expr_257 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000051a, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x737e08 | 129 |
| expr_259 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x737e08 | 130 |
| expr_261 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000582, 8), (unique, 0x1000058a, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x737e08 | 131 |
| expr_263 | ExprNode | (unique, 0x10000582, 8) (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x737e08 | 132 |
| expr_265 | ExprNode | (unique, 0x1000058a, 8) (unique, 0x100005b2, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x737e08 | 133 |
| expr_267 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | load | 0x737e0c | 134 |
| expr_269 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x737e0c | 135 |
| expr_271 | ExprNode | (unique, 0x1000052a, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_272 | StmtNode | assignment | 0x737e0c | 136 |
| expr_273 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000052a, 8), (const, 0x12, 8) | — | — |
| stmt_274 | StmtNode | load | 0x737e10 | 137 |
| expr_275 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000053a, 8) | — | — |
| stmt_276 | StmtNode | load | 0x737e10 | 138 |
| expr_277 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x737e10 | 139 |
| expr_279 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x737e10 | 140 |
| expr_281 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x737e10 | 141 |
| expr_283 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x737e10 | 142 |
| expr_285 | ExprNode | (unique, 0x10000402, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x737e10 | 143 |
| expr_287 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x100003fa, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x737e10 | 144 |
| expr_289 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000402, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | load | 0x737e14 | 145 |
| expr_291 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x737e14 | 146 |
| expr_293 | ExprNode | (unique, 0x1000054a, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_294 | StmtNode | assignment | 0x737e14 | 147 |
| expr_295 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000054a, 8), (const, 0x14, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x737e1c | 148 |
| expr_297 | ExprNode | (unique, 0x10000064, 4) (unique, 0x10000024, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x737e1c | 149 |
| expr_299 | ExprNode | (unique, 0x10000024, 4) (register, 0x5040, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x737e20 | 150 |
| expr_301 | ExprNode | (unique, 0x199c00, 4) (unique, 0x10000064, 4), (const, 0x3e000000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x737e20 | 151 |
| expr_303 | ExprNode | (unique, 0x10000068, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_304 | StmtNode | load | 0x737e24 | 152 |
| expr_305 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x737e24 | 153 |
| expr_307 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x737e24 | 154 |
| expr_309 | ExprNode | (unique, 0x10000412, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x737e24 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000412, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x737e2c | 156 |
| expr_313 | ExprNode | (unique, 0x100000d0, 4) (unique, 0x10000090, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x737e2c | 157 |
| expr_315 | ExprNode | (unique, 0x10000090, 4) (register, 0x5060, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x737e30 | 158 |
| expr_317 | ExprNode | (unique, 0x199c00, 4) (unique, 0x100000d0, 4), (const, 0x3e000000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x737e30 | 159 |
| expr_319 | ExprNode | (unique, 0x100000d4, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x737e38 | 160 |
| expr_321 | ExprNode | (unique, 0x1000011c, 4) (unique, 0x100000f0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x737e38 | 161 |
| expr_323 | ExprNode | (unique, 0x100000f0, 4) (register, 0x5080, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x737e3c | 162 |
| expr_325 | ExprNode | (unique, 0x100000d8, 4) (unique, 0x100000d4, 4), (unique, 0x100000d4, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x737e40 | 163 |
| expr_327 | ExprNode | (unique, 0x199c00, 4) (unique, 0x1000011c, 4), (const, 0x3e000000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x737e40 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x737e44 | 165 |
| expr_331 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000068, 4), (unique, 0x10000068, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x737e44 | 166 |
| expr_333 | ExprNode | (unique, 0x1000006c, 4) (unique, 0x100000d8, 4), (unique, 0x176400, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x737e48 | 167 |
| expr_335 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x737e48 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (unique, 0x1000006c, 4), (unique, 0x176400, 4) | — | — |
| stmt_338 | StmtNode | call | 0x737e4c | 169 |
| expr_339 | ExprNode | (unique, 0x100005ba, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_340 | StmtNode | assignment | 0x737e4c | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_342 | StmtNode | assignment | 0x737e4c | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (unique, 0x100005ba, 4) | — | — |
| stmt_344 | StmtNode | return | 0x737e50 | 172 |
| expr_345 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x737d10 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001a2, 8) | exact |
| 1 | 0x737d10 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 2 | 0x737d10 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x737d10 | (unique, 0x100001a2, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 4 | 0x737d10 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000192, 8), (const, 0x28, 8) | inferred |
| 5 | 0x737d14 | (register, 0x5000, 4) = copy((const, 0x497423f0, 4)) | (register, 0x5000, 4) | (const, 0x497423f0, 4) | inferred |
| 6 | 0x737d1c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0xffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffff, 8) | inferred |
| 7 | 0x737d24 | if ((register, 0x108, 1)) goto (ram, 0x737db4, 1) |  | (ram, 0x737db4, 1), (register, 0x108, 1) | inferred |
| 8 | 0x737d24 | (unique, 0x100005a2, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005a2, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x737d2c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100001ba, 8) | exact |
| 10 | 0x737d2c | (register, 0x4050, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 11 | 0x737d2c | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x737d2c | (unique, 0x100001ba, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 13 | 0x737d2c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001aa, 8), (const, 0x28, 8) | inferred |
| 14 | 0x737d3c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x737d3c | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 16 | 0x737d3c | (unique, 0x100002da, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x1008, 8)) | (unique, 0x100002da, 8) | (unique, 0x10000152, 8), (const, 0x1008, 8) | inferred |
| 17 | 0x737d3c | (unique, 0xc200, 8) = ptradd((unique, 0x100002da, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002da, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 18 | 0x737d40 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 19 | 0x737d40 | if ((unique, 0x31600, 1)) goto (ram, 0x737db4, 1) |  | (ram, 0x737db4, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x737d48 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 21 | 0x737d48 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x737d48 | (unique, 0x1000034a, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x28, 8)) | (unique, 0x1000034a, 8) | (unique, 0x100001ca, 8), (const, 0x28, 8) | inferred |
| 23 | 0x737d48 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000034a, 8), (const, 0x2, 8) | inferred |
| 24 | 0x737d48 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 25 | 0x737d48 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 26 | 0x737d48 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 27 | 0x737d4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x737d4c | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 29 | 0x737d4c | (unique, 0x100002f2, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x1008, 8)) | (unique, 0x100002f2, 8) | (unique, 0x10000162, 8), (const, 0x1008, 8) | inferred |
| 30 | 0x737d4c | (unique, 0xc200, 8) = ptradd((unique, 0x100002f2, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f2, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 31 | 0x737d50 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x737d50 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x737d50 | (unique, 0x10000362, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 34 | 0x737d50 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 35 | 0x737d50 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000042a, 8), (const, 0x18, 8) | inferred |
| 36 | 0x737d60 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x737d60 | (unique, 0x10000372, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 38 | 0x737d60 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x10000372, 8), (const, 0x0, 8) | inferred |
| 39 | 0x737d60 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000046a, 8), (const, 0x8, 8) | inferred |
| 40 | 0x737d64 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 41 | 0x737d68 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 42 | 0x737d6c | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x737d6c | (unique, 0x1000047a, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x1000047a, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 44 | 0x737d6c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000047a, 8), (const, 0x10, 8) | inferred |
| 45 | 0x737d70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 46 | 0x737d70 | (unique, 0x3b500, 8) = phi((unique, 0x10000592, 8), (unique, 0x1000059a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000592, 8), (unique, 0x1000059a, 8) | inferred |
| 47 | 0x737d70 | (unique, 0x10000592, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000592, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x737d70 | (unique, 0x1000059a, 8) = copy((unique, 0x100005aa, 8)) | (unique, 0x1000059a, 8) | (unique, 0x100005aa, 8) | inferred |
| 49 | 0x737d70 | (unique, 0x100005aa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005aa, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x737d74 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 51 | 0x737d74 | (unique, 0x1000048a, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x1000048a, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 52 | 0x737d74 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000048a, 8), (const, 0x12, 8) | inferred |
| 53 | 0x737d78 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000049a, 8) | exact |
| 54 | 0x737d78 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 55 | 0x737d78 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x737d78 | (unique, 0x10000212, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 57 | 0x737d78 | (unique, 0x10000382, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 58 | 0x737d78 | (unique, 0x1000038a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 59 | 0x737d78 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000382, 8), (const, 0x0, 8) | inferred |
| 60 | 0x737d78 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000038a, 8), (const, 0x4, 8) | inferred |
| 61 | 0x737d7c | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 62 | 0x737d7c | (unique, 0x100004aa, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100004aa, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 63 | 0x737d7c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004aa, 8), (const, 0x14, 8) | inferred |
| 64 | 0x737d84 | (unique, 0x10000054, 4) = int2float((unique, 0x10000010, 4)) | (unique, 0x10000054, 4) | (unique, 0x10000010, 4) | inferred |
| 65 | 0x737d84 | (unique, 0x10000010, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000010, 4) | (register, 0x5040, 2) | inferred |
| 66 | 0x737d88 | (unique, 0x199c00, 4) = float_mult((unique, 0x10000054, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x10000054, 4), (const, 0x3e000000, 4) | inferred |
| 67 | 0x737d88 | (unique, 0x10000058, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (unique, 0x10000058, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 68 | 0x737d8c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x737d8c | (unique, 0x10000222, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 70 | 0x737d8c | (unique, 0x1000039a, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 71 | 0x737d8c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000039a, 8), (const, 0x8, 8) | inferred |
| 72 | 0x737d94 | (unique, 0x100000c0, 4) = int2float((unique, 0x1000007c, 4)) | (unique, 0x100000c0, 4) | (unique, 0x1000007c, 4) | inferred |
| 73 | 0x737d94 | (unique, 0x1000007c, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x1000007c, 4) | (register, 0x5060, 2) | inferred |
| 74 | 0x737d98 | (unique, 0x199c00, 4) = float_mult((unique, 0x100000c0, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x100000c0, 4), (const, 0x3e000000, 4) | inferred |
| 75 | 0x737d98 | (unique, 0x100000c4, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (unique, 0x100000c4, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 76 | 0x737da0 | (unique, 0x10000114, 4) = int2float((unique, 0x100000e8, 4)) | (unique, 0x10000114, 4) | (unique, 0x100000e8, 4) | inferred |
| 77 | 0x737da0 | (unique, 0x100000e8, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x100000e8, 4) | (register, 0x5080, 2) | inferred |
| 78 | 0x737da4 | (unique, 0x100000c8, 4) = float_mult((unique, 0x100000c4, 4), (unique, 0x100000c4, 4)) | (unique, 0x100000c8, 4) | (unique, 0x100000c4, 4), (unique, 0x100000c4, 4) | inferred |
| 79 | 0x737da8 | (unique, 0x199c00, 4) = float_mult((unique, 0x10000114, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x10000114, 4), (const, 0x3e000000, 4) | inferred |
| 80 | 0x737da8 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 81 | 0x737dac | (unique, 0x176400, 4) = float_mult((unique, 0x10000058, 4), (unique, 0x10000058, 4)) | (unique, 0x176400, 4) | (unique, 0x10000058, 4), (unique, 0x10000058, 4) | inferred |
| 82 | 0x737dac | (unique, 0x1000005c, 4) = float_add((unique, 0x100000c8, 4), (unique, 0x176400, 4)) | (unique, 0x1000005c, 4) | (unique, 0x100000c8, 4), (unique, 0x176400, 4) | inferred |
| 83 | 0x737db0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 84 | 0x737db0 | (register, 0x5020, 4) = float_add((unique, 0x1000005c, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (unique, 0x1000005c, 4), (unique, 0x176400, 4) | inferred |
| 85 | 0x737db4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 86 | 0x737db4 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 87 | 0x737db4 | (register, 0x5020, 4) = phi((unique, 0x100005a2, 4), (unique, 0x100005a2, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x100005a2, 4), (unique, 0x100005a2, 4), (register, 0x5020... | inferred |
| 88 | 0x737db4 | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x737db4 | (unique, 0x10000242, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 90 | 0x737db4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000232, 8), (const, 0x24, 8) | inferred |
| 91 | 0x737dbc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0xffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffff, 8) | inferred |
| 92 | 0x737dc0 | if ((register, 0x108, 1)) goto (ram, 0x737e4c, 1) |  | (ram, 0x737e4c, 1), (register, 0x108, 1) | inferred |
| 93 | 0x737dc8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000025a, 8) | exact |
| 94 | 0x737dc8 | (register, 0x4050, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 95 | 0x737dc8 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x737dc8 | (unique, 0x1000025a, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 97 | 0x737dc8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000024a, 8), (const, 0x24, 8) | inferred |
| 98 | 0x737dd4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x737dd4 | (unique, 0x10000172, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000172, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 100 | 0x737dd4 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x1008, 8)) | (unique, 0x1000030a, 8) | (unique, 0x10000172, 8), (const, 0x1008, 8) | inferred |
| 101 | 0x737dd4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000030a, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030a, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 102 | 0x737dd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 103 | 0x737dd8 | if ((unique, 0x31600, 1)) goto (ram, 0x737e4c, 1) |  | (ram, 0x737e4c, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x737de0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 105 | 0x737de0 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x737de0 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x24, 8)) | (unique, 0x100003c2, 8) | (unique, 0x1000026a, 8), (const, 0x24, 8) | inferred |
| 107 | 0x737de0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003c2, 8), (const, 0x2, 8) | inferred |
| 108 | 0x737de0 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 109 | 0x737de0 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 110 | 0x737de0 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 111 | 0x737de4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x737de4 | (unique, 0x10000182, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000182, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 113 | 0x737de4 | (unique, 0x10000322, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x1008, 8)) | (unique, 0x10000322, 8) | (unique, 0x10000182, 8), (const, 0x1008, 8) | inferred |
| 114 | 0x737de4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000322, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000322, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 115 | 0x737de8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x737de8 | (unique, 0x10000282, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 117 | 0x737de8 | (unique, 0x100003da, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 118 | 0x737de8 | (unique, 0x100004ca, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 119 | 0x737de8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ca, 8), (const, 0x18, 8) | inferred |
| 120 | 0x737df8 | (unique, 0x10000292, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 121 | 0x737df8 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 122 | 0x737df8 | (unique, 0x1000050a, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (unique, 0x100003ea, 8), (const, 0x0, 8) | inferred |
| 123 | 0x737df8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000050a, 8), (const, 0x8, 8) | inferred |
| 124 | 0x737dfc | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 125 | 0x737e00 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 126 | 0x737e04 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 127 | 0x737e04 | (unique, 0x1000051a, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x1000051a, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 128 | 0x737e04 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000051a, 8), (const, 0x10, 8) | inferred |
| 129 | 0x737e08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 130 | 0x737e08 | (unique, 0x3b500, 8) = phi((unique, 0x10000582, 8), (unique, 0x1000058a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000582, 8), (unique, 0x1000058a, 8) | inferred |
| 131 | 0x737e08 | (unique, 0x10000582, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000582, 8) | (unique, 0x23700, 8) | inferred |
| 132 | 0x737e08 | (unique, 0x1000058a, 8) = copy((unique, 0x100005b2, 8)) | (unique, 0x1000058a, 8) | (unique, 0x100005b2, 8) | inferred |
| 133 | 0x737e08 | (unique, 0x100005b2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005b2, 8) | (unique, 0x23700, 8) | inferred |
| 134 | 0x737e0c | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 135 | 0x737e0c | (unique, 0x1000052a, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x1000052a, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 136 | 0x737e0c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000052a, 8), (const, 0x12, 8) | inferred |
| 137 | 0x737e10 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000053a, 8) | exact |
| 138 | 0x737e10 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 139 | 0x737e10 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 140 | 0x737e10 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 141 | 0x737e10 | (unique, 0x100003fa, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 142 | 0x737e10 | (unique, 0x10000402, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 143 | 0x737e10 | (unique, 0x1000053a, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (unique, 0x100003fa, 8), (const, 0x0, 8) | inferred |
| 144 | 0x737e10 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000402, 8), (const, 0x4, 8) | inferred |
| 145 | 0x737e14 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 146 | 0x737e14 | (unique, 0x1000054a, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x1000054a, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 147 | 0x737e14 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000054a, 8), (const, 0x14, 8) | inferred |
| 148 | 0x737e1c | (unique, 0x10000064, 4) = int2float((unique, 0x10000024, 4)) | (unique, 0x10000064, 4) | (unique, 0x10000024, 4) | inferred |
| 149 | 0x737e1c | (unique, 0x10000024, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000024, 4) | (register, 0x5040, 2) | inferred |
| 150 | 0x737e20 | (unique, 0x199c00, 4) = float_mult((unique, 0x10000064, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x10000064, 4), (const, 0x3e000000, 4) | inferred |
| 151 | 0x737e20 | (unique, 0x10000068, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (unique, 0x10000068, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 152 | 0x737e24 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 153 | 0x737e24 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 154 | 0x737e24 | (unique, 0x10000412, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 155 | 0x737e24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000412, 8), (const, 0x8, 8) | inferred |
| 156 | 0x737e2c | (unique, 0x100000d0, 4) = int2float((unique, 0x10000090, 4)) | (unique, 0x100000d0, 4) | (unique, 0x10000090, 4) | inferred |
| 157 | 0x737e2c | (unique, 0x10000090, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000090, 4) | (register, 0x5060, 2) | inferred |
| 158 | 0x737e30 | (unique, 0x199c00, 4) = float_mult((unique, 0x100000d0, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x100000d0, 4), (const, 0x3e000000, 4) | inferred |
| 159 | 0x737e30 | (unique, 0x100000d4, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (unique, 0x100000d4, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 160 | 0x737e38 | (unique, 0x1000011c, 4) = int2float((unique, 0x100000f0, 4)) | (unique, 0x1000011c, 4) | (unique, 0x100000f0, 4) | inferred |
| 161 | 0x737e38 | (unique, 0x100000f0, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x100000f0, 4) | (register, 0x5080, 2) | inferred |
| 162 | 0x737e3c | (unique, 0x100000d8, 4) = float_mult((unique, 0x100000d4, 4), (unique, 0x100000d4, 4)) | (unique, 0x100000d8, 4) | (unique, 0x100000d4, 4), (unique, 0x100000d4, 4) | inferred |
| 163 | 0x737e40 | (unique, 0x199c00, 4) = float_mult((unique, 0x1000011c, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x1000011c, 4), (const, 0x3e000000, 4) | inferred |
| 164 | 0x737e40 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 165 | 0x737e44 | (unique, 0x176400, 4) = float_mult((unique, 0x10000068, 4), (unique, 0x10000068, 4)) | (unique, 0x176400, 4) | (unique, 0x10000068, 4), (unique, 0x10000068, 4) | inferred |
| 166 | 0x737e44 | (unique, 0x1000006c, 4) = float_add((unique, 0x100000d8, 4), (unique, 0x176400, 4)) | (unique, 0x1000006c, 4) | (unique, 0x100000d8, 4), (unique, 0x176400, 4) | inferred |
| 167 | 0x737e48 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 168 | 0x737e48 | (register, 0x5000, 4) = float_add((unique, 0x1000006c, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x1000006c, 4), (unique, 0x176400, 4) | inferred |
| 169 | 0x737e4c | (unique, 0x100005ba, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x100005ba, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 170 | 0x737e4c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 171 | 0x737e4c | (register, 0x5000, 4) = cast((unique, 0x100005ba, 4)) | (register, 0x5000, 4) | (unique, 0x100005ba, 4) | inferred |
| 172 | 0x737e50 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x737d0c\n0x737d24"]
    BB1["Block 1\n0x737d28\n0x737d40"]
    BB2["Block 2\n0x737d44\n0x737d70"]
    BB3["Block 3\n0x737d70\n0x737d70"]
    BB4["Block 4\n0x737d70\n0x737db0"]
    BB5["Block 5\n0x737db4\n0x737dc0"]
    BB6["Block 6\n0x737dc4\n0x737dd8"]
    BB7["Block 7\n0x737ddc\n0x737e08"]
    BB8["Block 8\n0x737e08\n0x737e08"]
    BB9["Block 9\n0x737e08\n0x737e48"]
    BB10["Block 10\n0x737e4c\n0x737e50"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x737d0c | 0x737d24 | 0 | 2 |
| 1 | 0x737d28 | 0x737d40 | 1 | 2 |
| 2 | 0x737d44 | 0x737d70 | 1 | 2 |
| 3 | 0x737d70 | 0x737d70 | 1 | 1 |
| 4 | 0x737d70 | 0x737db0 | 2 | 1 |
| 5 | 0x737db4 | 0x737dc0 | 3 | 2 |
| 6 | 0x737dc4 | 0x737dd8 | 1 | 2 |
| 7 | 0x737ddc | 0x737e08 | 1 | 2 |
| 8 | 0x737e08 | 0x737e08 | 1 | 1 |
| 9 | 0x737e08 | 0x737e48 | 2 | 1 |
| 10 | 0x737e4c | 0x737e50 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x737d0c\n0x737d27"]
    BB1["Block 1\n0x737d28\n0x737d43"]
    BB2["Block 2\n0x737d44\n0x737db3"]
    BB3["Block 3\n0x737db4\n0x737dc3"]
    BB4["Block 4\n0x737dc4\n0x737ddb"]
    BB5["Block 5\n0x737ddc\n0x737e4b"]
    BB6["Block 6\n0x737e4c\n0x737e53"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x737d0c | 0x737d27 | 7 |
| 1 | 0x737d28 | 0x737d43 | 7 |
| 2 | 0x737d44 | 0x737db3 | 28 |
| 3 | 0x737db4 | 0x737dc3 | 4 |
| 4 | 0x737dc4 | 0x737ddb | 6 |
| 5 | 0x737ddc | 0x737e4b | 28 |
| 6 | 0x737e4c | 0x737e53 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 5 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderGang * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetDistanceSqToNode["GetDistanceSqToNode"]
    GetDistanceSqToNode_caller["GetDistanceSqToNode"]
    GetDistanceSqToNode_caller --> GetDistanceSqToNode
    None_callee[""]
    GetDistanceSqToNode -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetDistanceSqToNode` | `CTaskComplexWanderGang` | `0x32e400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x737e4c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9482b0` | — | — | DATA | No | Yes |
| `0x32e40c` | CTaskComplexWanderGang::GetDistanceSqToNode | CTaskComplexWanderGang | COMPUTED_CALL | Yes | Yes |
| `0x882b08` | — | — | INDIRECTION | No | Yes |
| `0x8fa948` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x844000` | — | CTaskComplexWanderGang::GetDistanceSqToNode | CTaskComplexWanderGang | DATA | Yes | Yes |

## Class Context: `CTaskComplexWanderGang`

```mermaid
classDiagram
    class CTaskComplexWanderGang {
        CTaskComplexWander super_CTaskComplexWander
        CTaskTimer m_timer
        int32 m_minWanderTime
        undefined ?
        undefined ?
        CanJoinGang()
        CTaskComplexWanderGang()
        GetDistanceSqToNode()
        CTaskComplexWanderGang()
        CanJoinGang()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939c10`
