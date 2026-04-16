# Function: `CanPedTargetPed`

> **Qualified Name:** `CPedGeometryAnalyser::CanPedTargetPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6aa2a0` |
| **Signature** | `bool CanPedTargetPed(CPed * targetter, CPed * targettee, bool bUseDirectionTest)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x6aa2a0` .. `0x6aa3df` |

## Function Metadata

**Comment:**

PedGeometryAnalyser.cpp:1941
DWARF DIE: d9e277
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6aa2a0
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: bool CanPedTargetPed(CPed * targetter, CPed * targettee, bool bUseDirectionTest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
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
/* PedGeometryAnalyser.cpp:1941
   DWARF DIE: d9e277
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CPedGeometryAnalyser::CanPedTargetPed(CPed *targetter,CPed *targettee,bool bUseDirectionTest)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CTask *pCVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CVector local_60;
  CVector local_50;
  
                    /* Unresolved local var: CVector vEye@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (targettee->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  pCVar1 = &(targettee->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  fVar5 = (pCVar1->m_translate).super_RwV3d.x + 0.0;
  fVar6 = (pCVar1->m_translate).super_RwV3d.y + 0.0;
  fVar7 = (pCVar1->m_translate).super_RwV3d.z + 0.75;
                    /* Begin: inline CTask * GetTaskSecondaryDuck(CPedIntelligence * this) */
  local_60.super_RwV3d.x = fVar5;
  local_60.super_RwV3d.y = fVar6;
  local_60.super_RwV3d.z = fVar7;
  pCVar3 = CTaskManager::GetTaskSecondary(&targettee->m_pPedIntelligence->m_taskManager,1);
  if (pCVar3 != (CTask *)0x0) {
    fVar7 = fVar7 + -1.0;
    local_60.super_RwV3d.z = fVar7;
  }
                    /* Begin: inline bool CanPedTargetPoint(CPed * ped, CVector * vTarget, bool
                       bUseDirectionTest)
                       Unresolved local var: CVector vEye@[???] */
  pCVar4 = (targetter->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = &(targetter->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  local_50.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
  local_50.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y;
  local_50.super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
  fVar5 = fVar5 - local_50.super_RwV3d.x;
  fVar6 = fVar6 - local_50.super_RwV3d.y;
  fVar7 = fVar7 - local_50.super_RwV3d.z;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (((bUseDirectionTest) && (fVar6 * pCVar4->yy + pCVar4->xy * fVar5 + pCVar4->zy * fVar7 < 0.0))
     || (1600.0 < fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7)) {
    bVar2 = false;
  }
  else {
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_50.super_RwV3d.z = local_50.super_RwV3d.z + 0.75;
    local_50.super_RwV3d.x = local_50.super_RwV3d.x + 0.0;
    local_50.super_RwV3d.y = local_50.super_RwV3d.y + 0.0;
    bVar2 = CWorld::GetIsLineOfSightClear
                      (&local_50,&local_60,true,false,false,true,false,true,false);
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6aa2b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6aa2b8` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6aa2b8` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6aa2b8` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6aa2b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6aa2bc` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6aa2bc` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6aa2bc` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6aa2bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6aa2c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6aa2cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6aa2d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6aa2d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000024f, 8), (unique, 0x10000257, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6aa2d0` | **COPY** | `(unique, 0x1000024f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x6aa2d0` | **COPY** | `(unique, 0x10000257, 8)` | `(unique, 0x10000273, 8)` | Direct copy/assignment of a value |
| 15 | `0x6aa2d0` | **CAST** | `(unique, 0x10000273, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x6aa2d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8)` | Load value from memory address |
| 17 | `0x6aa2d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x6aa2d4` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6aa2d4` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6aa2d4` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6aa2d4` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6aa2d4` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6aa2d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000144, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6aa2d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x6aa2d8` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6aa2d8` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6aa2d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000154, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6aa2e4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 29 | `0x6aa2e8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 30 | `0x6aa2ec` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 31 | `0x6aa2f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x6aa2f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6aa300` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6aa304` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 35 | `0x6aa304` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000025f, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6aa304` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000263, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6aa304` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000267, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6aa304` | **COPY** | `(unique, 0x1000025f, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 39 | `0x6aa304` | **COPY** | `(unique, 0x10000263, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 40 | `0x6aa304` | **COPY** | `(unique, 0x10000267, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 41 | `0x6aa308` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x6aa308` | **CBRANCH** | `` | `(ram, 0x6aa318, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6aa308` | **COPY** | `(unique, 0x1000026b, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 44 | `0x6aa310` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 45 | `0x6aa314` | **COPY** | `(unique, 0x1000026f, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 46 | `0x6aa318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x6aa318` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6aa318` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000026b, 4), (unique, 0x1000026f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6aa318` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6aa318` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6aa318` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6aa318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6aa31c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6aa31c` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6aa31c` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6aa31c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6aa320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6aa324` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x6aa328` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6aa328` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000023f, 8), (unique, 0x10000247, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6aa328` | **COPY** | `(unique, 0x1000023f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 62 | `0x6aa328` | **COPY** | `(unique, 0x10000247, 8)` | `(unique, 0x1000027b, 8)` | Direct copy/assignment of a value |
| 63 | `0x6aa328` | **CAST** | `(unique, 0x1000027b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 64 | `0x6aa32c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000207, 8)` | Load value from memory address |
| 65 | `0x6aa32c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 66 | `0x6aa32c` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6aa32c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6aa32c` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6aa32c` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6aa32c` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6aa32c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000018c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6aa330` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x6aa330` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6aa330` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6aa330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6aa334` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 77 | `0x6aa338` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 78 | `0x6aa33c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5160, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 79 | `0x6aa340` | **CBRANCH** | `` | `(ram, 0x6aa360, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6aa344` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 81 | `0x6aa344` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 82 | `0x6aa344` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6aa344` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6aa348` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x6aa348` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6aa34c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 87 | `0x6aa350` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 88 | `0x6aa350` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 89 | `0x6aa354` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 90 | `0x6aa354` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 91 | `0x6aa358` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 92 | `0x6aa35c` | **CBRANCH** | `` | `(ram, 0x6aa37c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6aa368` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 94 | `0x6aa36c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 95 | `0x6aa36c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x6aa370` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 97 | `0x6aa370` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 98 | `0x6aa378` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x44c80000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 99 | `0x6aa378` | **CBRANCH** | `` | `(ram, 0x6aa384, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6aa37c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 101 | `0x6aa380` | **BRANCH** | `` | `(ram, 0x6aa3c4, 1)` | Unconditional jump to target address |
| 102 | `0x6aa388` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 103 | `0x6aa38c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 104 | `0x6aa390` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 105 | `0x6aa394` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6aa398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6aa3c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 108 | `0x6aa3c0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6aa3c0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6aa3c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6aa3c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6aa3c0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6aa3c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6aa3c4` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6aa3dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 116 | `0x6aa3dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 418 | 864 | 446 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 417 | 876 | 459 |
| pCVar1 | (unique, 0x1000023f, 8) | ? | — | 417 | 922 | 505 |
| pCVar1 | (unique, 0x10000247, 8) | ? | — | 417 | 923 | 506 |
| pCVar1 | (unique, 0x1000024f, 8) | ? | — | 418 | 924 | 506 |
| pCVar1 | (unique, 0x10000257, 8) | ? | — | 418 | 925 | 507 |
| fVar5 | (register, 0x5060, 4) | ? | — | 184 | 258 | 74 |
| fVar5 | (register, 0x5120, 4) | ? | — | 89 | 926 | 837 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 29 | 860 | 831 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 137 | 880 | 743 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 121 | 122 | 1 |
| targetter | (register, 0x4000, 8) | ? | — | 868 | 870 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 471 | 854 | 383 |
| bVar2 | (register, 0x4000, 1) | ? | — | 854 | 855 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 378 | 854 | 476 |
| bUseDirectionTest | (register, 0x4010, 1) | ? | — | 203 | 203 | 0 |
| local_60 | (unique, 0x1000025f, 4) | ? | — | 802 | 926 | 124 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 802 | 803 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 803 | 803 | 0 |
| targettee | (register, 0x4008, 8) | ? | — | 856 | 866 | 10 |
| fVar7 | (register, 0x5080, 4) | ? | — | 194 | 260 | 66 |
| fVar7 | (register, 0x5160, 4) | ? | — | 194 | 775 | 581 |
| fVar7 | (register, 0x5160, 4) | ? | — | 99 | 928 | 829 |
| fVar7 | (register, 0x5160, 4) | ? | — | 129 | 930 | 801 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 189 | 253 | 64 |
| fVar6 | (register, 0x5140, 4) | ? | — | 94 | 927 | 833 |
| local_50 | (register, 0x5000, 4) | ? | — | 334 | 813 | 479 |
| local_50 | (register, 0x5000, 4) | ? | — | 167 | 334 | 167 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 813 | 813 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| targetter | CPed * | 1 |
| bUseDirectionTest | bool | 1 |
| targettee | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6aa2d0 | PTRSUB@0x6aa2d4, PTRSUB@0x6aa2d4, PTRSUB@0x6aa2d8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6aa328 | PTRSUB@0x6aa32c, PTRSUB@0x6aa32c, PTRSUB@0x6aa330 |
| bVar2 | (register, 0x4000, 1) | 0x6aa3c4 | COPY@0x6aa3dc |
| fVar7 | (register, 0x5160, 4) | 0x6aa318 | FLOAT_SUB@0x6aa33c |

### SSA Def-Use Graph

Nodes: 29 | Edges: 77

## Decompiler AST

Nodes: 247 | Edges: 246

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6aa2a0 | — |
| block_1 | BlockNode | B1 | 0x6aa2d0 | — |
| block_2 | BlockNode | B2 | 0x6aa2d0 | — |
| block_3 | BlockNode | B3 | 0x6aa30c | — |
| block_4 | BlockNode | B4 | 0x6aa318 | — |
| block_5 | BlockNode | B5 | 0x6aa328 | — |
| block_6 | BlockNode | B6 | 0x6aa328 | — |
| block_7 | BlockNode | B7 | 0x6aa344 | — |
| block_8 | BlockNode | B8 | 0x6aa360 | — |
| block_9 | BlockNode | B9 | 0x6aa384 | — |
| block_10 | BlockNode | B10 | 0x6aa37c | — |
| block_11 | BlockNode | B11 | 0x6aa3c4 | — |
| stmt_0 | StmtNode | load | 0x6aa2b8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6aa2b8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000044, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6aa2b8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6aa2b8 | 3 |
| expr_7 | ExprNode | (unique, 0x100001af, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6aa2b8 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001af, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6aa2bc | 5 |
| expr_11 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6aa2bc | 6 |
| expr_13 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6aa2bc | 7 |
| expr_15 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6aa2bc | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001bf, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6aa2c8 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6aa2cc | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6aa2d0 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6aa2d0 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000024f, 8), (unique, 0x10000257, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6aa2d0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6aa2d0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000257, 8) (unique, 0x10000273, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6aa2d0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000273, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6aa2d4 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001cf, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6aa2d4 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6aa2d4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6aa2d4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000074, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6aa2d4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6aa2d4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000144, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6aa2d4 | 22 |
| expr_45 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6aa2d4 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000144, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6aa2d8 | 24 |
| expr_49 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6aa2d8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000084, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6aa2d8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000154, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6aa2d8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000154, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6aa2e4 | 28 |
| expr_57 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6aa2e8 | 29 |
| expr_59 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6aa2ec | 30 |
| expr_61 | ExprNode | (register, 0x5160, 4) (register, 0x5060, 4), (const, 0x3f400000, 4) | — | — |
| stmt_62 | StmtNode | load | 0x6aa2f8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6aa2f8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6aa300 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x6aa304 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6aa304 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x1000025f, 4), (const, 0x79, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6aa304 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x10000263, 4), (const, 0x79, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6aa304 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000267, 4), (const, 0x79, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6aa304 | 38 |
| expr_77 | ExprNode | (unique, 0x1000025f, 4) (register, 0x5120, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6aa304 | 39 |
| expr_79 | ExprNode | (unique, 0x10000263, 4) (register, 0x5140, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6aa304 | 40 |
| expr_81 | ExprNode | (unique, 0x10000267, 4) (register, 0x5160, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6aa308 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x6aa308 | 42 |
| expr_85 | ExprNode | None (ram, 0x6aa318, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6aa308 | 43 |
| expr_87 | ExprNode | (unique, 0x1000026b, 4) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6aa310 | 44 |
| expr_89 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (const, 0xbf800000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6aa314 | 45 |
| expr_91 | ExprNode | (unique, 0x1000026f, 4) (register, 0x5160, 4) | — | — |
| stmt_92 | StmtNode | load | 0x6aa318 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6aa318 | 47 |
| expr_95 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6aa318 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x1000026b, 4), (unique, 0x1000026f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6aa318 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6aa318 | 50 |
| expr_101 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6aa318 | 51 |
| expr_103 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6aa318 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e7, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6aa31c | 53 |
| expr_107 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6aa31c | 54 |
| expr_109 | ExprNode | (unique, 0x10000174, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6aa31c | 55 |
| expr_111 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6aa31c | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f7, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6aa320 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6aa324 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x6aa328 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6aa328 | 60 |
| expr_121 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000023f, 8), (unique, 0x10000247, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6aa328 | 61 |
| expr_123 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6aa328 | 62 |
| expr_125 | ExprNode | (unique, 0x10000247, 8) (unique, 0x1000027b, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6aa328 | 63 |
| expr_127 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | load | 0x6aa32c | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000207, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6aa32c | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6aa32c | 66 |
| expr_133 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6aa32c | 67 |
| expr_135 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6aa32c | 68 |
| expr_137 | ExprNode | (unique, 0x10000184, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6aa32c | 69 |
| expr_139 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6aa32c | 70 |
| expr_141 | ExprNode | (unique, 0x10000207, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6aa32c | 71 |
| expr_143 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000018c, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6aa330 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6aa330 | 73 |
| expr_147 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6aa330 | 74 |
| expr_149 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6aa330 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019c, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6aa334 | 76 |
| expr_153 | ExprNode | (register, 0x5060, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6aa338 | 77 |
| expr_155 | ExprNode | (register, 0x50a0, 4) (register, 0x5140, 4), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6aa33c | 78 |
| expr_157 | ExprNode | (register, 0x5080, 4) (register, 0x5160, 4), (register, 0x5040, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x6aa340 | 79 |
| expr_159 | ExprNode | None (ram, 0x6aa360, 1), (register, 0x4010, 1) | — | — |
| stmt_160 | StmtNode | load | 0x6aa344 | 80 |
| expr_161 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6aa344 | 81 |
| expr_163 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6aa344 | 82 |
| expr_165 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6aa344 | 83 |
| expr_167 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_168 | StmtNode | load | 0x6aa348 | 84 |
| expr_169 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6aa348 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6aa34c | 86 |
| expr_173 | ExprNode | (register, 0x50c0, 4) (register, 0x50a0, 4), (register, 0x50c0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6aa350 | 87 |
| expr_175 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6aa350 | 88 |
| expr_177 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6aa354 | 89 |
| expr_179 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5080, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6aa354 | 90 |
| expr_181 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6aa358 | 91 |
| expr_183 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x6aa35c | 92 |
| expr_185 | ExprNode | None (ram, 0x6aa37c, 1), (register, 0x100, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6aa368 | 93 |
| expr_187 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6aa36c | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6aa36c | 95 |
| expr_191 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6aa370 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6aa370 | 97 |
| expr_195 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6aa378 | 98 |
| expr_197 | ExprNode | (unique, 0x2b00, 1) (const, 0x44c80000, 4), (register, 0x5060, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x6aa378 | 99 |
| expr_199 | ExprNode | None (ram, 0x6aa384, 1), (unique, 0x2b00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6aa37c | 100 |
| expr_201 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x6aa380 | 101 |
| expr_203 | ExprNode | None (ram, 0x6aa3c4, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6aa388 | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f400000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6aa38c | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6aa390 | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6aa394 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6aa398 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_214 | StmtNode | call | 0x6aa3c0 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 1) (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_216 | StmtNode | assignment | 0x6aa3c0 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x17a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6aa3c0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x17a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6aa3c0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x17a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6aa3c0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x17a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6aa3c0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x17a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6aa3c0 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5040, 4), (const, 0x17a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6aa3c4 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_230 | StmtNode | return | 0x6aa3dc | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6aa3dc | 116 |
| expr_233 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6aa2b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6aa2b8 | (unique, 0x10000044, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6aa2b8 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6aa2b8 | (unique, 0x100001af, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6aa2b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001af, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6aa2bc | (unique, 0x10000054, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6aa2bc | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6aa2bc | (unique, 0x100001bf, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6aa2bc | (unique, 0x23700, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001bf, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6aa2c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 10 | 0x6aa2cc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6aa2d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6aa2d0 | (unique, 0x3b500, 8) = phi((unique, 0x1000024f, 8), (unique, 0x10000257, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000024f, 8), (unique, 0x10000257, 8) | inferred |
| 13 | 0x6aa2d0 | (unique, 0x1000024f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000024f, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x6aa2d0 | (unique, 0x10000257, 8) = copy((unique, 0x10000273, 8)) | (unique, 0x10000257, 8) | (unique, 0x10000273, 8) | inferred |
| 15 | 0x6aa2d0 | (unique, 0x10000273, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000273, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x6aa2d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001cf, 8) | exact |
| 17 | 0x6aa2d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x6aa2d4 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6aa2d4 | (unique, 0x10000074, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6aa2d4 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6aa2d4 | (unique, 0x10000144, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6aa2d4 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6aa2d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000144, 8), (const, 0x4, 8) | inferred |
| 24 | 0x6aa2d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x6aa2d8 | (unique, 0x10000084, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6aa2d8 | (unique, 0x10000154, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6aa2d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000154, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6aa2e4 | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x6aa2e8 | (register, 0x5140, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 30 | 0x6aa2ec | (register, 0x5160, 4) = float_add((register, 0x5060, 4), (const, 0x3f400000, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4), (const, 0x3f400000, 4) | inferred |
| 31 | 0x6aa2f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x6aa2f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 33 | 0x6aa300 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6aa304 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 35 | 0x6aa304 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x1000025f, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x1000025f, 4), (const, 0x79, 4) | inferred |
| 36 | 0x6aa304 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x10000263, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x10000263, 4), (const, 0x79, 4) | inferred |
| 37 | 0x6aa304 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000267, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000267, 4), (const, 0x79, 4) | inferred |
| 38 | 0x6aa304 | (unique, 0x1000025f, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000025f, 4) | (register, 0x5120, 4) | inferred |
| 39 | 0x6aa304 | (unique, 0x10000263, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000263, 4) | (register, 0x5140, 4) | inferred |
| 40 | 0x6aa304 | (unique, 0x10000267, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000267, 4) | (register, 0x5160, 4) | inferred |
| 41 | 0x6aa308 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6aa308 | if ((unique, 0x31600, 1)) goto (ram, 0x6aa318, 1) |  | (ram, 0x6aa318, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x6aa308 | (unique, 0x1000026b, 4) = copy((stack, 0xffffffffffffffa8, 4)) | (unique, 0x1000026b, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 44 | 0x6aa310 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (const, 0xbf800000, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (const, 0xbf800000, 4) | inferred |
| 45 | 0x6aa314 | (unique, 0x1000026f, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000026f, 4) | (register, 0x5160, 4) | inferred |
| 46 | 0x6aa318 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x6aa318 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 48 | 0x6aa318 | (stack, 0xffffffffffffffa8, 4) = phi((unique, 0x1000026b, 4), (unique, 0x1000026f, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x1000026b, 4), (unique, 0x1000026f, 4) | inferred |
| 49 | 0x6aa318 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6aa318 | (unique, 0x10000164, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6aa318 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6aa318 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e7, 8), (const, 0x18, 8) | inferred |
| 53 | 0x6aa31c | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6aa31c | (unique, 0x10000174, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6aa31c | (unique, 0x100001f7, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6aa31c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f7, 8), (const, 0x8, 8) | inferred |
| 57 | 0x6aa320 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 58 | 0x6aa324 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6aa328 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 60 | 0x6aa328 | (unique, 0x3b500, 8) = phi((unique, 0x1000023f, 8), (unique, 0x10000247, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000023f, 8), (unique, 0x10000247, 8) | inferred |
| 61 | 0x6aa328 | (unique, 0x1000023f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000023f, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x6aa328 | (unique, 0x10000247, 8) = copy((unique, 0x1000027b, 8)) | (unique, 0x10000247, 8) | (unique, 0x1000027b, 8) | inferred |
| 63 | 0x6aa328 | (unique, 0x1000027b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000027b, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x6aa32c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000207, 8) | exact |
| 65 | 0x6aa32c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 66 | 0x6aa32c | (unique, 0x100000cc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6aa32c | (unique, 0x100000d4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6aa32c | (unique, 0x10000184, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6aa32c | (unique, 0x1000018c, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6aa32c | (unique, 0x10000207, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6aa32c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000018c, 8), (const, 0x4, 8) | inferred |
| 72 | 0x6aa330 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x6aa330 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6aa330 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6aa330 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019c, 8), (const, 0x8, 8) | inferred |
| 76 | 0x6aa334 | (register, 0x5060, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x6aa338 | (register, 0x50a0, 4) = float_sub((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x6aa33c | (register, 0x5080, 4) = float_sub((register, 0x5160, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5160, 4), (register, 0x5040, 4) | inferred |
| 79 | 0x6aa340 | if ((register, 0x4010, 1)) goto (ram, 0x6aa360, 1) |  | (ram, 0x6aa360, 1), (register, 0x4010, 1) | inferred |
| 80 | 0x6aa344 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 81 | 0x6aa344 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 82 | 0x6aa344 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 83 | 0x6aa344 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 84 | 0x6aa348 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x6aa348 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 86 | 0x6aa34c | (register, 0x50c0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 87 | 0x6aa350 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 88 | 0x6aa350 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 89 | 0x6aa354 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 90 | 0x6aa354 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 91 | 0x6aa358 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 92 | 0x6aa35c | if ((register, 0x100, 1)) goto (ram, 0x6aa37c, 1) |  | (ram, 0x6aa37c, 1), (register, 0x100, 1) | inferred |
| 93 | 0x6aa368 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 94 | 0x6aa36c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 95 | 0x6aa36c | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x6aa370 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 97 | 0x6aa370 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 98 | 0x6aa378 | (unique, 0x2b00, 1) = float_less((const, 0x44c80000, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (const, 0x44c80000, 4), (register, 0x5060, 4) | inferred |
| 99 | 0x6aa378 | if ((unique, 0x2b00, 1)) goto (ram, 0x6aa384, 1) |  | (ram, 0x6aa384, 1), (unique, 0x2b00, 1) | inferred |
| 100 | 0x6aa37c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 101 | 0x6aa380 | branch((ram, 0x6aa3c4, 1)) |  | (ram, 0x6aa3c4, 1) | inferred |
| 102 | 0x6aa388 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x3f400000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f400000, 4) | inferred |
| 103 | 0x6aa38c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 104 | 0x6aa390 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 105 | 0x6aa394 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 106 | 0x6aa398 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 107 | 0x6aa3c0 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 108 | 0x6aa3c0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x17a, 4) | inferred |
| 109 | 0x6aa3c0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x17a, 4) | inferred |
| 110 | 0x6aa3c0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x17a, 4) | inferred |
| 111 | 0x6aa3c0 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x17a, 4) | inferred |
| 112 | 0x6aa3c0 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x17a, 4) | inferred |
| 113 | 0x6aa3c0 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0x17a, 4) | inferred |
| 114 | 0x6aa3c4 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 115 | 0x6aa3dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 116 | 0x6aa3dc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6aa2a0\n0x6aa2d0"]
    BB1["Block 1\n0x6aa2d0\n0x6aa2d0"]
    BB2["Block 2\n0x6aa2d0\n0x6aa308"]
    BB3["Block 3\n0x6aa30c\n0x6aa314"]
    BB4["Block 4\n0x6aa318\n0x6aa328"]
    BB5["Block 5\n0x6aa328\n0x6aa328"]
    BB6["Block 6\n0x6aa328\n0x6aa340"]
    BB7["Block 7\n0x6aa344\n0x6aa35c"]
    BB8["Block 8\n0x6aa360\n0x6aa378"]
    BB9["Block 9\n0x6aa384\n0x6aa3c0"]
    BB10["Block 10\n0x6aa37c\n0x6aa380"]
    BB11["Block 11\n0x6aa3c4\n0x6aa3dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6aa2a0 | 0x6aa2d0 | 0 | 2 |
| 1 | 0x6aa2d0 | 0x6aa2d0 | 1 | 1 |
| 2 | 0x6aa2d0 | 0x6aa308 | 2 | 2 |
| 3 | 0x6aa30c | 0x6aa314 | 1 | 1 |
| 4 | 0x6aa318 | 0x6aa328 | 2 | 2 |
| 5 | 0x6aa328 | 0x6aa328 | 1 | 1 |
| 6 | 0x6aa328 | 0x6aa340 | 2 | 2 |
| 7 | 0x6aa344 | 0x6aa35c | 1 | 2 |
| 8 | 0x6aa360 | 0x6aa378 | 2 | 2 |
| 9 | 0x6aa384 | 0x6aa3c0 | 1 | 1 |
| 10 | 0x6aa37c | 0x6aa380 | 2 | 1 |
| 11 | 0x6aa3c4 | 0x6aa3dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6aa2a0\n0x6aa30b"]
    BB1["Block 1\n0x6aa30c\n0x6aa317"]
    BB2["Block 2\n0x6aa318\n0x6aa343"]
    BB3["Block 3\n0x6aa344\n0x6aa35f"]
    BB4["Block 4\n0x6aa360\n0x6aa37b"]
    BB5["Block 5\n0x6aa37c\n0x6aa383"]
    BB6["Block 6\n0x6aa384\n0x6aa3c3"]
    BB7["Block 7\n0x6aa3c4\n0x6aa3df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6aa2a0 | 0x6aa30b | 27 |
| 1 | 0x6aa30c | 0x6aa317 | 3 |
| 2 | 0x6aa318 | 0x6aa343 | 11 |
| 3 | 0x6aa344 | 0x6aa35f | 7 |
| 4 | 0x6aa360 | 0x6aa37b | 7 |
| 5 | 0x6aa37c | 0x6aa383 | 2 |
| 6 | 0x6aa384 | 0x6aa3c3 | 16 |
| 7 | 0x6aa3c4 | 0x6aa3df | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 6 | 10 |
| 6 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | targetter | CPed * |
| parameter | bUseDirectionTest | bool |
| parameter | targettee | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanPedTargetPed["CanPedTargetPed"]
    CanPedTargetPed_caller["CanPedTargetPed"]
    CanPedTargetPed_caller --> CanPedTargetPed
    GetTaskSecondary_callee["GetTaskSecondary"]
    CanPedTargetPed -->|"call"| GetTaskSecondary_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    CanPedTargetPed -->|"call"| GetIsLineOfSightClear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanPedTargetPed` | `CPedGeometryAnalyser` | `0x329cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6aa304` | No | Yes | GetTaskSecondary |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6aa3c0` | No | Yes | GetIsLineOfSightClear |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945f10` | — | — | DATA | No | Yes |
| `0x329ccc` | CPedGeometryAnalyser::CanPedTargetPed | CPedGeometryAnalyser | COMPUTED_CALL | Yes | Yes |
| `0x87d388` | — | — | INDIRECTION | No | Yes |
| `0x8e4398` | — | — | DATA | No | Yes |

## Class Context: `CPedGeometryAnalyser`

```mermaid
classDiagram
    class CPedGeometryAnalyser {
        undefined ?
        ComputeRouteRoundSphere()
        CanPedJumpObstacle()
        ComputeEntityHitSide()
        ComputeClosestSurfacePoint()
        ComputeClosestSurfacePoint()
    }
    note "No inheritance relations found"
```

