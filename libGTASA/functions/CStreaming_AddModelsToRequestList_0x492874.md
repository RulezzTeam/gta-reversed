# Function: `AddModelsToRequestList`

> **Qualified Name:** `CStreaming::AddModelsToRequestList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x492874` |
| **Signature** | `void AddModelsToRequestList(CVector * posn, uint32 reqFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 190 |
| **Body Range** | `0x492874` .. `0x492b6b` |

## Function Metadata

**Comment:**

streaming.cpp:952
DWARF DIE: 484fc6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x492874
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void AddModelsToRequestList(CVector * posn, uint32 reqFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: ProcessEntitiesInSectorList @ 0x494808 | CStreaming
 * CALLEE: ProcessEntitiesInSectorList @ 0x4946dc | CStreaming
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CVector * | CVector
 * TYPE: float | float
 */

/* streaming.cpp:952
   DWARF DIE: 484fc6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::AddModelsToRequestList(CVector *posn,uint32 reqFlag)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  float radius;
  float MaxX;
  float MinY;
  float MaxY;
  float fVar13;
  float MinX;
  float fVar14;
  int local_b0;
  uint local_ac;
  
                    /* Unresolved local var: float radius@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: Int32 nRight@[???]
                       Unresolved local var: Int32 nTop@[???]
                       Unresolved local var: Int32 nBottom@[???]
                       Unresolved local var: Int32 LoopY@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: int32 visAreaSector@[???]
                       Unresolved local var: Int32 nMiddleX@[???]
                       Unresolved local var: Int32 nMiddleY@[???]
                       Unresolved local var: Int32 nDistY@[???]
                       Unresolved local var: Int32 nLeft@[???]
                       Unresolved local var: Int32 LoopX@[???]
                       Unresolved local var: Int32 nDistX@[???] */
  fVar13 = (posn->super_RwV3d).x;
  fVar14 = (posn->super_RwV3d).y;
  radius = *(float *)(&DAT_0083e7b0 + (ulong)(CGame::currArea != AREA_MAIN_MAP) * 4);
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  MaxX = fVar13 + radius;
  MaxY = fVar14 + radius;
  iVar8 = (int)(MaxX / 50.0 + 60.0);
  MinY = fVar14 - radius;
  iVar10 = (int)(MaxY / 50.0 + 60.0);
  if (0x76 < iVar8) {
    iVar8 = 0x77;
  }
  if (0x76 < iVar10) {
    iVar10 = 0x77;
  }
  local_ac = (uint)(MinY / 50.0 + 60.0);
  local_ac = local_ac & ((int)local_ac >> 0x1f ^ 0xffffffffU);
  if (CWorld::ms_nCurrentScanCode == 0xffff) {
    CWorld::ClearScanCodes();
    CWorld::ms_nCurrentScanCode = 1;
  }
  else {
    CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
  }
  if ((int)local_ac <= iVar10) {
    MinX = fVar13 - radius;
    iVar7 = (int)(radius / 50.0) + -1;
    iVar2 = (int)(radius / 50.0) + 2;
    uVar11 = (uint)(MinX / 50.0 + 60.0);
    local_b0 = local_ac - (int)(fVar14 / 50.0 + 60.0);
    uVar11 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
    do {
      if ((int)uVar11 <= iVar8) {
        uVar4 = local_ac;
        if (0x76 < (int)local_ac) {
          uVar4 = 0x77;
        }
        uVar12 = uVar11;
        do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CSector * sector@[???]
                       Unresolved local var: CRepeatSector * rsector@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
          iVar3 = uVar12 - (int)(fVar13 / 50.0 + 60.0);
          uVar9 = uVar12;
          if (0x76 < (int)uVar12) {
            uVar9 = 0x77;
          }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          uVar5 = local_b0 * local_b0 + iVar3 * iVar3;
          uVar9 = uVar9 + uVar4 * 0x78;
          uVar6 = uVar12 & 0xf | (local_ac & 0xf) << 4;
          if ((uint)(iVar7 * iVar7) < uVar5) {
            if (uVar5 <= (uint)(iVar2 * iVar2)) {
              ProcessEntitiesInSectorList
                        ((CPtrList *)(CWorld::ms_aSectors + uVar9),(posn->super_RwV3d).x,
                         (posn->super_RwV3d).y,MinX,MinY,MaxX,MaxY,radius,reqFlag);
              ProcessEntitiesInSectorList
                        (&CWorld::ms_aRepeatSectors[uVar6].m_ptrListArray[2].super_CPtrList,
                         (posn->super_RwV3d).x,(posn->super_RwV3d).y,MinX,MinY,MaxX,MaxY,radius,
                         reqFlag);
              ProcessEntitiesInSectorList
                        (&CWorld::ms_aSectors[uVar9].m_dummyPtrListArray.super_CPtrList,
                         (posn->super_RwV3d).x,(posn->super_RwV3d).y,MinX,MinY,MaxX,MaxY,radius,
                         reqFlag);
            }
          }
          else {
            ProcessEntitiesInSectorList((CPtrList *)(CWorld::ms_aSectors + uVar9),reqFlag);
            ProcessEntitiesInSectorList
                      (&CWorld::ms_aRepeatSectors[uVar6].m_ptrListArray[2].super_CPtrList,reqFlag);
            ProcessEntitiesInSectorList
                      (&CWorld::ms_aSectors[uVar9].m_dummyPtrListArray.super_CPtrList,reqFlag);
          }
          bVar1 = (int)uVar12 < iVar8;
          uVar12 = uVar12 + 1;
        } while (bVar1);
      }
      local_b0 = local_b0 + 1;
      bVar1 = (int)local_ac < iVar10;
      local_ac = local_ac + 1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4928bc` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8)` | Load value from memory address |
| 1 | `0x4928bc` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x4928bc` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4928bc` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4928bc` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4928bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4928c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x4928cc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4928d0` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 9 | `0x4928d0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000092, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4928d0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000222, 8)` | Load value from memory address |
| 11 | `0x4928d0` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0x83e7b0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4928d0` | **CAST** | `(unique, 0x10000222, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 13 | `0x4928e0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5180, 4), (register, 0x5100, 4)` | Floating-point addition |
| 14 | `0x4928e8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x42480000, 4)` | Floating-point division |
| 15 | `0x4928ec` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x51c0, 4), (register, 0x5100, 4)` | Floating-point addition |
| 16 | `0x4928f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 17 | `0x4928f4` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 18 | `0x4928f8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x42480000, 4)` | Floating-point division |
| 19 | `0x4928fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 20 | `0x492908` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x51c0, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 21 | `0x49290c` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 22 | `0x492914` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x42480000, 4)` | Floating-point division |
| 23 | `0x492918` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 24 | `0x492918` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x492918` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 26 | `0x492918` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x492920` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 28 | `0x492928` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 29 | `0x492928` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x492928` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 31 | `0x492928` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x492934` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 33 | `0x49293c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 34 | `0x492940` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000022a, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 35 | `0x492940` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 36 | `0x492940` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4050, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 37 | `0x492940` | **CAST** | `(unique, 0x1000022a, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 38 | `0x492948` | **CBRANCH** | `` | `(ram, 0x492954, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x49294c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 40 | `0x492950` | **BRANCH** | `` | `(ram, 0x49295c, 1)` | Unconditional jump to target address |
| 41 | `0x492954` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 42 | `0x492954` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x492954` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x492958` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 45 | `0x49295c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x49295c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x49296c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000022e, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 48 | `0x49296c` | **CBRANCH** | `` | `(ram, 0x492b3c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 49 | `0x49296c` | **CAST** | `(unique, 0x1000022e, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 50 | `0x492978` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 51 | `0x49297c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (const, 0x42480000, 4)` | Floating-point division |
| 52 | `0x492988` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (const, 0x42480000, 4)` | Floating-point division |
| 53 | `0x49298c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (const, 0x42480000, 4)` | Floating-point division |
| 54 | `0x492990` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (const, 0x42480000, 4)` | Floating-point division |
| 55 | `0x492994` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 56 | `0x492998` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 57 | `0x49299c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 58 | `0x4929a0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 59 | `0x4929a4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 60 | `0x4929a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer addition |
| 61 | `0x4929ac` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 62 | `0x4929b0` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 63 | `0x4929b4` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 64 | `0x4929b8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | Integer multiplication |
| 65 | `0x4929bc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x2b900, 4), (register, 0x4050, 4)` | Integer subtraction |
| 66 | `0x4929c0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | Integer multiplication |
| 67 | `0x4929cc` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000232, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 68 | `0x4929cc` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 69 | `0x4929cc` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4060, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 70 | `0x4929cc` | **CAST** | `(unique, 0x10000232, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 71 | `0x4929d0` | **COPY** | `(unique, 0x1000021a, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 72 | `0x4929d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4929d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000021a, 4), (unique, 0x1000021e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4929d4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4929d4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4929e0` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000236, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 77 | `0x4929e0` | **CBRANCH** | `` | `(ram, 0x492b1c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4929e0` | **CAST** | `(unique, 0x10000236, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 79 | `0x4929f0` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000087, 4), (const, 0x4, 4)` | Left bit shift |
| 80 | `0x4929f0` | **INT_AND** | `(unique, 0x10000087, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf, 4)` | Bitwise AND |
| 81 | `0x4929f4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x1000023a, 4)` | Signed integer less-than (<) |
| 82 | `0x4929f4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4929f4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 84 | `0x4929f4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000020e, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4929f4` | **COPY** | `(unique, 0x1000020e, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 86 | `0x4929f4` | **CAST** | `(unique, 0x1000023a, 4)` | `(stack, 0xffffffffffffff54, 4)` | Type cast without changing bit representation |
| 87 | `0x4929fc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 88 | `0x492a04` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | Integer multiplication |
| 89 | `0x492a04` | **COPY** | `(unique, 0x10000212, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 90 | `0x492a08` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000212, 4), (unique, 0x10000216, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x492a08` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x492a08` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x492a10` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (register, 0x4048, 4)` | Integer subtraction |
| 94 | `0x492a14` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x1000023e, 4)` | Signed integer less-than (<) |
| 95 | `0x492a14` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x492a14` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000020a, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x492a14` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 98 | `0x492a14` | **COPY** | `(unique, 0x1000020a, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 99 | `0x492a14` | **CAST** | `(unique, 0x1000023e, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 100 | `0x492a18` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b0, 4), (const, 0xf, 4)` | Bitwise AND |
| 101 | `0x492a1c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer multiplication |
| 102 | `0x492a1c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x55e00, 4), (unique, 0x51200, 4)` | Integer addition |
| 103 | `0x492a20` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 104 | `0x492a20` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x492a20` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 106 | `0x492a20` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 107 | `0x492a28` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x492a28` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000009a, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x492a2c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 110 | `0x492a2c` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 111 | `0x492a2c` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 112 | `0x492a30` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10000242, 4), (unique, 0x51400, 4)` | Unsigned integer less-than (<) |
| 113 | `0x492a30` | **CBRANCH** | `` | `(ram, 0x492ac8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 114 | `0x492a30` | **CAST** | `(unique, 0x10000242, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 115 | `0x492a3c` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x51400, 4), (unique, 0x1000025e, 4)` | Unsigned integer less-than-or-equal (<=) |
| 116 | `0x492a3c` | **CBRANCH** | `` | `(ram, 0x492b0c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x492a3c` | **CAST** | `(unique, 0x1000025e, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 118 | `0x492a40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8)` | Load value from memory address |
| 119 | `0x492a40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 120 | `0x492a40` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x492a40` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x492a40` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x492a40` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000010a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x492a5c` | **CALL** | `` | `(ram, 0x494808, 8), (unique, 0x10000262, 8), (register, 0x5000, 4), (...` | Direct function call |
| 125 | `0x492a5c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x492a5c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x492a5c` | **CAST** | `(unique, 0x10000262, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 128 | `0x492a64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001da, 8)` | Load value from memory address |
| 129 | `0x492a64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 130 | `0x492a64` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x492a64` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x492a64` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x1000011a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x492a64` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000122, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x492a7c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x492a7c` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(unique, 0x100000c2, 8), (register, 0x40d0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x492a7c` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x492a7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000172, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x492a90` | **CALL** | `` | `(ram, 0x494808, 8), (unique, 0x1000026a, 8), (register, 0x5000, 4), (...` | Direct function call |
| 139 | `0x492a90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x492a90` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x492a90` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x492a98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8)` | Load value from memory address |
| 143 | `0x492a98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 144 | `0x492a98` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x492a98` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x492a98` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x492a98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000142, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x492ab0` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x492ab0` | **PTRADD** | `(unique, 0x10000182, 8)` | `(unique, 0x100000a2, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x492ab0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000182, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x492ac0` | **CALL** | `` | `(ram, 0x494808, 8), (unique, 0x10000272, 8), (register, 0x5000, 4), (...` | Direct function call |
| 152 | `0x492ac0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x492ac0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x492ac0` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x492ac4` | **BRANCH** | `` | `(ram, 0x492b04, 1)` | Unconditional jump to target address |
| 156 | `0x492acc` | **CALL** | `` | `(ram, 0x4946dc, 8), (unique, 0x10000246, 8), (register, 0x4008, 4)` | Direct function call |
| 157 | `0x492acc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x492acc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x492acc` | **CAST** | `(unique, 0x10000246, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 160 | `0x492ae4` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x492ae4` | **PTRADD** | `(unique, 0x10000192, 8)` | `(unique, 0x100000d2, 8), (register, 0x40d0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x492ae4` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x492ae4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000019a, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x492ae8` | **CALL** | `` | `(ram, 0x4946dc, 8), (unique, 0x1000024e, 8), (register, 0x4008, 4)` | Direct function call |
| 165 | `0x492ae8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x492ae8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x492ae8` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x492afc` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x492afc` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x100000b2, 8), (register, 0x40a8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x492afc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x492b00` | **CALL** | `` | `(ram, 0x4946dc, 8), (unique, 0x10000256, 8), (register, 0x4008, 4)` | Direct function call |
| 172 | `0x492b00` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x492b00` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x492b00` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x492b0c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x492b0c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x492b14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 178 | `0x492b18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000027a, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 179 | `0x492b18` | **CBRANCH** | `` | `(ram, 0x492a08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 180 | `0x492b18` | **COPY** | `(unique, 0x10000216, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 181 | `0x492b18` | **CAST** | `(unique, 0x1000027a, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 182 | `0x492b1c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x492b1c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x492b28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1, 4)` | Integer addition |
| 185 | `0x492b30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1, 4)` | Integer addition |
| 186 | `0x492b38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000027e, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 187 | `0x492b38` | **CBRANCH** | `` | `(ram, 0x4929d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 188 | `0x492b38` | **COPY** | `(unique, 0x1000021e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 189 | `0x492b38` | **CAST** | `(unique, 0x1000027e, 4)` | `(stack, 0xffffffffffffff54, 4)` | Type cast without changing bit representation |
| 190 | `0x492b3c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x492b3c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x492b68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 193 | `0x492b68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 194 | `0x492b68` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x23d00, 4) | ? | — | 426 | 437 | 11 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 320 | 330 | 10 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 634 | 635 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 674 | 675 | 1 |
| local_b0 | (unique, 0x22f00, 4) | ? | — | 664 | 2612 | 1948 |
| local_b0 | (unique, 0x79a00, 4) | ? | — | 332 | 2612 | 2280 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 410 | 2612 | 2202 |
| uVar11 | (unique, 0x2b900, 4) | ? | — | 343 | 3039 | 2696 |
| uVar11 | (register, 0x4060, 4) | ? | — | 328 | 3038 | 2710 |
| iVar10 | (unique, 0x3b200, 4) | ? | — | 262 | 1006 | 744 |
| iVar10 | (unique, 0x3b200, 4) | ? | — | 207 | 1006 | 799 |
| iVar10 | (register, 0x4058, 4) | ? | — | 165 | 1006 | 841 |
| local_ac | (unique, 0x2b900, 4) | ? | — | 229 | 3037 | 2808 |
| local_ac | (unique, 0x1000021a, 4) | ? | — | 2626 | 3033 | 407 |
| local_ac | (unique, 0x1000021e, 4) | ? | — | 2626 | 3034 | 408 |
| local_ac | (register, 0x4050, 4) | ? | — | 214 | 3036 | 2822 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 654 | 3051 | 2397 |
| reqFlag | (register, 0x4008, 4) | ? | — | 517 | 802 | 285 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 445 | 3026 | 2581 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 445 | 1000 | 555 |
| uVar9 | (unique, 0x1000020a, 4) | ? | — | 1000 | 3029 | 2029 |
| uVar9 | (register, 0x4050, 4) | ? | — | 1000 | 1376 | 376 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 368 | 1007 | 639 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 185 | 1007 | 822 |
| iVar8 | (register, 0x4050, 4) | ? | — | 144 | 1007 | 863 |
| posn | (register, 0x4000, 8) | ? | — | 2987 | 2999 | 12 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 315 | 334 | 19 |
| uVar6 | (unique, 0x5a100, 4) | ? | — | 468 | 3028 | 2560 |
| uVar5 | (unique, 0x51400, 4) | ? | — | 440 | 486 | 46 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 400 | 1003 | 603 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 395 | 1003 | 608 |
| uVar4 | (unique, 0x1000020e, 4) | ? | — | 1003 | 3030 | 2027 |
| fVar14 | (register, 0x51c0, 4) | ? | — | 82 | 288 | 206 |
| MinX | (register, 0x5180, 4) | ? | — | 268 | 610 | 342 |
| fVar13 | (register, 0x5180, 4) | ? | — | 76 | 283 | 207 |
| MaxY | (register, 0x5160, 4) | ? | — | 134 | 610 | 476 |
| MinY | (register, 0x5140, 4) | ? | — | 160 | 610 | 450 |
| MaxX | (register, 0x5120, 4) | ? | — | 122 | 610 | 488 |
| radius | (register, 0x5100, 4) | ? | — | 104 | 610 | 506 |
| uVar12 | (unique, 0x10000212, 4) | ? | — | 2543 | 3031 | 488 |
| uVar12 | (unique, 0x10000216, 4) | ? | — | 2543 | 3032 | 489 |
| uVar12 | (register, 0x40b0, 4) | ? | — | 426 | 3050 | 2624 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reqFlag | typedef uint32 dword | 1 |
| posn | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x4929d4 | INT_MULT@0x492a04, INT_MULT@0x492a04, INT_ADD@0x492b30 |
| iVar10 | (unique, 0x3b200, 4) | 0x492928 | INT_SLESSEQUAL@0x49296c, INT_SLESS@0x492b38 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x4929d4 | INT_AND@0x4929f0, CAST@0x4929f4, COPY@0x4929f4, INT_ADD@0x492b28, CAST@0x492b38 |
| uVar9 | (unique, 0x3b200, 4) | 0x492a14 | INT_ADD@0x492a20 |
| iVar8 | (unique, 0x3b200, 4) | 0x492918 | INT_SLESSEQUAL@0x4929e0, INT_SLESS@0x492b18 |
| uVar4 | (unique, 0x3b200, 4) | 0x4929f4 | INT_MULT@0x4929fc |
| uVar12 | (register, 0x40b0, 4) | 0x492a08 | INT_SUB@0x492a10, CAST@0x492a14, COPY@0x492a14, INT_AND@0x492a18, INT_ADD@0x492b14, CAS... |

### SSA Def-Use Graph

Nodes: 42 | Edges: 144

## Decompiler AST

Nodes: 413 | Edges: 412

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x492874 | — |
| block_1 | BlockNode | B1 | 0x492918 | — |
| block_2 | BlockNode | B2 | 0x492918 | — |
| block_3 | BlockNode | B3 | 0x492928 | — |
| block_4 | BlockNode | B4 | 0x492928 | — |
| block_5 | BlockNode | B5 | 0x492954 | — |
| block_6 | BlockNode | B6 | 0x49294c | — |
| block_7 | BlockNode | B7 | 0x49295c | — |
| block_8 | BlockNode | B8 | 0x492970 | — |
| block_9 | BlockNode | B9 | 0x4929d4 | — |
| block_10 | BlockNode | B10 | 0x4929e4 | — |
| block_11 | BlockNode | B11 | 0x4929f4 | — |
| block_12 | BlockNode | B12 | 0x4929f4 | — |
| block_13 | BlockNode | B13 | 0x492a08 | — |
| block_14 | BlockNode | B14 | 0x492a14 | — |
| block_15 | BlockNode | B15 | 0x492a14 | — |
| block_16 | BlockNode | B16 | 0x492ac8 | — |
| block_17 | BlockNode | B17 | 0x492a34 | — |
| block_18 | BlockNode | B18 | 0x492a40 | — |
| block_19 | BlockNode | B19 | 0x492b0c | — |
| block_20 | BlockNode | B20 | 0x492b1c | — |
| block_21 | BlockNode | B21 | 0x492b3c | — |
| stmt_0 | StmtNode | load | 0x4928bc | 0 |
| expr_1 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x100001ba, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4928bc | 1 |
| expr_3 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4928bc | 2 |
| expr_5 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4928bc | 3 |
| expr_7 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4928bc | 4 |
| expr_9 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4928bc | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000ea, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4928c8 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4928cc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4928d0 | 8 |
| expr_17 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4928d0 | 9 |
| expr_19 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000092, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_20 | StmtNode | load | 0x4928d0 | 10 |
| expr_21 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000222, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4928d0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0x83e7b0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4928d0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4928e0 | 13 |
| expr_27 | ExprNode | (register, 0x5120, 4) (register, 0x5180, 4), (register, 0x5100, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4928e8 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (const, 0x42480000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4928ec | 15 |
| expr_31 | ExprNode | (register, 0x5160, 4) (register, 0x51c0, 4), (register, 0x5100, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4928f0 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4928f4 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4928f8 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (const, 0x42480000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4928fc | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x492908 | 20 |
| expr_41 | ExprNode | (register, 0x5140, 4) (register, 0x51c0, 4), (register, 0x5100, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x49290c | 21 |
| expr_43 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x492914 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (const, 0x42480000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x492918 | 23 |
| expr_47 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4050, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x492918 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x492918 | 25 |
| expr_51 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x492918 | 26 |
| expr_53 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x492920 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x492928 | 28 |
| expr_57 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4058, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x492928 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x492928 | 30 |
| expr_61 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x492928 | 31 |
| expr_63 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (unique, 0x3b200, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x492934 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x49293c | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x492940 | 34 |
| expr_69 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000022a, 4), (const, 0x1f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x492940 | 35 |
| expr_71 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x492940 | 36 |
| expr_73 | ExprNode | (unique, 0x2b900, 4) (register, 0x4050, 4), (unique, 0x2b700, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x492940 | 37 |
| expr_75 | ExprNode | (unique, 0x1000022a, 4) (register, 0x4050, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x492948 | 38 |
| expr_77 | ExprNode | None (ram, 0x492954, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x49294c | 39 |
| expr_79 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x492950 | 40 |
| expr_81 | ExprNode | None (ram, 0x49295c, 1) | — | — |
| stmt_82 | StmtNode | call | 0x492954 | 41 |
| expr_83 | ExprNode | None (ram, 0x330a60, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x492954 | 42 |
| expr_85 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x324, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x492954 | 43 |
| expr_87 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x324, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x492958 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x49295c | 45 |
| expr_91 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x49295c | 46 |
| expr_93 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x49296c | 47 |
| expr_95 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000022e, 4), (unique, 0x3b200, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x49296c | 48 |
| expr_97 | ExprNode | None (ram, 0x492b3c, 1), (unique, 0x2800, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x49296c | 49 |
| expr_99 | ExprNode | (unique, 0x1000022e, 4) (unique, 0x2b900, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x492978 | 50 |
| expr_101 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5100, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x49297c | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (const, 0x42480000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x492988 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (const, 0x42480000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x49298c | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x51c0, 4), (const, 0x42480000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x492990 | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (register, 0x5180, 4), (const, 0x42480000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x492994 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (register, 0x5040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x492998 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x49299c | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4929a0 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x42700000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4929a4 | 59 |
| expr_119 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4929a8 | 60 |
| expr_121 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4929ac | 61 |
| expr_123 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4929b0 | 62 |
| expr_125 | ExprNode | (register, 0x4050, 4) (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4929b4 | 63 |
| expr_127 | ExprNode | (register, 0x4060, 4) (register, 0x5040, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4929b8 | 64 |
| expr_129 | ExprNode | (unique, 0x55e00, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4929bc | 65 |
| expr_131 | ExprNode | (unique, 0x79a00, 4) (unique, 0x2b900, 4), (register, 0x4050, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4929c0 | 66 |
| expr_133 | ExprNode | (unique, 0x55e00, 4) (unique, 0x78c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4929cc | 67 |
| expr_135 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000232, 4), (const, 0x1f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4929cc | 68 |
| expr_137 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4929cc | 69 |
| expr_139 | ExprNode | (unique, 0x2b900, 4) (register, 0x4060, 4), (unique, 0x2b700, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4929cc | 70 |
| expr_141 | ExprNode | (unique, 0x10000232, 4) (register, 0x4060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4929d0 | 71 |
| expr_143 | ExprNode | (unique, 0x1000021a, 4) (unique, 0x2b900, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4929d4 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4929d4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x1000021a, 4), (unique, 0x1000021e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4929d4 | 74 |
| expr_149 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4929d4 | 75 |
| expr_151 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x4929e0 | 76 |
| expr_153 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000236, 4), (unique, 0x3b200, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x4929e0 | 77 |
| expr_155 | ExprNode | None (ram, 0x492b1c, 1), (unique, 0x2800, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4929e0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000236, 4) (unique, 0x2b900, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4929f0 | 79 |
| expr_159 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000087, 4), (const, 0x4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4929f0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000087, 4) (stack, 0xffffffffffffff54, 4), (const, 0xf, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4929f4 | 81 |
| expr_163 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x1000023a, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x4929f4 | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4929f4 | 83 |
| expr_167 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4929f4 | 84 |
| expr_169 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000020e, 4), (unique, 0x3b200, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4929f4 | 85 |
| expr_171 | ExprNode | (unique, 0x1000020e, 4) (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4929f4 | 86 |
| expr_173 | ExprNode | (unique, 0x1000023a, 4) (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4929fc | 87 |
| expr_175 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x492a04 | 88 |
| expr_177 | ExprNode | (unique, 0x55e00, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x492a04 | 89 |
| expr_179 | ExprNode | (unique, 0x10000212, 4) (unique, 0x2b900, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x492a08 | 90 |
| expr_181 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000212, 4), (unique, 0x10000216, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x492a08 | 91 |
| expr_183 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x492a08 | 92 |
| expr_185 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x492a10 | 93 |
| expr_187 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b0, 4), (register, 0x4048, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x492a14 | 94 |
| expr_189 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x1000023e, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x492a14 | 95 |
| expr_191 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x492a14 | 96 |
| expr_193 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000020a, 4), (register, 0x4050, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x492a14 | 97 |
| expr_195 | ExprNode | (register, 0x4050, 4) (const, 0x77, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x492a14 | 98 |
| expr_197 | ExprNode | (unique, 0x1000020a, 4) (register, 0x40b0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x492a14 | 99 |
| expr_199 | ExprNode | (unique, 0x1000023e, 4) (register, 0x40b0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x492a18 | 100 |
| expr_201 | ExprNode | (unique, 0x24300, 4) (register, 0x40b0, 4), (const, 0xf, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x492a1c | 101 |
| expr_203 | ExprNode | (unique, 0x51200, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x492a1c | 102 |
| expr_205 | ExprNode | (unique, 0x51400, 4) (unique, 0x55e00, 4), (unique, 0x51200, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x492a20 | 103 |
| expr_207 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x55e00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x492a20 | 104 |
| expr_209 | ExprNode | (register, 0x40a8, 8) (unique, 0x23d00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x492a20 | 105 |
| expr_211 | ExprNode | (register, 0x40a8, 8) (unique, 0x23d00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x492a20 | 106 |
| expr_213 | ExprNode | (register, 0x40a8, 8) (unique, 0x23d00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x492a28 | 107 |
| expr_215 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x492a28 | 108 |
| expr_217 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000009a, 8), (register, 0x40a8, 8), (const, ... | — | — |
| stmt_218 | StmtNode | assignment | 0x492a2c | 109 |
| expr_219 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x492a2c | 110 |
| expr_221 | ExprNode | (register, 0x40d0, 8) (unique, 0x5a100, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x492a2c | 111 |
| expr_223 | ExprNode | (register, 0x40d0, 8) (unique, 0x5a100, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x492a30 | 112 |
| expr_225 | ExprNode | (unique, 0x2000, 1) (unique, 0x10000242, 4), (unique, 0x51400, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x492a30 | 113 |
| expr_227 | ExprNode | None (ram, 0x492ac8, 1), (unique, 0x2000, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x492a30 | 114 |
| expr_229 | ExprNode | (unique, 0x10000242, 4) (unique, 0x55e00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x492a3c | 115 |
| expr_231 | ExprNode | (unique, 0x1d00, 1) (unique, 0x51400, 4), (unique, 0x1000025e, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x492a3c | 116 |
| expr_233 | ExprNode | None (ram, 0x492b0c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x492a3c | 117 |
| expr_235 | ExprNode | (unique, 0x1000025e, 4) (unique, 0x55e00, 4) | — | — |
| stmt_236 | StmtNode | load | 0x492a40 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001ca, 8) | — | — |
| stmt_238 | StmtNode | load | 0x492a40 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x492a40 | 120 |
| expr_241 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x492a40 | 121 |
| expr_243 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x492a40 | 122 |
| expr_245 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x492a40 | 123 |
| expr_247 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000010a, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | call | 0x492a5c | 124 |
| expr_249 | ExprNode | None (ram, 0x494808, 8), (unique, 0x10000262, 8), (register, 0x5000, 4), (reg... | — | — |
| stmt_250 | StmtNode | assignment | 0x492a5c | 125 |
| expr_251 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x205, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x492a5c | 126 |
| expr_253 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x205, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x492a5c | 127 |
| expr_255 | ExprNode | (unique, 0x10000262, 8) (unique, 0x22800, 8) | — | — |
| stmt_256 | StmtNode | load | 0x492a64 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001da, 8) | — | — |
| stmt_258 | StmtNode | load | 0x492a64 | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x492a64 | 130 |
| expr_261 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x492a64 | 131 |
| expr_263 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x492a64 | 132 |
| expr_265 | ExprNode | (unique, 0x100001da, 8) (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x492a64 | 133 |
| expr_267 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000122, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x492a7c | 134 |
| expr_269 | ExprNode | (unique, 0x100000c2, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x492a7c | 135 |
| expr_271 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x100000c2, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_272 | StmtNode | assignment | 0x492a7c | 136 |
| expr_273 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x492a7c | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000172, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | call | 0x492a90 | 138 |
| expr_277 | ExprNode | None (ram, 0x494808, 8), (unique, 0x1000026a, 8), (register, 0x5000, 4), (reg... | — | — |
| stmt_278 | StmtNode | assignment | 0x492a90 | 139 |
| expr_279 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x232, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x492a90 | 140 |
| expr_281 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x232, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x492a90 | 141 |
| expr_283 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | load | 0x492a98 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001f2, 8) | — | — |
| stmt_286 | StmtNode | load | 0x492a98 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x492a98 | 144 |
| expr_289 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x492a98 | 145 |
| expr_291 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x492a98 | 146 |
| expr_293 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x492a98 | 147 |
| expr_295 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000142, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x492ab0 | 148 |
| expr_297 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x492ab0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000182, 8) (unique, 0x100000a2, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_300 | StmtNode | assignment | 0x492ab0 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000182, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | call | 0x492ac0 | 151 |
| expr_303 | ExprNode | None (ram, 0x494808, 8), (unique, 0x10000272, 8), (register, 0x5000, 4), (reg... | — | — |
| stmt_304 | StmtNode | assignment | 0x492ac0 | 152 |
| expr_305 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x262, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x492ac0 | 153 |
| expr_307 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x262, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x492ac0 | 154 |
| expr_309 | ExprNode | (unique, 0x10000272, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x492ac4 | 155 |
| expr_311 | ExprNode | None (ram, 0x492b04, 1) | — | — |
| stmt_312 | StmtNode | call | 0x492acc | 156 |
| expr_313 | ExprNode | None (ram, 0x4946dc, 8), (unique, 0x10000246, 8), (register, 0x4008, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x492acc | 157 |
| expr_315 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x2fb, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x492acc | 158 |
| expr_317 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x2fb, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x492acc | 159 |
| expr_319 | ExprNode | (unique, 0x10000246, 8) (unique, 0x22800, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x492ae4 | 160 |
| expr_321 | ExprNode | (unique, 0x100000d2, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x492ae4 | 161 |
| expr_323 | ExprNode | (unique, 0x10000192, 8) (unique, 0x100000d2, 8), (register, 0x40d0, 8), (cons... | — | — |
| stmt_324 | StmtNode | assignment | 0x492ae4 | 162 |
| expr_325 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x492ae4 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019a, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | call | 0x492ae8 | 164 |
| expr_329 | ExprNode | None (ram, 0x4946dc, 8), (unique, 0x1000024e, 8), (register, 0x4008, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x492ae8 | 165 |
| expr_331 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x30d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x492ae8 | 166 |
| expr_333 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x30d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x492ae8 | 167 |
| expr_335 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x492afc | 168 |
| expr_337 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x492afc | 169 |
| expr_339 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100000b2, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_340 | StmtNode | assignment | 0x492afc | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001aa, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | call | 0x492b00 | 171 |
| expr_343 | ExprNode | None (ram, 0x4946dc, 8), (unique, 0x10000256, 8), (register, 0x4008, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x492b00 | 172 |
| expr_345 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x322, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x492b00 | 173 |
| expr_347 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x322, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x492b00 | 174 |
| expr_349 | ExprNode | (unique, 0x10000256, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x492b0c | 175 |
| expr_351 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x492b0c | 176 |
| expr_353 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x492b14 | 177 |
| expr_355 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x492b18 | 178 |
| expr_357 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000027a, 4), (unique, 0x3b200, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x492b18 | 179 |
| expr_359 | ExprNode | None (ram, 0x492a08, 1), (unique, 0x2400, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x492b18 | 180 |
| expr_361 | ExprNode | (unique, 0x10000216, 4) (unique, 0x22f00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x492b18 | 181 |
| expr_363 | ExprNode | (unique, 0x1000027a, 4) (register, 0x40b0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x492b1c | 182 |
| expr_365 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x492b1c | 183 |
| expr_367 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x492b28 | 184 |
| expr_369 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x492b30 | 185 |
| expr_371 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x492b38 | 186 |
| expr_373 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000027e, 4), (unique, 0x3b200, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x492b38 | 187 |
| expr_375 | ExprNode | None (ram, 0x4929d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x492b38 | 188 |
| expr_377 | ExprNode | (unique, 0x1000021e, 4) (unique, 0x22f00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x492b38 | 189 |
| expr_379 | ExprNode | (unique, 0x1000027e, 4) (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x492b3c | 190 |
| expr_381 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x492b3c | 191 |
| expr_383 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_384 | StmtNode | return | 0x492b68 | 192 |
| expr_385 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x492b68 | 193 |
| expr_387 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x492b68 | 194 |
| expr_389 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4928bc | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x100001ba, 8) | exact |
| 1 | 0x4928bc | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x4928bc | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4928bc | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4928bc | (unique, 0x100001ba, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4928bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000ea, 8), (const, 0x4, 8) | inferred |
| 6 | 0x4928c8 | (register, 0x108, 1) = int_notequal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 7 | 0x4928cc | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 8 | 0x4928d0 | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 9 | 0x4928d0 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000092, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000092, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 10 | 0x4928d0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000222, 8) | exact |
| 11 | 0x4928d0 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0x83e7b0, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0x83e7b0, 8) | inferred |
| 12 | 0x4928d0 | (unique, 0x10000222, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000222, 8) | (unique, 0x1a5600, 8) | inferred |
| 13 | 0x4928e0 | (register, 0x5120, 4) = float_add((register, 0x5180, 4), (register, 0x5100, 4)) | (register, 0x5120, 4) | (register, 0x5180, 4), (register, 0x5100, 4) | inferred |
| 14 | 0x4928e8 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x42480000, 4) | inferred |
| 15 | 0x4928ec | (register, 0x5160, 4) = float_add((register, 0x51c0, 4), (register, 0x5100, 4)) | (register, 0x5160, 4) | (register, 0x51c0, 4), (register, 0x5100, 4) | inferred |
| 16 | 0x4928f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 17 | 0x4928f4 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 18 | 0x4928f8 | (register, 0x5000, 4) = float_div((register, 0x5160, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0x42480000, 4) | inferred |
| 19 | 0x4928fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 20 | 0x492908 | (register, 0x5140, 4) = float_sub((register, 0x51c0, 4), (register, 0x5100, 4)) | (register, 0x5140, 4) | (register, 0x51c0, 4), (register, 0x5100, 4) | inferred |
| 21 | 0x49290c | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 22 | 0x492914 | (register, 0x5000, 4) = float_div((register, 0x5140, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x42480000, 4) | inferred |
| 23 | 0x492918 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4050, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4050, 4) | inferred |
| 24 | 0x492918 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 25 | 0x492918 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 26 | 0x492918 | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 27 | 0x492920 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 28 | 0x492928 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4058, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4058, 4) | inferred |
| 29 | 0x492928 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 30 | 0x492928 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 31 | 0x492928 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 32 | 0x492934 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x49293c | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 34 | 0x492940 | (unique, 0x8100, 4) = int_sright((unique, 0x1000022a, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000022a, 4), (const, 0x1f, 4) | inferred |
| 35 | 0x492940 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 36 | 0x492940 | (unique, 0x2b900, 4) = int_and((register, 0x4050, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4050, 4), (unique, 0x2b700, 4) | inferred |
| 37 | 0x492940 | (unique, 0x1000022a, 4) = cast((register, 0x4050, 4)) | (unique, 0x1000022a, 4) | (register, 0x4050, 4) | inferred |
| 38 | 0x492948 | if ((register, 0x108, 1)) goto (ram, 0x492954, 1) |  | (ram, 0x492954, 1), (register, 0x108, 1) | inferred |
| 39 | 0x49294c | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 40 | 0x492950 | branch((ram, 0x49295c, 1)) |  | (ram, 0x49295c, 1) | inferred |
| 41 | 0x492954 | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 42 | 0x492954 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x324, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x324, 4) | inferred |
| 43 | 0x492954 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x324, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x324, 4) | inferred |
| 44 | 0x492958 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 45 | 0x49295c | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 46 | 0x49295c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 47 | 0x49296c | (unique, 0x2800, 1) = int_slessequal((unique, 0x1000022e, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x1000022e, 4), (unique, 0x3b200, 4) | inferred |
| 48 | 0x49296c | if ((unique, 0x2800, 1)) goto (ram, 0x492b3c, 1) |  | (ram, 0x492b3c, 1), (unique, 0x2800, 1) | inferred |
| 49 | 0x49296c | (unique, 0x1000022e, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000022e, 4) | (unique, 0x2b900, 4) | inferred |
| 50 | 0x492978 | (register, 0x5180, 4) = float_sub((register, 0x5180, 4), (register, 0x5100, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5100, 4) | inferred |
| 51 | 0x49297c | (register, 0x5040, 4) = float_div((register, 0x5100, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (const, 0x42480000, 4) | inferred |
| 52 | 0x492988 | (register, 0x5000, 4) = float_div((register, 0x5180, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (const, 0x42480000, 4) | inferred |
| 53 | 0x49298c | (register, 0x5020, 4) = float_div((register, 0x51c0, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (const, 0x42480000, 4) | inferred |
| 54 | 0x492990 | (register, 0x5060, 4) = float_div((register, 0x5180, 4), (const, 0x42480000, 4)) | (register, 0x5060, 4) | (register, 0x5180, 4), (const, 0x42480000, 4) | inferred |
| 55 | 0x492994 | (register, 0x4040, 4) = trunc((register, 0x5040, 4)) | (register, 0x4040, 4) | (register, 0x5040, 4) | inferred |
| 56 | 0x492998 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 57 | 0x49299c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 58 | 0x4929a0 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x42700000, 4) | inferred |
| 59 | 0x4929a4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | exact |
| 60 | 0x4929a8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 61 | 0x4929ac | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 62 | 0x4929b0 | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 63 | 0x4929b4 | (register, 0x4060, 4) = trunc((register, 0x5040, 4)) | (register, 0x4060, 4) | (register, 0x5040, 4) | inferred |
| 64 | 0x4929b8 | (unique, 0x55e00, 4) = int_mult((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 65 | 0x4929bc | (unique, 0x79a00, 4) = (unique, 0x2b900, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (unique, 0x2b900, 4), (register, 0x4050, 4) | exact |
| 66 | 0x4929c0 | (unique, 0x55e00, 4) = int_mult((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 67 | 0x4929cc | (unique, 0x8100, 4) = int_sright((unique, 0x10000232, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000232, 4), (const, 0x1f, 4) | inferred |
| 68 | 0x4929cc | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 69 | 0x4929cc | (unique, 0x2b900, 4) = int_and((register, 0x4060, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4060, 4), (unique, 0x2b700, 4) | inferred |
| 70 | 0x4929cc | (unique, 0x10000232, 4) = cast((register, 0x4060, 4)) | (unique, 0x10000232, 4) | (register, 0x4060, 4) | inferred |
| 71 | 0x4929d0 | (unique, 0x1000021a, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x1000021a, 4) | (unique, 0x2b900, 4) | inferred |
| 72 | 0x4929d4 | (stack, 0xffffffffffffff50, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 73 | 0x4929d4 | (stack, 0xffffffffffffff54, 4) = phi((unique, 0x1000021a, 4), (unique, 0x1000021e, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x1000021a, 4), (unique, 0x1000021e, 4) | inferred |
| 74 | 0x4929d4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 75 | 0x4929d4 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 76 | 0x4929e0 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000236, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x10000236, 4), (unique, 0x3b200, 4) | inferred |
| 77 | 0x4929e0 | if ((unique, 0x2800, 1)) goto (ram, 0x492b1c, 1) |  | (ram, 0x492b1c, 1), (unique, 0x2800, 1) | inferred |
| 78 | 0x4929e0 | (unique, 0x10000236, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000236, 4) | (unique, 0x2b900, 4) | inferred |
| 79 | 0x4929f0 | (unique, 0x7f400, 4) = int_left((unique, 0x10000087, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000087, 4), (const, 0x4, 4) | inferred |
| 80 | 0x4929f0 | (unique, 0x10000087, 4) = int_and((stack, 0xffffffffffffff54, 4), (const, 0xf, 4)) | (unique, 0x10000087, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xf, 4) | inferred |
| 81 | 0x4929f4 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x1000023a, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x1000023a, 4) | inferred |
| 82 | 0x4929f4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 83 | 0x4929f4 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 84 | 0x4929f4 | (unique, 0x3b200, 4) = phi((unique, 0x1000020e, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000020e, 4), (unique, 0x3b200, 4) | inferred |
| 85 | 0x4929f4 | (unique, 0x1000020e, 4) = copy((stack, 0xffffffffffffff54, 4)) | (unique, 0x1000020e, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 86 | 0x4929f4 | (unique, 0x1000023a, 4) = cast((stack, 0xffffffffffffff54, 4)) | (unique, 0x1000023a, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 87 | 0x4929fc | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 88 | 0x492a04 | (unique, 0x55e00, 4) = int_mult((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x55e00, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 89 | 0x492a04 | (unique, 0x10000212, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000212, 4) | (unique, 0x2b900, 4) | inferred |
| 90 | 0x492a08 | (register, 0x40b0, 4) = phi((unique, 0x10000212, 4), (unique, 0x10000216, 4)) | (register, 0x40b0, 4) | (unique, 0x10000212, 4), (unique, 0x10000216, 4) | inferred |
| 91 | 0x492a08 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 92 | 0x492a08 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 93 | 0x492a10 | (unique, 0x23d00, 4) = (register, 0x40b0, 4) - (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x40b0, 4), (register, 0x4048, 4) | exact |
| 94 | 0x492a14 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x1000023e, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x1000023e, 4) | inferred |
| 95 | 0x492a14 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 96 | 0x492a14 | (unique, 0x3b200, 4) = phi((unique, 0x1000020a, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000020a, 4), (register, 0x4050, 4) | inferred |
| 97 | 0x492a14 | (register, 0x4050, 4) = copy((const, 0x77, 4)) | (register, 0x4050, 4) | (const, 0x77, 4) | inferred |
| 98 | 0x492a14 | (unique, 0x1000020a, 4) = copy((register, 0x40b0, 4)) | (unique, 0x1000020a, 4) | (register, 0x40b0, 4) | inferred |
| 99 | 0x492a14 | (unique, 0x1000023e, 4) = cast((register, 0x40b0, 4)) | (unique, 0x1000023e, 4) | (register, 0x40b0, 4) | inferred |
| 100 | 0x492a18 | (unique, 0x24300, 4) = int_and((register, 0x40b0, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40b0, 4), (const, 0xf, 4) | inferred |
| 101 | 0x492a1c | (unique, 0x51200, 4) = int_mult((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (unique, 0x51200, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 102 | 0x492a1c | (unique, 0x51400, 4) = (unique, 0x55e00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x55e00, 4), (unique, 0x51200, 4) | exact |
| 103 | 0x492a20 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 104 | 0x492a20 | (register, 0x40a8, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40a8, 8) | (unique, 0x23d00, 4) | inferred |
| 105 | 0x492a20 | (register, 0x40a8, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40a8, 8) | (unique, 0x23d00, 4) | inferred |
| 106 | 0x492a20 | (register, 0x40a8, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40a8, 8) | (unique, 0x23d00, 4) | inferred |
| 107 | 0x492a28 | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 108 | 0x492a28 | (unique, 0x22800, 8) = ptradd((unique, 0x1000009a, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x1000009a, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 109 | 0x492a2c | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 110 | 0x492a2c | (register, 0x40d0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40d0, 8) | (unique, 0x5a100, 4) | inferred |
| 111 | 0x492a2c | (register, 0x40d0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40d0, 8) | (unique, 0x5a100, 4) | inferred |
| 112 | 0x492a30 | (unique, 0x2000, 1) = int_less((unique, 0x10000242, 4), (unique, 0x51400, 4)) | (unique, 0x2000, 1) | (unique, 0x10000242, 4), (unique, 0x51400, 4) | inferred |
| 113 | 0x492a30 | if ((unique, 0x2000, 1)) goto (ram, 0x492ac8, 1) |  | (ram, 0x492ac8, 1), (unique, 0x2000, 1) | inferred |
| 114 | 0x492a30 | (unique, 0x10000242, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x10000242, 4) | (unique, 0x55e00, 4) | inferred |
| 115 | 0x492a3c | (unique, 0x1d00, 1) = int_lessequal((unique, 0x51400, 4), (unique, 0x1000025e, 4)) | (unique, 0x1d00, 1) | (unique, 0x51400, 4), (unique, 0x1000025e, 4) | inferred |
| 116 | 0x492a3c | if ((unique, 0x1d00, 1)) goto (ram, 0x492b0c, 1) |  | (ram, 0x492b0c, 1), (unique, 0x1d00, 1) | inferred |
| 117 | 0x492a3c | (unique, 0x1000025e, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x1000025e, 4) | (unique, 0x55e00, 4) | inferred |
| 118 | 0x492a40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001ca, 8) | exact |
| 119 | 0x492a40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 120 | 0x492a40 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x492a40 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x492a40 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 123 | 0x492a40 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000010a, 8), (const, 0x4, 8) | inferred |
| 124 | 0x492a5c | (ram, 0x494808, 8)((unique, 0x10000262, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5180, 4), (register, 0x5140, 4), (register, 0x5120, 4), (register, 0x5160, 4), (register, 0x5100, 4), (register, 0x4008, 4)) |  | (ram, 0x494808, 8), (unique, 0x10000262, 8), (register, 0x5000, 4),... | inferred |
| 125 | 0x492a5c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x205, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x205, 4) | inferred |
| 126 | 0x492a5c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x205, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x205, 4) | inferred |
| 127 | 0x492a5c | (unique, 0x10000262, 8) = cast((unique, 0x22800, 8)) | (unique, 0x10000262, 8) | (unique, 0x22800, 8) | inferred |
| 128 | 0x492a64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001da, 8) | exact |
| 129 | 0x492a64 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 130 | 0x492a64 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x492a64 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x492a64 | (unique, 0x100001da, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x1000011a, 8), (const, 0x0, 8) | inferred |
| 133 | 0x492a64 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000122, 8), (const, 0x4, 8) | inferred |
| 134 | 0x492a7c | (unique, 0x100000c2, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000c2, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 135 | 0x492a7c | (unique, 0x1000016a, 8) = ptradd((unique, 0x100000c2, 8), (register, 0x40d0, 8), (const, 0x18, 8)) | (unique, 0x1000016a, 8) | (unique, 0x100000c2, 8), (register, 0x40d0, 8), (const, 0x18, 8) | inferred |
| 136 | 0x492a7c | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 137 | 0x492a7c | (unique, 0x23700, 8) = ptradd((unique, 0x10000172, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000172, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 138 | 0x492a90 | (ram, 0x494808, 8)((unique, 0x1000026a, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5180, 4), (register, 0x5140, 4), (register, 0x5120, 4), (register, 0x5160, 4), (register, 0x5100, 4), (register, 0x4008, 4)) |  | (ram, 0x494808, 8), (unique, 0x1000026a, 8), (register, 0x5000, 4),... | inferred |
| 139 | 0x492a90 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x232, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x232, 4) | inferred |
| 140 | 0x492a90 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x232, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x232, 4) | inferred |
| 141 | 0x492a90 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000026a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 142 | 0x492a98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001f2, 8) | exact |
| 143 | 0x492a98 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 144 | 0x492a98 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x492a98 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x492a98 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 147 | 0x492a98 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000142, 8), (const, 0x4, 8) | inferred |
| 148 | 0x492ab0 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 149 | 0x492ab0 | (unique, 0x10000182, 8) = ptradd((unique, 0x100000a2, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x10000182, 8) | (unique, 0x100000a2, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 150 | 0x492ab0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000182, 8), (const, 0x8, 8) | inferred |
| 151 | 0x492ac0 | (ram, 0x494808, 8)((unique, 0x10000272, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5180, 4), (register, 0x5140, 4), (register, 0x5120, 4), (register, 0x5160, 4), (register, 0x5100, 4), (register, 0x4008, 4)) |  | (ram, 0x494808, 8), (unique, 0x10000272, 8), (register, 0x5000, 4),... | inferred |
| 152 | 0x492ac0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x262, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x262, 4) | inferred |
| 153 | 0x492ac0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x262, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x262, 4) | inferred |
| 154 | 0x492ac0 | (unique, 0x10000272, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000272, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 155 | 0x492ac4 | branch((ram, 0x492b04, 1)) |  | (ram, 0x492b04, 1) | inferred |
| 156 | 0x492acc | (ram, 0x4946dc, 8)((unique, 0x10000246, 8), (register, 0x4008, 4)) |  | (ram, 0x4946dc, 8), (unique, 0x10000246, 8), (register, 0x4008, 4) | inferred |
| 157 | 0x492acc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2fb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2fb, 4) | inferred |
| 158 | 0x492acc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2fb, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2fb, 4) | inferred |
| 159 | 0x492acc | (unique, 0x10000246, 8) = cast((unique, 0x22800, 8)) | (unique, 0x10000246, 8) | (unique, 0x22800, 8) | inferred |
| 160 | 0x492ae4 | (unique, 0x100000d2, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000d2, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 161 | 0x492ae4 | (unique, 0x10000192, 8) = ptradd((unique, 0x100000d2, 8), (register, 0x40d0, 8), (const, 0x18, 8)) | (unique, 0x10000192, 8) | (unique, 0x100000d2, 8), (register, 0x40d0, 8), (const, 0x18, 8) | inferred |
| 162 | 0x492ae4 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 163 | 0x492ae4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000019a, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019a, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 164 | 0x492ae8 | (ram, 0x4946dc, 8)((unique, 0x1000024e, 8), (register, 0x4008, 4)) |  | (ram, 0x4946dc, 8), (unique, 0x1000024e, 8), (register, 0x4008, 4) | inferred |
| 165 | 0x492ae8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x30d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x30d, 4) | inferred |
| 166 | 0x492ae8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x30d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x30d, 4) | inferred |
| 167 | 0x492ae8 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000024e, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 168 | 0x492afc | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 169 | 0x492afc | (unique, 0x100001aa, 8) = ptradd((unique, 0x100000b2, 8), (register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100000b2, 8), (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 170 | 0x492afc | (unique, 0x23700, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001aa, 8), (const, 0x8, 8) | inferred |
| 171 | 0x492b00 | (ram, 0x4946dc, 8)((unique, 0x10000256, 8), (register, 0x4008, 4)) |  | (ram, 0x4946dc, 8), (unique, 0x10000256, 8), (register, 0x4008, 4) | inferred |
| 172 | 0x492b00 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x322, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x322, 4) | inferred |
| 173 | 0x492b00 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x322, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x322, 4) | inferred |
| 174 | 0x492b00 | (unique, 0x10000256, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000256, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 175 | 0x492b0c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 176 | 0x492b0c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 177 | 0x492b14 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 178 | 0x492b18 | (unique, 0x2400, 1) = int_sless((unique, 0x1000027a, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x1000027a, 4), (unique, 0x3b200, 4) | inferred |
| 179 | 0x492b18 | if ((unique, 0x2400, 1)) goto (ram, 0x492a08, 1) |  | (ram, 0x492a08, 1), (unique, 0x2400, 1) | inferred |
| 180 | 0x492b18 | (unique, 0x10000216, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000216, 4) | (unique, 0x22f00, 4) | inferred |
| 181 | 0x492b18 | (unique, 0x1000027a, 4) = cast((register, 0x40b0, 4)) | (unique, 0x1000027a, 4) | (register, 0x40b0, 4) | inferred |
| 182 | 0x492b1c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 183 | 0x492b1c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 184 | 0x492b28 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff54, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1, 4) | exact |
| 185 | 0x492b30 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff50, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1, 4) | exact |
| 186 | 0x492b38 | (unique, 0x2400, 1) = int_sless((unique, 0x1000027e, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x1000027e, 4), (unique, 0x3b200, 4) | inferred |
| 187 | 0x492b38 | if ((unique, 0x2400, 1)) goto (ram, 0x4929d4, 1) |  | (ram, 0x4929d4, 1), (unique, 0x2400, 1) | inferred |
| 188 | 0x492b38 | (unique, 0x1000021e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000021e, 4) | (unique, 0x22f00, 4) | inferred |
| 189 | 0x492b38 | (unique, 0x1000027e, 4) = cast((stack, 0xffffffffffffff54, 4)) | (unique, 0x1000027e, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 190 | 0x492b3c | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 191 | 0x492b3c | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 192 | 0x492b68 | return  |  | (const, 0x0, 8) | inferred |
| 193 | 0x492b68 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 194 | 0x492b68 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x492874\n0x492918"]
    BB1["Block 1\n0x492918\n0x492918"]
    BB2["Block 2\n0x492918\n0x492928"]
    BB3["Block 3\n0x492928\n0x492928"]
    BB4["Block 4\n0x492928\n0x492948"]
    BB5["Block 5\n0x492954\n0x492958"]
    BB6["Block 6\n0x49294c\n0x492950"]
    BB7["Block 7\n0x49295c\n0x49296c"]
    BB8["Block 8\n0x492970\n0x4929d0"]
    BB9["Block 9\n0x4929d4\n0x4929e0"]
    BB10["Block 10\n0x4929e4\n0x4929f4"]
    BB11["Block 11\n0x4929f4\n0x4929f4"]
    BB12["Block 12\n0x4929f4\n0x492a04"]
    BB13["Block 13\n0x492a08\n0x492a14"]
    BB14["Block 14\n0x492a14\n0x492a14"]
    BB15["Block 15\n0x492a14\n0x492a30"]
    BB16["Block 16\n0x492ac8\n0x492b00"]
    BB17["Block 17\n0x492a34\n0x492a3c"]
    BB18["Block 18\n0x492a40\n0x492ac4"]
    BB19["Block 19\n0x492b0c\n0x492b18"]
    BB20["Block 20\n0x492b1c\n0x492b38"]
    BB21["Block 21\n0x492b3c\n0x492b68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB13
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x492874 | 0x492918 | 0 | 2 |
| 1 | 0x492918 | 0x492918 | 1 | 1 |
| 2 | 0x492918 | 0x492928 | 2 | 2 |
| 3 | 0x492928 | 0x492928 | 1 | 1 |
| 4 | 0x492928 | 0x492948 | 2 | 2 |
| 5 | 0x492954 | 0x492958 | 1 | 1 |
| 6 | 0x49294c | 0x492950 | 1 | 1 |
| 7 | 0x49295c | 0x49296c | 2 | 2 |
| 8 | 0x492970 | 0x4929d0 | 1 | 1 |
| 9 | 0x4929d4 | 0x4929e0 | 2 | 2 |
| 10 | 0x4929e4 | 0x4929f4 | 1 | 2 |
| 11 | 0x4929f4 | 0x4929f4 | 1 | 1 |
| 12 | 0x4929f4 | 0x492a04 | 2 | 1 |
| 13 | 0x492a08 | 0x492a14 | 2 | 2 |
| 14 | 0x492a14 | 0x492a14 | 1 | 1 |
| 15 | 0x492a14 | 0x492a30 | 2 | 2 |
| 16 | 0x492ac8 | 0x492b00 | 1 | 1 |
| 17 | 0x492a34 | 0x492a3c | 1 | 2 |
| 18 | 0x492a40 | 0x492ac4 | 1 | 1 |
| 19 | 0x492b0c | 0x492b18 | 3 | 2 |
| 20 | 0x492b1c | 0x492b38 | 2 | 2 |
| 21 | 0x492b3c | 0x492b68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x492874\n0x49294b"]
    BB1["Block 1\n0x49294c\n0x492953"]
    BB2["Block 2\n0x492954\n0x49295b"]
    BB3["Block 3\n0x49295c\n0x49296f"]
    BB4["Block 4\n0x492970\n0x4929d3"]
    BB5["Block 5\n0x4929d4\n0x4929e3"]
    BB6["Block 6\n0x4929e4\n0x492a07"]
    BB7["Block 7\n0x492a08\n0x492a33"]
    BB8["Block 8\n0x492a34\n0x492a3f"]
    BB9["Block 9\n0x492a40\n0x492ac7"]
    BB10["Block 10\n0x492ac8\n0x492b03"]
    BB11["Block 11\n0x492b04\n0x492b0b"]
    BB12["Block 12\n0x492b0c\n0x492b1b"]
    BB13["Block 13\n0x492b1c\n0x492b3b"]
    BB14["Block 14\n0x492b3c\n0x492b6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB5
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x492874 | 0x49294b | 54 |
| 1 | 0x49294c | 0x492953 | 2 |
| 2 | 0x492954 | 0x49295b | 2 |
| 3 | 0x49295c | 0x49296f | 5 |
| 4 | 0x492970 | 0x4929d3 | 25 |
| 5 | 0x4929d4 | 0x4929e3 | 4 |
| 6 | 0x4929e4 | 0x492a07 | 9 |
| 7 | 0x492a08 | 0x492a33 | 11 |
| 8 | 0x492a34 | 0x492a3f | 3 |
| 9 | 0x492a40 | 0x492ac7 | 34 |
| 10 | 0x492ac8 | 0x492b03 | 15 |
| 11 | 0x492b04 | 0x492b0b | 2 |
| 12 | 0x492b0c | 0x492b1b | 4 |
| 13 | 0x492b1c | 0x492b3b | 8 |
| 14 | 0x492b3c | 0x492b6b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 9 | 10 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 15 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reqFlag | typedef uint32 dword |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330a60, 8) |
| call_arg | callee: (ram, 0x494808, 8) |
| call_arg | callee: (ram, 0x494808, 8) |
| call_arg | callee: (ram, 0x494808, 8) |
| call_arg | callee: (ram, 0x4946dc, 8) |
| call_arg | callee: (ram, 0x4946dc, 8) |
| call_arg | callee: (ram, 0x4946dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddModelsToRequestList["AddModelsToRequestList"]
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> AddModelsToRequestList
    UpdateForAnimViewer_caller["UpdateForAnimViewer"]
    UpdateForAnimViewer_caller --> AddModelsToRequestList
    AddModelsToRequestList_caller["AddModelsToRequestList"]
    AddModelsToRequestList_caller --> AddModelsToRequestList
    Update_caller["Update"]
    Update_caller --> AddModelsToRequestList
    ClearScanCodes_callee["ClearScanCodes"]
    AddModelsToRequestList -->|"call"| ClearScanCodes_callee
    ProcessEntitiesInSectorList_callee["ProcessEntitiesInSectorList"]
    AddModelsToRequestList -->|"call"| ProcessEntitiesInSectorList_callee
    ProcessEntitiesInSectorList_callee["ProcessEntitiesInSectorList"]
    AddModelsToRequestList -->|"call"| ProcessEntitiesInSectorList_callee
    ProcessEntitiesInSectorList_callee["ProcessEntitiesInSectorList"]
    AddModelsToRequestList -->|"call"| ProcessEntitiesInSectorList_callee
    ProcessEntitiesInSectorList_callee["ProcessEntitiesInSectorList"]
    AddModelsToRequestList -->|"call"| ProcessEntitiesInSectorList_callee
    ProcessEntitiesInSectorList_callee["ProcessEntitiesInSectorList"]
    AddModelsToRequestList -->|"call"| ProcessEntitiesInSectorList_callee
    ProcessEntitiesInSectorList_callee["ProcessEntitiesInSectorList"]
    AddModelsToRequestList -->|"call"| ProcessEntitiesInSectorList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadScene` | `CStreaming` | `0x496eec` |
| `UpdateForAnimViewer` | `CStreaming` | `0x4941c4` |
| `AddModelsToRequestList` | `CStreaming` | `0x31a3a0` |
| `Update` | `CStreaming` | `0x492478` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x492954` | No | Yes | ClearScanCodes |
| `ProcessEntitiesInSectorList` | `CStreaming` | `0x494808` | `0x492a5c` | No | No |  |
| `ProcessEntitiesInSectorList` | `CStreaming` | `0x494808` | `0x492a90` | No | No |  |
| `ProcessEntitiesInSectorList` | `CStreaming` | `0x494808` | `0x492ac0` | No | No |  |
| `ProcessEntitiesInSectorList` | `CStreaming` | `0x4946dc` | `0x492acc` | No | No |  |
| `ProcessEntitiesInSectorList` | `CStreaming` | `0x4946dc` | `0x492ae8` | No | No |  |
| `ProcessEntitiesInSectorList` | `CStreaming` | `0x4946dc` | `0x492b00` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e280` | — | — | DATA | No | Yes |
| `0x31a3ac` | CStreaming::AddModelsToRequestList | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x8709e8` | — | — | INDIRECTION | No | Yes |
| `0x8afe30` | — | — | DATA | No | Yes |
| `0x49286c` | CStreaming::Update | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4941e0` | CStreaming::UpdateForAnimViewer | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4970c0` | CStreaming::LoadScene | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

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

