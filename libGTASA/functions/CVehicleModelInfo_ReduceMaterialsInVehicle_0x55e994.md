# Function: `ReduceMaterialsInVehicle`

> **Qualified Name:** `CVehicleModelInfo::ReduceMaterialsInVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55e994` |
| **Signature** | `void ReduceMaterialsInVehicle(CVehicleModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x55e994` .. `0x55eaeb` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:3016
DWARF DIE: 8194da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReduceMaterialsInVehicle(CVehicleModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55e994
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: void ReduceMaterialsInVehicle(CVehicleModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LockScratchPad @ 0x319070 | CMemoryMgr
 * CALLEE: InitScratchPad @ 0x329500 | CMemoryMgr
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * CALLEE: GetCurrentTimeInCycles @ 0x32e740 | CTimer
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: GetAtomicId @ 0x3252b0 | CVisibilityPlugins
 * CALLEE: _rpMaterialListAppendMaterial @ 0x330de0 | (global)
 * CALLEE: GetCyclesPerMillisecond @ 0x320030 | CTimer
 * CALLEE: _rpMaterialListDeinitialize @ 0x328530 | (global)
 * CALLEE: ReleaseScratchPad @ 0x31e5b0 | CMemoryMgr
 * CALLEE: ClearClumpForAllAtomicsFlag @ 0x32bad0 | CVisibilityPlugins
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: u_native * | u_native
 * TYPE: /DWARF/bamatlst.h/RpMaterialList
pack()
Structure RpMaterialList {
   0   RpMaterial * *   8   mater | /DWARF/bamatlst.h/RpMaterialList
pack()
Structure RpMaterialList {
   0   RpMaterial * *   8   materials   ""
   8   RwInt32   4   numMaterials   ""
   12   RwInt32   4   space   ""
}
Length: 16 Alignment: 8
 * TYPE: RpClump * | RpClump
 * TYPE: long | long
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: CVehicleStructure * | CVehicleStructure
 */

/* VehicleModelInfo.cpp:3016
   DWARF DIE: 8194da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReduceMaterialsInVehicle(CVehicleModelInfo * this) */

void __thiscall CVehicleModelInfo::ReduceMaterialsInVehicle(CVehicleModelInfo *this)

{
  uint uVar1;
  RpAtomic *pAtomic;
  CVehicleStructure *pCVar2;
  RpClump *clump;
  long lVar3;
  RpGeometry *pRVar4;
  int iVar5;
  RpMeshHeader *pRVar6;
  u_native *puVar7;
  RpMaterialList local_50;
  
                    /* Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: RpMaterialList matList@[???]
                       Unresolved local var: uint32 time@[???]
                       Unresolved local var: float timef@[???] */
  clump = (RpClump *)(this->super_CClumpModelInfo).super_CBaseModelInfo.m_pRwObject;
  CMemoryMgr::LockScratchPad();
  CMemoryMgr::InitScratchPad();
  local_50.space = 0x14;
  local_50.materials = CMemoryMgr::Malloc(0xa0);
  local_50.numMaterials = 0;
  CTimer::GetCurrentTimeInCycles();
  RpClumpForAllAtomics(clump,UseReducedMaterialListCB,&local_50);
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  pCVar2 = this->m_pStructure;
  if ('\0' < pCVar2->m_numXtraAtomics) {
    lVar3 = 0;
    do {
                    /* Begin: inline RpAtomic * UseReducedMaterialListCB(RpAtomic * pAtomic, void *
                       pData)
                       Unresolved local var: RpGeometry * pGeom@[???]
                       Unresolved local var: RpMaterialList * pMatList@[???] */
      pRVar4 = pCVar2->m_pXtraAtomic[lVar3]->geometry;
      pRVar6 = pRVar4->mesh;
      uVar1 = CVisibilityPlugins::GetAtomicId(pCVar2->m_pXtraAtomic[lVar3]);
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: int32 i@[???] */
      if (((uVar1 >> 0xd & 1) == 0) && (pRVar4->mesh->numMeshes != 0)) {
        iVar5 = 0;
        puVar7 = &pRVar6[1].indexBuffer;
        do {
                    /* Begin: inline RpMaterial * AddUniqueMaterialToList(RpMaterialList * pMatList,
                       RpMaterial * pMat) */
          _rpMaterialListAppendMaterial(&local_50,(RpMaterial *)*puVar7);
          iVar5 = iVar5 + 1;
          puVar7 = puVar7 + 4;
        } while (iVar5 < (int)(uint)pRVar4->mesh->numMeshes);
      }
      pAtomic = this->m_pStructure->m_pXtraAtomicLOD[lVar3];
      if (pAtomic != (RpAtomic *)0x0) {
                    /* Begin: inline RpAtomic * UseReducedMaterialListCB(RpAtomic * pAtomic, void *
                       pData)
                       Unresolved local var: RpGeometry * pGeom@[???]
                       Unresolved local var: RpMaterialList * pMatList@[???] */
        pRVar4 = pAtomic->geometry;
        pRVar6 = pRVar4->mesh;
        uVar1 = CVisibilityPlugins::GetAtomicId(pAtomic);
                    /* Begin: lexical_block_1_1_0
                       Unresolved local var: int32 i@[???] */
        if (((uVar1 >> 0xd & 1) == 0) && (pRVar4->mesh->numMeshes != 0)) {
          iVar5 = 0;
          puVar7 = &pRVar6[1].indexBuffer;
          do {
                    /* Begin: inline RpMaterial * AddUniqueMaterialToList(RpMaterialList * pMatList,
                       RpMaterial * pMat) */
            _rpMaterialListAppendMaterial(&local_50,(RpMaterial *)*puVar7);
            iVar5 = iVar5 + 1;
            puVar7 = puVar7 + 4;
          } while (iVar5 < (int)(uint)pRVar4->mesh->numMeshes);
        }
      }
      pCVar2 = this->m_pStructure;
      lVar3 = lVar3 + 1;
    } while (lVar3 < pCVar2->m_numXtraAtomics);
  }
  CTimer::GetCurrentTimeInCycles();
  CTimer::GetCyclesPerMillisecond();
  _rpMaterialListDeinitialize(&local_50);
  CMemoryMgr::ReleaseScratchPad();
  CVisibilityPlugins::ClearClumpForAllAtomicsFlag(clump,0x2000);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55e994` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x55e994` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55e994` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55e994` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55e9b0` | **LOAD** | `(unique, 0x10000218, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x55e9b0` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x55e9b0` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x55e9b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x55e9b0` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000218, 8)` | Type cast without changing bit representation |
| 9 | `0x55e9b4` | **CALL** | `` | `(ram, 0x319070, 8)` | Direct function call |
| 10 | `0x55e9b8` | **CALL** | `` | `(ram, 0x329500, 8)` | Direct function call |
| 11 | `0x55e9c4` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 12 | `0x55e9c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (const, 0xa0, 8)` | Direct function call |
| 13 | `0x55e9c8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x55e9d0` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x55e9d4` | **CALL** | `` | `(ram, 0x32e740, 8)` | Direct function call |
| 16 | `0x55e9d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4000, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x55e9d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x55e9d4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x55e9e8` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4098, 8), (unique, 0x100000a0, 8), (...` | Direct function call |
| 20 | `0x55e9e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x55e9e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x55e9e8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x55e9e8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0x560a84, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x55e9ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x55e9ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x55e9f0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x55e9f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x358, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x55e9f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 29 | `0x55e9f8` | **CBRANCH** | `` | `(ram, 0x55eab4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x55e9fc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x55ea00` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x55ea00` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x55ea00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x55ea00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x55ea00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x55ea04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x55ea04` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4040, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x55ea04` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000f8, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x55ea08` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x55ea08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x55ea0c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x55ea0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x55ea10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3252b0, 8), (register, 0x4000, 8)` | Direct function call |
| 44 | `0x55ea10` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x55ea10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x55ea10` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x55ea14` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x55ea14` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 49 | `0x55ea14` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x55ea14` | **CBRANCH** | `` | `(ram, 0x55ea4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x55ea18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x55ea18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x55ea1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 54 | `0x55ea1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x55ea20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 56 | `0x55ea20` | **CBRANCH** | `` | `(ram, 0x55ea4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x55ea24` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x55ea28` | **PTRADD** | `(unique, 0x10000128, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x55ea28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000128, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x55ea28` | **COPY** | `(unique, 0x10000208, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 61 | `0x55ea2c` | **LOAD** | `(unique, 0x10000220, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 62 | `0x55ea2c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000208, 8), (unique, 0x10000210, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x55ea2c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x55ea2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x55ea2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x55ea2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x55ea2c` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x55ea2c` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000220, 8)` | Type cast without changing bit representation |
| 69 | `0x55ea34` | **CALL** | `` | `(ram, 0x330de0, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 70 | `0x55ea34` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x55ea34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x55ea34` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x55ea38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x55ea38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x55ea3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 76 | `0x55ea40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 77 | `0x55ea40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x55ea44` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 79 | `0x55ea48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000228, 4)` | Signed integer less-than (<) |
| 80 | `0x55ea48` | **CBRANCH** | `` | `(ram, 0x55ea2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 81 | `0x55ea48` | **COPY** | `(unique, 0x10000210, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 82 | `0x55ea48` | **CAST** | `(unique, 0x10000228, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 83 | `0x55ea4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x55ea4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x55ea4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x55ea4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x55ea4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x55ea54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x55ea54` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4040, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x55ea54` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000168, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x55ea58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x55ea58` | **CBRANCH** | `` | `(ram, 0x55eaa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x55ea5c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x55ea5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x55ea60` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x55ea60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x55ea64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3252b0, 8), (register, 0x4000, 8)` | Direct function call |
| 98 | `0x55ea64` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x55ea64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x55ea64` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x55ea68` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 102 | `0x55ea68` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 103 | `0x55ea68` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 104 | `0x55ea68` | **CBRANCH** | `` | `(ram, 0x55eaa0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x55ea6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x55ea6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x55ea70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 108 | `0x55ea70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x55ea74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 110 | `0x55ea74` | **CBRANCH** | `` | `(ram, 0x55eaa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 111 | `0x55ea78` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x55ea7c` | **PTRADD** | `(unique, 0x10000198, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x55ea7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000198, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x55ea7c` | **COPY** | `(unique, 0x100001f8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 115 | `0x55ea80` | **LOAD** | `(unique, 0x1000022c, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 116 | `0x55ea80` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100001f8, 8), (unique, 0x10000200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x55ea80` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x55ea80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x55ea80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x55ea80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x55ea80` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x55ea80` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 123 | `0x55ea88` | **CALL** | `` | `(ram, 0x330de0, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 124 | `0x55ea88` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x55ea88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x55ea88` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x55ea8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x55ea8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x55ea90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 130 | `0x55ea94` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 131 | `0x55ea94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x55ea98` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 133 | `0x55ea9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000234, 4)` | Signed integer less-than (<) |
| 134 | `0x55ea9c` | **CBRANCH** | `` | `(ram, 0x55ea80, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 135 | `0x55ea9c` | **COPY** | `(unique, 0x10000200, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 136 | `0x55ea9c` | **CAST** | `(unique, 0x10000234, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 137 | `0x55eaa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x55eaa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x55eaa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x55eaa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x55eaa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x55eaa4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 143 | `0x55eaa8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 144 | `0x55eaa8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 145 | `0x55eaa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x358, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x55eab0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 147 | `0x55eab0` | **CBRANCH** | `` | `(ram, 0x55ea00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 148 | `0x55eab4` | **CALL** | `` | `(ram, 0x32e740, 8)` | Direct function call |
| 149 | `0x55eab4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x55eab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x55eab4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x55eab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x55eab4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x55eab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x55eab8` | **CALL** | `` | `(ram, 0x320030, 8)` | Direct function call |
| 156 | `0x55eab8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x55eab8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x55eab8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x55eac0` | **CALL** | `` | `(ram, 0x328530, 8), (register, 0x8, 8)` | Direct function call |
| 160 | `0x55eac0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x55eac0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x55eac0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x55eac4` | **CALL** | `` | `(ram, 0x31e5b0, 8)` | Direct function call |
| 164 | `0x55eac4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x55eac4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x55eac4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x55ead0` | **CALL** | `` | `(ram, 0x32bad0, 8), (register, 0x4098, 8), (const, 0x2000, 4)` | Direct function call |
| 168 | `0x55ead0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x55ead0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x55ead0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x55eae8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar6 | (register, 0x40c0, 8) | ? | — | 95 | 1023 | 928 |
| pRVar6 | (register, 0x40c0, 8) | ? | — | 165 | 1037 | 872 |
| this | (register, 0x4000, 8) | ? | — | 1011 | 1042 | 31 |
| puVar7 | (unique, 0x100001f8, 8) | ? | — | 749 | 1049 | 300 |
| puVar7 | (unique, 0x10000200, 8) | ? | — | 749 | 1050 | 301 |
| puVar7 | (unique, 0x10000208, 8) | ? | — | 751 | 1051 | 300 |
| puVar7 | (unique, 0x10000210, 8) | ? | — | 751 | 1052 | 301 |
| puVar7 | (register, 0x40c0, 8) | ? | — | 121 | 1025 | 904 |
| puVar7 | (register, 0x40c0, 8) | ? | — | 191 | 1039 | 848 |
| local_50 | (register, 0x4000, 8) | ? | — | 44 | 779 | 735 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 779 | 780 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 780 | 795 | 15 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 781 | 795 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 781 | 793 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 782 | 793 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 782 | 793 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 783 | 792 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 783 | 791 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 784 | 791 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 784 | 791 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 790 | 795 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 785 | 786 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 785 | 794 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 786 | 787 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 787 | 788 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 788 | 789 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 789 | 789 | 0 |
| clump | (register, 0x4098, 8) | ? | — | 63 | 1053 | 990 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 223 | 726 | 503 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 223 | 1047 | 824 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 81 | 726 | 645 |
| pRVar4 | (register, 0x40b0, 8) | ? | — | 93 | 1026 | 933 |
| pRVar4 | (register, 0x40b0, 8) | ? | — | 163 | 1040 | 877 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 130 | 765 | 635 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 200 | 771 | 571 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 130 | 765 | 635 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 764 | 765 | 1 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 200 | 771 | 571 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 770 | 771 | 1 |
| uVar1 | (register, 0x4000, 4) | ? | — | 97 | 98 | 1 |
| uVar1 | (register, 0x4000, 4) | ? | — | 167 | 168 | 1 |
| pAtomic | (register, 0x4000, 8) | ? | — | 159 | 1033 | 874 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 701 | 1017 | 316 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 65 | 1014 | 949 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 219 | 1043 | 824 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicleModelInfo * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar7 | (register, 0x40c0, 8) | 0x55ea2c | PTRADD@0x55ea2c, LOAD@0x55ea2c |
| puVar7 | (register, 0x40c0, 8) | 0x55ea80 | PTRADD@0x55ea80, LOAD@0x55ea80 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x55ea00 | INDIRECT@0x55ea10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x55ea2c | INDIRECT@0x55ea34 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x55ea4c | INDIRECT@0x55ea64, MULTIEQUAL@0x55eaa0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x55ea80 | INDIRECT@0x55ea88 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x55eaa0 | MULTIEQUAL@0x55ea00, MULTIEQUAL@0x55eab4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x55eab4 | INDIRECT@0x55eab4 |
| lVar3 | (register, 0x40a8, 8) | 0x55ea00 | PTRADD@0x55ea04, PTRADD@0x55ea54, INT_ADD@0x55eaa4 |
| iVar5 | (register, 0x40b8, 4) | 0x55ea2c | INT_ADD@0x55ea3c |
| iVar5 | (register, 0x40b8, 4) | 0x55ea80 | INT_ADD@0x55ea90 |
| pCVar2 | (register, 0x4040, 8) | 0x55ea00 | PTRSUB@0x55ea04 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 116

## Decompiler AST

Nodes: 358 | Edges: 357

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55e994 | — |
| block_1 | BlockNode | B1 | 0x55e9fc | — |
| block_2 | BlockNode | B2 | 0x55ea00 | — |
| block_3 | BlockNode | B3 | 0x55ea18 | — |
| block_4 | BlockNode | B4 | 0x55ea24 | — |
| block_5 | BlockNode | B5 | 0x55ea2c | — |
| block_6 | BlockNode | B6 | 0x55ea4c | — |
| block_7 | BlockNode | B7 | 0x55ea5c | — |
| block_8 | BlockNode | B8 | 0x55ea6c | — |
| block_9 | BlockNode | B9 | 0x55ea78 | — |
| block_10 | BlockNode | B10 | 0x55ea80 | — |
| block_11 | BlockNode | B11 | 0x55eaa0 | — |
| block_12 | BlockNode | B12 | 0x55eab4 | — |
| stmt_0 | StmtNode | assignment | 0x55e994 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55e994 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55e994 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55e994 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x55e9b0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000218, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55e9b0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55e9b0 | 6 |
| expr_13 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55e9b0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d0, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55e9b0 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (unique, 0x10000218, 8) | — | — |
| stmt_18 | StmtNode | call | 0x55e9b4 | 9 |
| expr_19 | ExprNode | None (ram, 0x319070, 8) | — | — |
| stmt_20 | StmtNode | call | 0x55e9b8 | 10 |
| expr_21 | ExprNode | None (ram, 0x329500, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55e9c4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x14, 4) | — | — |
| stmt_24 | StmtNode | call | 0x55e9c8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (const, 0xa0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55e9c8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x2c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x55e9d0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | call | 0x55e9d4 | 15 |
| expr_31 | ExprNode | None (ram, 0x32e740, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55e9d4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4000, 8), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x55e9d4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x33, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x55e9d4 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x33, 4) | — | — |
| stmt_38 | StmtNode | call | 0x55e9e8 | 19 |
| expr_39 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4098, 8), (unique, 0x100000a0, 8), (reg... | — | — |
| stmt_40 | StmtNode | assignment | 0x55e9e8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x3f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x55e9e8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x55e9e8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x3f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x55e9e8 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0x560a84, 8) | — | — |
| stmt_48 | StmtNode | load | 0x55e9ec | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55e9ec | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_52 | StmtNode | load | 0x55e9f0 | 26 |
| expr_53 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x55e9f0 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x358, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55e9f8 | 28 |
| expr_57 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x55e9f8 | 29 |
| expr_59 | ExprNode | None (ram, 0x55eab4, 1), (unique, 0x2400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x55e9fc | 30 |
| expr_61 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x55ea00 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x55ea00 | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55ea00 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x55ea00 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x55ea00 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | load | 0x55ea04 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55ea04 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4040, 8), (const, 0x2f8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x55ea04 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f8, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | load | 0x55ea08 | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x55ea08 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | load | 0x55ea0c | 41 |
| expr_83 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x55ea0c | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x90, 8) | — | — |
| stmt_86 | StmtNode | call | 0x55ea10 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (ram, 0x3252b0, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x55ea10 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x61, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x55ea10 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x61, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x55ea10 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x61, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x55ea14 | 47 |
| expr_95 | ExprNode | (unique, 0x30900, 4) (register, 0x4000, 4), (const, 0xd, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x55ea14 | 48 |
| expr_97 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x55ea14 | 49 |
| expr_99 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x55ea14 | 50 |
| expr_101 | ExprNode | None (ram, 0x55ea4c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_102 | StmtNode | load | 0x55ea18 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x55ea18 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x90, 8) | — | — |
| stmt_106 | StmtNode | load | 0x55ea1c | 53 |
| expr_107 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x55ea1c | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x55ea20 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_112 | StmtNode | branch | 0x55ea20 | 56 |
| expr_113 | ExprNode | None (ram, 0x55ea4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x55ea24 | 57 |
| expr_115 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x55ea28 | 58 |
| expr_117 | ExprNode | (unique, 0x10000128, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x55ea28 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000128, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x55ea28 | 60 |
| expr_121 | ExprNode | (unique, 0x10000208, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | load | 0x55ea2c | 61 |
| expr_123 | ExprNode | (unique, 0x10000220, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x55ea2c | 62 |
| expr_125 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000208, 8), (unique, 0x10000210, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x55ea2c | 63 |
| expr_127 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x55ea2c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x55ea2c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x55ea2c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x55ea2c | 67 |
| expr_135 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x55ea2c | 68 |
| expr_137 | ExprNode | (register, 0x4008, 8) (unique, 0x10000220, 8) | — | — |
| stmt_138 | StmtNode | call | 0x55ea34 | 69 |
| expr_139 | ExprNode | None (ram, 0x330de0, 8), (register, 0x8, 8), (register, 0x4008, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x55ea34 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x7c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x55ea34 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x7c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x55ea34 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x7c, 4) | — | — |
| stmt_146 | StmtNode | load | 0x55ea38 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x55ea38 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x90, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x55ea3c | 75 |
| expr_151 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | load | 0x55ea40 | 76 |
| expr_153 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x55ea40 | 77 |
| expr_155 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x55ea44 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x55ea48 | 79 |
| expr_159 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x10000228, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x55ea48 | 80 |
| expr_161 | ExprNode | None (ram, 0x55ea2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x55ea48 | 81 |
| expr_163 | ExprNode | (unique, 0x10000210, 8) (register, 0x40c0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x55ea48 | 82 |
| expr_165 | ExprNode | (unique, 0x10000228, 4) (register, 0x4040, 4) | — | — |
| stmt_166 | StmtNode | load | 0x55ea4c | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x55ea4c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x55ea4c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x55ea4c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x55ea4c | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_176 | StmtNode | load | 0x55ea54 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x55ea54 | 89 |
| expr_179 | ExprNode | (unique, 0x10000168, 8) (register, 0x4040, 8), (const, 0x328, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x55ea54 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000168, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_182 | StmtNode | assignment | 0x55ea58 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x55ea58 | 92 |
| expr_185 | ExprNode | None (ram, 0x55eaa0, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | load | 0x55ea5c | 93 |
| expr_187 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x55ea5c | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_190 | StmtNode | load | 0x55ea60 | 95 |
| expr_191 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x55ea60 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x90, 8) | — | — |
| stmt_194 | StmtNode | call | 0x55ea64 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (ram, 0x3252b0, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x55ea64 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xa7, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x55ea64 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x55ea64 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x55ea68 | 101 |
| expr_203 | ExprNode | (unique, 0x30900, 4) (register, 0x4000, 4), (const, 0xd, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x55ea68 | 102 |
| expr_205 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x55ea68 | 103 |
| expr_207 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x55ea68 | 104 |
| expr_209 | ExprNode | None (ram, 0x55eaa0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_210 | StmtNode | load | 0x55ea6c | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x55ea6c | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x90, 8) | — | — |
| stmt_214 | StmtNode | load | 0x55ea70 | 107 |
| expr_215 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x55ea70 | 108 |
| expr_217 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x55ea74 | 109 |
| expr_219 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_220 | StmtNode | branch | 0x55ea74 | 110 |
| expr_221 | ExprNode | None (ram, 0x55eaa0, 1), (unique, 0x31500, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x55ea78 | 111 |
| expr_223 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x55ea7c | 112 |
| expr_225 | ExprNode | (unique, 0x10000198, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x55ea7c | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000198, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x55ea7c | 114 |
| expr_229 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | load | 0x55ea80 | 115 |
| expr_231 | ExprNode | (unique, 0x1000022c, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x55ea80 | 116 |
| expr_233 | ExprNode | (register, 0x40c0, 8) (unique, 0x100001f8, 8), (unique, 0x10000200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x55ea80 | 117 |
| expr_235 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x55ea80 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x55ea80 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x55ea80 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x55ea80 | 121 |
| expr_243 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x55ea80 | 122 |
| expr_245 | ExprNode | (register, 0x4008, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_246 | StmtNode | call | 0x55ea88 | 123 |
| expr_247 | ExprNode | None (ram, 0x330de0, 8), (register, 0x8, 8), (register, 0x4008, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x55ea88 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xc2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x55ea88 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc2, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x55ea88 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xc2, 4) | — | — |
| stmt_254 | StmtNode | load | 0x55ea8c | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x55ea8c | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x90, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x55ea90 | 129 |
| expr_259 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_260 | StmtNode | load | 0x55ea94 | 130 |
| expr_261 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x55ea94 | 131 |
| expr_263 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x55ea98 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x55ea9c | 133 |
| expr_267 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x10000234, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x55ea9c | 134 |
| expr_269 | ExprNode | None (ram, 0x55ea80, 1), (unique, 0x2400, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x55ea9c | 135 |
| expr_271 | ExprNode | (unique, 0x10000200, 8) (register, 0x40c0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x55ea9c | 136 |
| expr_273 | ExprNode | (unique, 0x10000234, 4) (register, 0x4040, 4) | — | — |
| stmt_274 | StmtNode | load | 0x55eaa0 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x55eaa0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x55eaa0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x55eaa0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x55eaa0 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x55eaa4 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_286 | StmtNode | load | 0x55eaa8 | 143 |
| expr_287 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x55eaa8 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x55eaa8 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x358, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x55eab0 | 146 |
| expr_293 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x55eab0 | 147 |
| expr_295 | ExprNode | None (ram, 0x55ea00, 1), (unique, 0x2400, 1) | — | — |
| stmt_296 | StmtNode | call | 0x55eab4 | 148 |
| expr_297 | ExprNode | None (ram, 0x32e740, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x55eab4 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xf2, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x55eab4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x55eab4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf2, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x55eab4 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x55eab4 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xf2, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x55eab4 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | call | 0x55eab8 | 155 |
| expr_311 | ExprNode | None (ram, 0x320030, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x55eab8 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xf4, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x55eab8 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf4, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x55eab8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xf4, 4) | — | — |
| stmt_318 | StmtNode | call | 0x55eac0 | 159 |
| expr_319 | ExprNode | None (ram, 0x328530, 8), (register, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x55eac0 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xf7, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x55eac0 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf7, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x55eac0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xf7, 4) | — | — |
| stmt_326 | StmtNode | call | 0x55eac4 | 163 |
| expr_327 | ExprNode | None (ram, 0x31e5b0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x55eac4 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xf9, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x55eac4 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf9, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x55eac4 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xf9, 4) | — | — |
| stmt_334 | StmtNode | call | 0x55ead0 | 167 |
| expr_335 | ExprNode | None (ram, 0x32bad0, 8), (register, 0x4098, 8), (const, 0x2000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x55ead0 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xfd, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x55ead0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xfd, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x55ead0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xfd, 4) | — | — |
| stmt_342 | StmtNode | return | 0x55eae8 | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55e994 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x55e994 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x55e994 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 3 | 0x55e994 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 4 | 0x55e9b0 | (unique, 0x10000218, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000218, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x55e9b0 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x55e9b0 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 7 | 0x55e9b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d0, 8), (const, 0x40, 8) | inferred |
| 8 | 0x55e9b0 | (register, 0x4098, 8) = cast((unique, 0x10000218, 8)) | (register, 0x4098, 8) | (unique, 0x10000218, 8) | inferred |
| 9 | 0x55e9b4 | (ram, 0x319070, 8)() |  | (ram, 0x319070, 8) | inferred |
| 10 | 0x55e9b8 | (ram, 0x329500, 8)() |  | (ram, 0x329500, 8) | inferred |
| 11 | 0x55e9c4 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x14, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x14, 4) | inferred |
| 12 | 0x55e9c8 | (register, 0x4000, 8) = (ram, 0x323840, 8)((const, 0xa0, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (const, 0xa0, 8) | inferred |
| 13 | 0x55e9c8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2c, 4) | inferred |
| 14 | 0x55e9d0 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x55e9d4 | (ram, 0x32e740, 8)() |  | (ram, 0x32e740, 8) | inferred |
| 16 | 0x55e9d4 | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x4000, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4000, 8), (const, 0x33, 4) | inferred |
| 17 | 0x55e9d4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x33, 4) | inferred |
| 18 | 0x55e9d4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x33, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x33, 4) | inferred |
| 19 | 0x55e9e8 | (ram, 0x31d940, 8)((register, 0x4098, 8), (unique, 0x100000a0, 8), (register, 0x8, 8)) |  | (ram, 0x31d940, 8), (register, 0x4098, 8), (unique, 0x100000a0, 8),... | inferred |
| 20 | 0x55e9e8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x3f, 4) | inferred |
| 21 | 0x55e9e8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3f, 4) | inferred |
| 22 | 0x55e9e8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x3f, 4) | inferred |
| 23 | 0x55e9e8 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0x560a84, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0x560a84, 8) | inferred |
| 24 | 0x55e9ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x55e9ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 26 | 0x55e9f0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x55e9f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x358, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x358, 8) | inferred |
| 28 | 0x55e9f8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 29 | 0x55e9f8 | if ((unique, 0x2400, 1)) goto (ram, 0x55eab4, 1) |  | (ram, 0x55eab4, 1), (unique, 0x2400, 1) | inferred |
| 30 | 0x55e9fc | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x55ea00 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 32 | 0x55ea00 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x55ea00 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 34 | 0x55ea00 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 35 | 0x55ea00 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 36 | 0x55ea04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x55ea04 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x2f8, 8)) | (unique, 0x100000f8, 8) | (register, 0x4040, 8), (const, 0x2f8, 8) | inferred |
| 38 | 0x55ea04 | (unique, 0xc200, 8) = ptradd((unique, 0x100000f8, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f8, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 39 | 0x55ea08 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x55ea08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 41 | 0x55ea0c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x55ea0c | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x90, 8) | inferred |
| 43 | 0x55ea10 | (register, 0x4000, 4) = (ram, 0x3252b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3252b0, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x55ea10 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x61, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x61, 4) | inferred |
| 45 | 0x55ea10 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x61, 4) | inferred |
| 46 | 0x55ea10 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x61, 4) | inferred |
| 47 | 0x55ea14 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0xd, 4) | inferred |
| 48 | 0x55ea14 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 49 | 0x55ea14 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 50 | 0x55ea14 | if ((unique, 0x30c00, 1)) goto (ram, 0x55ea4c, 1) |  | (ram, 0x55ea4c, 1), (unique, 0x30c00, 1) | inferred |
| 51 | 0x55ea18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x55ea18 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x90, 8) | inferred |
| 53 | 0x55ea1c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 54 | 0x55ea1c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 55 | 0x55ea20 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 56 | 0x55ea20 | if ((unique, 0x31500, 1)) goto (ram, 0x55ea4c, 1) |  | (ram, 0x55ea4c, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x55ea24 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x55ea28 | (unique, 0x10000128, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000128, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 59 | 0x55ea28 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000128, 8), (const, 0x10, 8) | inferred |
| 60 | 0x55ea28 | (unique, 0x10000208, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000208, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x55ea2c | (unique, 0x10000220, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000220, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 62 | 0x55ea2c | (register, 0x40c0, 8) = phi((unique, 0x10000208, 8), (unique, 0x10000210, 8)) | (register, 0x40c0, 8) | (unique, 0x10000208, 8), (unique, 0x10000210, 8) | inferred |
| 63 | 0x55ea2c | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 64 | 0x55ea2c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 65 | 0x55ea2c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 66 | 0x55ea2c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 67 | 0x55ea2c | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x4, 8), (const, 0x8, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 68 | 0x55ea2c | (register, 0x4008, 8) = cast((unique, 0x10000220, 8)) | (register, 0x4008, 8) | (unique, 0x10000220, 8) | inferred |
| 69 | 0x55ea34 | (ram, 0x330de0, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x330de0, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 70 | 0x55ea34 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x7c, 4) | inferred |
| 71 | 0x55ea34 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x7c, 4) | inferred |
| 72 | 0x55ea34 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x7c, 4) | inferred |
| 73 | 0x55ea38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x55ea38 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x90, 8) | inferred |
| 75 | 0x55ea3c | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 76 | 0x55ea40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 77 | 0x55ea40 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 78 | 0x55ea44 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 79 | 0x55ea48 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x10000228, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x10000228, 4) | inferred |
| 80 | 0x55ea48 | if ((unique, 0x2400, 1)) goto (ram, 0x55ea2c, 1) |  | (ram, 0x55ea2c, 1), (unique, 0x2400, 1) | inferred |
| 81 | 0x55ea48 | (unique, 0x10000210, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000210, 8) | (register, 0x40c0, 8) | inferred |
| 82 | 0x55ea48 | (unique, 0x10000228, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000228, 4) | (register, 0x4040, 4) | inferred |
| 83 | 0x55ea4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x55ea4c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 85 | 0x55ea4c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 86 | 0x55ea4c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 87 | 0x55ea4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 88 | 0x55ea54 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x55ea54 | (unique, 0x10000168, 8) = ptrsub((register, 0x4040, 8), (const, 0x328, 8)) | (unique, 0x10000168, 8) | (register, 0x4040, 8), (const, 0x328, 8) | inferred |
| 90 | 0x55ea54 | (unique, 0xc200, 8) = ptradd((unique, 0x10000168, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000168, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 91 | 0x55ea58 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x55ea58 | if ((unique, 0x31600, 1)) goto (ram, 0x55eaa0, 1) |  | (ram, 0x55eaa0, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x55ea5c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x55ea5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 95 | 0x55ea60 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x55ea60 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x90, 8) | inferred |
| 97 | 0x55ea64 | (register, 0x4000, 4) = (ram, 0x3252b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3252b0, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x55ea64 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xa7, 4) | inferred |
| 99 | 0x55ea64 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa7, 4) | inferred |
| 100 | 0x55ea64 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa7, 4) | inferred |
| 101 | 0x55ea68 | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0xd, 4) | inferred |
| 102 | 0x55ea68 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 103 | 0x55ea68 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 104 | 0x55ea68 | if ((unique, 0x30c00, 1)) goto (ram, 0x55eaa0, 1) |  | (ram, 0x55eaa0, 1), (unique, 0x30c00, 1) | inferred |
| 105 | 0x55ea6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x55ea6c | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x90, 8) | inferred |
| 107 | 0x55ea70 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 108 | 0x55ea70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 109 | 0x55ea74 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 110 | 0x55ea74 | if ((unique, 0x31500, 1)) goto (ram, 0x55eaa0, 1) |  | (ram, 0x55eaa0, 1), (unique, 0x31500, 1) | inferred |
| 111 | 0x55ea78 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 112 | 0x55ea7c | (unique, 0x10000198, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000198, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 113 | 0x55ea7c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000198, 8), (const, 0x10, 8) | inferred |
| 114 | 0x55ea7c | (unique, 0x100001f8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001f8, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x55ea80 | (unique, 0x1000022c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000022c, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 116 | 0x55ea80 | (register, 0x40c0, 8) = phi((unique, 0x100001f8, 8), (unique, 0x10000200, 8)) | (register, 0x40c0, 8) | (unique, 0x100001f8, 8), (unique, 0x10000200, 8) | inferred |
| 117 | 0x55ea80 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 118 | 0x55ea80 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 119 | 0x55ea80 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 120 | 0x55ea80 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 121 | 0x55ea80 | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x4, 8), (const, 0x8, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 122 | 0x55ea80 | (register, 0x4008, 8) = cast((unique, 0x1000022c, 8)) | (register, 0x4008, 8) | (unique, 0x1000022c, 8) | inferred |
| 123 | 0x55ea88 | (ram, 0x330de0, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x330de0, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 124 | 0x55ea88 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xc2, 4) | inferred |
| 125 | 0x55ea88 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc2, 4) | inferred |
| 126 | 0x55ea88 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xc2, 4) | inferred |
| 127 | 0x55ea8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x55ea8c | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x90, 8) | inferred |
| 129 | 0x55ea90 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 130 | 0x55ea94 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 131 | 0x55ea94 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 132 | 0x55ea98 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 133 | 0x55ea9c | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x10000234, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x10000234, 4) | inferred |
| 134 | 0x55ea9c | if ((unique, 0x2400, 1)) goto (ram, 0x55ea80, 1) |  | (ram, 0x55ea80, 1), (unique, 0x2400, 1) | inferred |
| 135 | 0x55ea9c | (unique, 0x10000200, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000200, 8) | (register, 0x40c0, 8) | inferred |
| 136 | 0x55ea9c | (unique, 0x10000234, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000234, 4) | (register, 0x4040, 4) | inferred |
| 137 | 0x55eaa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x55eaa0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 139 | 0x55eaa0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 140 | 0x55eaa0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 141 | 0x55eaa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 142 | 0x55eaa4 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 143 | 0x55eaa8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 144 | 0x55eaa8 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 145 | 0x55eaa8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x358, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x358, 8) | inferred |
| 146 | 0x55eab0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 147 | 0x55eab0 | if ((unique, 0x2400, 1)) goto (ram, 0x55ea00, 1) |  | (ram, 0x55ea00, 1), (unique, 0x2400, 1) | inferred |
| 148 | 0x55eab4 | (ram, 0x32e740, 8)() |  | (ram, 0x32e740, 8) | inferred |
| 149 | 0x55eab4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xf2, 4) | inferred |
| 150 | 0x55eab4 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 151 | 0x55eab4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf2, 4) | inferred |
| 152 | 0x55eab4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 153 | 0x55eab4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xf2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xf2, 4) | inferred |
| 154 | 0x55eab4 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 155 | 0x55eab8 | (ram, 0x320030, 8)() |  | (ram, 0x320030, 8) | inferred |
| 156 | 0x55eab8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xf4, 4) | inferred |
| 157 | 0x55eab8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf4, 4) | inferred |
| 158 | 0x55eab8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xf4, 4) | inferred |
| 159 | 0x55eac0 | (ram, 0x328530, 8)((register, 0x8, 8)) |  | (ram, 0x328530, 8), (register, 0x8, 8) | inferred |
| 160 | 0x55eac0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xf7, 4) | inferred |
| 161 | 0x55eac0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf7, 4) | inferred |
| 162 | 0x55eac0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xf7, 4) | inferred |
| 163 | 0x55eac4 | (ram, 0x31e5b0, 8)() |  | (ram, 0x31e5b0, 8) | inferred |
| 164 | 0x55eac4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xf9, 4) | inferred |
| 165 | 0x55eac4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf9, 4) | inferred |
| 166 | 0x55eac4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xf9, 4) | inferred |
| 167 | 0x55ead0 | (ram, 0x32bad0, 8)((register, 0x4098, 8), (const, 0x2000, 4)) |  | (ram, 0x32bad0, 8), (register, 0x4098, 8), (const, 0x2000, 4) | inferred |
| 168 | 0x55ead0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xfd, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xfd, 4) | inferred |
| 169 | 0x55ead0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xfd, 4) | inferred |
| 170 | 0x55ead0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xfd, 4) | inferred |
| 171 | 0x55eae8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x55e994\n0x55e9f8"]
    BB1["Block 1\n0x55e9fc\n0x55e9fc"]
    BB2["Block 2\n0x55ea00\n0x55ea14"]
    BB3["Block 3\n0x55ea18\n0x55ea20"]
    BB4["Block 4\n0x55ea24\n0x55ea28"]
    BB5["Block 5\n0x55ea2c\n0x55ea48"]
    BB6["Block 6\n0x55ea4c\n0x55ea58"]
    BB7["Block 7\n0x55ea5c\n0x55ea68"]
    BB8["Block 8\n0x55ea6c\n0x55ea74"]
    BB9["Block 9\n0x55ea78\n0x55ea7c"]
    BB10["Block 10\n0x55ea80\n0x55ea9c"]
    BB11["Block 11\n0x55eaa0\n0x55eab0"]
    BB12["Block 12\n0x55eab4\n0x55eae8"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55e994 | 0x55e9f8 | 0 | 2 |
| 1 | 0x55e9fc | 0x55e9fc | 1 | 1 |
| 2 | 0x55ea00 | 0x55ea14 | 2 | 2 |
| 3 | 0x55ea18 | 0x55ea20 | 1 | 2 |
| 4 | 0x55ea24 | 0x55ea28 | 1 | 1 |
| 5 | 0x55ea2c | 0x55ea48 | 2 | 2 |
| 6 | 0x55ea4c | 0x55ea58 | 3 | 2 |
| 7 | 0x55ea5c | 0x55ea68 | 1 | 2 |
| 8 | 0x55ea6c | 0x55ea74 | 1 | 2 |
| 9 | 0x55ea78 | 0x55ea7c | 1 | 1 |
| 10 | 0x55ea80 | 0x55ea9c | 2 | 2 |
| 11 | 0x55eaa0 | 0x55eab0 | 4 | 2 |
| 12 | 0x55eab4 | 0x55eae8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x55e994\n0x55e9fb"]
    BB1["Block 1\n0x55e9fc\n0x55e9ff"]
    BB2["Block 2\n0x55ea00\n0x55ea17"]
    BB3["Block 3\n0x55ea18\n0x55ea23"]
    BB4["Block 4\n0x55ea24\n0x55ea2b"]
    BB5["Block 5\n0x55ea2c\n0x55ea4b"]
    BB6["Block 6\n0x55ea4c\n0x55ea5b"]
    BB7["Block 7\n0x55ea5c\n0x55ea6b"]
    BB8["Block 8\n0x55ea6c\n0x55ea77"]
    BB9["Block 9\n0x55ea78\n0x55ea7f"]
    BB10["Block 10\n0x55ea80\n0x55ea9f"]
    BB11["Block 11\n0x55eaa0\n0x55eab3"]
    BB12["Block 12\n0x55eab4\n0x55eaeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55e994 | 0x55e9fb | 26 |
| 1 | 0x55e9fc | 0x55e9ff | 1 |
| 2 | 0x55ea00 | 0x55ea17 | 6 |
| 3 | 0x55ea18 | 0x55ea23 | 3 |
| 4 | 0x55ea24 | 0x55ea2b | 2 |
| 5 | 0x55ea2c | 0x55ea4b | 8 |
| 6 | 0x55ea4c | 0x55ea5b | 4 |
| 7 | 0x55ea5c | 0x55ea6b | 4 |
| 8 | 0x55ea6c | 0x55ea77 | 3 |
| 9 | 0x55ea78 | 0x55ea7f | 2 |
| 10 | 0x55ea80 | 0x55ea9f | 8 |
| 11 | 0x55eaa0 | 0x55eab3 | 5 |
| 12 | 0x55eab4 | 0x55eaeb | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 6 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicleModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319070, 8) |
| call_arg | callee: (ram, 0x329500, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| call_arg | callee: (ram, 0x32e740, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| call_arg | callee: (ram, 0x3252b0, 8) |
| call_arg | callee: (ram, 0x330de0, 8) |
| call_arg | callee: (ram, 0x3252b0, 8) |
| call_arg | callee: (ram, 0x330de0, 8) |
| call_arg | callee: (ram, 0x32e740, 8) |
| call_arg | callee: (ram, 0x320030, 8) |
| call_arg | callee: (ram, 0x328530, 8) |
| call_arg | callee: (ram, 0x31e5b0, 8) |
| call_arg | callee: (ram, 0x32bad0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReduceMaterialsInVehicle["ReduceMaterialsInVehicle"]
    SetClump_caller["SetClump"]
    SetClump_caller --> ReduceMaterialsInVehicle
    LockScratchPad_callee["LockScratchPad"]
    ReduceMaterialsInVehicle -->|"call"| LockScratchPad_callee
    InitScratchPad_callee["InitScratchPad"]
    ReduceMaterialsInVehicle -->|"call"| InitScratchPad_callee
    Malloc_callee["Malloc"]
    ReduceMaterialsInVehicle -->|"call"| Malloc_callee
    GetCurrentTimeInCycles_callee["GetCurrentTimeInCycles"]
    ReduceMaterialsInVehicle -->|"call"| GetCurrentTimeInCycles_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    ReduceMaterialsInVehicle -->|"call"| RpClumpForAllAtomics_callee
    GetAtomicId_callee["GetAtomicId"]
    ReduceMaterialsInVehicle -->|"call"| GetAtomicId_callee
    _rpMaterialListAppendMaterial_callee["_rpMaterialListAppendMaterial"]
    ReduceMaterialsInVehicle -->|"call"| _rpMaterialListAppendMaterial_callee
    GetAtomicId_callee["GetAtomicId"]
    ReduceMaterialsInVehicle -->|"call"| GetAtomicId_callee
    _rpMaterialListAppendMaterial_callee["_rpMaterialListAppendMaterial"]
    ReduceMaterialsInVehicle -->|"call"| _rpMaterialListAppendMaterial_callee
    GetCurrentTimeInCycles_callee["GetCurrentTimeInCycles"]
    ReduceMaterialsInVehicle -->|"call"| GetCurrentTimeInCycles_callee
    GetCyclesPerMillisecond_callee["GetCyclesPerMillisecond"]
    ReduceMaterialsInVehicle -->|"call"| GetCyclesPerMillisecond_callee
    _rpMaterialListDeinitialize_callee["_rpMaterialListDeinitialize"]
    ReduceMaterialsInVehicle -->|"call"| _rpMaterialListDeinitialize_callee
    ReleaseScratchPad_callee["ReleaseScratchPad"]
    ReduceMaterialsInVehicle -->|"call"| ReleaseScratchPad_callee
    ClearClumpForAllAtomicsFlag_callee["ClearClumpForAllAtomicsFlag"]
    ReduceMaterialsInVehicle -->|"call"| ClearClumpForAllAtomicsFlag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetClump` | `CVehicleModelInfo` | `0x55e07c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LockScratchPad` | `CMemoryMgr` | `0x319070` | `0x55e9b4` | No | Yes | LockScratchPad |
| `InitScratchPad` | `CMemoryMgr` | `0x329500` | `0x55e9b8` | No | Yes | InitScratchPad |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x55e9c8` | No | Yes | Malloc |
| `GetCurrentTimeInCycles` | `CTimer` | `0x32e740` | `0x55e9d4` | No | Yes | GetCurrentTimeInCycles |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x55e9e8` | No | Yes | RpClumpForAllAtomics |
| `GetAtomicId` | `CVisibilityPlugins` | `0x3252b0` | `0x55ea10` | No | Yes | GetAtomicId |
| `_rpMaterialListAppendMaterial` | `—` | `0x330de0` | `0x55ea34` | No | Yes | _rpMaterialListAppendMaterial |
| `GetAtomicId` | `CVisibilityPlugins` | `0x3252b0` | `0x55ea64` | No | Yes | GetAtomicId |
| `_rpMaterialListAppendMaterial` | `—` | `0x330de0` | `0x55ea88` | No | Yes | _rpMaterialListAppendMaterial |
| `GetCurrentTimeInCycles` | `CTimer` | `0x32e740` | `0x55eab4` | No | Yes | GetCurrentTimeInCycles |
| `GetCyclesPerMillisecond` | `CTimer` | `0x320030` | `0x55eab8` | No | Yes | GetCyclesPerMillisecond |
| `_rpMaterialListDeinitialize` | `—` | `0x328530` | `0x55eac0` | No | Yes | _rpMaterialListDeinitialize |
| `ReleaseScratchPad` | `CMemoryMgr` | `0x31e5b0` | `0x55eac4` | No | Yes | ReleaseScratchPad |
| `ClearClumpForAllAtomicsFlag` | `CVisibilityPlugins` | `0x32bad0` | `0x55ead0` | No | Yes | ClearClumpForAllAtomicsFlag |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875958` | — | — | INDIRECTION | No | Yes |
| `0x8c4378` | — | — | DATA | No | Yes |
| `0x55e22c` | CVehicleModelInfo::SetClump | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
