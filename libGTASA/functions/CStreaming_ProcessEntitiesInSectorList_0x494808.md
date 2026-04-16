# Function: `ProcessEntitiesInSectorList`

> **Qualified Name:** `CStreaming::ProcessEntitiesInSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x494808` |
| **Signature** | `void ProcessEntitiesInSectorList(CPtrList * list, float CenterX, float CenterY, float MinX, float MinY, float MaxX, float MaxY, float radius, uint32 reqFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x494808` .. `0x4949df` |

## Function Metadata

**Comment:**

streaming.cpp:1018
DWARF DIE: 4875a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x494808
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void ProcessEntitiesInSectorList(CPtrList * list, float CenterX, float CenterY, float MinX, float MinY, float MaxX, float MaxY, float radius, uint32 reqFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetIsTimeInRange @ 0x3250a0 | CClock
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RequestModel @ 0x4949e0 | CStreaming
 * TYPE: float * | float
 * TYPE: CPtrList * | CPtrList
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: long * | long
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: uint8 * | uint8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* streaming.cpp:1018
   DWARF DIE: 4875a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::ProcessEntitiesInSectorList
               (CPtrList *list,float CenterX,float CenterY,float MinX,float MinY,float MaxX,
               float MaxY,float radius,uint32 reqFlag)

{
  float *pfVar1;
  long *plVar2;
  bool bVar3;
  uint uVar4;
  CBaseModelInfo *pCVar6;
  CPtrNode *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  uint8 *puVar5;
  
                    /* Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: float radiusSqr@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: CTimeInfo * pTimeInfo@[???]
                       Unresolved local var: float DistanceSqr@[???]
                       Unresolved local var: float maxDist@[???] */
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar7 = list->m_pHead;
  if (pCVar7 != (CPtrNode *)0x0) {
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntity * pEntity@[???] */
      plVar2 = pCVar7->m_pVoid;
      pCVar7 = pCVar7->m_pNext;
      if (*(uint16 *)(plVar2 + 9) != CWorld::ms_nCurrentScanCode) {
        *(uint16 *)(plVar2 + 9) = CWorld::ms_nCurrentScanCode;
                    /* Begin: inline bool HasModelLoaded(int32 index) */
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
        if ((ms_aInfoForModel[*(short *)((long)plVar2 + 0x32)].m_status != '\x01') &&
           (((uint)plVar2[5] >> 10 & 1) == 0)) {
                    /* Begin: inline bool IsInCurrentArea(CEntity * this) */
          if (((plVar2[5] & 0x80080U) == 0x80) &&
             (*(byte *)((long)plVar2 + 0x4b) == AREA_EVERYWHERE ||
              CGame::currArea == *(byte *)((long)plVar2 + 0x4b))) {
            pCVar6 = CModelInfo::ms_modelInfoPtrs[*(short *)((long)plVar2 + 0x32)];
            uVar4 = (*pCVar6->_vptr_CBaseModelInfo[6])(pCVar6);
            puVar5 = (uint8 *)(ulong)uVar4;
            if ((puVar5 == (uint8 *)0x0) ||
               (bVar3 = CClock::GetIsTimeInRange(*puVar5,puVar5[1]), bVar3)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pfVar1 = (float *)(plVar2 + 1);
              if (plVar2[3] != 0) {
                pfVar1 = (float *)(plVar2[3] + 0x30);
              }
              fVar8 = *pfVar1;
                    /* Begin: inline float GetLodDistance(CBaseModelInfo * this) */
              if ((((MinX < fVar8) && (fVar8 < MaxX)) && (fVar9 = pfVar1[1], MinY < fVar9)) &&
                 ((fVar9 < MaxY &&
                  (fVar10 = pCVar6->m_lodDistance * TheCamera.LODDistMultiplier,
                  fVar10 = (float)NEON_fminnm(radius * radius,fVar10 * fVar10),
                  (CenterY - fVar9) * (CenterY - fVar9) + (CenterX - fVar8) * (CenterX - fVar8) <
                  fVar10)))) {
                if ((pCVar6->m_pRwObject != (RwObject *)0x0) && (plVar2[4] == 0)) {
                  (**(code **)(*plVar2 + 0x40))(plVar2);
                }
                RequestModel((int)*(short *)((long)plVar2 + 0x32),reqFlag);
              }
            }
          }
        }
      }
    } while (pCVar7 != (CPtrNode *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x494834` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8)` | Load value from memory address |
| 1 | `0x494834` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x494854` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x494854` | **CBRANCH** | `` | `(ram, 0x4949b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x49487c` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 5 | `0x494888` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 6 | `0x494888` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 7 | `0x494888` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x494888` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x494888` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x494888` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x494888` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x494888` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x494890` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000177, 8)` | Load value from memory address |
| 14 | `0x494890` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x494890` | **CAST** | `(unique, 0x10000177, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 16 | `0x494894` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (ram, 0xd18350, 2)` | Integer inequality comparison (!=) |
| 17 | `0x494898` | **CBRANCH** | `` | `(ram, 0x4949b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x49489c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017f, 8), (ram, 0xd18350, 2)` | Store value to memory address |
| 19 | `0x49489c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x49489c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x49489c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x49489c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x49489c` | **CAST** | `(unique, 0x1000017f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 24 | `0x4948a0` | **INT_ADD** | `(unique, 0x1000018f, 8)` | `(unique, 0x10000187, 8), (const, 0x32, 8)` | Integer addition |
| 25 | `0x4948a0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 26 | `0x4948a0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x4948a0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x4948a0` | **CAST** | `(unique, 0x10000187, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 29 | `0x4948a0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 30 | `0x4948ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x4948ac` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4948ac` | **PTRADD** | `(unique, 0x10000137, 8)` | `(unique, 0x100000af, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4948ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000137, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4948b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 35 | `0x4948b4` | **CBRANCH** | `` | `(ram, 0x4949b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4948b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x4948b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4948bc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x4948bc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 40 | `0x4948bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x4948bc` | **CBRANCH** | `` | `(ram, 0x4949b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4948bc` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x4948c0` | **INT_ADD** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000197, 8), (const, 0x4b, 8)` | Integer addition |
| 44 | `0x4948c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x4948c0` | **CAST** | `(unique, 0x10000197, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 46 | `0x4948c0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 47 | `0x4948c8` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4048, 8), (const, 0x80080, 8)` | Bitwise AND |
| 48 | `0x4948cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 49 | `0x4948cc` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x4948d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 51 | `0x4948dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x80, 8)` | Integer equality comparison (==) |
| 52 | `0x4948e0` | **CBRANCH** | `` | `(ram, 0x4949b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4948e8` | **CBRANCH** | `` | `(ram, 0x4949b0, 1), (unique, 0x10000094, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4948e8` | **BOOL_OR** | `(unique, 0x10000094, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 55 | `0x4948ec` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x4948ec` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4948ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000bf, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4948f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000147, 8)` | Load value from memory address |
| 59 | `0x4948f0` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4948f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x4948f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4948fc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 63 | `0x4948fc` | **INT_ZEXT** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x4948fc` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4948fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4948fc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4948fc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 68 | `0x494900` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 69 | `0x494900` | **CBRANCH** | `` | `(ram, 0x494914, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x494904` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x494904` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x494908` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 73 | `0x49490c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3250a0, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Direct function call |
| 74 | `0x49490c` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x49490c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x49490c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x494910` | **CBRANCH** | `` | `(ram, 0x4949b0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 78 | `0x494914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x494914` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x494914` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x494914` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x494914` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x494918` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x49491c` | **INT_ADD** | `(unique, 0x100001af, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 85 | `0x49491c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 86 | `0x494920` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x494924` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x494924` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000167, 8), (unique, 0x1000016f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x494924` | **COPY** | `(unique, 0x10000167, 8)` | `(unique, 0x100001b7, 8)` | Direct copy/assignment of a value |
| 90 | `0x494924` | **COPY** | `(unique, 0x1000016f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 91 | `0x494924` | **CAST** | `(unique, 0x100001b7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 92 | `0x494928` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 93 | `0x494930` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 94 | `0x494930` | **CBRANCH** | `` | `(ram, 0x4949b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x494934` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 96 | `0x494938` | **CBRANCH** | `` | `(ram, 0x4949b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 97 | `0x49493c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x49493c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x494944` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 100 | `0x494944` | **CBRANCH** | `` | `(ram, 0x4949b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x494948` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 102 | `0x49494c` | **CBRANCH** | `` | `(ram, 0x4949b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 103 | `0x494954` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x494954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x49495c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 106 | `0x494960` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 107 | `0x494964` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 108 | `0x49496c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 109 | `0x49496c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x494970` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (ram, 0xcba9c4, 4)` | Floating-point multiplication |
| 111 | `0x494974` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 112 | `0x494978` | **CALLOTHER** | `(unique, 0x100001bf, 4)` | `(const, 0xa9, 4), (register, 0x51c0, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 113 | `0x494978` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| 114 | `0x49497c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 115 | `0x494980` | **CBRANCH** | `` | `(ram, 0x4949b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 116 | `0x494984` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x494984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x494988` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 119 | `0x494988` | **CBRANCH** | `` | `(ram, 0x4949a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 120 | `0x49498c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x49498c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x494990` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 123 | `0x494990` | **CBRANCH** | `` | `(ram, 0x4949a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 124 | `0x494994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x48400, 8)` | Load value from memory address |
| 125 | `0x49499c` | **INT_ADD** | `(unique, 0x100001c3, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 126 | `0x49499c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x49499c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001c3, 8)` | Type cast without changing bit representation |
| 128 | `0x4949a0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 129 | `0x4949a0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4949a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4949a0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4949a4` | **INT_ADD** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001cb, 8), (const, 0x32, 8)` | Integer addition |
| 133 | `0x4949a4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 134 | `0x4949a4` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4949a4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4949a4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4949a4` | **CAST** | `(unique, 0x100001cb, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 138 | `0x4949a4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d3, 8)` | Type cast without changing bit representation |
| 139 | `0x4949ac` | **CALL** | `` | `(ram, 0x4949e0, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 140 | `0x4949ac` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 141 | `0x4949ac` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4949ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4949ac` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4949b0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x4949b0` | **CBRANCH** | `` | `(ram, 0x494888, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 146 | `0x4949b0` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4949b0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4949b0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4949b4` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4949b4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4949b4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4949dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 153 | `0x4949dc` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 154 | `0x4949dc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 155 | `0x4949dc` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_OR | Boolean OR |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 256 | 1630 | 1374 |
| pfVar1 | (unique, 0x10000167, 8) | ? | — | 605 | 1642 | 1037 |
| pfVar1 | (unique, 0x1000016f, 8) | ? | — | 605 | 1643 | 1038 |
| list | (register, 0x4000, 8) | ? | — | 1620 | 1620 | 0 |
| CenterY | (register, 0x5020, 4) | ? | — | 334 | 334 | 0 |
| CenterX | (register, 0x5000, 4) | ? | — | 339 | 339 | 0 |
| MinY | (register, 0x5060, 4) | ? | — | 309 | 309 | 0 |
| MinX | (register, 0x5040, 4) | ? | — | 274 | 274 | 0 |
| MaxY | (register, 0x50a0, 4) | ? | — | 1366 | 1366 | 0 |
| fVar10 | (register, 0x5040, 4) | ? | — | 357 | 362 | 5 |
| fVar10 | (register, 0x5040, 4) | ? | — | 1370 | 1653 | 283 |
| MaxX | (register, 0x5080, 4) | ? | — | 1353 | 1353 | 0 |
| reqFlag | (register, 0x4008, 4) | ? | — | 403 | 403 | 0 |
| radius | (register, 0x50c0, 4) | ? | — | 93 | 93 | 0 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 201 | 1638 | 1437 |
| pCVar7 | (unique, 0x48700, 8) | ? | — | 105 | 855 | 750 |
| pCVar7 | (register, 0x40b0, 8) | ? | — | 855 | 1622 | 767 |
| pCVar7 | (register, 0x40b0, 8) | ? | — | 58 | 855 | 797 |
| fVar8 | (register, 0x5000, 4) | ? | — | 256 | 1353 | 1097 |
| fVar9 | (register, 0x5020, 4) | ? | — | 291 | 1366 | 1075 |
| plVar2 | (unique, 0x48400, 8) | ? | — | 103 | 1655 | 1552 |
| bVar3 | (register, 0x4000, 1) | ? | — | 219 | 224 | 5 |
| uVar4 | (register, 0x4000, 4) | ? | — | 209 | 757 | 548 |
| puVar5 | (register, 0x4000, 8) | ? | — | 210 | 1650 | 1440 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| list | CPtrList * | 1 |
| CenterY | float | 1 |
| CenterX | float | 1 |
| MinY | float | 1 |
| MinX | float | 1 |
| MaxY | float | 1 |
| MaxX | float | 1 |
| reqFlag | typedef uint32 dword | 1 |
| radius | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar1 | (unique, 0x3b500, 8) | 0x494924 | LOAD@0x494928, PTRADD@0x49493c |
| pCVar7 | (register, 0x40b0, 8) | 0x494888 | PTRSUB@0x494888, PTRSUB@0x494888 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 64

## Decompiler AST

Nodes: 335 | Edges: 334

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x494808 | — |
| block_1 | BlockNode | B1 | 0x494858 | — |
| block_2 | BlockNode | B2 | 0x494888 | — |
| block_3 | BlockNode | B3 | 0x49489c | — |
| block_4 | BlockNode | B4 | 0x4948b8 | — |
| block_5 | BlockNode | B5 | 0x4948c0 | — |
| block_6 | BlockNode | B6 | 0x4948e4 | — |
| block_7 | BlockNode | B7 | 0x4948ec | — |
| block_8 | BlockNode | B8 | 0x494904 | — |
| block_9 | BlockNode | B9 | 0x494914 | — |
| block_10 | BlockNode | B10 | 0x494924 | — |
| block_11 | BlockNode | B11 | 0x494924 | — |
| block_12 | BlockNode | B12 | 0x494934 | — |
| block_13 | BlockNode | B13 | 0x49493c | — |
| block_14 | BlockNode | B14 | 0x494948 | — |
| block_15 | BlockNode | B15 | 0x494950 | — |
| block_16 | BlockNode | B16 | 0x494984 | — |
| block_17 | BlockNode | B17 | 0x49498c | — |
| block_18 | BlockNode | B18 | 0x494994 | — |
| block_19 | BlockNode | B19 | 0x4949a4 | — |
| block_20 | BlockNode | B20 | 0x4949b0 | — |
| block_21 | BlockNode | B21 | 0x4949b4 | — |
| stmt_0 | StmtNode | load | 0x494834 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100000c7, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x494834 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x494854 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x494854 | 3 |
| expr_7 | ExprNode | None (ram, 0x4949b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x49487c | 4 |
| expr_9 | ExprNode | (register, 0x51c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_10 | StmtNode | load | 0x494888 | 5 |
| expr_11 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_12 | StmtNode | load | 0x494888 | 6 |
| expr_13 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x494888 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x48700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x494888 | 8 |
| expr_17 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x494888 | 9 |
| expr_19 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x494888 | 10 |
| expr_21 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x494888 | 11 |
| expr_23 | ExprNode | (unique, 0x100000cf, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x494888 | 12 |
| expr_25 | ExprNode | (unique, 0x48500, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x494890 | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000177, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x494890 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x494890 | 15 |
| expr_31 | ExprNode | (unique, 0x10000177, 8) (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x494894 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (ram, 0xd18350, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x494898 | 17 |
| expr_35 | ExprNode | None (ram, 0x4949b0, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | store | 0x49489c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017f, 8), (ram, 0xd18350, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x49489c | 19 |
| expr_39 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x7e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x49489c | 20 |
| expr_41 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x7e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x49489c | 21 |
| expr_43 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x7e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x49489c | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49489c | 23 |
| expr_47 | ExprNode | (unique, 0x1000017f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4948a0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x10000187, 8), (const, 0x32, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4948a0 | 25 |
| expr_51 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4948a0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x4948a0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x4948a0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000187, 8) (unique, 0x48400, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4948a0 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4948ac | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4948ac | 31 |
| expr_63 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4948ac | 32 |
| expr_65 | ExprNode | (unique, 0x10000137, 8) (unique, 0x100000af, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_66 | StmtNode | assignment | 0x4948ac | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000137, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4948b0 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x4948b4 | 35 |
| expr_71 | ExprNode | None (ram, 0x4949b0, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x4948b8 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4948b8 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4948bc | 38 |
| expr_77 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0xa, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4948bc | 39 |
| expr_79 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4948bc | 40 |
| expr_81 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x4948bc | 41 |
| expr_83 | ExprNode | None (ram, 0x4949b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4948bc | 42 |
| expr_85 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4948c0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000197, 8), (const, 0x4b, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4948c0 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4948c0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000197, 8) (unique, 0x48400, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4948c0 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4948c8 | 47 |
| expr_95 | ExprNode | (register, 0x4060, 8) (register, 0x4048, 8), (const, 0x80080, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4948cc | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0xd, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4948cc | 49 |
| expr_99 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4948d4 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (register, 0x4050, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4948dc | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x80, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x4948e0 | 52 |
| expr_105 | ExprNode | None (ram, 0x4949b0, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x4948e8 | 53 |
| expr_107 | ExprNode | None (ram, 0x4949b0, 1), (unique, 0x10000094, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4948e8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000094, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | load | 0x4948ec | 55 |
| expr_111 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4948ec | 56 |
| expr_113 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4948ec | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bf, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | load | 0x4948f0 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000147, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4948f0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000147, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4948f8 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4948f8 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x4948fc | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4948fc | 63 |
| expr_127 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4948fc | 64 |
| expr_129 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xd1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4948fc | 65 |
| expr_131 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xd1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4948fc | 66 |
| expr_133 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xd1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4948fc | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x494900 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x494900 | 69 |
| expr_139 | ExprNode | None (ram, 0x494914, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x494904 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | load | 0x494904 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | load | 0x494908 | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | call | 0x49490c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (ram, 0x3250a0, 8), (unique, 0x4a100, 1), (unique, 0x4a... | — | — |
| stmt_148 | StmtNode | assignment | 0x49490c | 74 |
| expr_149 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xdb, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x49490c | 75 |
| expr_151 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0xdb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x49490c | 76 |
| expr_153 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xdb, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x494910 | 77 |
| expr_155 | ExprNode | None (ram, 0x4949b0, 1), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | load | 0x494914 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x494914 | 79 |
| expr_159 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x494914 | 80 |
| expr_161 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x494914 | 81 |
| expr_163 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x494914 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x494918 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x49491c | 84 |
| expr_169 | ExprNode | (unique, 0x100001af, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x49491c | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001af, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x494920 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x494924 | 87 |
| expr_175 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x494924 | 88 |
| expr_177 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000167, 8), (unique, 0x1000016f, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x494924 | 89 |
| expr_179 | ExprNode | (unique, 0x10000167, 8) (unique, 0x100001b7, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x494924 | 90 |
| expr_181 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x494924 | 91 |
| expr_183 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | load | 0x494928 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x494930 | 93 |
| expr_187 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x494930 | 94 |
| expr_189 | ExprNode | None (ram, 0x4949b0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x494934 | 95 |
| expr_191 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x494938 | 96 |
| expr_193 | ExprNode | None (ram, 0x4949b0, 1), (register, 0x100, 1) | — | — |
| stmt_194 | StmtNode | load | 0x49493c | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x49493c | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x494944 | 99 |
| expr_199 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x494944 | 100 |
| expr_201 | ExprNode | None (ram, 0x4949b0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x494948 | 101 |
| expr_203 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x49494c | 102 |
| expr_205 | ExprNode | None (ram, 0x4949b0, 1), (register, 0x100, 1) | — | — |
| stmt_206 | StmtNode | load | 0x494954 | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x494954 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x38, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x49495c | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x494960 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x494964 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x49496c | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x49496c | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x494970 | 110 |
| expr_221 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x494974 | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_224 | StmtNode | call | 0x494978 | 112 |
| expr_225 | ExprNode | (unique, 0x100001bf, 4) (const, 0xa9, 4), (register, 0x51c0, 4), (register, 0... | — | — |
| stmt_226 | StmtNode | assignment | 0x494978 | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (unique, 0x100001bf, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x49497c | 114 |
| expr_229 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x494980 | 115 |
| expr_231 | ExprNode | None (ram, 0x4949b0, 1), (register, 0x100, 1) | — | — |
| stmt_232 | StmtNode | load | 0x494984 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x494984 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x40, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x494988 | 118 |
| expr_237 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x494988 | 119 |
| expr_239 | ExprNode | None (ram, 0x4949a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_240 | StmtNode | load | 0x49498c | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x49498c | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x494990 | 122 |
| expr_245 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x494990 | 123 |
| expr_247 | ExprNode | None (ram, 0x4949a4, 1), (unique, 0x31400, 1) | — | — |
| stmt_248 | StmtNode | load | 0x494994 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x48400, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x49499c | 125 |
| expr_251 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_252 | StmtNode | load | 0x49499c | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x49499c | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c3, 8) | — | — |
| stmt_256 | StmtNode | call | 0x4949a0 | 128 |
| expr_257 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4949a0 | 129 |
| expr_259 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x18d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4949a0 | 130 |
| expr_261 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x18d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4949a0 | 131 |
| expr_263 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x18d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4949a4 | 132 |
| expr_265 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001cb, 8), (const, 0x32, 8) | — | — |
| stmt_266 | StmtNode | load | 0x4949a4 | 133 |
| expr_267 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4949a4 | 134 |
| expr_269 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4949a4 | 135 |
| expr_271 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4949a4 | 136 |
| expr_273 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x4949a4 | 137 |
| expr_275 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x48400, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4949a4 | 138 |
| expr_277 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d3, 8) | — | — |
| stmt_278 | StmtNode | call | 0x4949ac | 139 |
| expr_279 | ExprNode | None (ram, 0x4949e0, 8), (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4949ac | 140 |
| expr_281 | ExprNode | (register, 0x4000, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x4949ac | 141 |
| expr_283 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x193, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4949ac | 142 |
| expr_285 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x193, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4949ac | 143 |
| expr_287 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x193, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4949b0 | 144 |
| expr_289 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x4949b0 | 145 |
| expr_291 | ExprNode | None (ram, 0x494888, 1), (unique, 0x31400, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x4949b0 | 146 |
| expr_293 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)... | — | — |
| stmt_294 | StmtNode | assignment | 0x4949b0 | 147 |
| expr_295 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)... | — | — |
| stmt_296 | StmtNode | assignment | 0x4949b0 | 148 |
| expr_297 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)... | — | — |
| stmt_298 | StmtNode | assignment | 0x4949b4 | 149 |
| expr_299 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4949b4 | 150 |
| expr_301 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4949b4 | 151 |
| expr_303 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_304 | StmtNode | return | 0x4949dc | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4949dc | 153 |
| expr_307 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4949dc | 154 |
| expr_309 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4949dc | 155 |
| expr_311 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x494834 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100000c7, 8) | exact |
| 1 | 0x494834 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x494854 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x494854 | if ((unique, 0x31600, 1)) goto (ram, 0x4949b4, 1) |  | (ram, 0x4949b4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x49487c | (register, 0x51c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x51c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 5 | 0x494888 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 6 | 0x494888 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 7 | 0x494888 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x48700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x48700, 8) | inferred |
| 8 | 0x494888 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 9 | 0x494888 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 10 | 0x494888 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 11 | 0x494888 | (unique, 0x100000cf, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x494888 | (unique, 0x48500, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 13 | 0x494890 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000177, 8) | exact |
| 14 | 0x494890 | (unique, 0xbe00, 8) = ptradd((unique, 0x48400, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 15 | 0x494890 | (unique, 0x10000177, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000177, 8) | (unique, 0xbe00, 8) | inferred |
| 16 | 0x494894 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (ram, 0xd18350, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (ram, 0xd18350, 2) | inferred |
| 17 | 0x494898 | if ((register, 0x108, 1)) goto (ram, 0x4949b0, 1) |  | (ram, 0x4949b0, 1), (register, 0x108, 1) | inferred |
| 18 | 0x49489c | *((unique, 0x1000017f, 8)) = (ram, 0xd18350, 2) |  | (const, 0x1b1, 4), (unique, 0x1000017f, 8), (ram, 0xd18350, 2) | exact |
| 19 | 0x49489c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x7e, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x7e, 4) | inferred |
| 20 | 0x49489c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x7e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x7e, 4) | inferred |
| 21 | 0x49489c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x7e, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x7e, 4) | inferred |
| 22 | 0x49489c | (unique, 0xbe00, 8) = ptradd((unique, 0x48400, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 23 | 0x49489c | (unique, 0x1000017f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000017f, 8) | (unique, 0xbe00, 8) | inferred |
| 24 | 0x4948a0 | (unique, 0x1000018f, 8) = (unique, 0x10000187, 8) + (const, 0x32, 8) | (unique, 0x1000018f, 8) | (unique, 0x10000187, 8), (const, 0x32, 8) | exact |
| 25 | 0x4948a0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 26 | 0x4948a0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 27 | 0x4948a0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 28 | 0x4948a0 | (unique, 0x10000187, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000187, 8) | (unique, 0x48400, 8) | inferred |
| 29 | 0x4948a0 | (unique, 0xbe00, 8) = cast((unique, 0x1000018f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000018f, 8) | inferred |
| 30 | 0x4948ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x4948ac | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 32 | 0x4948ac | (unique, 0x10000137, 8) = ptradd((unique, 0x100000af, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000137, 8) | (unique, 0x100000af, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 33 | 0x4948ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000137, 8), (const, 0x10, 8) | inferred |
| 34 | 0x4948b0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 35 | 0x4948b4 | if ((register, 0x108, 1)) goto (ram, 0x4949b0, 1) |  | (ram, 0x4949b0, 1), (register, 0x108, 1) | inferred |
| 36 | 0x4948b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x4948b8 | (unique, 0xc200, 8) = ptradd((unique, 0x48400, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 38 | 0x4948bc | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0xa, 4) | inferred |
| 39 | 0x4948bc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 40 | 0x4948bc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 41 | 0x4948bc | if ((unique, 0x30c00, 1)) goto (ram, 0x4949b0, 1) |  | (ram, 0x4949b0, 1), (unique, 0x30c00, 1) | inferred |
| 42 | 0x4948bc | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 43 | 0x4948c0 | (unique, 0x1000019f, 8) = (unique, 0x10000197, 8) + (const, 0x4b, 8) | (unique, 0x1000019f, 8) | (unique, 0x10000197, 8), (const, 0x4b, 8) | exact |
| 44 | 0x4948c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x4948c0 | (unique, 0x10000197, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000197, 8) | (unique, 0x48400, 8) | inferred |
| 46 | 0x4948c0 | (unique, 0xbc00, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019f, 8) | inferred |
| 47 | 0x4948c8 | (register, 0x4060, 8) = int_and((register, 0x4048, 8), (const, 0x80080, 8)) | (register, 0x4060, 8) | (register, 0x4048, 8), (const, 0x80080, 8) | inferred |
| 48 | 0x4948cc | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0xd, 4) | inferred |
| 49 | 0x4948cc | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 50 | 0x4948d4 | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4050, 4) | inferred |
| 51 | 0x4948dc | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x80, 8) | inferred |
| 52 | 0x4948e0 | if ((register, 0x108, 1)) goto (ram, 0x4949b0, 1) |  | (ram, 0x4949b0, 1), (register, 0x108, 1) | inferred |
| 53 | 0x4948e8 | if ((unique, 0x10000094, 1)) goto (ram, 0x4949b0, 1) |  | (ram, 0x4949b0, 1), (unique, 0x10000094, 1) | inferred |
| 54 | 0x4948e8 | (unique, 0x10000094, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000094, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 55 | 0x4948ec | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x4948ec | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 57 | 0x4948ec | (unique, 0xe300, 8) = ptradd((unique, 0x100000bf, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bf, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 58 | 0x4948f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000147, 8) | exact |
| 59 | 0x4948f0 | (unique, 0x10000147, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4948f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x4948f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 62 | 0x4948fc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 63 | 0x4948fc | (unique, 0x100001a7, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100001a7, 8) | (register, 0x4000, 4) | inferred |
| 64 | 0x4948fc | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xd1, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xd1, 4) | inferred |
| 65 | 0x4948fc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xd1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xd1, 4) | inferred |
| 66 | 0x4948fc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xd1, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xd1, 4) | inferred |
| 67 | 0x4948fc | (register, 0x4000, 8) = cast((unique, 0x100001a7, 8)) | (register, 0x4000, 8) | (unique, 0x100001a7, 8) | inferred |
| 68 | 0x494900 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x494900 | if ((unique, 0x31600, 1)) goto (ram, 0x494914, 1) |  | (ram, 0x494914, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x494904 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 71 | 0x494904 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x494908 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 73 | 0x49490c | (register, 0x4000, 1) = (ram, 0x3250a0, 8)((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4000, 1) | (ram, 0x3250a0, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 74 | 0x49490c | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xdb, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xdb, 4) | inferred |
| 75 | 0x49490c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xdb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xdb, 4) | inferred |
| 76 | 0x49490c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xdb, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xdb, 4) | inferred |
| 77 | 0x494910 | if ((register, 0x4000, 1)) goto (ram, 0x4949b0, 1) |  | (ram, 0x4949b0, 1), (register, 0x4000, 1) | inferred |
| 78 | 0x494914 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x494914 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 80 | 0x494914 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 81 | 0x494914 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 82 | 0x494914 | (unique, 0xc200, 8) = ptradd((unique, 0x48400, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 83 | 0x494918 | (unique, 0x23700, 8) = ptradd((unique, 0x48400, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x48400, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 84 | 0x49491c | (unique, 0x100001af, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x100001af, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 85 | 0x49491c | (unique, 0x23700, 8) = cast((unique, 0x100001af, 8)) | (unique, 0x23700, 8) | (unique, 0x100001af, 8) | inferred |
| 86 | 0x494920 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x494924 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 88 | 0x494924 | (unique, 0x3b500, 8) = phi((unique, 0x10000167, 8), (unique, 0x1000016f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000167, 8), (unique, 0x1000016f, 8) | inferred |
| 89 | 0x494924 | (unique, 0x10000167, 8) = copy((unique, 0x100001b7, 8)) | (unique, 0x10000167, 8) | (unique, 0x100001b7, 8) | inferred |
| 90 | 0x494924 | (unique, 0x1000016f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000016f, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x494924 | (unique, 0x100001b7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001b7, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x494928 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 93 | 0x494930 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 94 | 0x494930 | if ((unique, 0x2b00, 1)) goto (ram, 0x4949b0, 1) |  | (ram, 0x4949b0, 1), (unique, 0x2b00, 1) | inferred |
| 95 | 0x494934 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 96 | 0x494938 | if ((register, 0x100, 1)) goto (ram, 0x4949b0, 1) |  | (ram, 0x4949b0, 1), (register, 0x100, 1) | inferred |
| 97 | 0x49493c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x49493c | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 99 | 0x494944 | (unique, 0x2b00, 1) = float_less((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 100 | 0x494944 | if ((unique, 0x2b00, 1)) goto (ram, 0x4949b0, 1) |  | (ram, 0x4949b0, 1), (unique, 0x2b00, 1) | inferred |
| 101 | 0x494948 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 102 | 0x49494c | if ((register, 0x100, 1)) goto (ram, 0x4949b0, 1) |  | (ram, 0x4949b0, 1), (register, 0x100, 1) | inferred |
| 103 | 0x494954 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x494954 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x38, 8) | inferred |
| 105 | 0x49495c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 106 | 0x494960 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 107 | 0x494964 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 108 | 0x49496c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x49496c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x494970 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (ram, 0xcba9c4, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (ram, 0xcba9c4, 4) | inferred |
| 111 | 0x494974 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 112 | 0x494978 | (unique, 0x100001bf, 4) = (const, 0xa9, 4)((register, 0x51c0, 4), (register, 0x5040, 4)) | (unique, 0x100001bf, 4) | (const, 0xa9, 4), (register, 0x51c0, 4), (register, 0x5040, 4) | inferred |
| 113 | 0x494978 | (register, 0x5040, 4) = cast((unique, 0x100001bf, 4)) | (register, 0x5040, 4) | (unique, 0x100001bf, 4) | inferred |
| 114 | 0x49497c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 115 | 0x494980 | if ((register, 0x100, 1)) goto (ram, 0x4949b0, 1) |  | (ram, 0x4949b0, 1), (register, 0x100, 1) | inferred |
| 116 | 0x494984 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x494984 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x40, 8) | inferred |
| 118 | 0x494988 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 119 | 0x494988 | if ((unique, 0x31600, 1)) goto (ram, 0x4949a4, 1) |  | (ram, 0x4949a4, 1), (unique, 0x31600, 1) | inferred |
| 120 | 0x49498c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x49498c | (unique, 0xc200, 8) = ptradd((unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 122 | 0x494990 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 123 | 0x494990 | if ((unique, 0x31400, 1)) goto (ram, 0x4949a4, 1) |  | (ram, 0x4949a4, 1), (unique, 0x31400, 1) | inferred |
| 124 | 0x494994 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x48400, 8) | exact |
| 125 | 0x49499c | (unique, 0x100001c3, 8) = (register, 0x4040, 8) + (const, 0x40, 8) | (unique, 0x100001c3, 8) | (register, 0x4040, 8), (const, 0x40, 8) | exact |
| 126 | 0x49499c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x49499c | (unique, 0xc200, 8) = cast((unique, 0x100001c3, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c3, 8) | inferred |
| 128 | 0x4949a0 | (register, 0x4040, 8)((unique, 0x48400, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 129 | 0x4949a0 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x18d, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x18d, 4) | inferred |
| 130 | 0x4949a0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x18d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x18d, 4) | inferred |
| 131 | 0x4949a0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x18d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x18d, 4) | inferred |
| 132 | 0x4949a4 | (unique, 0x100001d3, 8) = (unique, 0x100001cb, 8) + (const, 0x32, 8) | (unique, 0x100001d3, 8) | (unique, 0x100001cb, 8), (const, 0x32, 8) | exact |
| 133 | 0x4949a4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 134 | 0x4949a4 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 135 | 0x4949a4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 136 | 0x4949a4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 137 | 0x4949a4 | (unique, 0x100001cb, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100001cb, 8) | (unique, 0x48400, 8) | inferred |
| 138 | 0x4949a4 | (unique, 0xbe00, 8) = cast((unique, 0x100001d3, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d3, 8) | inferred |
| 139 | 0x4949ac | (ram, 0x4949e0, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x4949e0, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 140 | 0x4949ac | (register, 0x4000, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4000, 4) | (unique, 0x4bb00, 2) | inferred |
| 141 | 0x4949ac | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x193, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x193, 4) | inferred |
| 142 | 0x4949ac | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x193, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x193, 4) | inferred |
| 143 | 0x4949ac | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x193, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x193, 4) | inferred |
| 144 | 0x4949b0 | (unique, 0x31400, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4949b0 | if ((unique, 0x31400, 1)) goto (ram, 0x494888, 1) |  | (ram, 0x494888, 1), (unique, 0x31400, 1) | inferred |
| 146 | 0x4949b0 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0... | inferred |
| 147 | 0x4949b0 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0... | inferred |
| 148 | 0x4949b0 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0... | inferred |
| 149 | 0x4949b4 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4) | inferred |
| 150 | 0x4949b4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 151 | 0x4949b4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 152 | 0x4949dc | return  |  | (const, 0x0, 8) | inferred |
| 153 | 0x4949dc | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 154 | 0x4949dc | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 155 | 0x4949dc | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x494808\n0x494854"]
    BB1["Block 1\n0x494858\n0x494884"]
    BB2["Block 2\n0x494888\n0x494898"]
    BB3["Block 3\n0x49489c\n0x4948b4"]
    BB4["Block 4\n0x4948b8\n0x4948bc"]
    BB5["Block 5\n0x4948c0\n0x4948e0"]
    BB6["Block 6\n0x4948e4\n0x4948e8"]
    BB7["Block 7\n0x4948ec\n0x494900"]
    BB8["Block 8\n0x494904\n0x494910"]
    BB9["Block 9\n0x494914\n0x494924"]
    BB10["Block 10\n0x494924\n0x494924"]
    BB11["Block 11\n0x494924\n0x494930"]
    BB12["Block 12\n0x494934\n0x494938"]
    BB13["Block 13\n0x49493c\n0x494944"]
    BB14["Block 14\n0x494948\n0x49494c"]
    BB15["Block 15\n0x494950\n0x494980"]
    BB16["Block 16\n0x494984\n0x494988"]
    BB17["Block 17\n0x49498c\n0x494990"]
    BB18["Block 18\n0x494994\n0x4949a0"]
    BB19["Block 19\n0x4949a4\n0x4949ac"]
    BB20["Block 20\n0x4949b0\n0x4949b0"]
    BB21["Block 21\n0x4949b4\n0x4949dc"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x494808 | 0x494854 | 0 | 2 |
| 1 | 0x494858 | 0x494884 | 1 | 1 |
| 2 | 0x494888 | 0x494898 | 2 | 2 |
| 3 | 0x49489c | 0x4948b4 | 1 | 2 |
| 4 | 0x4948b8 | 0x4948bc | 1 | 2 |
| 5 | 0x4948c0 | 0x4948e0 | 1 | 2 |
| 6 | 0x4948e4 | 0x4948e8 | 1 | 2 |
| 7 | 0x4948ec | 0x494900 | 1 | 2 |
| 8 | 0x494904 | 0x494910 | 1 | 2 |
| 9 | 0x494914 | 0x494924 | 2 | 2 |
| 10 | 0x494924 | 0x494924 | 1 | 1 |
| 11 | 0x494924 | 0x494930 | 2 | 2 |
| 12 | 0x494934 | 0x494938 | 1 | 2 |
| 13 | 0x49493c | 0x494944 | 1 | 2 |
| 14 | 0x494948 | 0x49494c | 1 | 2 |
| 15 | 0x494950 | 0x494980 | 1 | 2 |
| 16 | 0x494984 | 0x494988 | 1 | 2 |
| 17 | 0x49498c | 0x494990 | 1 | 2 |
| 18 | 0x494994 | 0x4949a0 | 1 | 1 |
| 19 | 0x4949a4 | 0x4949ac | 3 | 1 |
| 20 | 0x4949b0 | 0x4949b0 | 12 | 2 |
| 21 | 0x4949b4 | 0x4949dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x494808\n0x494857"]
    BB1["Block 1\n0x494858\n0x494887"]
    BB2["Block 2\n0x494888\n0x49489b"]
    BB3["Block 3\n0x49489c\n0x4948b7"]
    BB4["Block 4\n0x4948b8\n0x4948bf"]
    BB5["Block 5\n0x4948c0\n0x4948e3"]
    BB6["Block 6\n0x4948e4\n0x4948eb"]
    BB7["Block 7\n0x4948ec\n0x494903"]
    BB8["Block 8\n0x494904\n0x494913"]
    BB9["Block 9\n0x494914\n0x494933"]
    BB10["Block 10\n0x494934\n0x49493b"]
    BB11["Block 11\n0x49493c\n0x494947"]
    BB12["Block 12\n0x494948\n0x49494f"]
    BB13["Block 13\n0x494950\n0x494983"]
    BB14["Block 14\n0x494984\n0x49498b"]
    BB15["Block 15\n0x49498c\n0x494993"]
    BB16["Block 16\n0x494994\n0x4949a3"]
    BB17["Block 17\n0x4949a4\n0x4949af"]
    BB18["Block 18\n0x4949b0\n0x4949b3"]
    BB19["Block 19\n0x4949b4\n0x4949df"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB2
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x494808 | 0x494857 | 20 |
| 1 | 0x494858 | 0x494887 | 12 |
| 2 | 0x494888 | 0x49489b | 5 |
| 3 | 0x49489c | 0x4948b7 | 7 |
| 4 | 0x4948b8 | 0x4948bf | 2 |
| 5 | 0x4948c0 | 0x4948e3 | 9 |
| 6 | 0x4948e4 | 0x4948eb | 2 |
| 7 | 0x4948ec | 0x494903 | 6 |
| 8 | 0x494904 | 0x494913 | 4 |
| 9 | 0x494914 | 0x494933 | 8 |
| 10 | 0x494934 | 0x49493b | 2 |
| 11 | 0x49493c | 0x494947 | 3 |
| 12 | 0x494948 | 0x49494f | 2 |
| 13 | 0x494950 | 0x494983 | 13 |
| 14 | 0x494984 | 0x49498b | 2 |
| 15 | 0x49498c | 0x494993 | 2 |
| 16 | 0x494994 | 0x4949a3 | 4 |
| 17 | 0x4949a4 | 0x4949af | 3 |
| 18 | 0x4949b0 | 0x4949b3 | 1 |
| 19 | 0x4949b4 | 0x4949df | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | list | CPtrList * |
| parameter | CenterY | float |
| parameter | CenterX | float |
| parameter | MinY | float |
| parameter | MinX | float |
| parameter | MaxY | float |
| parameter | MaxX | float |
| parameter | reqFlag | typedef uint32 dword |
| parameter | radius | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000017f, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3250a0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x4949e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessEntitiesInSectorList["ProcessEntitiesInSectorList"]
    AddModelsToRequestList_caller["AddModelsToRequestList"]
    AddModelsToRequestList_caller --> ProcessEntitiesInSectorList
    AddLodsToRequestList_caller["AddLodsToRequestList"]
    AddLodsToRequestList_caller --> ProcessEntitiesInSectorList
    None_callee[""]
    ProcessEntitiesInSectorList --->|"indirect"| None_callee
    GetIsTimeInRange_callee["GetIsTimeInRange"]
    ProcessEntitiesInSectorList -->|"call"| GetIsTimeInRange_callee
    None_callee[""]
    ProcessEntitiesInSectorList -->|"call"| None_callee
    None_callee[""]
    ProcessEntitiesInSectorList --->|"indirect"| None_callee
    RequestModel_callee["RequestModel"]
    ProcessEntitiesInSectorList -->|"call"| RequestModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddModelsToRequestList` | `CStreaming` | `0x492874` |
| `AddLodsToRequestList` | `CStreaming` | `0x492b6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4948fc` | Yes | No |  |
| `GetIsTimeInRange` | `CClock` | `0x3250a0` | `0x49490c` | No | Yes | GetIsTimeInRange |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x494978` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4949a0` | Yes | No |  |
| `RequestModel` | `CStreaming` | `0x4949e0` | `0x4949ac` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870a50` | — | — | INDIRECTION | No | Yes |
| `0x8b0070` | — | — | DATA | No | Yes |
| `0x492a5c` | CStreaming::AddModelsToRequestList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492a90` | CStreaming::AddModelsToRequestList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492ac0` | CStreaming::AddModelsToRequestList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492cac` | CStreaming::AddLodsToRequestList | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CStreaming::ProcessEntitiesInSectorList | CStreaming | WRITE | Yes | Yes |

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

