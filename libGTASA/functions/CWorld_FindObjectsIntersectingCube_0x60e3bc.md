# Function: `FindObjectsIntersectingCube`

> **Qualified Name:** `CWorld::FindObjectsIntersectingCube`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60e3bc` |
| **Signature** | `void FindObjectsIntersectingCube(CVector * CoorsMin, CVector * CoorsMax, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 169 |
| **Body Range** | `0x60e3bc` .. `0x60e65f` |

## Function Metadata

**Comment:**

World.cpp:2948
DWARF DIE: ad9441
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60e3bc
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void FindObjectsIntersectingCube(CVector * CoorsMin, CVector * CoorsMax, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x60ce20 | CWorld
 * CALLEE: FindObjectsIntersectingCubeSectorList @ 0x60e660 | CWorld
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: Int16 * | Int16
 * TYPE: CEntity * * | CEntity
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* World.cpp:2948
   DWARF DIE: ad9441
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::FindObjectsIntersectingCube
               (CVector *CoorsMin,CVector *CoorsMax,Int16 *pNum,Int16 MaxNum,CEntity **ppResults,
               bool bCheckBuildings,bool bCheckVehicles,bool bCheckPeds,bool bCheckObjects,
               bool bCheckDummies)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  uint local_9c;
  
                    /* Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nRight@[???] */
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  fVar9 = (CoorsMin->super_RwV3d).x;
  fVar10 = (CoorsMax->super_RwV3d).x;
  local_9c = (uint)((CoorsMin->super_RwV3d).y / 50.0 + 60.0);
  iVar7 = (int)((CoorsMax->super_RwV3d).y / 50.0 + 60.0);
  if (ms_nCurrentScanCode == 0xffff) {
    ClearScanCodes();
    ms_nCurrentScanCode = 1;
  }
  else {
    ms_nCurrentScanCode = ms_nCurrentScanCode + 1;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 y@[???] */
  *pNum = 0;
  if ((int)local_9c <= iVar7) {
    uVar5 = (uint)(fVar9 / 50.0 + 60.0);
    iVar6 = (int)(fVar10 / 50.0 + 60.0);
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int32 x@[???] */
      if ((int)uVar5 <= iVar6) {
        uVar2 = local_9c & ((int)local_9c >> 0x1f ^ 0xffffffffU);
        if (0x76 < (int)uVar2) {
          uVar2 = 0x77;
        }
        uVar8 = uVar5;
        do {
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
          uVar3 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
          if (0x76 < (int)uVar3) {
            uVar3 = 0x77;
          }
          uVar3 = uVar3 + uVar2 * 0x78;
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          uVar4 = uVar8 & 0xf | (local_9c & 0xf) << 4;
          if (bCheckBuildings) {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: CSector * sector@[???]
                       Unresolved local var: CRepeatSector * rsector@[???] */
            FindObjectsIntersectingCubeSectorList
                      ((CPtrList *)(ms_aSectors + uVar3),CoorsMin,CoorsMax,pNum,MaxNum,ppResults);
          }
          if (bCheckVehicles) {
            FindObjectsIntersectingCubeSectorList
                      ((CPtrList *)(ms_aRepeatSectors + uVar4),CoorsMin,CoorsMax,pNum,MaxNum,
                       ppResults);
          }
          if (bCheckPeds) {
            FindObjectsIntersectingCubeSectorList
                      (&ms_aRepeatSectors[uVar4].m_ptrListArray[1].super_CPtrList,CoorsMin,CoorsMax,
                       pNum,MaxNum,ppResults);
          }
          if (bCheckObjects) {
            FindObjectsIntersectingCubeSectorList
                      (&ms_aRepeatSectors[uVar4].m_ptrListArray[2].super_CPtrList,CoorsMin,CoorsMax,
                       pNum,MaxNum,ppResults);
          }
          if (bCheckDummies) {
            FindObjectsIntersectingCubeSectorList
                      (&ms_aSectors[uVar3].m_dummyPtrListArray.super_CPtrList,CoorsMin,CoorsMax,pNum
                       ,MaxNum,ppResults);
          }
          bVar1 = (int)uVar8 < iVar6;
          uVar8 = uVar8 + 1;
        } while (bVar1);
      }
      bVar1 = (int)local_9c < iVar7;
      local_9c = local_9c + 1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60e400` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 1 | `0x60e400` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x60e400` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x60e400` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x60e400` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x60e400` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x60e404` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 7 | `0x60e404` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x60e404` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x60e404` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x60e404` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x60e404` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x60e418` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 13 | `0x60e420` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 14 | `0x60e424` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 15 | `0x60e428` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 16 | `0x60e434` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 17 | `0x60e440` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 18 | `0x60e444` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 19 | `0x60e44c` | **CBRANCH** | `` | `(ram, 0x60e458, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x60e450` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 21 | `0x60e454` | **BRANCH** | `` | `(ram, 0x60e460, 1)` | Unconditional jump to target address |
| 22 | `0x60e458` | **CALL** | `` | `(ram, 0x60ce20, 8)` | Direct function call |
| 23 | `0x60e458` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x60e45c` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 25 | `0x60e460` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x60e46c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 2)` | Store value to memory address |
| 27 | `0x60e46c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x60e474` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100001b5, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 29 | `0x60e474` | **CBRANCH** | `` | `(ram, 0x60e638, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 30 | `0x60e474` | **CAST** | `(unique, 0x100001b5, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 31 | `0x60e47c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x42480000, 4)` | Floating-point division |
| 32 | `0x60e480` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (const, 0x42480000, 4)` | Floating-point division |
| 33 | `0x60e484` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 34 | `0x60e490` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 35 | `0x60e498` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 36 | `0x60e4a0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 37 | `0x60e4a4` | **COPY** | `(unique, 0x100001ad, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 38 | `0x60e4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100001ad, 4), (unique, 0x100001b1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x60e4a8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x60e4b4` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100001b9, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 41 | `0x60e4b4` | **CBRANCH** | `` | `(ram, 0x60e620, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 42 | `0x60e4b4` | **CAST** | `(unique, 0x100001b9, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 43 | `0x60e4c0` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100001bd, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 44 | `0x60e4c0` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 45 | `0x60e4c0` | **INT_AND** | `(unique, 0x2b900, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 46 | `0x60e4c0` | **CAST** | `(unique, 0x100001bd, 4)` | `(stack, 0xffffffffffffff64, 4)` | Type cast without changing bit representation |
| 47 | `0x60e4c8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100001c1, 4)` | Signed integer less-than (<) |
| 48 | `0x60e4c8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x60e4c8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 50 | `0x60e4c8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x60e4c8` | **CAST** | `(unique, 0x100001c1, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 52 | `0x60e4d0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 53 | `0x60e4d4` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000062, 4), (const, 0x4, 4)` | Left bit shift |
| 54 | `0x60e4d4` | **INT_AND** | `(unique, 0x10000062, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf, 4)` | Bitwise AND |
| 55 | `0x60e4d8` | **BRANCH** | `` | `(ram, 0x60e5a4, 1)` | Unconditional jump to target address |
| 56 | `0x60e4d8` | **COPY** | `(unique, 0x100001a5, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 57 | `0x60e4f0` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x60e4f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000007a, 8), (register, 0x40d8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x60e4fc` | **CALL** | `` | `(ram, 0x60e660, 8), (unique, 0x100001cd, 8), (register, 0x4000, 8), (...` | Direct function call |
| 60 | `0x60e4fc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x60e4fc` | **CAST** | `(unique, 0x100001cd, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 62 | `0x60e504` | **CBRANCH** | `` | `(ram, 0x60e5d0, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 63 | `0x60e504` | **MULTIEQUAL** | `(unique, 0x100001a3, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x60e51c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x60e51c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000092, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x60e52c` | **CALL** | `` | `(ram, 0x60e660, 8), (unique, 0x100001d5, 8), (register, 0x4000, 8), (...` | Direct function call |
| 67 | `0x60e52c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x100001a3, 2), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x60e52c` | **CAST** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 69 | `0x60e550` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x60e550` | **PTRADD** | `(unique, 0x10000112, 8)` | `(unique, 0x1000009a, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x60e550` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x60e550` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000011a, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x60e560` | **CALL** | `` | `(ram, 0x60e660, 8), (unique, 0x100001dd, 8), (register, 0x4000, 8), (...` | Direct function call |
| 74 | `0x60e560` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x1000019e, 2), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x60e560` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x60e568` | **CBRANCH** | `` | `(ram, 0x60e5e0, 1), (stack, 0x0, 1)` | Conditional branch based on boolean condition |
| 77 | `0x60e568` | **MULTIEQUAL** | `(unique, 0x10000195, 2)` | `(ram, 0xd18350, 2), (unique, 0x1000019e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x60e584` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x60e584` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000aa, 8), (register, 0x4098, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x60e584` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x60e584` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000132, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x60e594` | **CALL** | `` | `(ram, 0x60e660, 8), (unique, 0x100001e5, 8), (register, 0x4000, 8), (...` | Direct function call |
| 83 | `0x60e594` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x10000195, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x60e594` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x60e5a4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100001c5, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 86 | `0x60e5a4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 87 | `0x60e5a4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40e0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 88 | `0x60e5a4` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x100001a5, 4), (unique, 0x100001a9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x60e5a4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x60e5a4` | **CAST** | `(unique, 0x100001c5, 4)` | `(register, 0x40e0, 4)` | Type cast without changing bit representation |
| 91 | `0x60e5b0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100001c9, 4)` | Signed integer less-than (<) |
| 92 | `0x60e5b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 93 | `0x60e5b0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 94 | `0x60e5b0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x60e5b0` | **CAST** | `(unique, 0x100001c9, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 96 | `0x60e5b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 97 | `0x60e5b4` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x60e5b4` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 99 | `0x60e5bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40e0, 4), (const, 0xf, 4)` | Bitwise AND |
| 100 | `0x60e5c0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 101 | `0x60e5c0` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 102 | `0x60e5c0` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x60e5c0` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x60e5c4` | **CBRANCH** | `` | `(ram, 0x60e4dc, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 105 | `0x60e5d4` | **CBRANCH** | `` | `(ram, 0x60e538, 1), (register, 0x4038, 1)` | Conditional branch based on boolean condition |
| 106 | `0x60e5d4` | **MULTIEQUAL** | `(unique, 0x1000019e, 2)` | `(ram, 0xd18350, 2), (unique, 0x100001a3, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x60e5e4` | **CBRANCH** | `` | `(ram, 0x60e610, 1), (stack, 0x8, 1)` | Conditional branch based on boolean condition |
| 108 | `0x60e5e4` | **MULTIEQUAL** | `(unique, 0x10000152, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000195, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x60e600` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x60e600` | **PTRADD** | `(unique, 0x10000142, 8)` | `(unique, 0x10000082, 8), (register, 0x40d8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x60e600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000142, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x60e60c` | **CALL** | `` | `(ram, 0x60e660, 8), (unique, 0x100001ed, 8), (register, 0x4000, 8), (...` | Direct function call |
| 113 | `0x60e60c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x10000152, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x60e60c` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x60e610` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x10000152, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x60e618` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 117 | `0x60e61c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100001f5, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 118 | `0x60e61c` | **CBRANCH** | `` | `(ram, 0x60e5a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 119 | `0x60e61c` | **COPY** | `(unique, 0x100001a9, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 120 | `0x60e61c` | **CAST** | `(unique, 0x100001f5, 4)` | `(register, 0x40e0, 4)` | Type cast without changing bit representation |
| 121 | `0x60e620` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x60e62c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1, 4)` | Integer addition |
| 123 | `0x60e634` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100001f9, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 124 | `0x60e634` | **CBRANCH** | `` | `(ram, 0x60e4a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 125 | `0x60e634` | **COPY** | `(unique, 0x100001b1, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 126 | `0x60e634` | **CAST** | `(unique, 0x100001f9, 4)` | `(stack, 0xffffffffffffff64, 4)` | Type cast without changing bit representation |
| 127 | `0x60e638` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x60e65c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 129 | `0x60e65c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_9c | (unique, 0x100001ad, 4) | ? | — | 2045 | 2581 | 536 |
| local_9c | (unique, 0x100001b1, 4) | ? | — | 2045 | 2582 | 537 |
| local_9c | (register, 0x4048, 4) | ? | — | 117 | 2583 | 2466 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 253 | 2595 | 2342 |
| uVar5 | (register, 0x4040, 4) | ? | — | 214 | 2584 | 2370 |
| iVar6 | (register, 0x4040, 4) | ? | — | 218 | 400 | 182 |
| iVar7 | (register, 0x4048, 4) | ? | — | 145 | 426 | 281 |
| uVar8 | (unique, 0x100001a5, 4) | ? | — | 1920 | 2579 | 659 |
| uVar8 | (unique, 0x100001a9, 4) | ? | — | 1920 | 2580 | 660 |
| uVar8 | (register, 0x40e0, 4) | ? | — | 287 | 2594 | 2307 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 400 | 401 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 426 | 427 | 1 |
| uVar2 | (unique, 0x2b900, 4) | ? | — | 253 | 2586 | 2333 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 273 | 815 | 542 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 268 | 815 | 547 |
| CoorsMax | (register, 0x4008, 8) | ? | — | 380 | 2522 | 2142 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 308 | 2575 | 2267 |
| uVar3 | (unique, 0x2b900, 4) | ? | — | 287 | 2588 | 2301 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 308 | 812 | 504 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 303 | 812 | 509 |
| CoorsMin | (register, 0x4000, 8) | ? | — | 380 | 2519 | 2139 |
| uVar4 | (unique, 0x5a100, 4) | ? | — | 317 | 2578 | 2261 |
| MaxNum | (register, 0x4018, 2) | ? | — | 380 | 594 | 214 |
| pNum | (register, 0x4010, 8) | ? | — | 170 | 594 | 424 |
| bCheckBuildings | (register, 0x4028, 1) | ? | — | 323 | 323 | 0 |
| ppResults | (register, 0x4020, 8) | ? | — | 380 | 594 | 214 |
| bCheckPeds | (register, 0x4038, 1) | ? | — | 339 | 339 | 0 |
| fVar9 | (register, 0x5120, 4) | ? | — | 66 | 187 | 121 |
| bCheckVehicles | (register, 0x4030, 1) | ? | — | 602 | 602 | 0 |
| fVar10 | (register, 0x5140, 4) | ? | — | 78 | 192 | 114 |
| bCheckDummies | (stack, 0x8, 1) | ? | — | 355 | 355 | 0 |
| bCheckObjects | (stack, 0x0, 1) | ? | — | 553 | 553 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CoorsMax | CVector * | 1 |
| CoorsMin | CVector * | 1 |
| MaxNum | typedef Int16 sword | 1 |
| pNum | Int16 * | 1 |
| bCheckBuildings | bool | 1 |
| ppResults | CEntity * * | 1 |
| bCheckPeds | bool | 1 |
| bCheckVehicles | bool | 1 |
| bCheckDummies | bool | 1 |
| bCheckObjects | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x60e4a8 | CAST@0x60e4c0, INT_AND@0x60e4c0, INT_AND@0x60e4d4, INT_ADD@0x60e62c, CAST@0x60e634 |
| uVar8 | (register, 0x40e0, 4) | 0x60e5a4 | CAST@0x60e5a4, INT_AND@0x60e5a4, INT_AND@0x60e5bc, INT_ADD@0x60e618, CAST@0x60e61c |
| uVar2 | (unique, 0x3b200, 4) | 0x60e4c8 | INT_MULT@0x60e4d0 |
| uVar3 | (unique, 0x3b200, 4) | 0x60e5b0 | INT_ADD@0x60e5b4 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 96

## Decompiler AST

Nodes: 285 | Edges: 284

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60e3bc | — |
| block_1 | BlockNode | B1 | 0x60e458 | — |
| block_2 | BlockNode | B2 | 0x60e450 | — |
| block_3 | BlockNode | B3 | 0x60e460 | — |
| block_4 | BlockNode | B4 | 0x60e478 | — |
| block_5 | BlockNode | B5 | 0x60e4a8 | — |
| block_6 | BlockNode | B6 | 0x60e4b8 | — |
| block_7 | BlockNode | B7 | 0x60e4c8 | — |
| block_8 | BlockNode | B8 | 0x60e4c8 | — |
| block_9 | BlockNode | B9 | 0x60e5a4 | — |
| block_10 | BlockNode | B10 | 0x60e5b0 | — |
| block_11 | BlockNode | B11 | 0x60e5b0 | — |
| block_12 | BlockNode | B12 | 0x60e4dc | — |
| block_13 | BlockNode | B13 | 0x60e504 | — |
| block_14 | BlockNode | B14 | 0x60e508 | — |
| block_15 | BlockNode | B15 | 0x60e5d4 | — |
| block_16 | BlockNode | B16 | 0x60e538 | — |
| block_17 | BlockNode | B17 | 0x60e568 | — |
| block_18 | BlockNode | B18 | 0x60e56c | — |
| block_19 | BlockNode | B19 | 0x60e5e4 | — |
| block_20 | BlockNode | B20 | 0x60e5e8 | — |
| block_21 | BlockNode | B21 | 0x60e610 | — |
| block_22 | BlockNode | B22 | 0x60e620 | — |
| block_23 | BlockNode | B23 | 0x60e638 | — |
| stmt_0 | StmtNode | load | 0x60e400 | 0 |
| expr_1 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_2 | StmtNode | load | 0x60e400 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60e400 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x60e400 | 3 |
| expr_7 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x60e400 | 4 |
| expr_9 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x60e400 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000c2, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x60e404 | 6 |
| expr_13 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_14 | StmtNode | load | 0x60e404 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x60e404 | 8 |
| expr_17 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x60e404 | 9 |
| expr_19 | ExprNode | (unique, 0x100000da, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x60e404 | 10 |
| expr_21 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x60e404 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000da, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x60e418 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x60e420 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x60e424 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x60e428 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x60e434 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x60e440 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x60e444 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x60e44c | 19 |
| expr_39 | ExprNode | None (ram, 0x60e458, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x60e450 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x60e454 | 21 |
| expr_43 | ExprNode | None (ram, 0x60e460, 1) | — | — |
| stmt_44 | StmtNode | call | 0x60e458 | 22 |
| expr_45 | ExprNode | None (ram, 0x60ce20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x60e458 | 23 |
| expr_47 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x25c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x60e45c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x60e460 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_52 | StmtNode | store | 0x60e46c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x60e46c | 27 |
| expr_55 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (const, 0xaa, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x60e474 | 28 |
| expr_57 | ExprNode | (unique, 0x2800, 1) (unique, 0x100001b5, 4), (register, 0x4048, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x60e474 | 29 |
| expr_59 | ExprNode | None (ram, 0x60e638, 1), (unique, 0x2800, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x60e474 | 30 |
| expr_61 | ExprNode | (unique, 0x100001b5, 4) (register, 0x4048, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x60e47c | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (const, 0x42480000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x60e480 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (const, 0x42480000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x60e484 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x60e490 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x60e498 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x60e4a0 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x60e4a4 | 37 |
| expr_75 | ExprNode | (unique, 0x100001ad, 4) (register, 0x4048, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x60e4a8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff64, 4) (unique, 0x100001ad, 4), (unique, 0x100001b1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x60e4a8 | 39 |
| expr_79 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x60e4b4 | 40 |
| expr_81 | ExprNode | (unique, 0x2800, 1) (unique, 0x100001b9, 4), (register, 0x4040, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x60e4b4 | 41 |
| expr_83 | ExprNode | None (ram, 0x60e620, 1), (unique, 0x2800, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x60e4b4 | 42 |
| expr_85 | ExprNode | (unique, 0x100001b9, 4) (register, 0x4040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x60e4c0 | 43 |
| expr_87 | ExprNode | (unique, 0x8100, 4) (unique, 0x100001bd, 4), (const, 0x1f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x60e4c0 | 44 |
| expr_89 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x60e4c0 | 45 |
| expr_91 | ExprNode | (unique, 0x2b900, 4) (stack, 0xffffffffffffff64, 4), (unique, 0x2b700, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x60e4c0 | 46 |
| expr_93 | ExprNode | (unique, 0x100001bd, 4) (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x60e4c8 | 47 |
| expr_95 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100001c1, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x60e4c8 | 48 |
| expr_97 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x60e4c8 | 49 |
| expr_99 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x60e4c8 | 50 |
| expr_101 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x60e4c8 | 51 |
| expr_103 | ExprNode | (unique, 0x100001c1, 4) (unique, 0x2b900, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x60e4d0 | 52 |
| expr_105 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x60e4d4 | 53 |
| expr_107 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000062, 4), (const, 0x4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x60e4d4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000062, 4) (stack, 0xffffffffffffff64, 4), (const, 0xf, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x60e4d8 | 55 |
| expr_111 | ExprNode | None (ram, 0x60e5a4, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x60e4d8 | 56 |
| expr_113 | ExprNode | (unique, 0x100001a5, 4) (register, 0x4040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x60e4f0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x60e4f0 | 58 |
| expr_117 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000007a, 8), (register, 0x40d8, 8), (const, ... | — | — |
| stmt_118 | StmtNode | call | 0x60e4fc | 59 |
| expr_119 | ExprNode | None (ram, 0x60e660, 8), (unique, 0x100001cd, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_120 | StmtNode | assignment | 0x60e4fc | 60 |
| expr_121 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x252, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x60e4fc | 61 |
| expr_123 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x24100, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x60e504 | 62 |
| expr_125 | ExprNode | None (ram, 0x60e5d0, 1), (register, 0x4030, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x60e504 | 63 |
| expr_127 | ExprNode | (unique, 0x100001a3, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x60e51c | 64 |
| expr_129 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x60e51c | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (unique, 0x10000092, 8), (register, 0x4098, 8), (const,... | — | — |
| stmt_132 | StmtNode | call | 0x60e52c | 66 |
| expr_133 | ExprNode | None (ram, 0x60e660, 8), (unique, 0x100001d5, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_134 | StmtNode | assignment | 0x60e52c | 67 |
| expr_135 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100001a3, 2), (const, 0x238, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x60e52c | 68 |
| expr_137 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x60e550 | 69 |
| expr_139 | ExprNode | (unique, 0x1000009a, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x60e550 | 70 |
| expr_141 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000009a, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_142 | StmtNode | assignment | 0x60e550 | 71 |
| expr_143 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x60e550 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011a, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x60e560 | 73 |
| expr_147 | ExprNode | None (ram, 0x60e660, 8), (unique, 0x100001dd, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_148 | StmtNode | assignment | 0x60e560 | 74 |
| expr_149 | ExprNode | (ram, 0xd18350, 2) (unique, 0x1000019e, 2), (const, 0x221, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x60e560 | 75 |
| expr_151 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x60e568 | 76 |
| expr_153 | ExprNode | None (ram, 0x60e5e0, 1), (stack, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x60e568 | 77 |
| expr_155 | ExprNode | (unique, 0x10000195, 2) (ram, 0xd18350, 2), (unique, 0x1000019e, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x60e584 | 78 |
| expr_157 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x60e584 | 79 |
| expr_159 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000aa, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_160 | StmtNode | assignment | 0x60e584 | 80 |
| expr_161 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x60e584 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000132, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | call | 0x60e594 | 82 |
| expr_165 | ExprNode | None (ram, 0x60e660, 8), (unique, 0x100001e5, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_166 | StmtNode | assignment | 0x60e594 | 83 |
| expr_167 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000195, 2), (const, 0x202, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x60e594 | 84 |
| expr_169 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x60e5a4 | 85 |
| expr_171 | ExprNode | (unique, 0x8100, 4) (unique, 0x100001c5, 4), (const, 0x1f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x60e5a4 | 86 |
| expr_173 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x60e5a4 | 87 |
| expr_175 | ExprNode | (unique, 0x2b900, 4) (register, 0x40e0, 4), (unique, 0x2b700, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x60e5a4 | 88 |
| expr_177 | ExprNode | (register, 0x40e0, 4) (unique, 0x100001a5, 4), (unique, 0x100001a9, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x60e5a4 | 89 |
| expr_179 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x60e5a4 | 90 |
| expr_181 | ExprNode | (unique, 0x100001c5, 4) (register, 0x40e0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x60e5b0 | 91 |
| expr_183 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100001c9, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x60e5b0 | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x60e5b0 | 93 |
| expr_187 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x60e5b0 | 94 |
| expr_189 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x60e5b0 | 95 |
| expr_191 | ExprNode | (unique, 0x100001c9, 4) (unique, 0x2b900, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x60e5b4 | 96 |
| expr_193 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x55e00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x60e5b4 | 97 |
| expr_195 | ExprNode | (register, 0x40d8, 8) (unique, 0x23d00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x60e5b4 | 98 |
| expr_197 | ExprNode | (register, 0x40d8, 8) (unique, 0x23d00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x60e5bc | 99 |
| expr_199 | ExprNode | (unique, 0x24300, 4) (register, 0x40e0, 4), (const, 0xf, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x60e5c0 | 100 |
| expr_201 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x60e5c0 | 101 |
| expr_203 | ExprNode | (register, 0x4098, 8) (unique, 0x5a100, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x60e5c0 | 102 |
| expr_205 | ExprNode | (register, 0x4098, 8) (unique, 0x5a100, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x60e5c0 | 103 |
| expr_207 | ExprNode | (register, 0x4098, 8) (unique, 0x5a100, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x60e5c4 | 104 |
| expr_209 | ExprNode | None (ram, 0x60e4dc, 1), (register, 0x4028, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x60e5d4 | 105 |
| expr_211 | ExprNode | None (ram, 0x60e538, 1), (register, 0x4038, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x60e5d4 | 106 |
| expr_213 | ExprNode | (unique, 0x1000019e, 2) (ram, 0xd18350, 2), (unique, 0x100001a3, 2) | — | — |
| stmt_214 | StmtNode | branch | 0x60e5e4 | 107 |
| expr_215 | ExprNode | None (ram, 0x60e610, 1), (stack, 0x8, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x60e5e4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000152, 2) (ram, 0xd18350, 2), (unique, 0x10000195, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x60e600 | 109 |
| expr_219 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x60e600 | 110 |
| expr_221 | ExprNode | (unique, 0x10000142, 8) (unique, 0x10000082, 8), (register, 0x40d8, 8), (cons... | — | — |
| stmt_222 | StmtNode | assignment | 0x60e600 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000142, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | call | 0x60e60c | 112 |
| expr_225 | ExprNode | None (ram, 0x60e660, 8), (unique, 0x100001ed, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_226 | StmtNode | assignment | 0x60e60c | 113 |
| expr_227 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000152, 2), (const, 0x17c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x60e60c | 114 |
| expr_229 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x60e610 | 115 |
| expr_231 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000152, 2), (ram, 0xd18350, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x60e618 | 116 |
| expr_233 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x60e61c | 117 |
| expr_235 | ExprNode | (unique, 0x2400, 1) (unique, 0x100001f5, 4), (register, 0x4040, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x60e61c | 118 |
| expr_237 | ExprNode | None (ram, 0x60e5a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x60e61c | 119 |
| expr_239 | ExprNode | (unique, 0x100001a9, 4) (unique, 0x22f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x60e61c | 120 |
| expr_241 | ExprNode | (unique, 0x100001f5, 4) (register, 0x40e0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x60e620 | 121 |
| expr_243 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x60e62c | 122 |
| expr_245 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffff64, 4), (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x60e634 | 123 |
| expr_247 | ExprNode | (unique, 0x2400, 1) (unique, 0x100001f9, 4), (register, 0x4048, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x60e634 | 124 |
| expr_249 | ExprNode | None (ram, 0x60e4a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x60e634 | 125 |
| expr_251 | ExprNode | (unique, 0x100001b1, 4) (unique, 0x22f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x60e634 | 126 |
| expr_253 | ExprNode | (unique, 0x100001f9, 4) (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x60e638 | 127 |
| expr_255 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_256 | StmtNode | return | 0x60e65c | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x60e65c | 129 |
| expr_259 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60e400 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 1 | 0x60e400 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x60e400 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x60e400 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x60e400 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 5 | 0x60e400 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000c2, 8), (const, 0x4, 8) | inferred |
| 6 | 0x60e404 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 7 | 0x60e404 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x60e404 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x60e404 | (unique, 0x100000da, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x60e404 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 11 | 0x60e404 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000da, 8), (const, 0x4, 8) | inferred |
| 12 | 0x60e418 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 13 | 0x60e420 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 14 | 0x60e424 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 15 | 0x60e428 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 16 | 0x60e434 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 17 | 0x60e440 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 18 | 0x60e444 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 19 | 0x60e44c | if ((register, 0x108, 1)) goto (ram, 0x60e458, 1) |  | (ram, 0x60e458, 1), (register, 0x108, 1) | inferred |
| 20 | 0x60e450 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 21 | 0x60e454 | branch((ram, 0x60e460, 1)) |  | (ram, 0x60e460, 1) | inferred |
| 22 | 0x60e458 | (ram, 0x60ce20, 8)() |  | (ram, 0x60ce20, 8) | inferred |
| 23 | 0x60e458 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x25c, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x25c, 4) | inferred |
| 24 | 0x60e45c | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 25 | 0x60e460 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 26 | 0x60e46c | *((register, 0x4010, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 2) | exact |
| 27 | 0x60e46c | (ram, 0xd18350, 2) = indirect((register, 0x4040, 2), (const, 0xaa, 4)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (const, 0xaa, 4) | inferred |
| 28 | 0x60e474 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100001b5, 4), (register, 0x4048, 4)) | (unique, 0x2800, 1) | (unique, 0x100001b5, 4), (register, 0x4048, 4) | inferred |
| 29 | 0x60e474 | if ((unique, 0x2800, 1)) goto (ram, 0x60e638, 1) |  | (ram, 0x60e638, 1), (unique, 0x2800, 1) | inferred |
| 30 | 0x60e474 | (unique, 0x100001b5, 4) = cast((register, 0x4048, 4)) | (unique, 0x100001b5, 4) | (register, 0x4048, 4) | inferred |
| 31 | 0x60e47c | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x42480000, 4) | inferred |
| 32 | 0x60e480 | (register, 0x5020, 4) = float_div((register, 0x5140, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (const, 0x42480000, 4) | inferred |
| 33 | 0x60e484 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 34 | 0x60e490 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 35 | 0x60e498 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 36 | 0x60e4a0 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 37 | 0x60e4a4 | (unique, 0x100001ad, 4) = copy((register, 0x4048, 4)) | (unique, 0x100001ad, 4) | (register, 0x4048, 4) | inferred |
| 38 | 0x60e4a8 | (stack, 0xffffffffffffff64, 4) = phi((unique, 0x100001ad, 4), (unique, 0x100001b1, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x100001ad, 4), (unique, 0x100001b1, 4) | inferred |
| 39 | 0x60e4a8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 40 | 0x60e4b4 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100001b9, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (unique, 0x100001b9, 4), (register, 0x4040, 4) | inferred |
| 41 | 0x60e4b4 | if ((unique, 0x2800, 1)) goto (ram, 0x60e620, 1) |  | (ram, 0x60e620, 1), (unique, 0x2800, 1) | inferred |
| 42 | 0x60e4b4 | (unique, 0x100001b9, 4) = cast((register, 0x4040, 4)) | (unique, 0x100001b9, 4) | (register, 0x4040, 4) | inferred |
| 43 | 0x60e4c0 | (unique, 0x8100, 4) = int_sright((unique, 0x100001bd, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100001bd, 4), (const, 0x1f, 4) | inferred |
| 44 | 0x60e4c0 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 45 | 0x60e4c0 | (unique, 0x2b900, 4) = int_and((stack, 0xffffffffffffff64, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (stack, 0xffffffffffffff64, 4), (unique, 0x2b700, 4) | inferred |
| 46 | 0x60e4c0 | (unique, 0x100001bd, 4) = cast((stack, 0xffffffffffffff64, 4)) | (unique, 0x100001bd, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 47 | 0x60e4c8 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100001c1, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100001c1, 4) | inferred |
| 48 | 0x60e4c8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 49 | 0x60e4c8 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 50 | 0x60e4c8 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 51 | 0x60e4c8 | (unique, 0x100001c1, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100001c1, 4) | (unique, 0x2b900, 4) | inferred |
| 52 | 0x60e4d0 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 53 | 0x60e4d4 | (unique, 0x7f400, 4) = int_left((unique, 0x10000062, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000062, 4), (const, 0x4, 4) | inferred |
| 54 | 0x60e4d4 | (unique, 0x10000062, 4) = int_and((stack, 0xffffffffffffff64, 4), (const, 0xf, 4)) | (unique, 0x10000062, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xf, 4) | inferred |
| 55 | 0x60e4d8 | branch((ram, 0x60e5a4, 1)) |  | (ram, 0x60e5a4, 1) | inferred |
| 56 | 0x60e4d8 | (unique, 0x100001a5, 4) = copy((register, 0x4040, 4)) | (unique, 0x100001a5, 4) | (register, 0x4040, 4) | inferred |
| 57 | 0x60e4f0 | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 58 | 0x60e4f0 | (unique, 0x24100, 8) = ptradd((unique, 0x1000007a, 8), (register, 0x40d8, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x1000007a, 8), (register, 0x40d8, 8), (const, 0x10, 8) | inferred |
| 59 | 0x60e4fc | (ram, 0x60e660, 8)((unique, 0x100001cd, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 2), (register, 0x4020, 8)) |  | (ram, 0x60e660, 8), (unique, 0x100001cd, 8), (register, 0x4000, 8),... | inferred |
| 60 | 0x60e4fc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x252, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x252, 4) | inferred |
| 61 | 0x60e4fc | (unique, 0x100001cd, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001cd, 8) | (unique, 0x24100, 8) | inferred |
| 62 | 0x60e504 | if ((register, 0x4030, 1)) goto (ram, 0x60e5d0, 1) |  | (ram, 0x60e5d0, 1), (register, 0x4030, 1) | inferred |
| 63 | 0x60e504 | (unique, 0x100001a3, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x100001a3, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 64 | 0x60e51c | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 65 | 0x60e51c | (register, 0x4000, 8) = ptradd((unique, 0x10000092, 8), (register, 0x4098, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x10000092, 8), (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 66 | 0x60e52c | (ram, 0x60e660, 8)((unique, 0x100001d5, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 2), (register, 0x4020, 8)) |  | (ram, 0x60e660, 8), (unique, 0x100001d5, 8), (register, 0x4000, 8),... | inferred |
| 67 | 0x60e52c | (ram, 0xd18350, 2) = indirect((unique, 0x100001a3, 2), (const, 0x238, 4)) | (ram, 0xd18350, 2) | (unique, 0x100001a3, 2), (const, 0x238, 4) | inferred |
| 68 | 0x60e52c | (unique, 0x100001d5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x60e550 | (unique, 0x1000009a, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000009a, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 70 | 0x60e550 | (unique, 0x10000112, 8) = ptradd((unique, 0x1000009a, 8), (register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x10000112, 8) | (unique, 0x1000009a, 8), (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 71 | 0x60e550 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 72 | 0x60e550 | (unique, 0x23700, 8) = ptradd((unique, 0x1000011a, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011a, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 73 | 0x60e560 | (ram, 0x60e660, 8)((unique, 0x100001dd, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 2), (register, 0x4020, 8)) |  | (ram, 0x60e660, 8), (unique, 0x100001dd, 8), (register, 0x4000, 8),... | inferred |
| 74 | 0x60e560 | (ram, 0xd18350, 2) = indirect((unique, 0x1000019e, 2), (const, 0x221, 4)) | (ram, 0xd18350, 2) | (unique, 0x1000019e, 2), (const, 0x221, 4) | inferred |
| 75 | 0x60e560 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001dd, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 76 | 0x60e568 | if ((stack, 0x0, 1)) goto (ram, 0x60e5e0, 1) |  | (ram, 0x60e5e0, 1), (stack, 0x0, 1) | inferred |
| 77 | 0x60e568 | (unique, 0x10000195, 2) = phi((ram, 0xd18350, 2), (unique, 0x1000019e, 2)) | (unique, 0x10000195, 2) | (ram, 0xd18350, 2), (unique, 0x1000019e, 2) | inferred |
| 78 | 0x60e584 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 79 | 0x60e584 | (unique, 0x1000012a, 8) = ptradd((unique, 0x100000aa, 8), (register, 0x4098, 8), (const, 0x18, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000aa, 8), (register, 0x4098, 8), (const, 0x18, 8) | inferred |
| 80 | 0x60e584 | (unique, 0x10000132, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 81 | 0x60e584 | (unique, 0x23700, 8) = ptradd((unique, 0x10000132, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000132, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 82 | 0x60e594 | (ram, 0x60e660, 8)((unique, 0x100001e5, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 2), (register, 0x4020, 8)) |  | (ram, 0x60e660, 8), (unique, 0x100001e5, 8), (register, 0x4000, 8),... | inferred |
| 83 | 0x60e594 | (ram, 0xd18350, 2) = indirect((unique, 0x10000195, 2), (const, 0x202, 4)) | (ram, 0xd18350, 2) | (unique, 0x10000195, 2), (const, 0x202, 4) | inferred |
| 84 | 0x60e594 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001e5, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 85 | 0x60e5a4 | (unique, 0x8100, 4) = int_sright((unique, 0x100001c5, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100001c5, 4), (const, 0x1f, 4) | inferred |
| 86 | 0x60e5a4 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 87 | 0x60e5a4 | (unique, 0x2b900, 4) = int_and((register, 0x40e0, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40e0, 4), (unique, 0x2b700, 4) | inferred |
| 88 | 0x60e5a4 | (register, 0x40e0, 4) = phi((unique, 0x100001a5, 4), (unique, 0x100001a9, 4)) | (register, 0x40e0, 4) | (unique, 0x100001a5, 4), (unique, 0x100001a9, 4) | inferred |
| 89 | 0x60e5a4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 90 | 0x60e5a4 | (unique, 0x100001c5, 4) = cast((register, 0x40e0, 4)) | (unique, 0x100001c5, 4) | (register, 0x40e0, 4) | inferred |
| 91 | 0x60e5b0 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100001c9, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100001c9, 4) | inferred |
| 92 | 0x60e5b0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 93 | 0x60e5b0 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 94 | 0x60e5b0 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 95 | 0x60e5b0 | (unique, 0x100001c9, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100001c9, 4) | (unique, 0x2b900, 4) | inferred |
| 96 | 0x60e5b4 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 97 | 0x60e5b4 | (register, 0x40d8, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40d8, 8) | (unique, 0x23d00, 4) | inferred |
| 98 | 0x60e5b4 | (register, 0x40d8, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40d8, 8) | (unique, 0x23d00, 4) | inferred |
| 99 | 0x60e5bc | (unique, 0x24300, 4) = int_and((register, 0x40e0, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40e0, 4), (const, 0xf, 4) | inferred |
| 100 | 0x60e5c0 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 101 | 0x60e5c0 | (register, 0x4098, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4098, 8) | (unique, 0x5a100, 4) | inferred |
| 102 | 0x60e5c0 | (register, 0x4098, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4098, 8) | (unique, 0x5a100, 4) | inferred |
| 103 | 0x60e5c0 | (register, 0x4098, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4098, 8) | (unique, 0x5a100, 4) | inferred |
| 104 | 0x60e5c4 | if ((register, 0x4028, 1)) goto (ram, 0x60e4dc, 1) |  | (ram, 0x60e4dc, 1), (register, 0x4028, 1) | inferred |
| 105 | 0x60e5d4 | if ((register, 0x4038, 1)) goto (ram, 0x60e538, 1) |  | (ram, 0x60e538, 1), (register, 0x4038, 1) | inferred |
| 106 | 0x60e5d4 | (unique, 0x1000019e, 2) = phi((ram, 0xd18350, 2), (unique, 0x100001a3, 2)) | (unique, 0x1000019e, 2) | (ram, 0xd18350, 2), (unique, 0x100001a3, 2) | inferred |
| 107 | 0x60e5e4 | if ((stack, 0x8, 1)) goto (ram, 0x60e610, 1) |  | (ram, 0x60e610, 1), (stack, 0x8, 1) | inferred |
| 108 | 0x60e5e4 | (unique, 0x10000152, 2) = phi((ram, 0xd18350, 2), (unique, 0x10000195, 2)) | (unique, 0x10000152, 2) | (ram, 0xd18350, 2), (unique, 0x10000195, 2) | inferred |
| 109 | 0x60e600 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 110 | 0x60e600 | (unique, 0x10000142, 8) = ptradd((unique, 0x10000082, 8), (register, 0x40d8, 8), (const, 0x10, 8)) | (unique, 0x10000142, 8) | (unique, 0x10000082, 8), (register, 0x40d8, 8), (const, 0x10, 8) | inferred |
| 111 | 0x60e600 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000142, 8), (const, 0x8, 8) | inferred |
| 112 | 0x60e60c | (ram, 0x60e660, 8)((unique, 0x100001ed, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 2), (register, 0x4020, 8)) |  | (ram, 0x60e660, 8), (unique, 0x100001ed, 8), (register, 0x4000, 8),... | inferred |
| 113 | 0x60e60c | (ram, 0xd18350, 2) = indirect((unique, 0x10000152, 2), (const, 0x17c, 4)) | (ram, 0xd18350, 2) | (unique, 0x10000152, 2), (const, 0x17c, 4) | inferred |
| 114 | 0x60e60c | (unique, 0x100001ed, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001ed, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 115 | 0x60e610 | (ram, 0xd18350, 2) = phi((unique, 0x10000152, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (unique, 0x10000152, 2), (ram, 0xd18350, 2) | inferred |
| 116 | 0x60e618 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 117 | 0x60e61c | (unique, 0x2400, 1) = int_sless((unique, 0x100001f5, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x100001f5, 4), (register, 0x4040, 4) | inferred |
| 118 | 0x60e61c | if ((unique, 0x2400, 1)) goto (ram, 0x60e5a4, 1) |  | (ram, 0x60e5a4, 1), (unique, 0x2400, 1) | inferred |
| 119 | 0x60e61c | (unique, 0x100001a9, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001a9, 4) | (unique, 0x22f00, 4) | inferred |
| 120 | 0x60e61c | (unique, 0x100001f5, 4) = cast((register, 0x40e0, 4)) | (unique, 0x100001f5, 4) | (register, 0x40e0, 4) | inferred |
| 121 | 0x60e620 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 122 | 0x60e62c | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff64, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1, 4) | exact |
| 123 | 0x60e634 | (unique, 0x2400, 1) = int_sless((unique, 0x100001f9, 4), (register, 0x4048, 4)) | (unique, 0x2400, 1) | (unique, 0x100001f9, 4), (register, 0x4048, 4) | inferred |
| 124 | 0x60e634 | if ((unique, 0x2400, 1)) goto (ram, 0x60e4a8, 1) |  | (ram, 0x60e4a8, 1), (unique, 0x2400, 1) | inferred |
| 125 | 0x60e634 | (unique, 0x100001b1, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001b1, 4) | (unique, 0x22f00, 4) | inferred |
| 126 | 0x60e634 | (unique, 0x100001f9, 4) = cast((stack, 0xffffffffffffff64, 4)) | (unique, 0x100001f9, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 127 | 0x60e638 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 128 | 0x60e65c | return  |  | (const, 0x0, 8) | inferred |
| 129 | 0x60e65c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | bCheckObjects | bool | parameter | 0 | 0 | 0 |
| 8 | bCheckDummies | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x60e3bc\n0x60e44c"]
    BB1["Block 1\n0x60e458\n0x60e45c"]
    BB2["Block 2\n0x60e450\n0x60e454"]
    BB3["Block 3\n0x60e460\n0x60e474"]
    BB4["Block 4\n0x60e478\n0x60e4a4"]
    BB5["Block 5\n0x60e4a8\n0x60e4b4"]
    BB6["Block 6\n0x60e4b8\n0x60e4c8"]
    BB7["Block 7\n0x60e4c8\n0x60e4c8"]
    BB8["Block 8\n0x60e4c8\n0x60e4d8"]
    BB9["Block 9\n0x60e5a4\n0x60e5b0"]
    BB10["Block 10\n0x60e5b0\n0x60e5b0"]
    BB11["Block 11\n0x60e5b0\n0x60e5c4"]
    BB12["Block 12\n0x60e4dc\n0x60e504"]
    BB13["Block 13\n0x60e504\n0x60e504"]
    BB14["Block 14\n0x60e508\n0x60e534"]
    BB15["Block 15\n0x60e5d4\n0x60e5d4"]
    BB16["Block 16\n0x60e538\n0x60e568"]
    BB17["Block 17\n0x60e568\n0x60e568"]
    BB18["Block 18\n0x60e56c\n0x60e59c"]
    BB19["Block 19\n0x60e5e4\n0x60e5e4"]
    BB20["Block 20\n0x60e5e8\n0x60e60c"]
    BB21["Block 21\n0x60e610\n0x60e61c"]
    BB22["Block 22\n0x60e620\n0x60e634"]
    BB23["Block 23\n0x60e638\n0x60e65c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB9
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60e3bc | 0x60e44c | 0 | 2 |
| 1 | 0x60e458 | 0x60e45c | 1 | 1 |
| 2 | 0x60e450 | 0x60e454 | 1 | 1 |
| 3 | 0x60e460 | 0x60e474 | 2 | 2 |
| 4 | 0x60e478 | 0x60e4a4 | 1 | 1 |
| 5 | 0x60e4a8 | 0x60e4b4 | 2 | 2 |
| 6 | 0x60e4b8 | 0x60e4c8 | 1 | 2 |
| 7 | 0x60e4c8 | 0x60e4c8 | 1 | 1 |
| 8 | 0x60e4c8 | 0x60e4d8 | 2 | 1 |
| 9 | 0x60e5a4 | 0x60e5b0 | 2 | 2 |
| 10 | 0x60e5b0 | 0x60e5b0 | 1 | 1 |
| 11 | 0x60e5b0 | 0x60e5c4 | 2 | 2 |
| 12 | 0x60e4dc | 0x60e504 | 1 | 1 |
| 13 | 0x60e504 | 0x60e504 | 2 | 2 |
| 14 | 0x60e508 | 0x60e534 | 1 | 1 |
| 15 | 0x60e5d4 | 0x60e5d4 | 2 | 2 |
| 16 | 0x60e538 | 0x60e568 | 1 | 1 |
| 17 | 0x60e568 | 0x60e568 | 2 | 2 |
| 18 | 0x60e56c | 0x60e59c | 1 | 1 |
| 19 | 0x60e5e4 | 0x60e5e4 | 2 | 2 |
| 20 | 0x60e5e8 | 0x60e60c | 1 | 1 |
| 21 | 0x60e610 | 0x60e61c | 2 | 2 |
| 22 | 0x60e620 | 0x60e634 | 2 | 2 |
| 23 | 0x60e638 | 0x60e65c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x60e3bc\n0x60e44f"]
    BB1["Block 1\n0x60e450\n0x60e457"]
    BB2["Block 2\n0x60e458\n0x60e45f"]
    BB3["Block 3\n0x60e460\n0x60e477"]
    BB4["Block 4\n0x60e478\n0x60e4a7"]
    BB5["Block 5\n0x60e4a8\n0x60e4b7"]
    BB6["Block 6\n0x60e4b8\n0x60e4db"]
    BB7["Block 7\n0x60e4dc\n0x60e507"]
    BB8["Block 8\n0x60e508\n0x60e537"]
    BB9["Block 9\n0x60e538\n0x60e56b"]
    BB10["Block 10\n0x60e56c\n0x60e59f"]
    BB11["Block 11\n0x60e5a0\n0x60e5a3"]
    BB12["Block 12\n0x60e5a4\n0x60e5c7"]
    BB13["Block 13\n0x60e5c8\n0x60e5cf"]
    BB14["Block 14\n0x60e5d0\n0x60e5d7"]
    BB15["Block 15\n0x60e5d8\n0x60e5df"]
    BB16["Block 16\n0x60e5e0\n0x60e5e7"]
    BB17["Block 17\n0x60e5e8\n0x60e60f"]
    BB18["Block 18\n0x60e610\n0x60e61f"]
    BB19["Block 19\n0x60e620\n0x60e637"]
    BB20["Block 20\n0x60e638\n0x60e65f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB18
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB8
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB9
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB10
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB12
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB5
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60e3bc | 0x60e44f | 37 |
| 1 | 0x60e450 | 0x60e457 | 2 |
| 2 | 0x60e458 | 0x60e45f | 2 |
| 3 | 0x60e460 | 0x60e477 | 6 |
| 4 | 0x60e478 | 0x60e4a7 | 12 |
| 5 | 0x60e4a8 | 0x60e4b7 | 4 |
| 6 | 0x60e4b8 | 0x60e4db | 9 |
| 7 | 0x60e4dc | 0x60e507 | 11 |
| 8 | 0x60e508 | 0x60e537 | 12 |
| 9 | 0x60e538 | 0x60e56b | 13 |
| 10 | 0x60e56c | 0x60e59f | 13 |
| 11 | 0x60e5a0 | 0x60e5a3 | 1 |
| 12 | 0x60e5a4 | 0x60e5c7 | 9 |
| 13 | 0x60e5c8 | 0x60e5cf | 2 |
| 14 | 0x60e5d0 | 0x60e5d7 | 2 |
| 15 | 0x60e5d8 | 0x60e5df | 2 |
| 16 | 0x60e5e0 | 0x60e5e7 | 2 |
| 17 | 0x60e5e8 | 0x60e60f | 10 |
| 18 | 0x60e610 | 0x60e61f | 4 |
| 19 | 0x60e620 | 0x60e637 | 6 |
| 20 | 0x60e638 | 0x60e65f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 5 | 6 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CoorsMax | CVector * |
| parameter | CoorsMin | CVector * |
| parameter | MaxNum | typedef Int16 sword |
| parameter | pNum | Int16 * |
| parameter | bCheckBuildings | bool |
| parameter | ppResults | CEntity * * |
| parameter | bCheckPeds | bool |
| parameter | bCheckVehicles | bool |
| parameter | bCheckDummies | bool |
| parameter | bCheckObjects | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60ce20, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x60e660, 8) |
| call_arg | callee: (ram, 0x60e660, 8) |
| call_arg | callee: (ram, 0x60e660, 8) |
| call_arg | callee: (ram, 0x60e660, 8) |
| call_arg | callee: (ram, 0x60e660, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindObjectsIntersectingCube["FindObjectsIntersectingCube"]
    FindObjectsIntersectingCube_caller["FindObjectsIntersectingCube"]
    FindObjectsIntersectingCube_caller --> FindObjectsIntersectingCube
    ClearScanCodes_callee["ClearScanCodes"]
    FindObjectsIntersectingCube -->|"call"| ClearScanCodes_callee
    FindObjectsIntersectingCubeSectorList_callee["FindObjectsIntersectingCubeSectorList"]
    FindObjectsIntersectingCube -->|"call"| FindObjectsIntersectingCubeSectorList_callee
    FindObjectsIntersectingCubeSectorList_callee["FindObjectsIntersectingCubeSectorList"]
    FindObjectsIntersectingCube -->|"call"| FindObjectsIntersectingCubeSectorList_callee
    FindObjectsIntersectingCubeSectorList_callee["FindObjectsIntersectingCubeSectorList"]
    FindObjectsIntersectingCube -->|"call"| FindObjectsIntersectingCubeSectorList_callee
    FindObjectsIntersectingCubeSectorList_callee["FindObjectsIntersectingCubeSectorList"]
    FindObjectsIntersectingCube -->|"call"| FindObjectsIntersectingCubeSectorList_callee
    FindObjectsIntersectingCubeSectorList_callee["FindObjectsIntersectingCubeSectorList"]
    FindObjectsIntersectingCube -->|"call"| FindObjectsIntersectingCubeSectorList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindObjectsIntersectingCube` | `CWorld` | `0x32b620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x60ce20` | `0x60e458` | No | No |  |
| `FindObjectsIntersectingCubeSectorList` | `CWorld` | `0x60e660` | `0x60e4fc` | No | No |  |
| `FindObjectsIntersectingCubeSectorList` | `CWorld` | `0x60e660` | `0x60e52c` | No | No |  |
| `FindObjectsIntersectingCubeSectorList` | `CWorld` | `0x60e660` | `0x60e560` | No | No |  |
| `FindObjectsIntersectingCubeSectorList` | `CWorld` | `0x60e660` | `0x60e594` | No | No |  |
| `FindObjectsIntersectingCubeSectorList` | `CWorld` | `0x60e660` | `0x60e60c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946bc0` | — | — | DATA | No | Yes |
| `0x32b62c` | CWorld::FindObjectsIntersectingCube | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879cc8` | — | — | INDIRECTION | No | Yes |
| `0x8d56a0` | — | — | DATA | No | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

