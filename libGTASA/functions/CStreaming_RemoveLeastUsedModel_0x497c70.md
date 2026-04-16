# Function: `RemoveLeastUsedModel`

> **Qualified Name:** `CStreaming::RemoveLeastUsedModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x497c70` |
| **Signature** | `bool RemoveLeastUsedModel(uint32 ignoreFlags)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 175 |
| **Body Range** | `0x497c70` .. `0x497f2b` |

## Function Metadata

**Comment:**

streaming.cpp:3960
DWARF DIE: 48c728
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x497c70
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool RemoveLeastUsedModel(uint32 ignoreFlags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNumRefsToAnimBlock @ 0x32b200 | CAnimManager
 * CALLEE: AreAnimsUsedByRequestedModels @ 0x4957e4 | CStreaming
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * CALLEE: CalculateGroundHeight @ 0x31bc40 | CCamera
 * CALLEE: RemoveLoadedZoneModel @ 0x497f2c | CStreaming
 * CALLEE: CountMembers @ 0x31e160 | CLoadedCarGroup
 * CALLEE: RemoveLoadedVehicle @ 0x495b10 | CStreaming
 * CALLEE: DeleteLeastUsedEntityRwObject @ 0x49825c | CStreaming
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: CStreamingInfo * | CStreamingInfo
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* streaming.cpp:3960
   DWARF DIE: 48c728
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CStreaming::RemoveLeastUsedModel(uint32 ignoreFlags)

{
  uint index;
  CSimpleTransform *pCVar1;
  bool bVar2;
  int32 iVar3;
  Int32 IVar4;
  int index_00;
  ulong uVar5;
  CStreamingInfo *pCVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: CStreamingInfo * pToDelete@[???]
                       Unresolved local var: int32 index@[???] */
  pCVar6 = ms_pEndLoadedList;
  do {
    while( true ) {
      while( true ) {
        do {
                    /* Begin: inline CStreamingInfo * GetPrev(CStreamingInfo * this) */
          if ((long)pCVar6->m_prevIndex == -1) {
            pCVar6 = (CStreamingInfo *)0x0;
          }
          else {
            pCVar6 = CStreamingInfo::ms_pArrayBase + pCVar6->m_prevIndex;
          }
          if (pCVar6 == ms_pStartLoadedList) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar1 = &TheCamera.super_CPlaceable.m_transform;
            if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
              pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
            }
            fVar8 = (pCVar1->m_translate).super_RwV3d.z;
            fVar7 = CCamera::CalculateGroundHeight(&TheCamera,0);
            if (50.0 < fVar8 - fVar7) {
              if ((4 < ms_numPedsLoaded) && (bVar2 = RemoveLoadedZoneModel(), bVar2)) {
                return true;
              }
              IVar4 = CLoadedCarGroup::CountMembers(&ms_vehiclesLoaded);
              if ((4 < IVar4) && (bVar2 = RemoveLoadedVehicle(), bVar2)) {
                return true;
              }
            }
            if (bLoadingScene == false) {
              bVar2 = DeleteLeastUsedEntityRwObject(false,ignoreFlags);
              if (bVar2) {
                return true;
              }
              if ((4 < ms_numPedsLoaded) && (bVar2 = RemoveLoadedZoneModel(), bVar2)) {
                return true;
              }
              IVar4 = CLoadedCarGroup::CountMembers(&ms_vehiclesLoaded);
              if (((7 < IVar4) ||
                  ((CGame::currArea != AREA_MAIN_MAP &&
                   (IVar4 = CLoadedCarGroup::CountMembers(&ms_vehiclesLoaded), 4 < IVar4)))) &&
                 (bVar2 = RemoveLoadedVehicle(), bVar2)) {
                return true;
              }
            }
            bVar2 = DeleteLeastUsedEntityRwObject(true,ignoreFlags);
            if (bVar2) {
              return true;
            }
            IVar4 = CLoadedCarGroup::CountMembers(&ms_vehiclesLoaded);
            if (((7 < IVar4) ||
                ((CGame::currArea != AREA_MAIN_MAP &&
                 (IVar4 = CLoadedCarGroup::CountMembers(&ms_vehiclesLoaded), 4 < IVar4)))) &&
               (bVar2 = RemoveLoadedVehicle(), bVar2)) {
              return true;
            }
            if ((4 < ms_numPedsLoaded) && (bVar2 = RemoveLoadedZoneModel(), bVar2)) {
              return true;
            }
            return false;
          }
                    /* Begin: inline uint8 IsFlagSet(CStreamingInfo * this, int32 flag) */
        } while ((pCVar6->m_flags & ignoreFlags) != 0);
        uVar5 = ((long)&pCVar6[-0x7f4e1].m_status >> 2) * -0x3333333333333333;
        index_00 = (int)uVar5;
        if (19999 < index_00) break;
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
        if (*(short *)(*(long *)((long)CModelInfo::ms_modelInfoPtrs +
                                (-(uVar5 >> 0x1f & 1) & 0xfffffff800000000 |
                                (uVar5 & 0xffffffff) << 3)) + 0x22) == 0) goto LAB_00497d90;
      }
      index = index_00 - 0x63e7;
      if (0xb3 < index) break;
      iVar3 = CAnimManager::GetNumRefsToAnimBlock(index);
      if ((iVar3 == 0) && (bVar2 = AreAnimsUsedByRequestedModels(index), !bVar2)) goto LAB_00497d90;
    }
  } while ((index_00 < 0x6676) ||
          (CTheScripts::StreamedScripts.ScriptStructures
           [(long)((uVar5 << 0x20) + -0x667600000000) >> 0x20].NumberOfUsers != '\0'
                    /* Begin: inline UInt8 GetNumUsersOfStreamedScript(CStreamedScripts * this,
                       int32 StreamedScriptIndex) */));
LAB_00497d90:
  RemoveModel(index_00);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x497cc4` | **COPY** | `(unique, 0x1000023a, 8)` | `(ram, 0xa729c0, 8)` | Direct copy/assignment of a value |
