# Function: `CreateCutsceneObject`

> **Qualified Name:** `CCutsceneMgr::CreateCutsceneObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64fa50` |
| **Signature** | `CObject * CreateCutsceneObject(int32 id)` |
| **Return Type** | `CObject *` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x64fa50` .. `0x64fb67` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:1741
DWARF DIE: bead71
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64fa50
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: CObject * CreateCutsceneObject(int32 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ImGonnaUseStreamingMemory @ 0x320d50 | CStreaming
 * CALLEE: SetColModel @ 0x319370 | CBaseModelInfo
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: operator_new @ 0x31d390 | CObject
 * CALLEE: CCutsceneObject @ 0x32e470 | CCutsceneObject
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IHaveUsedStreamingMemory @ 0x32ad90 | CStreaming
 * TYPE: RpClump * | RpClump
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: CCutsceneObject * | CCutsceneObject
 * TYPE: ulong | ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* CutsceneMgr_overlay.cpp:1741
   DWARF DIE: bead71
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CObject * CCutsceneMgr::CreateCutsceneObject(int32 id)

{
  uint uVar1;
  RpClump *clump;
  CCutsceneObject *this;
  float *pfVar2;
  ulong uVar3;
  float fVar4;
  float local_44;
  
                    /* Unresolved local var: CCutsceneObject * pObj@[???] */
  CStreaming::ImGonnaUseStreamingMemory();
  uVar1 = id - 300;
  if (uVar1 < 0x14) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: float radius@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    uVar3 = -(ulong)((uint)id >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)id << 3;
    CBaseModelInfo::SetColModel
              (*(CBaseModelInfo **)((long)CModelInfo::ms_modelInfoPtrs + uVar3),
               CTempColModels::ms_colModelCutObj + (int)uVar1,false);
                    /* Begin: inline void UpdateCutsceneObjectBoundingBox(RpClump * pClump, int32
                       modelIndex)
                       Unresolved local var: float radius@[???]
                       Unresolved local var: float limit@[???] */
    clump = *(RpClump **)(*(long *)((long)CModelInfo::ms_modelInfoPtrs + uVar3) + 0x40);
    pfVar2 = &CTempColModels::ms_colModelCutObj[(int)uVar1].super_CBoundingBox.m_sphereBound.
              m_fRadius;
    *pfVar2 = 0.0;
    local_44 = 0.0;
    RpClumpForAllAtomics(clump,CalculateBoundingSphereRadiusCB,&local_44);
    if (20.0 < local_44) {
      local_44 = 20.0;
    }
    fVar4 = -local_44;
                    /* Begin: inline void SetBoundBoxMin(CBoundingBox * this, CVector * vec) */
    *pfVar2 = local_44;
    CTempColModels::ms_colModelCutObj[(int)uVar1].super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d
    .x = fVar4;
    CTempColModels::ms_colModelCutObj[(int)uVar1].super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d
    .y = fVar4;
    CTempColModels::ms_colModelCutObj[(int)uVar1].super_CBoundingBox.m_boxBound.m_vecMin.super_RwV3d
    .z = fVar4;
    CTempColModels::ms_colModelCutObj[(int)uVar1].super_CBoundingBox.m_boxBound.m_vecMax.super_RwV3d
    .x = local_44;
    CTempColModels::ms_colModelCutObj[(int)uVar1].super_CBoundingBox.m_boxBound.m_vecMax.super_RwV3d
    .y = local_44;
    CTempColModels::ms_colModelCutObj[(int)uVar1].super_CBoundingBox.m_boxBound.m_vecMax.super_RwV3d
    .z = local_44;
  }
  this = CObject::operator_new(0x220);
  CCutsceneObject::CCutsceneObject(this);
  (*(this->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[6])
            (this,(ulong)(uint)id);
  ms_pCutsceneObjects[ms_numCutsceneObjs] = &this->super_CObject;
  ms_numCutsceneObjs = ms_numCutsceneObjs + 1;
  CStreaming::IHaveUsedStreamingMemory();
  return &this->super_CObject;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64fa68` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000378, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x64fa68` | **CAST** | `(unique, 0x10000378, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x64fa6c` | **CALL** | `` | `(ram, 0x320d50, 8)` | Direct function call |
| 3 | `0x64fa6c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x64fa6c` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x64fa70` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x12c, 4)` | Integer subtraction |
| 6 | `0x64fa78` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x14, 4)` | Unsigned integer less-than (<) |
| 7 | `0x64fa78` | **CBRANCH** | `` | `(ram, 0x64fb04, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x64fa84` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4098, 8), (const, 0x3, 8)` | Left bit shift |
| 9 | `0x64fa84` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000063, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x64fa84` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 11 | `0x64fa84` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 12 | `0x64fa84` | **INT_OR** | `(register, 0x40b8, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 13 | `0x64fa84` | **INT_RIGHT** | `(unique, 0x10000063, 4)` | `(unique, 0x1000037c, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 14 | `0x64fa84` | **CAST** | `(unique, 0x1000037c, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 15 | `0x64fa90` | **INT_ADD** | `(unique, 0x10000388, 8)` | `(unique, 0x10000380, 8), (register, 0x40b8, 8)` | Integer addition |
| 16 | `0x64fa90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x64fa90` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x64fa90` | **CAST** | `(unique, 0x10000380, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 19 | `0x64fa90` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000388, 8)` | Type cast without changing bit representation |
| 20 | `0x64fa9c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100003b0, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x64fa9c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100003b4, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x64fa9c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100003b8, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x64fa9c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100003bc, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x64fa9c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100003c0, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x64fa9c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100003c4, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x64fa9c` | **CAST** | `(unique, 0x100003b0, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 27 | `0x64fa9c` | **CAST** | `(unique, 0x100003b4, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 28 | `0x64fa9c` | **CAST** | `(unique, 0x100003b8, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 29 | `0x64fa9c` | **CAST** | `(unique, 0x100003bc, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 30 | `0x64fa9c` | **CAST** | `(unique, 0x100003c0, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 31 | `0x64fa9c` | **CAST** | `(unique, 0x100003c4, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 32 | `0x64faa0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x64faa0` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000088, 8), (unique, 0x10000368, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x64faa0` | **INT_SEXT** | `(unique, 0x10000368, 8)` | `(unique, 0x10000390, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x64faa0` | **INT_SEXT** | `(unique, 0x10000370, 8)` | `(unique, 0x100003ac, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x64faa0` | **CAST** | `(unique, 0x10000390, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 37 | `0x64faa0` | **CAST** | `(unique, 0x100003ac, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 38 | `0x64faa8` | **CALL** | `` | `(ram, 0x319370, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 39 | `0x64faa8` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x64faac` | **INT_ADD** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000394, 8), (register, 0x40b8, 8)` | Integer addition |
| 41 | `0x64faac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x64faac` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x64faac` | **CAST** | `(unique, 0x10000394, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 44 | `0x64faac` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000039c, 8)` | Type cast without changing bit representation |
| 45 | `0x64fab4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x64fab8` | **INT_ADD** | `(unique, 0x100003a4, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 47 | `0x64fab8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x64fab8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003a4, 8)` | Type cast without changing bit representation |
| 49 | `0x64fabc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x64fabc` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x64fabc` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x64fabc` | **PTRADD** | `(unique, 0x10000168, 8)` | `(unique, 0x100000e8, 8), (unique, 0x10000370, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x64fabc` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x64fabc` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000170, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x64fabc` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000180, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x64fac0` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x64fac8` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000080, 8), (...` | Direct function call |
| 58 | `0x64fac8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x64fac8` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x64fac8` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0x6500d8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x64fad8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41a00000, 4), (stack, 0xffffffffffffffbc, 4)` | Floating-point less-than |
| 62 | `0x64fad8` | **CBRANCH** | `` | `(ram, 0x64fae8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x64fae4` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 64 | `0x64fae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x64faec` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Floating-point negation (unary minus) |
| 66 | `0x64faf0` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x64faf0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000090, 8), (register, 0x40a8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x64faf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (stack, 0xffffffffffffffbc, 4)` | Store value to memory address |
| 69 | `0x64faf4` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x64faf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000358, 8), (register, 0x5020, 4)` | Store value to memory address |
| 71 | `0x64faf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 72 | `0x64faf8` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x64faf8` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x64faf8` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x64faf8` | **PTRADD** | `(unique, 0x10000198, 8)` | `(unique, 0x10000098, 8), (register, 0x40a8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x64faf8` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x64faf8` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x64faf8` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x64faf8` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x100001c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x64faf8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x64faf8` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x64faf8` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x64faf8` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x64faf8` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x64faf8` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x64fafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 87 | `0x64fafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000328, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 88 | `0x64fafc` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x64fafc` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x64fafc` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x64fafc` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x64fafc` | **PTRADD** | `(unique, 0x100001e8, 8)` | `(unique, 0x100000a8, 8), (register, 0x40a8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x64fafc` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x64fafc` | **PTRADD** | `(unique, 0x10000200, 8)` | `(unique, 0x100000b8, 8), (register, 0x40a8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x64fafc` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x64fafc` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x64fafc` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x64fafc` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x64fafc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000228, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x64fafc` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x64fafc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000250, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x64fafc` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x64fafc` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x64fb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffbc, 4)` | Store value to memory address |
| 105 | `0x64fb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0xffffffffffffffbc, 4)` | Store value to memory address |
| 106 | `0x64fb00` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x64fb00` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x64fb00` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x64fb00` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x64fb00` | **PTRADD** | `(unique, 0x10000268, 8)` | `(unique, 0x100000c8, 8), (register, 0x40a8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x64fb00` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x64fb00` | **PTRADD** | `(unique, 0x10000280, 8)` | `(unique, 0x100000d8, 8), (register, 0x40a8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x64fb00` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x64fb00` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x64fb00` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x64fb00` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000298, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x64fb00` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x100002a8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x64fb00` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x64fb00` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x64fb00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x64fb00` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x64fb04` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x64fb04` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x64fb08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d390, 8), (const, 0x220, 8)` | Direct function call |
| 125 | `0x64fb08` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x64fb08` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x64fb10` | **CALL** | `` | `(ram, 0x32e470, 8), (register, 0x4000, 8)` | Direct function call |
| 128 | `0x64fb10` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x64fb10` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x64fb14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000350, 8)` | Load value from memory address |
| 131 | `0x64fb14` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x64fb14` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x64fb14` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x64fb14` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x64fb14` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x64fb1c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x100003c8, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x64fb1c` | **CAST** | `(unique, 0x100003c8, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 138 | `0x64fb20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x64fb20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x64fb24` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 141 | `0x64fb24` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x64fb24` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x64fb34` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xd436bc, 4)` | Sign-extend integer to a larger bit-width |
| 144 | `0x64fb3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100003cc, 8)` | Store value to memory address |
| 145 | `0x64fb3c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(const, 0x0, 8), (const, 0xd436c0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x64fb3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000108, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x64fb3c` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x64fb40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd436bc, 4), (const, 0x1, 4)` | Integer addition |
| 149 | `0x64fb48` | **CALL** | `` | `(ram, 0x32ad90, 8)` | Direct function call |
| 150 | `0x64fb48` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x64fb48` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(unique, 0x22f00, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x64fb4c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 153 | `0x64fb64` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003d4, 8)` | Return from current function |
| 154 | `0x64fb64` | **COPY** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4)` | Direct copy/assignment of a value |
| 155 | `0x64fb64` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| clump | (register, 0x4000, 8) | ? | — | 103 | 114 | 11 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 35 | 777 | 742 |
| pfVar2 | (register, 0x40a0, 8) | ? | — | 107 | 696 | 589 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 568 | 568 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 568 | 576 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 110 | 570 | 460 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 139 | 575 | 436 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 146 | 575 | 429 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 150 | 576 | 426 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 571 | 576 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 571 | 572 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 572 | 573 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 573 | 574 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 574 | 574 | 0 |
| this | (register, 0x4000, 8) | ? | — | 173 | 779 | 606 |
| fVar4 | (register, 0x5020, 4) | ? | — | 150 | 164 | 14 |
| uVar3 | (register, 0x40b8, 8) | ? | — | 67 | 92 | 25 |
| id | (register, 0x4000, 4) | ? | — | 35 | 778 | 743 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x64fae8 | FLOAT_NEG@0x64faec, STORE@0x64faf4, STORE@0x64fafc, STORE@0x64fb00, STORE@0x64fb00, MUL... |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x64fb04 | INDIRECT@0x64fb08 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 58

## Decompiler AST

Nodes: 318 | Edges: 317

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64fa50 | — |
| block_1 | BlockNode | B1 | 0x64fa7c | — |
| block_2 | BlockNode | B2 | 0x64fadc | — |
| block_3 | BlockNode | B3 | 0x64fae8 | — |
| block_4 | BlockNode | B4 | 0x64fb04 | — |
| stmt_0 | StmtNode | assignment | 0x64fa68 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x10000378, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x64fa68 | 1 |
| expr_3 | ExprNode | (unique, 0x10000378, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | call | 0x64fa6c | 2 |
| expr_5 | ExprNode | None (ram, 0x320d50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x64fa6c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x64fa6c | 4 |
| expr_9 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x22, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x64fa70 | 5 |
| expr_11 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x12c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x64fa78 | 6 |
| expr_13 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x64fa78 | 7 |
| expr_15 | ExprNode | None (ram, 0x64fb04, 1), (unique, 0x1d00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x64fa84 | 8 |
| expr_17 | ExprNode | (unique, 0x67500, 8) (register, 0x4098, 8), (const, 0x3, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x64fa84 | 9 |
| expr_19 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000063, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x64fa84 | 10 |
| expr_21 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x64fa84 | 11 |
| expr_23 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x64fa84 | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x64fa84 | 13 |
| expr_27 | ExprNode | (unique, 0x10000063, 4) (unique, 0x1000037c, 4), (const, 0x1f, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x64fa84 | 14 |
| expr_29 | ExprNode | (unique, 0x1000037c, 4) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x64fa90 | 15 |
| expr_31 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000380, 8), (register, 0x40b8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x64fa90 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x64fa90 | 17 |
| expr_35 | ExprNode | (unique, 0x100000f8, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x64fa90 | 18 |
| expr_37 | ExprNode | (unique, 0x10000380, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x64fa90 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000388, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x64fa9c | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003b0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x64fa9c | 21 |
| expr_43 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003b4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x64fa9c | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003b8, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x64fa9c | 23 |
| expr_47 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003bc, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x64fa9c | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003c0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x64fa9c | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 8) (unique, 0x100003c4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x64fa9c | 26 |
| expr_53 | ExprNode | (unique, 0x100003b0, 4) (unique, 0x78c00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x64fa9c | 27 |
| expr_55 | ExprNode | (unique, 0x100003b4, 4) (unique, 0x78c00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x64fa9c | 28 |
| expr_57 | ExprNode | (unique, 0x100003b8, 4) (unique, 0x78c00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x64fa9c | 29 |
| expr_59 | ExprNode | (unique, 0x100003bc, 4) (unique, 0x78c00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x64fa9c | 30 |
| expr_61 | ExprNode | (unique, 0x100003c0, 4) (unique, 0x78c00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x64fa9c | 31 |
| expr_63 | ExprNode | (unique, 0x100003c4, 4) (unique, 0x78c00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x64faa0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x64faa0 | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000088, 8), (unique, 0x10000368, 8), (cons... | — | — |
| stmt_68 | StmtNode | assignment | 0x64faa0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000390, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x64faa0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000370, 8) (unique, 0x100003ac, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x64faa0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000390, 4) (unique, 0x78c00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x64faa0 | 37 |
| expr_75 | ExprNode | (unique, 0x100003ac, 4) (unique, 0x78c00, 4) | — | — |
| stmt_76 | StmtNode | call | 0x64faa8 | 38 |
| expr_77 | ExprNode | None (ram, 0x319370, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (const... | — | — |
| stmt_78 | StmtNode | assignment | 0x64faa8 | 39 |
| expr_79 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x58, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x64faac | 40 |
| expr_81 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x10000394, 8), (register, 0x40b8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x64faac | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x64faac | 42 |
| expr_85 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x64faac | 43 |
| expr_87 | ExprNode | (unique, 0x10000394, 8) (unique, 0x10000100, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x64faac | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000039c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x64fab4 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x64fab8 | 46 |
| expr_93 | ExprNode | (unique, 0x100003a4, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_94 | StmtNode | load | 0x64fab8 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x64fab8 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a4, 8) | — | — |
| stmt_98 | StmtNode | store | 0x64fabc | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x64fabc | 50 |
| expr_101 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x6b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x64fabc | 51 |
| expr_103 | ExprNode | (unique, 0x100000e8, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x64fabc | 52 |
| expr_105 | ExprNode | (unique, 0x10000168, 8) (unique, 0x100000e8, 8), (unique, 0x10000370, 8), (co... | — | — |
| stmt_106 | StmtNode | assignment | 0x64fabc | 53 |
| expr_107 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x64fabc | 54 |
| expr_109 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000170, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x64fabc | 55 |
| expr_111 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000180, 8), (const, 0xc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x64fac0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | call | 0x64fac8 | 57 |
| expr_115 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000080, 8), (uni... | — | — |
| stmt_116 | StmtNode | assignment | 0x64fac8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x72, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x64fac8 | 59 |
| expr_119 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x72, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x64fac8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0x6500d8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x64fad8 | 61 |
| expr_123 | ExprNode | (unique, 0x2b00, 1) (const, 0x41a00000, 4), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x64fad8 | 62 |
| expr_125 | ExprNode | None (ram, 0x64fae8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x64fae4 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x41a00000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x64fae8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x64faec | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x64faf0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x64faf0 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x10000090, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_136 | StmtNode | store | 0x64faf4 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x64faf4 | 69 |
| expr_139 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x9e, 4) | — | — |
| stmt_140 | StmtNode | store | 0x64faf8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000358, 8), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | store | 0x64faf8 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x64faf8 | 72 |
| expr_145 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0xa0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x64faf8 | 73 |
| expr_147 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0xa2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x64faf8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x64faf8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000098, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_152 | StmtNode | assignment | 0x64faf8 | 76 |
| expr_153 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x64faf8 | 77 |
| expr_155 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x64faf8 | 78 |
| expr_157 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x64faf8 | 79 |
| expr_159 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x100001c0, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x64faf8 | 80 |
| expr_161 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001d0, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x64faf8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000308, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x64faf8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000308, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x64faf8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000320, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x64faf8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000338, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x64faf8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000348, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | store | 0x64fafc | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | store | 0x64fafc | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000328, 8), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x64fafc | 88 |
| expr_177 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0xa4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x64fafc | 89 |
| expr_179 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0xa6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x64fafc | 90 |
| expr_181 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x64fafc | 91 |
| expr_183 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x64fafc | 92 |
| expr_185 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100000a8, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_186 | StmtNode | assignment | 0x64fafc | 93 |
| expr_187 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x64fafc | 94 |
| expr_189 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100000b8, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_190 | StmtNode | assignment | 0x64fafc | 95 |
| expr_191 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x64fafc | 96 |
| expr_193 | ExprNode | (unique, 0x10000218, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x64fafc | 97 |
| expr_195 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x64fafc | 98 |
| expr_197 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x64fafc | 99 |
| expr_199 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000228, 8), (const, 0xc, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x64fafc | 100 |
| expr_201 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x64fafc | 101 |
| expr_203 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000250, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x64fafc | 102 |
| expr_205 | ExprNode | (unique, 0x10000310, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x64fafc | 103 |
| expr_207 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000310, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | store | 0x64fb00 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_210 | StmtNode | store | 0x64fb00 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x64fb00 | 106 |
| expr_213 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0xa8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x64fb00 | 107 |
| expr_215 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0xaa, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x64fb00 | 108 |
| expr_217 | ExprNode | (unique, 0x100000c8, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x64fb00 | 109 |
| expr_219 | ExprNode | (unique, 0x100000d8, 8) (const, 0x0, 8), (const, 0xa76100, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x64fb00 | 110 |
| expr_221 | ExprNode | (unique, 0x10000268, 8) (unique, 0x100000c8, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_222 | StmtNode | assignment | 0x64fb00 | 111 |
| expr_223 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x64fb00 | 112 |
| expr_225 | ExprNode | (unique, 0x10000280, 8) (unique, 0x100000d8, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_226 | StmtNode | assignment | 0x64fb00 | 113 |
| expr_227 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000280, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x64fb00 | 114 |
| expr_229 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x64fb00 | 115 |
| expr_231 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x64fb00 | 116 |
| expr_233 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000298, 8), (const, 0xc, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x64fb00 | 117 |
| expr_235 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x100002a8, 8), (const, 0xc, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x64fb00 | 118 |
| expr_237 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x64fb00 | 119 |
| expr_239 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002c8, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x64fb00 | 120 |
| expr_241 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002d8, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x64fb00 | 121 |
| expr_243 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002e8, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x64fb04 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x64fb04 | 123 |
| expr_247 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | — | — |
| stmt_248 | StmtNode | call | 0x64fb08 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (ram, 0x31d390, 8), (const, 0x220, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x64fb08 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xad, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x64fb08 | 126 |
| expr_253 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0xad, 4) | — | — |
| stmt_254 | StmtNode | call | 0x64fb10 | 127 |
| expr_255 | ExprNode | None (ram, 0x32e470, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x64fb10 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x64fb10 | 129 |
| expr_259 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0xb0, 4) | — | — |
| stmt_260 | StmtNode | load | 0x64fb14 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000350, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x64fb14 | 131 |
| expr_263 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x64fb14 | 132 |
| expr_265 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x64fb14 | 133 |
| expr_267 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x64fb14 | 134 |
| expr_269 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000330, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x64fb14 | 135 |
| expr_271 | ExprNode | (unique, 0x10000350, 8) (unique, 0x10000340, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x64fb1c | 136 |
| expr_273 | ExprNode | (register, 0x4008, 8) (unique, 0x100003c8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x64fb1c | 137 |
| expr_275 | ExprNode | (unique, 0x100003c8, 4) (register, 0x4000, 4) | — | — |
| stmt_276 | StmtNode | load | 0x64fb20 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x64fb20 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | call | 0x64fb24 | 140 |
| expr_281 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x64fb24 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xb9, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x64fb24 | 142 |
| expr_285 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0xb9, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x64fb34 | 143 |
| expr_287 | ExprNode | (register, 0x4048, 8) (ram, 0xd436bc, 4) | — | — |
| stmt_288 | StmtNode | store | 0x64fb3c | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100003cc, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x64fb3c | 145 |
| expr_291 | ExprNode | (unique, 0x10000108, 8) (const, 0x0, 8), (const, 0xd436c0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x64fb3c | 146 |
| expr_293 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000108, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_294 | StmtNode | assignment | 0x64fb3c | 147 |
| expr_295 | ExprNode | (unique, 0x100003cc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x64fb40 | 148 |
| expr_297 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd436bc, 4), (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | call | 0x64fb48 | 149 |
| expr_299 | ExprNode | None (ram, 0x32ad90, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x64fb48 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xd3, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x64fb48 | 151 |
| expr_303 | ExprNode | (ram, 0xd436bc, 4) (unique, 0x22f00, 4), (const, 0xd3, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x64fb4c | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | return | 0x64fb64 | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8), (unique, 0x100003d4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x64fb64 | 154 |
| expr_309 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x64fb64 | 155 |
| expr_311 | ExprNode | (unique, 0x100003d4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64fa68 | (register, 0x4098, 8) = int_zext((unique, 0x10000378, 4)) | (register, 0x4098, 8) | (unique, 0x10000378, 4) | inferred |
| 1 | 0x64fa68 | (unique, 0x10000378, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000378, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x64fa6c | (ram, 0x320d50, 8)() |  | (ram, 0x320d50, 8) | inferred |
| 3 | 0x64fa6c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x22, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x22, 4) | inferred |
| 4 | 0x64fa6c | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x22, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x22, 4) | inferred |
| 5 | 0x64fa70 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x12c, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x12c, 4) | exact |
| 6 | 0x64fa78 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x14, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x14, 4) | inferred |
| 7 | 0x64fa78 | if ((unique, 0x1d00, 1)) goto (ram, 0x64fb04, 1) |  | (ram, 0x64fb04, 1), (unique, 0x1d00, 1) | inferred |
| 8 | 0x64fa84 | (unique, 0x67500, 8) = int_left((register, 0x4098, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x4098, 8), (const, 0x3, 8) | inferred |
| 9 | 0x64fa84 | (unique, 0x67600, 8) = int_zext((unique, 0x10000063, 4)) | (unique, 0x67600, 8) | (unique, 0x10000063, 4) | inferred |
| 10 | 0x64fa84 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 11 | 0x64fa84 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 12 | 0x64fa84 | (register, 0x40b8, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x40b8, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 13 | 0x64fa84 | (unique, 0x10000063, 4) = int_right((unique, 0x1000037c, 4), (const, 0x1f, 8)) | (unique, 0x10000063, 4) | (unique, 0x1000037c, 4), (const, 0x1f, 8) | inferred |
| 14 | 0x64fa84 | (unique, 0x1000037c, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000037c, 4) | (register, 0x4000, 4) | inferred |
| 15 | 0x64fa90 | (unique, 0x10000388, 8) = (unique, 0x10000380, 8) + (register, 0x40b8, 8) | (unique, 0x10000388, 8) | (unique, 0x10000380, 8), (register, 0x40b8, 8) | exact |
| 16 | 0x64fa90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x64fa90 | (unique, 0x100000f8, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000f8, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 18 | 0x64fa90 | (unique, 0x10000380, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0x10000380, 8) | (unique, 0x100000f8, 8) | inferred |
| 19 | 0x64fa90 | (unique, 0xe300, 8) = cast((unique, 0x10000388, 8)) | (unique, 0xe300, 8) | (unique, 0x10000388, 8) | inferred |
| 20 | 0x64fa9c | (register, 0x40a8, 8) = int_sext((unique, 0x100003b0, 4)) | (register, 0x40a8, 8) | (unique, 0x100003b0, 4) | inferred |
| 21 | 0x64fa9c | (register, 0x40a8, 8) = int_sext((unique, 0x100003b4, 4)) | (register, 0x40a8, 8) | (unique, 0x100003b4, 4) | inferred |
| 22 | 0x64fa9c | (register, 0x40a8, 8) = int_sext((unique, 0x100003b8, 4)) | (register, 0x40a8, 8) | (unique, 0x100003b8, 4) | inferred |
| 23 | 0x64fa9c | (register, 0x40a8, 8) = int_sext((unique, 0x100003bc, 4)) | (register, 0x40a8, 8) | (unique, 0x100003bc, 4) | inferred |
| 24 | 0x64fa9c | (register, 0x40a8, 8) = int_sext((unique, 0x100003c0, 4)) | (register, 0x40a8, 8) | (unique, 0x100003c0, 4) | inferred |
| 25 | 0x64fa9c | (register, 0x40a8, 8) = int_sext((unique, 0x100003c4, 4)) | (register, 0x40a8, 8) | (unique, 0x100003c4, 4) | inferred |
| 26 | 0x64fa9c | (unique, 0x100003b0, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100003b0, 4) | (unique, 0x78c00, 4) | inferred |
| 27 | 0x64fa9c | (unique, 0x100003b4, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100003b4, 4) | (unique, 0x78c00, 4) | inferred |
| 28 | 0x64fa9c | (unique, 0x100003b8, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100003b8, 4) | (unique, 0x78c00, 4) | inferred |
| 29 | 0x64fa9c | (unique, 0x100003bc, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100003bc, 4) | (unique, 0x78c00, 4) | inferred |
| 30 | 0x64fa9c | (unique, 0x100003c0, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100003c0, 4) | (unique, 0x78c00, 4) | inferred |
| 31 | 0x64fa9c | (unique, 0x100003c4, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100003c4, 4) | (unique, 0x78c00, 4) | inferred |
| 32 | 0x64faa0 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 33 | 0x64faa0 | (register, 0x40a0, 8) = ptradd((unique, 0x10000088, 8), (unique, 0x10000368, 8), (const, 0x38, 8)) | (register, 0x40a0, 8) | (unique, 0x10000088, 8), (unique, 0x10000368, 8), (const, 0x38, 8) | inferred |
| 34 | 0x64faa0 | (unique, 0x10000368, 8) = int_sext((unique, 0x10000390, 4)) | (unique, 0x10000368, 8) | (unique, 0x10000390, 4) | inferred |
| 35 | 0x64faa0 | (unique, 0x10000370, 8) = int_sext((unique, 0x100003ac, 4)) | (unique, 0x10000370, 8) | (unique, 0x100003ac, 4) | inferred |
| 36 | 0x64faa0 | (unique, 0x10000390, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000390, 4) | (unique, 0x78c00, 4) | inferred |
| 37 | 0x64faa0 | (unique, 0x100003ac, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100003ac, 4) | (unique, 0x78c00, 4) | inferred |
| 38 | 0x64faa8 | (ram, 0x319370, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x0, 1)) |  | (ram, 0x319370, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 39 | 0x64faa8 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x58, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x58, 4) | inferred |
| 40 | 0x64faac | (unique, 0x1000039c, 8) = (unique, 0x10000394, 8) + (register, 0x40b8, 8) | (unique, 0x1000039c, 8) | (unique, 0x10000394, 8), (register, 0x40b8, 8) | exact |
| 41 | 0x64faac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x64faac | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 43 | 0x64faac | (unique, 0x10000394, 8) = cast((unique, 0x10000100, 8)) | (unique, 0x10000394, 8) | (unique, 0x10000100, 8) | inferred |
| 44 | 0x64faac | (unique, 0xe300, 8) = cast((unique, 0x1000039c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000039c, 8) | inferred |
| 45 | 0x64fab4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 46 | 0x64fab8 | (unique, 0x100003a4, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x100003a4, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 47 | 0x64fab8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x64fab8 | (unique, 0xc200, 8) = cast((unique, 0x100003a4, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a4, 8) | inferred |
| 49 | 0x64fabc | *((register, 0x40a0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 4) | exact |
| 50 | 0x64fabc | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x6b, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x6b, 4) | inferred |
| 51 | 0x64fabc | (unique, 0x100000e8, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100000e8, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 52 | 0x64fabc | (unique, 0x10000168, 8) = ptradd((unique, 0x100000e8, 8), (unique, 0x10000370, 8), (const, 0x38, 8)) | (unique, 0x10000168, 8) | (unique, 0x100000e8, 8), (unique, 0x10000370, 8), (const, 0x38, 8) | inferred |
| 53 | 0x64fabc | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 54 | 0x64fabc | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x18, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000170, 8), (const, 0x18, 8) | inferred |
| 55 | 0x64fabc | (register, 0x40a0, 8) = ptrsub((unique, 0x10000180, 8), (const, 0xc, 8)) | (register, 0x40a0, 8) | (unique, 0x10000180, 8), (const, 0xc, 8) | inferred |
| 56 | 0x64fac0 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x64fac8 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000080, 8), (unique, 0x23700, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000080, 8),... | inferred |
| 58 | 0x64fac8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x72, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x72, 4) | inferred |
| 59 | 0x64fac8 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x72, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x72, 4) | inferred |
| 60 | 0x64fac8 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0x6500d8, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0x6500d8, 8) | inferred |
| 61 | 0x64fad8 | (unique, 0x2b00, 1) = float_less((const, 0x41a00000, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x2b00, 1) | (const, 0x41a00000, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 62 | 0x64fad8 | if ((unique, 0x2b00, 1)) goto (ram, 0x64fae8, 1) |  | (ram, 0x64fae8, 1), (unique, 0x2b00, 1) | inferred |
| 63 | 0x64fae4 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x41a00000, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x41a00000, 4) | inferred |
| 64 | 0x64fae8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 65 | 0x64faec | (register, 0x5020, 4) = float_neg((stack, 0xffffffffffffffbc, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 66 | 0x64faf0 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 67 | 0x64faf0 | (register, 0x4040, 8) = ptradd((unique, 0x10000090, 8), (register, 0x40a8, 8), (const, 0x38, 8)) | (register, 0x4040, 8) | (unique, 0x10000090, 8), (register, 0x40a8, 8), (const, 0x38, 8) | inferred |
| 68 | 0x64faf4 | *((register, 0x40a0, 8)) = (stack, 0xffffffffffffffbc, 4) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (stack, 0xffffffffffffffb... | exact |
| 69 | 0x64faf4 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x9e, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x9e, 4) | inferred |
| 70 | 0x64faf8 | *((unique, 0x10000358, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000358, 8), (register, 0x5020, 4) | exact |
| 71 | 0x64faf8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 72 | 0x64faf8 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0xa0, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0xa0, 4) | inferred |
| 73 | 0x64faf8 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0xa2, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0xa2, 4) | inferred |
| 74 | 0x64faf8 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 75 | 0x64faf8 | (unique, 0x10000198, 8) = ptradd((unique, 0x10000098, 8), (register, 0x40a8, 8), (const, 0x38, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000098, 8), (register, 0x40a8, 8), (const, 0x38, 8) | inferred |
| 76 | 0x64faf8 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 77 | 0x64faf8 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 78 | 0x64faf8 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 79 | 0x64faf8 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0x100001c0, 8), (const, 0x0, 8) | inferred |
| 80 | 0x64faf8 | (unique, 0x282500, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001d0, 8), (const, 0x4, 8) | inferred |
| 81 | 0x64faf8 | (unique, 0x10000308, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 82 | 0x64faf8 | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 83 | 0x64faf8 | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 84 | 0x64faf8 | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 85 | 0x64faf8 | (unique, 0x10000358, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 86 | 0x64fafc | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 87 | 0x64fafc | *((unique, 0x10000328, 8)) = (stack, 0xffffffffffffffbc, 4) |  | (const, 0x1b1, 4), (unique, 0x10000328, 8), (stack, 0xfffffffffffff... | exact |
| 88 | 0x64fafc | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0xa4, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0xa4, 4) | inferred |
| 89 | 0x64fafc | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0xa6, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0xa6, 4) | inferred |
| 90 | 0x64fafc | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 91 | 0x64fafc | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 92 | 0x64fafc | (unique, 0x100001e8, 8) = ptradd((unique, 0x100000a8, 8), (register, 0x40a8, 8), (const, 0x38, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100000a8, 8), (register, 0x40a8, 8), (const, 0x38, 8) | inferred |
| 93 | 0x64fafc | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 94 | 0x64fafc | (unique, 0x10000200, 8) = ptradd((unique, 0x100000b8, 8), (register, 0x40a8, 8), (const, 0x38, 8)) | (unique, 0x10000200, 8) | (unique, 0x100000b8, 8), (register, 0x40a8, 8), (const, 0x38, 8) | inferred |
| 95 | 0x64fafc | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 96 | 0x64fafc | (unique, 0x10000218, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 97 | 0x64fafc | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 98 | 0x64fafc | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 99 | 0x64fafc | (unique, 0x282500, 8) = ptrsub((unique, 0x10000228, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x10000228, 8), (const, 0xc, 8) | inferred |
| 100 | 0x64fafc | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 101 | 0x64fafc | (unique, 0xef00, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000250, 8), (const, 0x8, 8) | inferred |
| 102 | 0x64fafc | (unique, 0x10000310, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 103 | 0x64fafc | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000310, 8), (const, 0x0, 8) | inferred |
| 104 | 0x64fb00 | *((unique, 0xef00, 8)) = (stack, 0xffffffffffffffbc, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffffbc, 4) | exact |
| 105 | 0x64fb00 | *((unique, 0x282500, 8)) = (stack, 0xffffffffffffffbc, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0xffffffffffffffb... | exact |
| 106 | 0x64fb00 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0xa8, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0xa8, 4) | inferred |
| 107 | 0x64fb00 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0xaa, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0xaa, 4) | inferred |
| 108 | 0x64fb00 | (unique, 0x100000c8, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100000c8, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 109 | 0x64fb00 | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0xa76100, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0xa76100, 8) | inferred |
| 110 | 0x64fb00 | (unique, 0x10000268, 8) = ptradd((unique, 0x100000c8, 8), (register, 0x40a8, 8), (const, 0x38, 8)) | (unique, 0x10000268, 8) | (unique, 0x100000c8, 8), (register, 0x40a8, 8), (const, 0x38, 8) | inferred |
| 111 | 0x64fb00 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 112 | 0x64fb00 | (unique, 0x10000280, 8) = ptradd((unique, 0x100000d8, 8), (register, 0x40a8, 8), (const, 0x38, 8)) | (unique, 0x10000280, 8) | (unique, 0x100000d8, 8), (register, 0x40a8, 8), (const, 0x38, 8) | inferred |
| 113 | 0x64fb00 | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000280, 8), (const, 0x0, 8) | inferred |
| 114 | 0x64fb00 | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 115 | 0x64fb00 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 116 | 0x64fb00 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x10000298, 8), (const, 0xc, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000298, 8), (const, 0xc, 8) | inferred |
| 117 | 0x64fb00 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0xc, 8)) | (unique, 0x100002c8, 8) | (unique, 0x100002a8, 8), (const, 0xc, 8) | inferred |
| 118 | 0x64fb00 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 119 | 0x64fb00 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 120 | 0x64fb00 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100002d8, 8), (const, 0x4, 8) | inferred |
| 121 | 0x64fb00 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100002e8, 8), (const, 0x8, 8) | inferred |
| 122 | 0x64fb04 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 123 | 0x64fb04 | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 124 | 0x64fb08 | (register, 0x4000, 8) = (ram, 0x31d390, 8)((const, 0x220, 8)) | (register, 0x4000, 8) | (ram, 0x31d390, 8), (const, 0x220, 8) | inferred |
| 125 | 0x64fb08 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xad, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xad, 4) | inferred |
| 126 | 0x64fb08 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0xad, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0xad, 4) | inferred |
| 127 | 0x64fb10 | (ram, 0x32e470, 8)((register, 0x4000, 8)) |  | (ram, 0x32e470, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x64fb10 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb0, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb0, 4) | inferred |
| 129 | 0x64fb10 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0xb0, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0xb0, 4) | inferred |
| 130 | 0x64fb14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000350, 8) | exact |
| 131 | 0x64fb14 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x64fb14 | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 133 | 0x64fb14 | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 134 | 0x64fb14 | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 135 | 0x64fb14 | (unique, 0x10000350, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 136 | 0x64fb1c | (register, 0x4008, 8) = int_zext((unique, 0x100003c8, 4)) | (register, 0x4008, 8) | (unique, 0x100003c8, 4) | inferred |
| 137 | 0x64fb1c | (unique, 0x100003c8, 4) = cast((register, 0x4000, 4)) | (unique, 0x100003c8, 4) | (register, 0x4000, 4) | inferred |
| 138 | 0x64fb20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x64fb20 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 140 | 0x64fb24 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 141 | 0x64fb24 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xb9, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xb9, 4) | inferred |
| 142 | 0x64fb24 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0xb9, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0xb9, 4) | inferred |
| 143 | 0x64fb34 | (register, 0x4048, 8) = int_sext((ram, 0xd436bc, 4)) | (register, 0x4048, 8) | (ram, 0xd436bc, 4) | inferred |
| 144 | 0x64fb3c | *((unique, 0xe300, 8)) = (unique, 0x100003cc, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100003cc, 8) | exact |
| 145 | 0x64fb3c | (unique, 0x10000108, 8) = ptrsub((const, 0x0, 8), (const, 0xd436c0, 8)) | (unique, 0x10000108, 8) | (const, 0x0, 8), (const, 0xd436c0, 8) | inferred |
| 146 | 0x64fb3c | (unique, 0xe300, 8) = ptradd((unique, 0x10000108, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000108, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 147 | 0x64fb3c | (unique, 0x100003cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003cc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 148 | 0x64fb40 | (unique, 0x22f00, 4) = (ram, 0xd436bc, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd436bc, 4), (const, 0x1, 4) | exact |
| 149 | 0x64fb48 | (ram, 0x32ad90, 8)() |  | (ram, 0x32ad90, 8) | inferred |
| 150 | 0x64fb48 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xd3, 4) | inferred |
| 151 | 0x64fb48 | (ram, 0xd436bc, 4) = indirect((unique, 0x22f00, 4), (const, 0xd3, 4)) | (ram, 0xd436bc, 4) | (unique, 0x22f00, 4), (const, 0xd3, 4) | inferred |
| 152 | 0x64fb4c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 153 | 0x64fb64 | return (unique, 0x100003d4, 8) |  | (const, 0x0, 8), (unique, 0x100003d4, 8) | inferred |
| 154 | 0x64fb64 | (ram, 0xd436bc, 4) = copy((ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4) | inferred |
| 155 | 0x64fb64 | (unique, 0x100003d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003d4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x64fa50\n0x64fa78"]
    BB1["Block 1\n0x64fa7c\n0x64fad8"]
    BB2["Block 2\n0x64fadc\n0x64fae4"]
    BB3["Block 3\n0x64fae8\n0x64fb00"]
    BB4["Block 4\n0x64fb04\n0x64fb64"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64fa50 | 0x64fa78 | 0 | 2 |
| 1 | 0x64fa7c | 0x64fad8 | 1 | 2 |
| 2 | 0x64fadc | 0x64fae4 | 1 | 1 |
| 3 | 0x64fae8 | 0x64fb00 | 2 | 1 |
| 4 | 0x64fb04 | 0x64fb64 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x64fa50\n0x64fa7b"]
    BB1["Block 1\n0x64fa7c\n0x64fadb"]
    BB2["Block 2\n0x64fadc\n0x64fae7"]
    BB3["Block 3\n0x64fae8\n0x64fb03"]
    BB4["Block 4\n0x64fb04\n0x64fb67"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64fa50 | 0x64fa7b | 11 |
| 1 | 0x64fa7c | 0x64fadb | 24 |
| 2 | 0x64fadc | 0x64fae7 | 3 |
| 3 | 0x64fae8 | 0x64fb03 | 7 |
| 4 | 0x64fb04 | 0x64fb67 | 25 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320d50, 8) |
| call_arg | callee: (ram, 0x319370, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0x10000358, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000328, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x31d390, 8) |
| call_arg | callee: (ram, 0x32e470, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32ad90, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100003d4 |

## Call Graph

```mermaid
flowchart LR
    CreateCutsceneObject["CreateCutsceneObject"]
    LoadCutsceneData_loading_caller["LoadCutsceneData_loading"]
    LoadCutsceneData_loading_caller --> CreateCutsceneObject
    ImGonnaUseStreamingMemory_callee["ImGonnaUseStreamingMemory"]
    CreateCutsceneObject -->|"call"| ImGonnaUseStreamingMemory_callee
    SetColModel_callee["SetColModel"]
    CreateCutsceneObject -->|"call"| SetColModel_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    CreateCutsceneObject -->|"call"| RpClumpForAllAtomics_callee
    operator_new_callee["operator_new"]
    CreateCutsceneObject -->|"call"| operator_new_callee
    CCutsceneObject_callee["CCutsceneObject"]
    CreateCutsceneObject -->|"call"| CCutsceneObject_callee
    None_callee[""]
    CreateCutsceneObject --->|"indirect"| None_callee
    IHaveUsedStreamingMemory_callee["IHaveUsedStreamingMemory"]
    CreateCutsceneObject -->|"call"| IHaveUsedStreamingMemory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCutsceneData_loading` | `CCutsceneMgr` | `0x64f780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ImGonnaUseStreamingMemory` | `CStreaming` | `0x320d50` | `0x64fa6c` | No | Yes | ImGonnaUseStreamingMemory |
| `SetColModel` | `CBaseModelInfo` | `0x319370` | `0x64faa8` | No | Yes | SetColModel |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x64fac8` | No | Yes | RpClumpForAllAtomics |
| `operator_new` | `CObject` | `0x31d390` | `0x64fb08` | No | Yes | operator_new |
| `CCutsceneObject` | `CCutsceneObject` | `0x32e470` | `0x64fb10` | No | Yes | CCutsceneObject |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x64fb24` | Yes | No |  |
| `IHaveUsedStreamingMemory` | `CStreaming` | `0x32ad90` | `0x64fb48` | No | Yes | IHaveUsedStreamingMemory |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b248` | — | — | INDIRECTION | No | Yes |
| `0x8db6a0` | — | — | DATA | No | Yes |
| `0x64f830` | CCutsceneMgr::LoadCutsceneData_loading | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCutsceneMgr`

```mermaid
classDiagram
    class CCutsceneMgr {
        undefined ?
        LoadAnimationUncompressed()
        HasCutsceneFinished()
        IsCutsceneSkipButtonBeingPressed()
        DeleteCutsceneData()
        Initialise()
    }
    note "No inheritance relations found"
```