| 1 | `0x497cc8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x497cc8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x497cc8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x1000023a, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x497cc8` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x497cc8` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x497cc8` | **MULTIEQUAL** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x497cc8` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x497cc8` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x497cc8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x497cc8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x497cc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x497ccc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 13 | `0x497cd0` | **CBRANCH** | `` | `(ram, 0x497ce4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x497cdc` | **PTRADD** | `(register, 0x40d8, 8)` | `(ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x497ce0` | **BRANCH** | `` | `(ram, 0x497ce8, 1)` | Unconditional jump to target address |
| 16 | `0x497ce4` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x497ce8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x497cec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 8), (ram, 0xa729b8, 8)` | Integer equality comparison (==) |
| 19 | `0x497cf0` | **CBRANCH** | `` | `(ram, 0x497d9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x497cf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x497cf4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40d8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x497cf8` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4040, 4), (register, 0x4000, 4)` | Bitwise AND |
| 23 | `0x497cf8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x497cfc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x497cfc` | **CBRANCH** | `` | `(ram, 0x497cc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x497d00` | **PTRADD** | `(unique, 0x1000017c, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffff80b1f, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x497d00` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000017c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x497d04` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x1000024a, 8), (const, 0x2, 8)` | Signed (arithmetic) right bit shift |
| 29 | `0x497d04` | **CAST** | `(unique, 0x1000024a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 30 | `0x497d08` | **INT_MULT** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (const, 0xcccccccccccccccd, 8)` | Integer multiplication |
| 31 | `0x497d0c` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x497d10` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x4e1f, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 33 | `0x497d10` | **CBRANCH** | `` | `(ram, 0x497d30, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 34 | `0x497d1c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x100000fb, 8), (const, 0x3, 8)` | Left bit shift |
| 35 | `0x497d1c` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x40a0, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 36 | `0x497d1c` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 37 | `0x497d1c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 38 | `0x497d1c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 39 | `0x497d1c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 40 | `0x497d1c` | **INT_AND** | `(unique, 0x100000fb, 8)` | `(register, 0x40a0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 41 | `0x497d20` | **INT_ADD** | `(unique, 0x10000262, 8)` | `(unique, 0x1000025a, 8), (register, 0x4040, 8)` | Integer addition |
| 42 | `0x497d20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x497d20` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x497d20` | **CAST** | `(unique, 0x1000025a, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 45 | `0x497d20` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000262, 8)` | Type cast without changing bit representation |
| 46 | `0x497d24` | **INT_ADD** | `(unique, 0x1000026a, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Integer addition |
| 47 | `0x497d24` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 48 | `0x497d24` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000026a, 8)` | Type cast without changing bit representation |
| 49 | `0x497d28` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 50 | `0x497d28` | **CBRANCH** | `` | `(ram, 0x497cc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 51 | `0x497d34` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x40a0, 4), (const, 0x63e7, 4)` | Integer subtraction |
| 52 | `0x497d3c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xb3, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 53 | `0x497d3c` | **CBRANCH** | `` | `(ram, 0x497d5c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x497d44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b200, 8), (unique, 0x23d00, 4)` | Direct function call |
| 55 | `0x497d44` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x497d44` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x497d44` | **INDIRECT** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x497d44` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x497d44` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x497d44` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x497d44` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x497d48` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 63 | `0x497d48` | **CBRANCH** | `` | `(ram, 0x497cc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x497d50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4957e4, 8), (unique, 0x23d00, 4)` | Direct function call |
| 65 | `0x497d50` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x497d50` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x497d50` | **INDIRECT** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x497d50` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x497d50` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x497d50` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x497d50` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x497d54` | **CBRANCH** | `` | `(ram, 0x497cc8, 1), (unique, 0x10000105, 1)` | Conditional branch based on boolean condition |
| 73 | `0x497d54` | **BOOL_NEGATE** | `(unique, 0x10000105, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 74 | `0x497d64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a0, 4), (const, 0x6676, 4)` | Signed integer less-than (<) |
| 75 | `0x497d64` | **CBRANCH** | `` | `(ram, 0x497cc8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 76 | `0x497d78` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x40a0, 8), (const, 0x20, 4)` | Left bit shift |
| 77 | `0x497d78` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0xffff998a00000000, 8)` | Integer addition |
| 78 | `0x497d7c` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x10000252, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 79 | `0x497d7c` | **CAST** | `(unique, 0x10000252, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 80 | `0x497d88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x497d88` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x497d88` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x497d88` | **PTRADD** | `(unique, 0x100001c4, 8)` | `(unique, 0x100001b4, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x497d88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x497d8c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 86 | `0x497d8c` | **CBRANCH** | `` | `(ram, 0x497cc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 87 | `0x497d90` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x497d90` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x497d90` | **MULTIEQUAL** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x497d90` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x497d90` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x497d90` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x497d90` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x497d94` | **CALL** | `` | `(ram, 0x491ff0, 8), (register, 0x40a0, 4)` | Direct function call |
| 95 | `0x497d94` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x497d94` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x497d94` | **INDIRECT** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x497d94` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x497d94` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x497d94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x497d94` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x497dac` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x497dac` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x497dac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000194, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x497db0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x497db4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x497db8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x497db8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000022a, 8), (unique, 0x10000232, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x497db8` | **COPY** | `(unique, 0x1000022a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 110 | `0x497db8` | **COPY** | `(unique, 0x10000232, 8)` | `(unique, 0x10000242, 8)` | Direct copy/assignment of a value |
| 111 | `0x497db8` | **CAST** | `(unique, 0x10000242, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 112 | `0x497dbc` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x497dbc` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x497dbc` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x497dbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x497dc0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bc40, 8), (unique, 0x10000154, 8), (const, 0x0, 4)` | Direct function call |
| 117 | `0x497dc0` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x497dc0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x497dc0` | **INDIRECT** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x497dc0` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x497dc0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x497dc0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x497dc0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x497dc0` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x497dcc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 126 | `0x497dd4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42480000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 127 | `0x497dd4` | **CBRANCH** | `` | `(ram, 0x497e10, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x497de8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x4, 4), (ram, 0xa72a7c, 4)` | Signed integer less-than (<) |
| 129 | `0x497de8` | **CBRANCH** | `` | `(ram, 0x497df4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 130 | `0x497dec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x497f2c, 8)` | Direct function call |
| 131 | `0x497dec` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x497dec` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x497dec` | **INDIRECT** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x497dec` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x497dec` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x497dec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x497dec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x497df0` | **CBRANCH** | `` | `(ram, 0x497f04, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 139 | `0x497df4` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x497df4` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x497df4` | **MULTIEQUAL** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (ram, 0xa729c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x497df4` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x497df4` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x497df4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x497df4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x497dfc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (unique, 0x10000114, 8)` | Direct function call |
| 147 | `0x497dfc` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x497dfc` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x497dfc` | **INDIRECT** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x497dfc` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x497dfc` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x497dfc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x497dfc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x497dfc` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0xa729e2, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x497e04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x4, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 156 | `0x497e04` | **CBRANCH** | `` | `(ram, 0x497e10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 157 | `0x497e08` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x495b10, 8)` | Direct function call |
| 158 | `0x497e08` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x497e08` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x497e08` | **INDIRECT** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x497e08` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x497e08` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x497e08` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x497e08` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x497e0c` | **CBRANCH** | `` | `(ram, 0x497f04, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 166 | `0x497e10` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x497e10` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x497e10` | **MULTIEQUAL** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x497e10` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x497e10` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x497e10` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x497e10` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x497e1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72de0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 174 | `0x497e1c` | **CBRANCH** | `` | `(ram, 0x497e98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 175 | `0x497e20` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x497e20` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x497e20` | **MULTIEQUAL** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x497e20` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x497e20` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x497e20` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x497e20` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x497e2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49825c, 8), (const, 0x1, 1), (register, 0x4000, 4)` | Direct function call |
| 183 | `0x497e2c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x497e2c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x497e2c` | **INDIRECT** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x497e2c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x497e2c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x497e2c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x497e2c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x497e30` | **CBRANCH** | `` | `(ram, 0x497f08, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 191 | `0x497e3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (unique, 0x1000011c, 8)` | Direct function call |
| 192 | `0x497e3c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x497e3c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x497e3c` | **INDIRECT** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x497e3c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x497e3c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x497e3c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x497e3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x497e3c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0xa729e2, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x497e44` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x7, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 201 | `0x497e44` | **CBRANCH** | `` | `(ram, 0x497e6c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 202 | `0x497e54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 203 | `0x497e54` | **CBRANCH** | `` | `(ram, 0x497e74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 204 | `0x497e60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (unique, 0x10000124, 8)` | Direct function call |
| 205 | `0x497e60` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x497e60` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x497e60` | **INDIRECT** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x497e60` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x497e60` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x497e60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x497e60` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x497e60` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0xa729e2, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x497e68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x4, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 214 | `0x497e68` | **CBRANCH** | `` | `(ram, 0x497e74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 215 | `0x497e6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x495b10, 8)` | Direct function call |
| 216 | `0x497e6c` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x497e6c` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x497e6c` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x497e6c` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x497e6c` | **INDIRECT** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x497e6c` | **MULTIEQUAL** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (ram, 0xa729c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x497e6c` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x497e6c` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x497e6c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x497e6c` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x497e6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x497e6c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x497e6c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x497e6c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x497e70` | **CBRANCH** | `` | `(ram, 0x497f04, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 231 | `0x497e74` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x497e74` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x497e74` | **MULTIEQUAL** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x497e74` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x497e74` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x497e74` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x497e74` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x497e84` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x4, 4), (ram, 0xa72a7c, 4)` | Signed integer less-than (<) |
| 239 | `0x497e84` | **CBRANCH** | `` | `(ram, 0x497e90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 240 | `0x497e88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x497f2c, 8)` | Direct function call |
| 241 | `0x497e88` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x497e88` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x497e88` | **INDIRECT** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x497e88` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x497e88` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x497e88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x497e88` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x497e8c` | **CBRANCH** | `` | `(ram, 0x497f04, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 249 | `0x497e90` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x497e90` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x497e90` | **MULTIEQUAL** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (ram, 0xa729c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x497e90` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x497e90` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x497e90` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x497e90` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x497ea0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49825c, 8), (const, 0x0, 1), (register, 0x4000, 4)` | Direct function call |
| 257 | `0x497ea0` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x497ea0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x497ea0` | **INDIRECT** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x497ea0` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x497ea0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x497ea0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x497ea0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x497ea4` | **CBRANCH** | `` | `(ram, 0x497f04, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 265 | `0x497eb8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x4, 4), (ram, 0xa72a7c, 4)` | Signed integer less-than (<) |
| 266 | `0x497eb8` | **CBRANCH** | `` | `(ram, 0x497ec4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 267 | `0x497ebc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x497f2c, 8)` | Direct function call |
| 268 | `0x497ebc` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x497ebc` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x497ebc` | **INDIRECT** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x497ebc` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x497ebc` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x497ebc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x497ebc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x497ec0` | **CBRANCH** | `` | `(ram, 0x497f04, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 276 | `0x497ec4` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x497ec4` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x497ec4` | **MULTIEQUAL** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (ram, 0xa729c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x497ec4` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x497ec4` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x497ec4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x497ec4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x497ecc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (unique, 0x1000012c, 8)` | Direct function call |
| 284 | `0x497ecc` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x497ecc` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x497ecc` | **INDIRECT** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x497ecc` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x497ecc` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x497ecc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x497ecc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x497ecc` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0xa729e2, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x497ed4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x7, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 293 | `0x497ed4` | **CBRANCH** | `` | `(ram, 0x497efc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 294 | `0x497ee4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 295 | `0x497ee4` | **CBRANCH** | `` | `(ram, 0x497e20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 296 | `0x497ef0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e160, 8), (unique, 0x10000134, 8)` | Direct function call |
| 297 | `0x497ef0` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x497ef0` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x497ef0` | **INDIRECT** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x497ef0` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x497ef0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x497ef0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x497ef0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x497ef0` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(const, 0x0, 8), (const, 0xa729e2, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x497ef8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x4, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 306 | `0x497ef8` | **CBRANCH** | `` | `(ram, 0x497e20, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 307 | `0x497efc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x495b10, 8)` | Direct function call |
| 308 | `0x497efc` | **INDIRECT** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x497efc` | **MULTIEQUAL** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8), (ram, 0x9f2178, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x497efc` | **INDIRECT** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x497efc` | **MULTIEQUAL** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8), (ram, 0xa729b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x497efc` | **INDIRECT** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x497efc` | **MULTIEQUAL** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8), (ram, 0xa729c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x497efc` | **INDIRECT** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x497efc` | **MULTIEQUAL** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x497efc` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x497efc` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x497efc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x497efc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x497efc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x497efc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x497f00` | **CBRANCH** | `` | `(ram, 0x497e20, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 323 | `0x497f08` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 324 | `0x497f08` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 325 | `0x497f08` | **COPY** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8)` | Direct copy/assignment of a value |
| 326 | `0x497f08` | **COPY** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |
| 327 | `0x497f08` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 328 | `0x497f08` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 329 | `0x497f08` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 330 | `0x497f28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 331 | `0x497f28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 332 | `0x497f28` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 333 | `0x497f28` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 334 | `0x497f28` | **COPY** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8)` | Direct copy/assignment of a value |
| 335 | `0x497f28` | **COPY** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |
| 336 | `0x497f28` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 337 | `0x497f28` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 338 | `0x497f28` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 339 | `0x497f28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 340 | `0x497f28` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 341 | `0x497f28` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 342 | `0x497f28` | **COPY** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8)` | Direct copy/assignment of a value |
| 343 | `0x497f28` | **COPY** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |
| 344 | `0x497f28` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 345 | `0x497f28` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 346 | `0x497f28` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 347 | `0x497f28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 348 | `0x497f28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 349 | `0x497f28` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 350 | `0x497f28` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 351 | `0x497f28` | **COPY** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8)` | Direct copy/assignment of a value |
| 352 | `0x497f28` | **COPY** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |
| 353 | `0x497f28` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 354 | `0x497f28` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 355 | `0x497f28` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 356 | `0x497f28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 357 | `0x497f28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 358 | `0x497f28` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 359 | `0x497f28` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 360 | `0x497f28` | **COPY** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8)` | Direct copy/assignment of a value |
| 361 | `0x497f28` | **COPY** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |
| 362 | `0x497f28` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 363 | `0x497f28` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 364 | `0x497f28` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 365 | `0x497f28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 366 | `0x497f28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 367 | `0x497f28` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 368 | `0x497f28` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 369 | `0x497f28` | **COPY** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8)` | Direct copy/assignment of a value |
| 370 | `0x497f28` | **COPY** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |
| 371 | `0x497f28` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 372 | `0x497f28` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 373 | `0x497f28` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 374 | `0x497f28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 375 | `0x497f28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 376 | `0x497f28` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 377 | `0x497f28` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 378 | `0x497f28` | **COPY** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8)` | Direct copy/assignment of a value |
| 379 | `0x497f28` | **COPY** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |
| 380 | `0x497f28` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 381 | `0x497f28` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 382 | `0x497f28` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 383 | `0x497f28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 384 | `0x497f28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 385 | `0x497f28` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 386 | `0x497f28` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 387 | `0x497f28` | **COPY** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8)` | Direct copy/assignment of a value |
| 388 | `0x497f28` | **COPY** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |
| 389 | `0x497f28` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 390 | `0x497f28` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 391 | `0x497f28` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 392 | `0x497f28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 393 | `0x497f28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 394 | `0x497f28` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 395 | `0x497f28` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 396 | `0x497f28` | **COPY** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8)` | Direct copy/assignment of a value |
| 397 | `0x497f28` | **COPY** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |
| 398 | `0x497f28` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 399 | `0x497f28` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 400 | `0x497f28` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 401 | `0x497f28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 402 | `0x497f28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 403 | `0x497f28` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 404 | `0x497f28` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 405 | `0x497f28` | **COPY** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8)` | Direct copy/assignment of a value |
| 406 | `0x497f28` | **COPY** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |
| 407 | `0x497f28` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 408 | `0x497f28` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 409 | `0x497f28` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 410 | `0x497f28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 411 | `0x497f28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 412 | `0x497f28` | **COPY** | `(ram, 0x9f2178, 8)` | `(ram, 0x9f2178, 8)` | Direct copy/assignment of a value |
| 413 | `0x497f28` | **COPY** | `(ram, 0xa729b8, 8)` | `(ram, 0xa729b8, 8)` | Direct copy/assignment of a value |
| 414 | `0x497f28` | **COPY** | `(ram, 0xa729c0, 8)` | `(ram, 0xa729c0, 8)` | Direct copy/assignment of a value |
| 415 | `0x497f28` | **COPY** | `(ram, 0xa72a7c, 4)` | `(ram, 0xa72a7c, 4)` | Direct copy/assignment of a value |
| 416 | `0x497f28` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 417 | `0x497f28` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 418 | `0x497f28` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 419 | `0x497f28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | ? | — | 358 | 363 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 382 | 387 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 489 | 494 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 514 | 519 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 565 | 570 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 400 | 405 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 451 | 456 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 476 | 481 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 227 | 2268 | 2041 |
| ignoreFlags | (register, 0x4000, 4) | ? | — | 100 | 489 | 389 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 802 | 2522 | 1720 |
| pCVar1 | (unique, 0x1000022a, 8) | ? | — | 802 | 2760 | 1958 |
| pCVar1 | (unique, 0x10000232, 8) | ? | — | 802 | 2761 | 1959 |
| index | (unique, 0x23d00, 4) | ? | — | 203 | 227 | 24 |
| uVar5 | (register, 0x40a0, 8) | ? | — | 106 | 1888 | 1782 |
| index_00 | (register, 0x40a0, 4) | ? | — | 118 | 1408 | 1290 |
| IVar4 | (register, 0x4000, 4) | ? | — | 368 | 379 | 11 |
| IVar4 | (register, 0x4000, 4) | ? | — | 524 | 537 | 13 |
| IVar4 | (register, 0x4000, 4) | ? | — | 551 | 562 | 11 |
| IVar4 | (register, 0x4000, 4) | ? | — | 410 | 423 | 13 |
| IVar4 | (register, 0x4000, 4) | ? | — | 437 | 448 | 11 |
| iVar3 | (register, 0x4000, 4) | ? | — | 222 | 223 | 1 |
| fVar8 | (register, 0x5100, 4) | ? | — | 305 | 319 | 14 |
| fVar7 | (register, 0x5000, 4) | ? | — | 311 | 319 | 8 |
| pCVar6 | (unique, 0x1000023a, 8) | ? | — | 1434 | 2762 | 1328 |
| pCVar6 | (register, 0x40d8, 8) | ? | — | 1434 | 2507 | 1073 |
| pCVar6 | (register, 0x40d8, 8) | ? | — | 91 | 2510 | 2419 |
| pCVar6 | (register, 0x40d8, 8) | ? | — | 1433 | 2508 | 1075 |
| pCVar6 | (register, 0x40d8, 8) | ? | — | 571 | 1433 | 862 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ignoreFlags | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x497db8 | PTRSUB@0x497dbc |
| pCVar6 | (register, 0x40d8, 8) | 0x497cc8 | PTRSUB@0x497cc8 |
| pCVar6 | (register, 0x40d8, 8) | 0x497ce8 | MULTIEQUAL@0x497cc8, MULTIEQUAL@0x497cc8, MULTIEQUAL@0x497cc8, MULTIEQUAL@0x497cc8, MUL... |

### SSA Def-Use Graph

Nodes: 29 | Edges: 75

## Decompiler AST

Nodes: 886 | Edges: 885

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x497c70 | — |
| block_1 | BlockNode | B1 | 0x497cc8 | — |
| block_2 | BlockNode | B2 | 0x497ce4 | — |
| block_3 | BlockNode | B3 | 0x497cd4 | — |
| block_4 | BlockNode | B4 | 0x497ce8 | — |
| block_5 | BlockNode | B5 | 0x497d9c | — |
| block_6 | BlockNode | B6 | 0x497db8 | — |
| block_7 | BlockNode | B7 | 0x497db8 | — |
| block_8 | BlockNode | B8 | 0x497dd8 | — |
| block_9 | BlockNode | B9 | 0x497dec | — |
| block_10 | BlockNode | B10 | 0x497df4 | — |
| block_11 | BlockNode | B11 | 0x497e08 | — |
| block_12 | BlockNode | B12 | 0x497e10 | — |
| block_13 | BlockNode | B13 | 0x497e98 | — |
| block_14 | BlockNode | B14 | 0x497ea8 | — |
| block_15 | BlockNode | B15 | 0x497ebc | — |
| block_16 | BlockNode | B16 | 0x497ec4 | — |
| block_17 | BlockNode | B17 | 0x497ed8 | — |
| block_18 | BlockNode | B18 | 0x497ee8 | — |
| block_19 | BlockNode | B19 | 0x497efc | — |
| block_20 | BlockNode | B20 | 0x497e20 | — |
| block_21 | BlockNode | B21 | 0x497f08 | — |
| block_22 | BlockNode | B22 | 0x497e34 | — |
| block_23 | BlockNode | B23 | 0x497e48 | — |
| block_24 | BlockNode | B24 | 0x497e58 | — |
| block_25 | BlockNode | B25 | 0x497e6c | — |
| block_26 | BlockNode | B26 | 0x497e74 | — |
| block_27 | BlockNode | B27 | 0x497e88 | — |
| block_28 | BlockNode | B28 | 0x497e90 | — |
| block_29 | BlockNode | B29 | 0x497f04 | — |
| block_30 | BlockNode | B30 | 0x497f04 | — |
| block_31 | BlockNode | B31 | 0x497f04 | — |
| block_32 | BlockNode | B32 | 0x497f04 | — |
| block_33 | BlockNode | B33 | 0x497f04 | — |
| block_34 | BlockNode | B34 | 0x497f04 | — |
| block_35 | BlockNode | B35 | 0x497f04 | — |
| block_36 | BlockNode | B36 | 0x497cf4 | — |
| block_37 | BlockNode | B37 | 0x497d00 | — |
| block_38 | BlockNode | B38 | 0x497d30 | — |
| block_39 | BlockNode | B39 | 0x497d5c | — |
| block_40 | BlockNode | B40 | 0x497d68 | — |
| block_41 | BlockNode | B41 | 0x497d40 | — |
| block_42 | BlockNode | B42 | 0x497d4c | — |
| block_43 | BlockNode | B43 | 0x497d14 | — |
| block_44 | BlockNode | B44 | 0x497d90 | — |
| stmt_0 | StmtNode | assignment | 0x497cc4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000023a, 8) (ram, 0xa729c0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x497cc8 | 1 |
| expr_3 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x497cc8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x497cc8 | 3 |
| expr_7 | ExprNode | (register, 0x40d8, 8) (unique, 0x1000023a, 8), (register, 0x40d8, 8), (regist... | — | — |
| stmt_8 | StmtNode | assignment | 0x497cc8 | 4 |
| expr_9 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)... | — | — |
| stmt_10 | StmtNode | assignment | 0x497cc8 | 5 |
| expr_11 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)... | — | — |
| stmt_12 | StmtNode | assignment | 0x497cc8 | 6 |
| expr_13 | ExprNode | (ram, 0xa729c0, 8) (ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8)... | — | — |
| stmt_14 | StmtNode | assignment | 0x497cc8 | 7 |
| expr_15 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)... | — | — |
| stmt_16 | StmtNode | assignment | 0x497cc8 | 8 |
| expr_17 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)... | — | — |
| stmt_18 | StmtNode | assignment | 0x497cc8 | 9 |
| expr_19 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_20 | StmtNode | assignment | 0x497cc8 | 10 |
| expr_21 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_22 | StmtNode | assignment | 0x497cc8 | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (register, 0x40d8, 8), (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x497ccc | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x497cd0 | 13 |
| expr_27 | ExprNode | None (ram, 0x497ce4, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x497cdc | 14 |
| expr_29 | ExprNode | (register, 0x40d8, 8) (ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14... | — | — |
| stmt_30 | StmtNode | branch | 0x497ce0 | 15 |
| expr_31 | ExprNode | None (ram, 0x497ce8, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x497ce4 | 16 |
| expr_33 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x497ce8 | 17 |
| expr_35 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (register, 0x40d8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x497cec | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x40d8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x497cf0 | 19 |
| expr_39 | ExprNode | None (ram, 0x497d9c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x497cf4 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x497cf4 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x40d8, 8), (const, 0x6, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x497cf8 | 22 |
| expr_45 | ExprNode | (unique, 0x24900, 4) (register, 0x4040, 4), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x497cf8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x497cfc | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x497cfc | 25 |
| expr_51 | ExprNode | None (ram, 0x497cc8, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x497d00 | 26 |
| expr_53 | ExprNode | (unique, 0x1000017c, 8) (register, 0x40d8, 8), (const, 0xfffffffffff80b1f, 8)... | — | — |
| stmt_54 | StmtNode | assignment | 0x497d00 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x1000017c, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x497d04 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x1000024a, 8), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x497d04 | 29 |
| expr_59 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x497d08 | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 8) (register, 0x4040, 8), (const, 0xcccccccccccccccd, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x497d0c | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x497d10 | 32 |
| expr_65 | ExprNode | (unique, 0x2800, 1) (const, 0x4e1f, 4), (register, 0x40a0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x497d10 | 33 |
| expr_67 | ExprNode | None (ram, 0x497d30, 1), (unique, 0x2800, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x497d1c | 34 |
| expr_69 | ExprNode | (unique, 0x67500, 8) (unique, 0x100000fb, 8), (const, 0x3, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x497d1c | 35 |
| expr_71 | ExprNode | (unique, 0x67600, 8) (register, 0x40a0, 8), (const, 0x1f, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x497d1c | 36 |
| expr_73 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x497d1c | 37 |
| expr_75 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x497d1c | 38 |
| expr_77 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x497d1c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x497d1c | 40 |
| expr_81 | ExprNode | (unique, 0x100000fb, 8) (register, 0x40a0, 8), (const, 0xffffffff, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x497d20 | 41 |
| expr_83 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000025a, 8), (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | load | 0x497d20 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x497d20 | 43 |
| expr_87 | ExprNode | (unique, 0x1000014c, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x497d20 | 44 |
| expr_89 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x497d20 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000262, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x497d24 | 46 |
| expr_93 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4040, 8), (const, 0x22, 8) | — | — |
| stmt_94 | StmtNode | load | 0x497d24 | 47 |
| expr_95 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x497d24 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000026a, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x497d28 | 49 |
| expr_99 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x497d28 | 50 |
| expr_101 | ExprNode | None (ram, 0x497cc8, 1), (unique, 0x31300, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x497d34 | 51 |
| expr_103 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a0, 4), (const, 0x63e7, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x497d3c | 52 |
| expr_105 | ExprNode | (unique, 0x1d00, 1) (const, 0xb3, 4), (unique, 0x23d00, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x497d3c | 53 |
| expr_107 | ExprNode | None (ram, 0x497d5c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_108 | StmtNode | call | 0x497d44 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (ram, 0x32b200, 8), (unique, 0x23d00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x497d44 | 55 |
| expr_111 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0xde, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x497d44 | 56 |
| expr_113 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xde, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x497d44 | 57 |
| expr_115 | ExprNode | (ram, 0xa729c0, 8) (ram, 0xa729c0, 8), (const, 0xde, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x497d44 | 58 |
| expr_117 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0xde, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x497d44 | 59 |
| expr_119 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0xde, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x497d44 | 60 |
| expr_121 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xde, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x497d44 | 61 |
| expr_123 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xde, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x497d48 | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x497d48 | 63 |
| expr_127 | ExprNode | None (ram, 0x497cc8, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | call | 0x497d50 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (ram, 0x4957e4, 8), (unique, 0x23d00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x497d50 | 65 |
| expr_131 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0xe3, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x497d50 | 66 |
| expr_133 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0xe3, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x497d50 | 67 |
| expr_135 | ExprNode | (ram, 0xa729c0, 8) (ram, 0xa729c0, 8), (const, 0xe3, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x497d50 | 68 |
| expr_137 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0xe3, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x497d50 | 69 |
| expr_139 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0xe3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x497d50 | 70 |
| expr_141 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe3, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x497d50 | 71 |
| expr_143 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xe3, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x497d54 | 72 |
| expr_145 | ExprNode | None (ram, 0x497cc8, 1), (unique, 0x10000105, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x497d54 | 73 |
| expr_147 | ExprNode | (unique, 0x10000105, 1) (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x497d64 | 74 |
| expr_149 | ExprNode | (unique, 0x2400, 1) (register, 0x40a0, 4), (const, 0x6676, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x497d64 | 75 |
| expr_151 | ExprNode | None (ram, 0x497cc8, 1), (unique, 0x2400, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x497d78 | 76 |
| expr_153 | ExprNode | (unique, 0x8800, 8) (register, 0x40a0, 8), (const, 0x20, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x497d78 | 77 |
| expr_155 | ExprNode | (unique, 0x24100, 8) (unique, 0x8800, 8), (const, 0xffff998a00000000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x497d7c | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (unique, 0x10000252, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x497d7c | 79 |
| expr_159 | ExprNode | (unique, 0x10000252, 8) (unique, 0x24100, 8) | — | — |
| stmt_160 | StmtNode | load | 0x497d88 | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x497d88 | 81 |
| expr_163 | ExprNode | (unique, 0x1000013c, 8) (const, 0x0, 8), (const, 0xaf6dc0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x497d88 | 82 |
| expr_165 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x497d88 | 83 |
| expr_167 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100001b4, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_168 | StmtNode | assignment | 0x497d88 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c4, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x497d8c | 85 |
| expr_171 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x497d8c | 86 |
| expr_173 | ExprNode | None (ram, 0x497cc8, 1), (unique, 0x31300, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x497d90 | 87 |
| expr_175 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x497d90 | 88 |
| expr_177 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x497d90 | 89 |
| expr_179 | ExprNode | (ram, 0xa729c0, 8) (ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x497d90 | 90 |
| expr_181 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x497d90 | 91 |
| expr_183 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x497d90 | 92 |
| expr_185 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x497d90 | 93 |
| expr_187 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_188 | StmtNode | call | 0x497d94 | 94 |
| expr_189 | ExprNode | None (ram, 0x491ff0, 8), (register, 0x40a0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x497d94 | 95 |
| expr_191 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x97, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x497d94 | 96 |
| expr_193 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x97, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x497d94 | 97 |
| expr_195 | ExprNode | (ram, 0xa729c0, 8) (ram, 0xa729c0, 8), (const, 0x97, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x497d94 | 98 |
| expr_197 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x97, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x497d94 | 99 |
| expr_199 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x97, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x497d94 | 100 |
| expr_201 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x97, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x497d94 | 101 |
| expr_203 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x97, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x497dac | 102 |
| expr_205 | ExprNode | (unique, 0x1000015c, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x497dac | 103 |
| expr_207 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x497dac | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000194, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x497db0 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x497db4 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x497db8 | 107 |
| expr_215 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x497db8 | 108 |
| expr_217 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000022a, 8), (unique, 0x10000232, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x497db8 | 109 |
| expr_219 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x497db8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000232, 8) (unique, 0x10000242, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x497db8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000242, 8) (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | load | 0x497dbc | 112 |
| expr_225 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x497dbc | 113 |
| expr_227 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x497dbc | 114 |
| expr_229 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x497dbc | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ec, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | call | 0x497dc0 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (ram, 0x31bc40, 8), (unique, 0x10000154, 8), (const, 0x... | — | — |
| stmt_234 | StmtNode | assignment | 0x497dc0 | 117 |
| expr_235 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x137, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x497dc0 | 118 |
| expr_237 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x137, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x497dc0 | 119 |
| expr_239 | ExprNode | (ram, 0xa729c0, 8) (ram, 0xa729c0, 8), (const, 0x137, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x497dc0 | 120 |
| expr_241 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x137, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x497dc0 | 121 |
| expr_243 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x137, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x497dc0 | 122 |
| expr_245 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x137, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x497dc0 | 123 |
| expr_247 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x137, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x497dc0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000154, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x497dcc | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x497dd4 | 126 |
| expr_253 | ExprNode | (unique, 0x2b00, 1) (const, 0x42480000, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x497dd4 | 127 |
| expr_255 | ExprNode | None (ram, 0x497e10, 1), (unique, 0x2b00, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x497de8 | 128 |
| expr_257 | ExprNode | (unique, 0x2400, 1) (const, 0x4, 4), (ram, 0xa72a7c, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x497de8 | 129 |
| expr_259 | ExprNode | None (ram, 0x497df4, 1), (unique, 0x2400, 1) | — | — |
| stmt_260 | StmtNode | call | 0x497dec | 130 |
| expr_261 | ExprNode | (register, 0x4000, 1) (ram, 0x497f2c, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x497dec | 131 |
| expr_263 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x166, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x497dec | 132 |
| expr_265 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x166, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x497dec | 133 |
| expr_267 | ExprNode | (ram, 0xa729c0, 8) (ram, 0xa729c0, 8), (const, 0x166, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x497dec | 134 |
| expr_269 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x166, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x497dec | 135 |
| expr_271 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x166, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x497dec | 136 |
| expr_273 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x166, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x497dec | 137 |
| expr_275 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x166, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x497df0 | 138 |
| expr_277 | ExprNode | None (ram, 0x497f04, 1), (register, 0x4000, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x497df4 | 139 |
| expr_279 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x497df4 | 140 |
| expr_281 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x497df4 | 141 |
| expr_283 | ExprNode | (ram, 0xa729c0, 8) (ram, 0xa729c0, 8), (ram, 0xa729c0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x497df4 | 142 |
| expr_285 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x497df4 | 143 |
| expr_287 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x497df4 | 144 |
| expr_289 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x497df4 | 145 |
| expr_291 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_292 | StmtNode | call | 0x497dfc | 146 |
| expr_293 | ExprNode | (register, 0x4000, 4) (ram, 0x31e160, 8), (unique, 0x10000114, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x497dfc | 147 |
| expr_295 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x170, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x497dfc | 148 |
| expr_297 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x170, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x497dfc | 149 |
| expr_299 | ExprNode | (ram, 0xa729c0, 8) (ram, 0xa729c0, 8), (const, 0x170, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x497dfc | 150 |
| expr_301 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x170, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x497dfc | 151 |
| expr_303 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x170, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x497dfc | 152 |
| expr_305 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x170, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x497dfc | 153 |
| expr_307 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x170, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x497dfc | 154 |
| expr_309 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0xa729e2, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x497e04 | 155 |
| expr_311 | ExprNode | (unique, 0x2400, 1) (const, 0x4, 4), (register, 0x4000, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x497e04 | 156 |
| expr_313 | ExprNode | None (ram, 0x497e10, 1), (unique, 0x2400, 1) | — | — |
| stmt_314 | StmtNode | call | 0x497e08 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 1) (ram, 0x495b10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x497e08 | 158 |
| expr_317 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x17e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x497e08 | 159 |
| expr_319 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x17e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x497e08 | 160 |
| expr_321 | ExprNode | (ram, 0xa729c0, 8) (ram, 0xa729c0, 8), (const, 0x17e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x497e08 | 161 |
| expr_323 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x17e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x497e08 | 162 |
| expr_325 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x17e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x497e08 | 163 |
| expr_327 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x17e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x497e08 | 164 |
| expr_329 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x17e, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x497e0c | 165 |
| expr_331 | ExprNode | None (ram, 0x497f04, 1), (register, 0x4000, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x497e10 | 166 |
| expr_333 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x497e10 | 167 |
| expr_335 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x497e10 | 168 |
| expr_337 | ExprNode | (ram, 0xa729c0, 8) (ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x497e10 | 169 |
| expr_339 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x497e10 | 170 |
| expr_341 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x497e10 | 171 |
| expr_343 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x497e10 | 172 |
| expr_345 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x497e1c | 173 |
| expr_347 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72de0, 1), (const, 0x0, 1) | — | — |
| stmt_348 | StmtNode | branch | 0x497e1c | 174 |
| expr_349 | ExprNode | None (ram, 0x497e98, 1), (unique, 0x31500, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x497e20 | 175 |
| expr_351 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)... | — | — |
| stmt_352 | StmtNode | assignment | 0x497e20 | 176 |
| expr_353 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)... | — | — |
| stmt_354 | StmtNode | assignment | 0x497e20 | 177 |
| expr_355 | ExprNode | (ram, 0xa729c0, 8) (ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8)... | — | — |
| stmt_356 | StmtNode | assignment | 0x497e20 | 178 |
| expr_357 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)... | — | — |
| stmt_358 | StmtNode | assignment | 0x497e20 | 179 |
| expr_359 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)... | — | — |
| stmt_360 | StmtNode | assignment | 0x497e20 | 180 |
| expr_361 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_362 | StmtNode | assignment | 0x497e20 | 181 |
| expr_363 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_364 | StmtNode | call | 0x497e2c | 182 |
| expr_365 | ExprNode | (register, 0x4000, 1) (ram, 0x49825c, 8), (const, 0x1, 1), (register, 0x4000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x497e2c | 183 |
| expr_367 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x190, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x497e2c | 184 |
| expr_369 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x190, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x497e2c | 185 |
| expr_371 | ExprNode | (ram, 0xa729c0, 8) (ram, 0xa729c0, 8), (const, 0x190, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x497e2c | 186 |
| expr_373 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x190, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x497e2c | 187 |
| expr_375 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x190, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x497e2c | 188 |
| expr_377 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x190, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x497e2c | 189 |
| expr_379 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x190, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x497e30 | 190 |
| expr_381 | ExprNode | None (ram, 0x497f08, 1), (register, 0x4000, 1) | — | — |
| stmt_382 | StmtNode | call | 0x497e3c | 191 |
| expr_383 | ExprNode | (register, 0x4000, 4) (ram, 0x31e160, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x497e3c | 192 |
| expr_385 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x19a, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x497e3c | 193 |
| expr_387 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x19a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x497e3c | 194 |
| expr_389 | ExprNode | (ram, 0xa729c0, 8) (ram, 0xa729c0, 8), (const, 0x19a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x497e3c | 195 |
| expr_391 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x19a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x497e3c | 196 |
| expr_393 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x19a, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x497e3c | 197 |
| expr_395 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x19a, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x497e3c | 198 |
| expr_397 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x19a, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x497e3c | 199 |
| expr_399 | ExprNode | (unique, 0x1000011c, 8) (const, 0x0, 8), (const, 0xa729e2, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x497e44 | 200 |
| expr_401 | ExprNode | (unique, 0x2800, 1) (const, 0x7, 4), (register, 0x4000, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x497e44 | 201 |
| expr_403 | ExprNode | None (ram, 0x497e6c, 1), (unique, 0x2800, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x497e54 | 202 |
| expr_405 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x497e54 | 203 |
| expr_407 | ExprNode | None (ram, 0x497e74, 1), (unique, 0x31500, 1) | — | — |
| stmt_408 | StmtNode | call | 0x497e60 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 4) (ram, 0x31e160, 8), (unique, 0x10000124, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x497e60 | 205 |
| expr_411 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x1b5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x497e60 | 206 |
| expr_413 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x1b5, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x497e60 | 207 |
| expr_415 | ExprNode | (ram, 0xa729c0, 8) (ram, 0xa729c0, 8), (const, 0x1b5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x497e60 | 208 |
| expr_417 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x1b5, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x497e60 | 209 |
| expr_419 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x1b5, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x497e60 | 210 |
| expr_421 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1b5, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x497e60 | 211 |
| expr_423 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1b5, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x497e60 | 212 |
| expr_425 | ExprNode | (unique, 0x10000124, 8) (const, 0x0, 8), (const, 0xa729e2, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x497e68 | 213 |
| expr_427 | ExprNode | (unique, 0x2400, 1) (const, 0x4, 4), (register, 0x4000, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x497e68 | 214 |
| expr_429 | ExprNode | None (ram, 0x497e74, 1), (unique, 0x2400, 1) | — | — |
| stmt_430 | StmtNode | call | 0x497e6c | 215 |
| expr_431 | ExprNode | (register, 0x4000, 1) (ram, 0x495b10, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x497e6c | 216 |
| expr_433 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (const, 0x1c3, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x497e6c | 217 |
| expr_435 | ExprNode | (ram, 0x9f2178, 8) (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x497e6c | 218 |
| expr_437 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (const, 0x1c3, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x497e6c | 219 |
| expr_439 | ExprNode | (ram, 0xa729b8, 8) (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x497e6c | 220 |
| expr_441 | ExprNode | (ram, 0xa729c0, 8) (ram, 0xa729c0, 8), (const, 0x1c3, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x497e6c | 221 |
| expr_443 | ExprNode | (ram, 0xa729c0, 8) (ram, 0xa729c0, 8), (ram, 0xa729c0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x497e6c | 222 |
| expr_445 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (const, 0x1c3, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x497e6c | 223 |
| expr_447 | ExprNode | (ram, 0xa72a7c, 4) (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x497e6c | 224 |
| expr_449 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x1c3, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x497e6c | 225 |
| expr_451 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x497e6c | 226 |
| expr_453 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1c3, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x497cc4 | (unique, 0x1000023a, 8) = copy((ram, 0xa729c0, 8)) | (unique, 0x1000023a, 8) | (ram, 0xa729c0, 8) | inferred |
| 1 | 0x497cc8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x497cc8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 3 | 0x497cc8 | (register, 0x40d8, 8) = phi((unique, 0x1000023a, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (unique, 0x1000023a, 8), (register, 0x40d8, 8), (register, 0x40d8, ... | inferred |
| 4 | 0x497cc8 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0... | inferred |
| 5 | 0x497cc8 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 6 | 0x497cc8 | (ram, 0xa729c0, 8) = phi((ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0... | inferred |
| 7 | 0x497cc8 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0... | inferred |
| 8 | 0x497cc8 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0... | inferred |
| 9 | 0x497cc8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 10 | 0x497cc8 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 11 | 0x497cc8 | (unique, 0xbe00, 8) = ptrsub((register, 0x40d8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40d8, 8), (const, 0x2, 8) | inferred |
| 12 | 0x497ccc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 13 | 0x497cd0 | if ((register, 0x108, 1)) goto (ram, 0x497ce4, 1) |  | (ram, 0x497ce4, 1), (register, 0x108, 1) | inferred |
| 14 | 0x497cdc | (register, 0x40d8, 8) = ptradd((ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (register, 0x40d8, 8) | (ram, 0x9f2178, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 15 | 0x497ce0 | branch((ram, 0x497ce8, 1)) |  | (ram, 0x497ce8, 1) | inferred |
| 16 | 0x497ce4 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x497ce8 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 18 | 0x497cec | (register, 0x108, 1) = int_equal((register, 0x40d8, 8), (ram, 0xa729b8, 8)) | (register, 0x108, 1) | (register, 0x40d8, 8), (ram, 0xa729b8, 8) | inferred |
| 19 | 0x497cf0 | if ((register, 0x108, 1)) goto (ram, 0x497d9c, 1) |  | (ram, 0x497d9c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x497cf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x497cf4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40d8, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40d8, 8), (const, 0x6, 8) | inferred |
| 22 | 0x497cf8 | (unique, 0x24900, 4) = int_and((register, 0x4040, 4), (register, 0x4000, 4)) | (unique, 0x24900, 4) | (register, 0x4040, 4), (register, 0x4000, 4) | inferred |
| 23 | 0x497cf8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 24 | 0x497cfc | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 25 | 0x497cfc | if ((unique, 0x31300, 1)) goto (ram, 0x497cc8, 1) |  | (ram, 0x497cc8, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x497d00 | (unique, 0x1000017c, 8) = ptradd((register, 0x40d8, 8), (const, 0xfffffffffff80b1f, 8), (const, 0x14, 8)) | (unique, 0x1000017c, 8) | (register, 0x40d8, 8), (const, 0xfffffffffff80b1f, 8), (const, 0x14... | inferred |
| 27 | 0x497d00 | (register, 0x4040, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x1000017c, 8), (const, 0x10, 8) | inferred |
| 28 | 0x497d04 | (register, 0x4040, 8) = int_sright((unique, 0x1000024a, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x1000024a, 8), (const, 0x2, 8) | inferred |
| 29 | 0x497d04 | (unique, 0x1000024a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000024a, 8) | (register, 0x4040, 8) | inferred |
| 30 | 0x497d08 | (register, 0x40a0, 8) = int_mult((register, 0x4040, 8), (const, 0xcccccccccccccccd, 8)) | (register, 0x40a0, 8) | (register, 0x4040, 8), (const, 0xcccccccccccccccd, 8) | inferred |
| 31 | 0x497d0c | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 32 | 0x497d10 | (unique, 0x2800, 1) = int_sless((const, 0x4e1f, 4), (register, 0x40a0, 4)) | (unique, 0x2800, 1) | (const, 0x4e1f, 4), (register, 0x40a0, 4) | inferred |
| 33 | 0x497d10 | if ((unique, 0x2800, 1)) goto (ram, 0x497d30, 1) |  | (ram, 0x497d30, 1), (unique, 0x2800, 1) | inferred |
| 34 | 0x497d1c | (unique, 0x67500, 8) = int_left((unique, 0x100000fb, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (unique, 0x100000fb, 8), (const, 0x3, 8) | inferred |
| 35 | 0x497d1c | (unique, 0x67600, 8) = int_right((register, 0x40a0, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x40a0, 8), (const, 0x1f, 8) | inferred |
| 36 | 0x497d1c | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 37 | 0x497d1c | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 38 | 0x497d1c | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 39 | 0x497d1c | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 40 | 0x497d1c | (unique, 0x100000fb, 8) = int_and((register, 0x40a0, 8), (const, 0xffffffff, 8)) | (unique, 0x100000fb, 8) | (register, 0x40a0, 8), (const, 0xffffffff, 8) | inferred |
| 41 | 0x497d20 | (unique, 0x10000262, 8) = (unique, 0x1000025a, 8) + (register, 0x4040, 8) | (unique, 0x10000262, 8) | (unique, 0x1000025a, 8), (register, 0x4040, 8) | exact |
| 42 | 0x497d20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x497d20 | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 44 | 0x497d20 | (unique, 0x1000025a, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0x1000025a, 8) | (unique, 0x1000014c, 8) | inferred |
| 45 | 0x497d20 | (unique, 0xe300, 8) = cast((unique, 0x10000262, 8)) | (unique, 0xe300, 8) | (unique, 0x10000262, 8) | inferred |
| 46 | 0x497d24 | (unique, 0x1000026a, 8) = (register, 0x4040, 8) + (const, 0x22, 8) | (unique, 0x1000026a, 8) | (register, 0x4040, 8), (const, 0x22, 8) | exact |
| 47 | 0x497d24 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 48 | 0x497d24 | (unique, 0xbe00, 8) = cast((unique, 0x1000026a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000026a, 8) | inferred |
| 49 | 0x497d28 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 50 | 0x497d28 | if ((unique, 0x31300, 1)) goto (ram, 0x497cc8, 1) |  | (ram, 0x497cc8, 1), (unique, 0x31300, 1) | inferred |
| 51 | 0x497d34 | (unique, 0x23d00, 4) = (register, 0x40a0, 4) - (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x40a0, 4), (const, 0x63e7, 4) | exact |
| 52 | 0x497d3c | (unique, 0x1d00, 1) = int_less((const, 0xb3, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (const, 0xb3, 4), (unique, 0x23d00, 4) | inferred |
| 53 | 0x497d3c | if ((unique, 0x1d00, 1)) goto (ram, 0x497d5c, 1) |  | (ram, 0x497d5c, 1), (unique, 0x1d00, 1) | inferred |
| 54 | 0x497d44 | (register, 0x4000, 4) = (ram, 0x32b200, 8)((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (ram, 0x32b200, 8), (unique, 0x23d00, 4) | inferred |
| 55 | 0x497d44 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0xde, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0xde, 4) | inferred |
| 56 | 0x497d44 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xde, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xde, 4) | inferred |
| 57 | 0x497d44 | (ram, 0xa729c0, 8) = indirect((ram, 0xa729c0, 8), (const, 0xde, 4)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (const, 0xde, 4) | inferred |
| 58 | 0x497d44 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xde, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xde, 4) | inferred |
| 59 | 0x497d44 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0xde, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0xde, 4) | inferred |
| 60 | 0x497d44 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xde, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xde, 4) | inferred |
| 61 | 0x497d44 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xde, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xde, 4) | inferred |
| 62 | 0x497d48 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 63 | 0x497d48 | if ((unique, 0x31300, 1)) goto (ram, 0x497cc8, 1) |  | (ram, 0x497cc8, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x497d50 | (register, 0x4000, 1) = (ram, 0x4957e4, 8)((unique, 0x23d00, 4)) | (register, 0x4000, 1) | (ram, 0x4957e4, 8), (unique, 0x23d00, 4) | inferred |
| 65 | 0x497d50 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0xe3, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0xe3, 4) | inferred |
| 66 | 0x497d50 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0xe3, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0xe3, 4) | inferred |
| 67 | 0x497d50 | (ram, 0xa729c0, 8) = indirect((ram, 0xa729c0, 8), (const, 0xe3, 4)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (const, 0xe3, 4) | inferred |
| 68 | 0x497d50 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0xe3, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0xe3, 4) | inferred |
| 69 | 0x497d50 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0xe3, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0xe3, 4) | inferred |
| 70 | 0x497d50 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe3, 4) | inferred |
| 71 | 0x497d50 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xe3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xe3, 4) | inferred |
| 72 | 0x497d54 | if ((unique, 0x10000105, 1)) goto (ram, 0x497cc8, 1) |  | (ram, 0x497cc8, 1), (unique, 0x10000105, 1) | inferred |
| 73 | 0x497d54 | (unique, 0x10000105, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000105, 1) | (register, 0x4000, 1) | inferred |
| 74 | 0x497d64 | (unique, 0x2400, 1) = int_sless((register, 0x40a0, 4), (const, 0x6676, 4)) | (unique, 0x2400, 1) | (register, 0x40a0, 4), (const, 0x6676, 4) | inferred |
| 75 | 0x497d64 | if ((unique, 0x2400, 1)) goto (ram, 0x497cc8, 1) |  | (ram, 0x497cc8, 1), (unique, 0x2400, 1) | inferred |
| 76 | 0x497d78 | (unique, 0x8800, 8) = int_left((register, 0x40a0, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (register, 0x40a0, 8), (const, 0x20, 4) | inferred |
| 77 | 0x497d78 | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0xffff998a00000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0xffff998a00000000, 8) | exact |
| 78 | 0x497d7c | (register, 0x4040, 8) = int_sright((unique, 0x10000252, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x10000252, 8), (const, 0x20, 8) | inferred |
| 79 | 0x497d7c | (unique, 0x10000252, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000252, 8) | (unique, 0x24100, 8) | inferred |
| 80 | 0x497d88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x497d88 | (unique, 0x1000013c, 8) = ptrsub((const, 0x0, 8), (const, 0xaf6dc0, 8)) | (unique, 0x1000013c, 8) | (const, 0x0, 8), (const, 0xaf6dc0, 8) | inferred |
| 82 | 0x497d88 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 83 | 0x497d88 | (unique, 0x100001c4, 8) = ptradd((unique, 0x100001b4, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100001b4, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 84 | 0x497d88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c4, 8), (const, 0x8, 8) | inferred |
| 85 | 0x497d8c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 86 | 0x497d8c | if ((unique, 0x31300, 1)) goto (ram, 0x497cc8, 1) |  | (ram, 0x497cc8, 1), (unique, 0x31300, 1) | inferred |
| 87 | 0x497d90 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 88 | 0x497d90 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 89 | 0x497d90 | (ram, 0xa729c0, 8) = phi((ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8) | inferred |
| 90 | 0x497d90 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 91 | 0x497d90 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 92 | 0x497d90 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 93 | 0x497d90 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 94 | 0x497d94 | (ram, 0x491ff0, 8)((register, 0x40a0, 4)) |  | (ram, 0x491ff0, 8), (register, 0x40a0, 4) | inferred |
| 95 | 0x497d94 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x97, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x97, 4) | inferred |
| 96 | 0x497d94 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x97, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x97, 4) | inferred |
| 97 | 0x497d94 | (ram, 0xa729c0, 8) = indirect((ram, 0xa729c0, 8), (const, 0x97, 4)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (const, 0x97, 4) | inferred |
| 98 | 0x497d94 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x97, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x97, 4) | inferred |
| 99 | 0x497d94 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x97, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x97, 4) | inferred |
| 100 | 0x497d94 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x97, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x97, 4) | inferred |
| 101 | 0x497d94 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x97, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x97, 4) | inferred |
| 102 | 0x497dac | (unique, 0x1000015c, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000015c, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 103 | 0x497dac | (unique, 0x10000194, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 104 | 0x497dac | (unique, 0x23700, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000194, 8), (const, 0x8, 8) | inferred |
| 105 | 0x497db0 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 106 | 0x497db4 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 107 | 0x497db8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 108 | 0x497db8 | (unique, 0x3b500, 8) = phi((unique, 0x1000022a, 8), (unique, 0x10000232, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000022a, 8), (unique, 0x10000232, 8) | inferred |
| 109 | 0x497db8 | (unique, 0x1000022a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000022a, 8) | (unique, 0x23700, 8) | inferred |
| 110 | 0x497db8 | (unique, 0x10000232, 8) = copy((unique, 0x10000242, 8)) | (unique, 0x10000232, 8) | (unique, 0x10000242, 8) | inferred |
| 111 | 0x497db8 | (unique, 0x10000242, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000242, 8) | (unique, 0x23700, 8) | inferred |
| 112 | 0x497dbc | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x497dbc | (unique, 0x100001dc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 114 | 0x497dbc | (unique, 0x100001ec, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 115 | 0x497dbc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ec, 8), (const, 0x8, 8) | inferred |
| 116 | 0x497dc0 | (register, 0x5000, 4) = (ram, 0x31bc40, 8)((unique, 0x10000154, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x31bc40, 8), (unique, 0x10000154, 8), (const, 0x0, 4) | inferred |
| 117 | 0x497dc0 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x137, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x137, 4) | inferred |
| 118 | 0x497dc0 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x137, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x137, 4) | inferred |
| 119 | 0x497dc0 | (ram, 0xa729c0, 8) = indirect((ram, 0xa729c0, 8), (const, 0x137, 4)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (const, 0x137, 4) | inferred |
| 120 | 0x497dc0 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x137, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x137, 4) | inferred |
| 121 | 0x497dc0 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x137, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x137, 4) | inferred |
| 122 | 0x497dc0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x137, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x137, 4) | inferred |
| 123 | 0x497dc0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x137, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x137, 4) | inferred |
| 124 | 0x497dc0 | (unique, 0x10000154, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000154, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 125 | 0x497dcc | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x497dd4 | (unique, 0x2b00, 1) = float_less((const, 0x42480000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x42480000, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x497dd4 | if ((unique, 0x2b00, 1)) goto (ram, 0x497e10, 1) |  | (ram, 0x497e10, 1), (unique, 0x2b00, 1) | inferred |
| 128 | 0x497de8 | (unique, 0x2400, 1) = int_sless((const, 0x4, 4), (ram, 0xa72a7c, 4)) | (unique, 0x2400, 1) | (const, 0x4, 4), (ram, 0xa72a7c, 4) | inferred |
| 129 | 0x497de8 | if ((unique, 0x2400, 1)) goto (ram, 0x497df4, 1) |  | (ram, 0x497df4, 1), (unique, 0x2400, 1) | inferred |
| 130 | 0x497dec | (register, 0x4000, 1) = (ram, 0x497f2c, 8)() | (register, 0x4000, 1) | (ram, 0x497f2c, 8) | inferred |
| 131 | 0x497dec | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x166, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x166, 4) | inferred |
| 132 | 0x497dec | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x166, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x166, 4) | inferred |
| 133 | 0x497dec | (ram, 0xa729c0, 8) = indirect((ram, 0xa729c0, 8), (const, 0x166, 4)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (const, 0x166, 4) | inferred |
| 134 | 0x497dec | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x166, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x166, 4) | inferred |
| 135 | 0x497dec | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x166, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x166, 4) | inferred |
| 136 | 0x497dec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x166, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x166, 4) | inferred |
| 137 | 0x497dec | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x166, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x166, 4) | inferred |
| 138 | 0x497df0 | if ((register, 0x4000, 1)) goto (ram, 0x497f04, 1) |  | (ram, 0x497f04, 1), (register, 0x4000, 1) | inferred |
| 139 | 0x497df4 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 140 | 0x497df4 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 141 | 0x497df4 | (ram, 0xa729c0, 8) = phi((ram, 0xa729c0, 8), (ram, 0xa729c0, 8)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (ram, 0xa729c0, 8) | inferred |
| 142 | 0x497df4 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 143 | 0x497df4 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 144 | 0x497df4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 145 | 0x497df4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 146 | 0x497dfc | (register, 0x4000, 4) = (ram, 0x31e160, 8)((unique, 0x10000114, 8)) | (register, 0x4000, 4) | (ram, 0x31e160, 8), (unique, 0x10000114, 8) | inferred |
| 147 | 0x497dfc | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x170, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x170, 4) | inferred |
| 148 | 0x497dfc | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x170, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x170, 4) | inferred |
| 149 | 0x497dfc | (ram, 0xa729c0, 8) = indirect((ram, 0xa729c0, 8), (const, 0x170, 4)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (const, 0x170, 4) | inferred |
| 150 | 0x497dfc | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x170, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x170, 4) | inferred |
| 151 | 0x497dfc | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x170, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x170, 4) | inferred |
| 152 | 0x497dfc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x170, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x170, 4) | inferred |
| 153 | 0x497dfc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x170, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x170, 4) | inferred |
| 154 | 0x497dfc | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0xa729e2, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0xa729e2, 8) | inferred |
| 155 | 0x497e04 | (unique, 0x2400, 1) = int_sless((const, 0x4, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x4, 4), (register, 0x4000, 4) | inferred |
| 156 | 0x497e04 | if ((unique, 0x2400, 1)) goto (ram, 0x497e10, 1) |  | (ram, 0x497e10, 1), (unique, 0x2400, 1) | inferred |
| 157 | 0x497e08 | (register, 0x4000, 1) = (ram, 0x495b10, 8)() | (register, 0x4000, 1) | (ram, 0x495b10, 8) | inferred |
| 158 | 0x497e08 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x17e, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x17e, 4) | inferred |
| 159 | 0x497e08 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x17e, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x17e, 4) | inferred |
| 160 | 0x497e08 | (ram, 0xa729c0, 8) = indirect((ram, 0xa729c0, 8), (const, 0x17e, 4)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (const, 0x17e, 4) | inferred |
| 161 | 0x497e08 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x17e, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x17e, 4) | inferred |
| 162 | 0x497e08 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x17e, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x17e, 4) | inferred |
| 163 | 0x497e08 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x17e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x17e, 4) | inferred |
| 164 | 0x497e08 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x17e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x17e, 4) | inferred |
| 165 | 0x497e0c | if ((register, 0x4000, 1)) goto (ram, 0x497f04, 1) |  | (ram, 0x497f04, 1), (register, 0x4000, 1) | inferred |
| 166 | 0x497e10 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 167 | 0x497e10 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 168 | 0x497e10 | (ram, 0xa729c0, 8) = phi((ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8) | inferred |
| 169 | 0x497e10 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 170 | 0x497e10 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 171 | 0x497e10 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 172 | 0x497e10 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 173 | 0x497e1c | (unique, 0x31500, 1) = int_equal((ram, 0xa72de0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa72de0, 1), (const, 0x0, 1) | inferred |
| 174 | 0x497e1c | if ((unique, 0x31500, 1)) goto (ram, 0x497e98, 1) |  | (ram, 0x497e98, 1), (unique, 0x31500, 1) | inferred |
| 175 | 0x497e20 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0... | inferred |
| 176 | 0x497e20 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0... | inferred |
| 177 | 0x497e20 | (ram, 0xa729c0, 8) = phi((ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0... | inferred |
| 178 | 0x497e20 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0... | inferred |
| 179 | 0x497e20 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0... | inferred |
| 180 | 0x497e20 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 181 | 0x497e20 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 182 | 0x497e2c | (register, 0x4000, 1) = (ram, 0x49825c, 8)((const, 0x1, 1), (register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x49825c, 8), (const, 0x1, 1), (register, 0x4000, 4) | inferred |
| 183 | 0x497e2c | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x190, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x190, 4) | inferred |
| 184 | 0x497e2c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x190, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x190, 4) | inferred |
| 185 | 0x497e2c | (ram, 0xa729c0, 8) = indirect((ram, 0xa729c0, 8), (const, 0x190, 4)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (const, 0x190, 4) | inferred |
| 186 | 0x497e2c | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x190, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x190, 4) | inferred |
| 187 | 0x497e2c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x190, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x190, 4) | inferred |
| 188 | 0x497e2c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x190, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x190, 4) | inferred |
| 189 | 0x497e2c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x190, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x190, 4) | inferred |
| 190 | 0x497e30 | if ((register, 0x4000, 1)) goto (ram, 0x497f08, 1) |  | (ram, 0x497f08, 1), (register, 0x4000, 1) | inferred |
| 191 | 0x497e3c | (register, 0x4000, 4) = (ram, 0x31e160, 8)((unique, 0x1000011c, 8)) | (register, 0x4000, 4) | (ram, 0x31e160, 8), (unique, 0x1000011c, 8) | inferred |
| 192 | 0x497e3c | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x19a, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x19a, 4) | inferred |
| 193 | 0x497e3c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x19a, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x19a, 4) | inferred |
| 194 | 0x497e3c | (ram, 0xa729c0, 8) = indirect((ram, 0xa729c0, 8), (const, 0x19a, 4)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (const, 0x19a, 4) | inferred |
| 195 | 0x497e3c | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x19a, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x19a, 4) | inferred |
| 196 | 0x497e3c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x19a, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x19a, 4) | inferred |
| 197 | 0x497e3c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x19a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x19a, 4) | inferred |
| 198 | 0x497e3c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x19a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x19a, 4) | inferred |
| 199 | 0x497e3c | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0xa729e2, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0xa729e2, 8) | inferred |
| 200 | 0x497e44 | (unique, 0x2800, 1) = int_sless((const, 0x7, 4), (register, 0x4000, 4)) | (unique, 0x2800, 1) | (const, 0x7, 4), (register, 0x4000, 4) | inferred |
| 201 | 0x497e44 | if ((unique, 0x2800, 1)) goto (ram, 0x497e6c, 1) |  | (ram, 0x497e6c, 1), (unique, 0x2800, 1) | inferred |
| 202 | 0x497e54 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 203 | 0x497e54 | if ((unique, 0x31500, 1)) goto (ram, 0x497e74, 1) |  | (ram, 0x497e74, 1), (unique, 0x31500, 1) | inferred |
| 204 | 0x497e60 | (register, 0x4000, 4) = (ram, 0x31e160, 8)((unique, 0x10000124, 8)) | (register, 0x4000, 4) | (ram, 0x31e160, 8), (unique, 0x10000124, 8) | inferred |
| 205 | 0x497e60 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x1b5, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x1b5, 4) | inferred |
| 206 | 0x497e60 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x1b5, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x1b5, 4) | inferred |
| 207 | 0x497e60 | (ram, 0xa729c0, 8) = indirect((ram, 0xa729c0, 8), (const, 0x1b5, 4)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (const, 0x1b5, 4) | inferred |
| 208 | 0x497e60 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x1b5, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x1b5, 4) | inferred |
| 209 | 0x497e60 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x1b5, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x1b5, 4) | inferred |
| 210 | 0x497e60 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b5, 4) | inferred |
| 211 | 0x497e60 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1b5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1b5, 4) | inferred |
| 212 | 0x497e60 | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0xa729e2, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0xa729e2, 8) | inferred |
| 213 | 0x497e68 | (unique, 0x2400, 1) = int_sless((const, 0x4, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x4, 4), (register, 0x4000, 4) | inferred |
| 214 | 0x497e68 | if ((unique, 0x2400, 1)) goto (ram, 0x497e74, 1) |  | (ram, 0x497e74, 1), (unique, 0x2400, 1) | inferred |
| 215 | 0x497e6c | (register, 0x4000, 1) = (ram, 0x495b10, 8)() | (register, 0x4000, 1) | (ram, 0x495b10, 8) | inferred |
| 216 | 0x497e6c | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x1c3, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x1c3, 4) | inferred |
| 217 | 0x497e6c | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 218 | 0x497e6c | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x1c3, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x1c3, 4) | inferred |
| 219 | 0x497e6c | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 220 | 0x497e6c | (ram, 0xa729c0, 8) = indirect((ram, 0xa729c0, 8), (const, 0x1c3, 4)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (const, 0x1c3, 4) | inferred |
| 221 | 0x497e6c | (ram, 0xa729c0, 8) = phi((ram, 0xa729c0, 8), (ram, 0xa729c0, 8)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (ram, 0xa729c0, 8) | inferred |
| 222 | 0x497e6c | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x1c3, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x1c3, 4) | inferred |
| 223 | 0x497e6c | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 224 | 0x497e6c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x1c3, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x1c3, 4) | inferred |
| 225 | 0x497e6c | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 226 | 0x497e6c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1c3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1c3, 4) | inferred |
| 227 | 0x497e6c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 228 | 0x497e6c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1c3, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1c3, 4) | inferred |
| 229 | 0x497e6c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 230 | 0x497e70 | if ((register, 0x4000, 1)) goto (ram, 0x497f04, 1) |  | (ram, 0x497f04, 1), (register, 0x4000, 1) | inferred |
| 231 | 0x497e74 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 232 | 0x497e74 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 233 | 0x497e74 | (ram, 0xa729c0, 8) = phi((ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (ram, 0xa729c0, 8), (ram, 0xa729c0, 8) | inferred |
| 234 | 0x497e74 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 235 | 0x497e74 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 236 | 0x497e74 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 237 | 0x497e74 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 238 | 0x497e84 | (unique, 0x2400, 1) = int_sless((const, 0x4, 4), (ram, 0xa72a7c, 4)) | (unique, 0x2400, 1) | (const, 0x4, 4), (ram, 0xa72a7c, 4) | inferred |
| 239 | 0x497e84 | if ((unique, 0x2400, 1)) goto (ram, 0x497e90, 1) |  | (ram, 0x497e90, 1), (unique, 0x2400, 1) | inferred |
| 240 | 0x497e88 | (register, 0x4000, 1) = (ram, 0x497f2c, 8)() | (register, 0x4000, 1) | (ram, 0x497f2c, 8) | inferred |
| 241 | 0x497e88 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x1dc, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x1dc, 4) | inferred |
| 242 | 0x497e88 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x1dc, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x1dc, 4) | inferred |
| 243 | 0x497e88 | (ram, 0xa729c0, 8) = indirect((ram, 0xa729c0, 8), (const, 0x1dc, 4)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (const, 0x1dc, 4) | inferred |
| 244 | 0x497e88 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x1dc, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x1dc, 4) | inferred |
| 245 | 0x497e88 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x1dc, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x1dc, 4) | inferred |
| 246 | 0x497e88 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1dc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1dc, 4) | inferred |
| 247 | 0x497e88 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1dc, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1dc, 4) | inferred |
| 248 | 0x497e8c | if ((register, 0x4000, 1)) goto (ram, 0x497f04, 1) |  | (ram, 0x497f04, 1), (register, 0x4000, 1) | inferred |
| 249 | 0x497e90 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 250 | 0x497e90 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 251 | 0x497e90 | (ram, 0xa729c0, 8) = phi((ram, 0xa729c0, 8), (ram, 0xa729c0, 8)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (ram, 0xa729c0, 8) | inferred |
| 252 | 0x497e90 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 253 | 0x497e90 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 254 | 0x497e90 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 255 | 0x497e90 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 256 | 0x497ea0 | (register, 0x4000, 1) = (ram, 0x49825c, 8)((const, 0x0, 1), (register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x49825c, 8), (const, 0x0, 1), (register, 0x4000, 4) | inferred |
| 257 | 0x497ea0 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x1e9, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x1e9, 4) | inferred |
| 258 | 0x497ea0 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x1e9, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x1e9, 4) | inferred |
| 259 | 0x497ea0 | (ram, 0xa729c0, 8) = indirect((ram, 0xa729c0, 8), (const, 0x1e9, 4)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (const, 0x1e9, 4) | inferred |
| 260 | 0x497ea0 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x1e9, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x1e9, 4) | inferred |
| 261 | 0x497ea0 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x1e9, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x1e9, 4) | inferred |
| 262 | 0x497ea0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1e9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1e9, 4) | inferred |
| 263 | 0x497ea0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1e9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1e9, 4) | inferred |
| 264 | 0x497ea4 | if ((register, 0x4000, 1)) goto (ram, 0x497f04, 1) |  | (ram, 0x497f04, 1), (register, 0x4000, 1) | inferred |
| 265 | 0x497eb8 | (unique, 0x2400, 1) = int_sless((const, 0x4, 4), (ram, 0xa72a7c, 4)) | (unique, 0x2400, 1) | (const, 0x4, 4), (ram, 0xa72a7c, 4) | inferred |
| 266 | 0x497eb8 | if ((unique, 0x2400, 1)) goto (ram, 0x497ec4, 1) |  | (ram, 0x497ec4, 1), (unique, 0x2400, 1) | inferred |
| 267 | 0x497ebc | (register, 0x4000, 1) = (ram, 0x497f2c, 8)() | (register, 0x4000, 1) | (ram, 0x497f2c, 8) | inferred |
| 268 | 0x497ebc | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x202, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x202, 4) | inferred |
| 269 | 0x497ebc | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x202, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x202, 4) | inferred |
| 270 | 0x497ebc | (ram, 0xa729c0, 8) = indirect((ram, 0xa729c0, 8), (const, 0x202, 4)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (const, 0x202, 4) | inferred |
| 271 | 0x497ebc | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x202, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x202, 4) | inferred |
| 272 | 0x497ebc | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x202, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x202, 4) | inferred |
| 273 | 0x497ebc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x202, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x202, 4) | inferred |
| 274 | 0x497ebc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x202, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x202, 4) | inferred |
| 275 | 0x497ec0 | if ((register, 0x4000, 1)) goto (ram, 0x497f04, 1) |  | (ram, 0x497f04, 1), (register, 0x4000, 1) | inferred |
| 276 | 0x497ec4 | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 277 | 0x497ec4 | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 278 | 0x497ec4 | (ram, 0xa729c0, 8) = phi((ram, 0xa729c0, 8), (ram, 0xa729c0, 8)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (ram, 0xa729c0, 8) | inferred |
| 279 | 0x497ec4 | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 280 | 0x497ec4 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 281 | 0x497ec4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 282 | 0x497ec4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 283 | 0x497ecc | (register, 0x4000, 4) = (ram, 0x31e160, 8)((unique, 0x1000012c, 8)) | (register, 0x4000, 4) | (ram, 0x31e160, 8), (unique, 0x1000012c, 8) | inferred |
| 284 | 0x497ecc | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x20c, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x20c, 4) | inferred |
| 285 | 0x497ecc | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x20c, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x20c, 4) | inferred |
| 286 | 0x497ecc | (ram, 0xa729c0, 8) = indirect((ram, 0xa729c0, 8), (const, 0x20c, 4)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (const, 0x20c, 4) | inferred |
| 287 | 0x497ecc | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x20c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x20c, 4) | inferred |
| 288 | 0x497ecc | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x20c, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x20c, 4) | inferred |
| 289 | 0x497ecc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x20c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x20c, 4) | inferred |
| 290 | 0x497ecc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x20c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x20c, 4) | inferred |
| 291 | 0x497ecc | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0xa729e2, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0xa729e2, 8) | inferred |
| 292 | 0x497ed4 | (unique, 0x2800, 1) = int_sless((const, 0x7, 4), (register, 0x4000, 4)) | (unique, 0x2800, 1) | (const, 0x7, 4), (register, 0x4000, 4) | inferred |
| 293 | 0x497ed4 | if ((unique, 0x2800, 1)) goto (ram, 0x497efc, 1) |  | (ram, 0x497efc, 1), (unique, 0x2800, 1) | inferred |
| 294 | 0x497ee4 | (unique, 0x31500, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 295 | 0x497ee4 | if ((unique, 0x31500, 1)) goto (ram, 0x497e20, 1) |  | (ram, 0x497e20, 1), (unique, 0x31500, 1) | inferred |
| 296 | 0x497ef0 | (register, 0x4000, 4) = (ram, 0x31e160, 8)((unique, 0x10000134, 8)) | (register, 0x4000, 4) | (ram, 0x31e160, 8), (unique, 0x10000134, 8) | inferred |
| 297 | 0x497ef0 | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x227, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x227, 4) | inferred |
| 298 | 0x497ef0 | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x227, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x227, 4) | inferred |
| 299 | 0x497ef0 | (ram, 0xa729c0, 8) = indirect((ram, 0xa729c0, 8), (const, 0x227, 4)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (const, 0x227, 4) | inferred |
| 300 | 0x497ef0 | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x227, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x227, 4) | inferred |
| 301 | 0x497ef0 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x227, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x227, 4) | inferred |
| 302 | 0x497ef0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x227, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x227, 4) | inferred |
| 303 | 0x497ef0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x227, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x227, 4) | inferred |
| 304 | 0x497ef0 | (unique, 0x10000134, 8) = ptrsub((const, 0x0, 8), (const, 0xa729e2, 8)) | (unique, 0x10000134, 8) | (const, 0x0, 8), (const, 0xa729e2, 8) | inferred |
| 305 | 0x497ef8 | (unique, 0x2400, 1) = int_sless((const, 0x4, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x4, 4), (register, 0x4000, 4) | inferred |
| 306 | 0x497ef8 | if ((unique, 0x2400, 1)) goto (ram, 0x497e20, 1) |  | (ram, 0x497e20, 1), (unique, 0x2400, 1) | inferred |
| 307 | 0x497efc | (register, 0x4000, 1) = (ram, 0x495b10, 8)() | (register, 0x4000, 1) | (ram, 0x495b10, 8) | inferred |
| 308 | 0x497efc | (ram, 0x9f2178, 8) = indirect((ram, 0x9f2178, 8), (const, 0x235, 4)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (const, 0x235, 4) | inferred |
| 309 | 0x497efc | (ram, 0x9f2178, 8) = phi((ram, 0x9f2178, 8), (ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8), (ram, 0x9f2178, 8) | inferred |
| 310 | 0x497efc | (ram, 0xa729b8, 8) = indirect((ram, 0xa729b8, 8), (const, 0x235, 4)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (const, 0x235, 4) | inferred |
| 311 | 0x497efc | (ram, 0xa729b8, 8) = phi((ram, 0xa729b8, 8), (ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8), (ram, 0xa729b8, 8) | inferred |
| 312 | 0x497efc | (ram, 0xa729c0, 8) = indirect((ram, 0xa729c0, 8), (const, 0x235, 4)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (const, 0x235, 4) | inferred |
| 313 | 0x497efc | (ram, 0xa729c0, 8) = phi((ram, 0xa729c0, 8), (ram, 0xa729c0, 8)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8), (ram, 0xa729c0, 8) | inferred |
| 314 | 0x497efc | (ram, 0xa72a7c, 4) = indirect((ram, 0xa72a7c, 4), (const, 0x235, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (const, 0x235, 4) | inferred |
| 315 | 0x497efc | (ram, 0xa72a7c, 4) = phi((ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4), (ram, 0xa72a7c, 4) | inferred |
| 316 | 0x497efc | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x235, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x235, 4) | inferred |
| 317 | 0x497efc | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 318 | 0x497efc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x235, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x235, 4) | inferred |
| 319 | 0x497efc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 320 | 0x497efc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x235, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x235, 4) | inferred |
| 321 | 0x497efc | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 322 | 0x497f00 | if ((register, 0x4000, 1)) goto (ram, 0x497e20, 1) |  | (ram, 0x497e20, 1), (register, 0x4000, 1) | inferred |
| 323 | 0x497f08 | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |
| 324 | 0x497f08 | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 325 | 0x497f08 | (ram, 0xa729c0, 8) = copy((ram, 0xa729c0, 8)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8) | inferred |
| 326 | 0x497f08 | (ram, 0xa72a7c, 4) = copy((ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4) | inferred |
| 327 | 0x497f08 | (ram, 0xa72de0, 1) = copy((ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1) | inferred |
| 328 | 0x497f08 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 329 | 0x497f08 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 330 | 0x497f28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 331 | 0x497f28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 332 | 0x497f28 | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |
| 333 | 0x497f28 | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 334 | 0x497f28 | (ram, 0xa729c0, 8) = copy((ram, 0xa729c0, 8)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8) | inferred |
| 335 | 0x497f28 | (ram, 0xa72a7c, 4) = copy((ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4) | inferred |
| 336 | 0x497f28 | (ram, 0xa72de0, 1) = copy((ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1) | inferred |
| 337 | 0x497f28 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 338 | 0x497f28 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 339 | 0x497f28 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 340 | 0x497f28 | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |
| 341 | 0x497f28 | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 342 | 0x497f28 | (ram, 0xa729c0, 8) = copy((ram, 0xa729c0, 8)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8) | inferred |
| 343 | 0x497f28 | (ram, 0xa72a7c, 4) = copy((ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4) | inferred |
| 344 | 0x497f28 | (ram, 0xa72de0, 1) = copy((ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1) | inferred |
| 345 | 0x497f28 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 346 | 0x497f28 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 347 | 0x497f28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 348 | 0x497f28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 349 | 0x497f28 | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |
| 350 | 0x497f28 | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 351 | 0x497f28 | (ram, 0xa729c0, 8) = copy((ram, 0xa729c0, 8)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8) | inferred |
| 352 | 0x497f28 | (ram, 0xa72a7c, 4) = copy((ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4) | inferred |
| 353 | 0x497f28 | (ram, 0xa72de0, 1) = copy((ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1) | inferred |
| 354 | 0x497f28 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 355 | 0x497f28 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 356 | 0x497f28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 357 | 0x497f28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 358 | 0x497f28 | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |
| 359 | 0x497f28 | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 360 | 0x497f28 | (ram, 0xa729c0, 8) = copy((ram, 0xa729c0, 8)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8) | inferred |
| 361 | 0x497f28 | (ram, 0xa72a7c, 4) = copy((ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4) | inferred |
| 362 | 0x497f28 | (ram, 0xa72de0, 1) = copy((ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1) | inferred |
| 363 | 0x497f28 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 364 | 0x497f28 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 365 | 0x497f28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 366 | 0x497f28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 367 | 0x497f28 | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |
| 368 | 0x497f28 | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 369 | 0x497f28 | (ram, 0xa729c0, 8) = copy((ram, 0xa729c0, 8)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8) | inferred |
| 370 | 0x497f28 | (ram, 0xa72a7c, 4) = copy((ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4) | inferred |
| 371 | 0x497f28 | (ram, 0xa72de0, 1) = copy((ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1) | inferred |
| 372 | 0x497f28 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 373 | 0x497f28 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 374 | 0x497f28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 375 | 0x497f28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 376 | 0x497f28 | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |
| 377 | 0x497f28 | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 378 | 0x497f28 | (ram, 0xa729c0, 8) = copy((ram, 0xa729c0, 8)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8) | inferred |
| 379 | 0x497f28 | (ram, 0xa72a7c, 4) = copy((ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4) | inferred |
| 380 | 0x497f28 | (ram, 0xa72de0, 1) = copy((ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1) | inferred |
| 381 | 0x497f28 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 382 | 0x497f28 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 383 | 0x497f28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 384 | 0x497f28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 385 | 0x497f28 | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |
| 386 | 0x497f28 | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 387 | 0x497f28 | (ram, 0xa729c0, 8) = copy((ram, 0xa729c0, 8)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8) | inferred |
| 388 | 0x497f28 | (ram, 0xa72a7c, 4) = copy((ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4) | inferred |
| 389 | 0x497f28 | (ram, 0xa72de0, 1) = copy((ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1) | inferred |
| 390 | 0x497f28 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 391 | 0x497f28 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 392 | 0x497f28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 393 | 0x497f28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 394 | 0x497f28 | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |
| 395 | 0x497f28 | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 396 | 0x497f28 | (ram, 0xa729c0, 8) = copy((ram, 0xa729c0, 8)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8) | inferred |
| 397 | 0x497f28 | (ram, 0xa72a7c, 4) = copy((ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4) | inferred |
| 398 | 0x497f28 | (ram, 0xa72de0, 1) = copy((ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1) | inferred |
| 399 | 0x497f28 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 400 | 0x497f28 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 401 | 0x497f28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 402 | 0x497f28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 403 | 0x497f28 | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |
| 404 | 0x497f28 | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 405 | 0x497f28 | (ram, 0xa729c0, 8) = copy((ram, 0xa729c0, 8)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8) | inferred |
| 406 | 0x497f28 | (ram, 0xa72a7c, 4) = copy((ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4) | inferred |
| 407 | 0x497f28 | (ram, 0xa72de0, 1) = copy((ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1) | inferred |
| 408 | 0x497f28 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 409 | 0x497f28 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 410 | 0x497f28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 411 | 0x497f28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 412 | 0x497f28 | (ram, 0x9f2178, 8) = copy((ram, 0x9f2178, 8)) | (ram, 0x9f2178, 8) | (ram, 0x9f2178, 8) | inferred |
| 413 | 0x497f28 | (ram, 0xa729b8, 8) = copy((ram, 0xa729b8, 8)) | (ram, 0xa729b8, 8) | (ram, 0xa729b8, 8) | inferred |
| 414 | 0x497f28 | (ram, 0xa729c0, 8) = copy((ram, 0xa729c0, 8)) | (ram, 0xa729c0, 8) | (ram, 0xa729c0, 8) | inferred |
| 415 | 0x497f28 | (ram, 0xa72a7c, 4) = copy((ram, 0xa72a7c, 4)) | (ram, 0xa72a7c, 4) | (ram, 0xa72a7c, 4) | inferred |
| 416 | 0x497f28 | (ram, 0xa72de0, 1) = copy((ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1) | inferred |
| 417 | 0x497f28 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 418 | 0x497f28 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 419 | 0x497f28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x497c70\n0x497cc4"]
    BB1["Block 1\n0x497cc8\n0x497cd0"]
    BB2["Block 2\n0x497ce4\n0x497ce4"]
    BB3["Block 3\n0x497cd4\n0x497ce0"]
    BB4["Block 4\n0x497ce8\n0x497cf0"]
    BB5["Block 5\n0x497d9c\n0x497db8"]
    BB6["Block 6\n0x497db8\n0x497db8"]
    BB7["Block 7\n0x497db8\n0x497dd4"]
    BB8["Block 8\n0x497dd8\n0x497de8"]
    BB9["Block 9\n0x497dec\n0x497df0"]
    BB10["Block 10\n0x497df4\n0x497e04"]
    BB11["Block 11\n0x497e08\n0x497e0c"]
    BB12["Block 12\n0x497e10\n0x497e1c"]
    BB13["Block 13\n0x497e98\n0x497ea4"]
    BB14["Block 14\n0x497ea8\n0x497eb8"]
    BB15["Block 15\n0x497ebc\n0x497ec0"]
    BB16["Block 16\n0x497ec4\n0x497ed4"]
    BB17["Block 17\n0x497ed8\n0x497ee4"]
    BB18["Block 18\n0x497ee8\n0x497ef8"]
    BB19["Block 19\n0x497efc\n0x497f00"]
    BB20["Block 20\n0x497e20\n0x497e30"]
    BB21["Block 21\n0x497f08\n0x497f28"]
    BB22["Block 22\n0x497e34\n0x497e44"]
    BB23["Block 23\n0x497e48\n0x497e54"]
    BB24["Block 24\n0x497e58\n0x497e68"]
    BB25["Block 25\n0x497e6c\n0x497e70"]
    BB26["Block 26\n0x497e74\n0x497e84"]
    BB27["Block 27\n0x497e88\n0x497e8c"]
    BB28["Block 28\n0x497e90\n0x497f28"]
    BB29["Block 29\n0x497f04\n0x497f28"]
    BB30["Block 30\n0x497f04\n0x497f28"]
    BB31["Block 31\n0x497f04\n0x497f28"]
    BB32["Block 32\n0x497f04\n0x497f28"]
    BB33["Block 33\n0x497f04\n0x497f28"]
    BB34["Block 34\n0x497f04\n0x497f28"]
    BB35["Block 35\n0x497f04\n0x497f28"]
    BB36["Block 36\n0x497cf4\n0x497cfc"]
    BB37["Block 37\n0x497d00\n0x497d10"]
    BB38["Block 38\n0x497d30\n0x497d3c"]
    BB39["Block 39\n0x497d5c\n0x497d64"]
    BB40["Block 40\n0x497d68\n0x497d8c"]
    BB41["Block 41\n0x497d40\n0x497d48"]
    BB42["Block 42\n0x497d4c\n0x497d54"]
    BB43["Block 43\n0x497d14\n0x497d28"]
    BB44["Block 44\n0x497d90\n0x497f28"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB36
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB35
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB35
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB35
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB35
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB35
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB35
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB1
    BB37 -->|"branch false"| BB43
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB1
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB1
    BB41 -->|"branch false"| BB1
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB1
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB1
    BB43 -->|"branch true"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x497c70 | 0x497cc4 | 0 | 1 |
| 1 | 0x497cc8 | 0x497cd0 | 7 | 2 |
| 2 | 0x497ce4 | 0x497ce4 | 1 | 1 |
| 3 | 0x497cd4 | 0x497ce0 | 1 | 1 |
| 4 | 0x497ce8 | 0x497cf0 | 2 | 2 |
| 5 | 0x497d9c | 0x497db8 | 1 | 2 |
| 6 | 0x497db8 | 0x497db8 | 1 | 1 |
| 7 | 0x497db8 | 0x497dd4 | 2 | 2 |
| 8 | 0x497dd8 | 0x497de8 | 1 | 2 |
| 9 | 0x497dec | 0x497df0 | 1 | 2 |
| 10 | 0x497df4 | 0x497e04 | 2 | 2 |
| 11 | 0x497e08 | 0x497e0c | 1 | 2 |
| 12 | 0x497e10 | 0x497e1c | 3 | 2 |
| 13 | 0x497e98 | 0x497ea4 | 1 | 2 |
| 14 | 0x497ea8 | 0x497eb8 | 1 | 2 |
| 15 | 0x497ebc | 0x497ec0 | 1 | 2 |
| 16 | 0x497ec4 | 0x497ed4 | 2 | 2 |
| 17 | 0x497ed8 | 0x497ee4 | 1 | 2 |
| 18 | 0x497ee8 | 0x497ef8 | 1 | 2 |
| 19 | 0x497efc | 0x497f00 | 2 | 2 |
| 20 | 0x497e20 | 0x497e30 | 4 | 2 |
| 21 | 0x497f08 | 0x497f28 | 1 | 0 |
| 22 | 0x497e34 | 0x497e44 | 1 | 2 |
| 23 | 0x497e48 | 0x497e54 | 1 | 2 |
| 24 | 0x497e58 | 0x497e68 | 1 | 2 |
| 25 | 0x497e6c | 0x497e70 | 2 | 2 |
| 26 | 0x497e74 | 0x497e84 | 3 | 2 |
| 27 | 0x497e88 | 0x497e8c | 1 | 2 |
| 28 | 0x497e90 | 0x497f28 | 2 | 0 |
| 29 | 0x497f04 | 0x497f28 | 1 | 0 |
| 30 | 0x497f04 | 0x497f28 | 1 | 0 |
| 31 | 0x497f04 | 0x497f28 | 1 | 0 |
| 32 | 0x497f04 | 0x497f28 | 1 | 0 |
| 33 | 0x497f04 | 0x497f28 | 1 | 0 |
| 34 | 0x497f04 | 0x497f28 | 1 | 0 |
| 35 | 0x497f04 | 0x497f28 | 1 | 0 |
| 36 | 0x497cf4 | 0x497cfc | 1 | 2 |
| 37 | 0x497d00 | 0x497d10 | 1 | 2 |
| 38 | 0x497d30 | 0x497d3c | 1 | 2 |
| 39 | 0x497d5c | 0x497d64 | 1 | 2 |
| 40 | 0x497d68 | 0x497d8c | 1 | 2 |
| 41 | 0x497d40 | 0x497d48 | 1 | 2 |
| 42 | 0x497d4c | 0x497d54 | 1 | 2 |
| 43 | 0x497d14 | 0x497d28 | 1 | 2 |
| 44 | 0x497d90 | 0x497f28 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x497c70\n0x497cc7"]
    BB1["Block 1\n0x497cc8\n0x497cd3"]
    BB2["Block 2\n0x497cd4\n0x497ce3"]
    BB3["Block 3\n0x497ce4\n0x497ce7"]
    BB4["Block 4\n0x497ce8\n0x497cf3"]
    BB5["Block 5\n0x497cf4\n0x497cff"]
    BB6["Block 6\n0x497d00\n0x497d13"]
    BB7["Block 7\n0x497d14\n0x497d2b"]
    BB8["Block 8\n0x497d2c\n0x497d2f"]
    BB9["Block 9\n0x497d30\n0x497d3f"]
    BB10["Block 10\n0x497d40\n0x497d4b"]
    BB11["Block 11\n0x497d4c\n0x497d57"]
    BB12["Block 12\n0x497d58\n0x497d5b"]
    BB13["Block 13\n0x497d5c\n0x497d67"]
    BB14["Block 14\n0x497d68\n0x497d8f"]
    BB15["Block 15\n0x497d90\n0x497d9b"]
    BB16["Block 16\n0x497d9c\n0x497dd7"]
    BB17["Block 17\n0x497dd8\n0x497deb"]
    BB18["Block 18\n0x497dec\n0x497df3"]
    BB19["Block 19\n0x497df4\n0x497e07"]
    BB20["Block 20\n0x497e08\n0x497e0f"]
    BB21["Block 21\n0x497e10\n0x497e1f"]
    BB22["Block 22\n0x497e20\n0x497e33"]
    BB23["Block 23\n0x497e34\n0x497e47"]
    BB24["Block 24\n0x497e48\n0x497e57"]
    BB25["Block 25\n0x497e58\n0x497e6b"]
    BB26["Block 26\n0x497e6c\n0x497e73"]
    BB27["Block 27\n0x497e74\n0x497e87"]
    BB28["Block 28\n0x497e88\n0x497e8f"]
    BB29["Block 29\n0x497e90\n0x497e97"]
    BB30["Block 30\n0x497e98\n0x497ea7"]
    BB31["Block 31\n0x497ea8\n0x497ebb"]
    BB32["Block 32\n0x497ebc\n0x497ec3"]
    BB33["Block 33\n0x497ec4\n0x497ed7"]
    BB34["Block 34\n0x497ed8\n0x497ee7"]
    BB35["Block 35\n0x497ee8\n0x497efb"]
    BB36["Block 36\n0x497efc\n0x497f03"]
    BB37["Block 37\n0x497f04\n0x497f07"]
    BB38["Block 38\n0x497f08\n0x497f2b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB15
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"CONDITIONAL JUMP"| BB1
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB1
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB37
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB37
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB37
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB38
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB37
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB37
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB38
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB22
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB22
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB22
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x497c70 | 0x497cc7 | 22 |
| 1 | 0x497cc8 | 0x497cd3 | 3 |
| 2 | 0x497cd4 | 0x497ce3 | 4 |
| 3 | 0x497ce4 | 0x497ce7 | 1 |
| 4 | 0x497ce8 | 0x497cf3 | 3 |
| 5 | 0x497cf4 | 0x497cff | 3 |
| 6 | 0x497d00 | 0x497d13 | 5 |
| 7 | 0x497d14 | 0x497d2b | 6 |
| 8 | 0x497d2c | 0x497d2f | 1 |
| 9 | 0x497d30 | 0x497d3f | 4 |
| 10 | 0x497d40 | 0x497d4b | 3 |
| 11 | 0x497d4c | 0x497d57 | 3 |
| 12 | 0x497d58 | 0x497d5b | 1 |
| 13 | 0x497d5c | 0x497d67 | 3 |
| 14 | 0x497d68 | 0x497d8f | 10 |
| 15 | 0x497d90 | 0x497d9b | 3 |
| 16 | 0x497d9c | 0x497dd7 | 15 |
| 17 | 0x497dd8 | 0x497deb | 5 |
| 18 | 0x497dec | 0x497df3 | 2 |
| 19 | 0x497df4 | 0x497e07 | 5 |
| 20 | 0x497e08 | 0x497e0f | 2 |
| 21 | 0x497e10 | 0x497e1f | 4 |
| 22 | 0x497e20 | 0x497e33 | 5 |
| 23 | 0x497e34 | 0x497e47 | 5 |
| 24 | 0x497e48 | 0x497e57 | 4 |
| 25 | 0x497e58 | 0x497e6b | 5 |
| 26 | 0x497e6c | 0x497e73 | 2 |
| 27 | 0x497e74 | 0x497e87 | 5 |
| 28 | 0x497e88 | 0x497e8f | 2 |
| 29 | 0x497e90 | 0x497e97 | 2 |
| 30 | 0x497e98 | 0x497ea7 | 4 |
| 31 | 0x497ea8 | 0x497ebb | 5 |
| 32 | 0x497ebc | 0x497ec3 | 2 |
| 33 | 0x497ec4 | 0x497ed7 | 5 |
| 34 | 0x497ed8 | 0x497ee7 | 4 |
| 35 | 0x497ee8 | 0x497efb | 5 |
| 36 | 0x497efc | 0x497f03 | 2 |
| 37 | 0x497f04 | 0x497f07 | 1 |
| 38 | 0x497f08 | 0x497f2b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 7 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 12 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 22 | 26 |
| 26 | 27 |
| 26 | 28 |
| 7 | 35 |
| 4 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |
| 41 | 42 |
| 37 | 43 |
| 37 | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ignoreFlags | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b200, 8) |
| call_arg | callee: (ram, 0x4957e4, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| call_arg | callee: (ram, 0x31bc40, 8) |
| call_arg | callee: (ram, 0x497f2c, 8) |
| call_arg | callee: (ram, 0x31e160, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x49825c, 8) |
| call_arg | callee: (ram, 0x31e160, 8) |
| call_arg | callee: (ram, 0x31e160, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| call_arg | callee: (ram, 0x497f2c, 8) |
| call_arg | callee: (ram, 0x49825c, 8) |
| call_arg | callee: (ram, 0x497f2c, 8) |
| call_arg | callee: (ram, 0x31e160, 8) |
| call_arg | callee: (ram, 0x31e160, 8) |
| call_arg | callee: (ram, 0x495b10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RemoveLeastUsedModel["RemoveLeastUsedModel"]
    MakeSpaceFor_caller["MakeSpaceFor"]
    MakeSpaceFor_caller --> RemoveLeastUsedModel
    ProcessLoadingChannel_caller["ProcessLoadingChannel"]
    ProcessLoadingChannel_caller --> RemoveLeastUsedModel
    DeleteRwObjectsBehindCamera_caller["DeleteRwObjectsBehindCamera"]
    DeleteRwObjectsBehindCamera_caller --> RemoveLeastUsedModel
    GetNumRefsToAnimBlock_callee["GetNumRefsToAnimBlock"]
    RemoveLeastUsedModel -->|"call"| GetNumRefsToAnimBlock_callee
    AreAnimsUsedByRequestedModels_callee["AreAnimsUsedByRequestedModels"]
    RemoveLeastUsedModel -->|"call"| AreAnimsUsedByRequestedModels_callee
    RemoveModel_callee["RemoveModel"]
    RemoveLeastUsedModel -->|"call"| RemoveModel_callee
    CalculateGroundHeight_callee["CalculateGroundHeight"]
    RemoveLeastUsedModel -->|"call"| CalculateGroundHeight_callee
    RemoveLoadedZoneModel_callee["RemoveLoadedZoneModel"]
    RemoveLeastUsedModel -->|"call"| RemoveLoadedZoneModel_callee
    CountMembers_callee["CountMembers"]
    RemoveLeastUsedModel -->|"call"| CountMembers_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveLeastUsedModel -->|"call"| RemoveLoadedVehicle_callee
    DeleteLeastUsedEntityRwObject_callee["DeleteLeastUsedEntityRwObject"]
    RemoveLeastUsedModel -->|"call"| DeleteLeastUsedEntityRwObject_callee
    CountMembers_callee["CountMembers"]
    RemoveLeastUsedModel -->|"call"| CountMembers_callee
    CountMembers_callee["CountMembers"]
    RemoveLeastUsedModel -->|"call"| CountMembers_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveLeastUsedModel -->|"call"| RemoveLoadedVehicle_callee
    RemoveLoadedZoneModel_callee["RemoveLoadedZoneModel"]
    RemoveLeastUsedModel -->|"call"| RemoveLoadedZoneModel_callee
    DeleteLeastUsedEntityRwObject_callee["DeleteLeastUsedEntityRwObject"]
    RemoveLeastUsedModel -->|"call"| DeleteLeastUsedEntityRwObject_callee
    RemoveLoadedZoneModel_callee["RemoveLoadedZoneModel"]
    RemoveLeastUsedModel -->|"call"| RemoveLoadedZoneModel_callee
    CountMembers_callee["CountMembers"]
    RemoveLeastUsedModel -->|"call"| CountMembers_callee
    CountMembers_callee["CountMembers"]
    RemoveLeastUsedModel -->|"call"| CountMembers_callee
    RemoveLoadedVehicle_callee["RemoveLoadedVehicle"]
    RemoveLeastUsedModel -->|"call"| RemoveLoadedVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeSpaceFor` | `CStreaming` | `0x495d10` |
| `ProcessLoadingChannel` | `CStreaming` | `0x494338` |
| `DeleteRwObjectsBehindCamera` | `CStreaming` | `0x4984f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNumRefsToAnimBlock` | `CAnimManager` | `0x32b200` | `0x497d44` | No | Yes | GetNumRefsToAnimBlock |
| `AreAnimsUsedByRequestedModels` | `CStreaming` | `0x4957e4` | `0x497d50` | No | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x497d94` | No | No |  |
| `CalculateGroundHeight` | `CCamera` | `0x31bc40` | `0x497dc0` | No | Yes | CalculateGroundHeight |
| `RemoveLoadedZoneModel` | `CStreaming` | `0x497f2c` | `0x497dec` | No | No |  |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x497dfc` | No | Yes | CountMembers |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x497e08` | No | No |  |
| `DeleteLeastUsedEntityRwObject` | `CStreaming` | `0x49825c` | `0x497e2c` | No | No |  |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x497e3c` | No | Yes | CountMembers |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x497e60` | No | Yes | CountMembers |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x497e6c` | No | No |  |
| `RemoveLoadedZoneModel` | `CStreaming` | `0x497f2c` | `0x497e88` | No | No |  |
| `DeleteLeastUsedEntityRwObject` | `CStreaming` | `0x49825c` | `0x497ea0` | No | No |  |
| `RemoveLoadedZoneModel` | `CStreaming` | `0x497f2c` | `0x497ebc` | No | No |  |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x497ecc` | No | Yes | CountMembers |
| `CountMembers` | `CLoadedCarGroup` | `0x31e160` | `0x497ef0` | No | Yes | CountMembers |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` | `0x497efc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870b78` | — | — | INDIRECTION | No | Yes |
| `0x8b05f8` | — | — | DATA | No | Yes |
| `0x494548` | CStreaming::ProcessLoadingChannel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498be8` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495d4c` | CStreaming::MakeSpaceFor | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CStreaming::RemoveLeastUsedModel | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

