# Function: `FindObjectsIntersectingAngledCollisionBox`

> **Qualified Name:** `CWorld::FindObjectsIntersectingAngledCollisionBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60e74c` |
| **Signature** | `void FindObjectsIntersectingAngledCollisionBox(CBox * Box, CMatrix * RotationOfBoxMatrix, CVector * BoxCentre, float MinX, float MinY, float MaxX, float MaxY, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 178 |
| **Body Range** | `0x60e74c` .. `0x60ea13` |

## Function Metadata

**Comment:**

World.cpp:3038
DWARF DIE: ad97ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60e74c
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void FindObjectsIntersectingAngledCollisionBox(CBox * Box, CMatrix * RotationOfBoxMatrix, CVector * BoxCentre, float MinX, float MinY, float MaxX, float MaxY, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x60ce20 | CWorld
 * CALLEE: FindObjectsIntersectingAngledCollisionBoxSectorList @ 0x60ea14 | CWorld
 * TYPE: CMatrix * | CMatrix
 * TYPE: CBox * | CBox
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: Int16 * | Int16
 * TYPE: CEntity * * | CEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: bool | bool
 */

/* WARNING: Type propagation algorithm not settling */
/* World.cpp:3038
   DWARF DIE: ad97ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::FindObjectsIntersectingAngledCollisionBox
               (CBox *Box,CMatrix *RotationOfBoxMatrix,CVector *BoxCentre,float MinX,float MinY,
               float MaxX,float MaxY,Int16 *pNum,Int16 MaxNum,CEntity **ppResults,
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
  uint local_a0;
  
                    /* Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 y@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 x@[???]
                       Unresolved local var: int32 nRight@[???] */
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  local_a0 = (uint)(MinY / 50.0 + 60.0);
  iVar7 = (int)(MaxY / 50.0 + 60.0);
  if (ms_nCurrentScanCode == 0xffff) {
    ClearScanCodes();
    ms_nCurrentScanCode = 1;
  }
  else {
    ms_nCurrentScanCode = ms_nCurrentScanCode + 1;
  }
  *pNum = 0;
  if ((int)local_a0 <= iVar7) {
    uVar5 = (uint)(MinX / 50.0 + 60.0);
    iVar6 = (int)(MaxX / 50.0 + 60.0);
    do {
      if ((int)uVar5 <= iVar6) {
        uVar2 = local_a0 & ((int)local_a0 >> 0x1f ^ 0xffffffffU);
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
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          uVar4 = uVar8 & 0xf | (local_a0 & 0xf) << 4;
          uVar3 = uVar3 + uVar2 * 0x78;
          if (bCheckBuildings) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CSector * sector@[???]
                       Unresolved local var: CRepeatSector * rsector@[???] */
            FindObjectsIntersectingAngledCollisionBoxSectorList
                      ((CPtrList *)(ms_aSectors + uVar3),Box,RotationOfBoxMatrix,BoxCentre,pNum,
                       MaxNum,ppResults);
          }
          if (bCheckVehicles) {
            FindObjectsIntersectingAngledCollisionBoxSectorList
                      ((CPtrList *)(ms_aRepeatSectors + uVar4),Box,RotationOfBoxMatrix,BoxCentre,
                       pNum,MaxNum,ppResults);
          }
          if (bCheckPeds) {
            FindObjectsIntersectingAngledCollisionBoxSectorList
                      (&ms_aRepeatSectors[uVar4].m_ptrListArray[1].super_CPtrList,Box,
                       RotationOfBoxMatrix,BoxCentre,pNum,MaxNum,ppResults);
          }
          if (bCheckObjects) {
            FindObjectsIntersectingAngledCollisionBoxSectorList
                      (&ms_aRepeatSectors[uVar4].m_ptrListArray[2].super_CPtrList,Box,
                       RotationOfBoxMatrix,BoxCentre,pNum,MaxNum,ppResults);
          }
          if (bCheckDummies) {
            FindObjectsIntersectingAngledCollisionBoxSectorList
                      (&ms_aSectors[uVar3].m_dummyPtrListArray.super_CPtrList,Box,
                       RotationOfBoxMatrix,BoxCentre,pNum,MaxNum,ppResults);
          }
          bVar1 = (int)uVar8 < iVar6;
          uVar8 = uVar8 + 1;
        } while (bVar1);
      }
      bVar1 = (int)local_a0 < iVar7;
      local_a0 = local_a0 + 1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60e798` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 1 | `0x60e79c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point division |
| 2 | `0x60e7a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 3 | `0x60e7a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 4 | `0x60e7ac` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 5 | `0x60e7cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 6 | `0x60e7d4` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 7 | `0x60e7dc` | **CBRANCH** | `` | `(ram, 0x60e7e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x60e7e0` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 9 | `0x60e7e4` | **BRANCH** | `` | `(ram, 0x60e7f0, 1)` | Unconditional jump to target address |
| 10 | `0x60e7e8` | **CALL** | `` | `(ram, 0x60ce20, 8)` | Direct function call |
| 11 | `0x60e7e8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x60e7ec` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 13 | `0x60e7f0` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x60e7fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 2)` | Store value to memory address |
| 15 | `0x60e7fc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x60e804` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000175, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 17 | `0x60e804` | **CBRANCH** | `` | `(ram, 0x60e9ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 18 | `0x60e804` | **CAST** | `(unique, 0x10000175, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 19 | `0x60e80c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 20 | `0x60e810` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 21 | `0x60e814` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 22 | `0x60e820` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 23 | `0x60e830` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 24 | `0x60e838` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 25 | `0x60e83c` | **COPY** | `(unique, 0x1000016d, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 26 | `0x60e840` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x1000016d, 4), (unique, 0x10000171, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x60e840` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x60e84c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000179, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 29 | `0x60e84c` | **CBRANCH** | `` | `(ram, 0x60e9d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 30 | `0x60e84c` | **CAST** | `(unique, 0x10000179, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 31 | `0x60e858` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000017d, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 32 | `0x60e858` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 33 | `0x60e858` | **INT_AND** | `(unique, 0x2b900, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 34 | `0x60e858` | **CAST** | `(unique, 0x1000017d, 4)` | `(stack, 0xffffffffffffff60, 4)` | Type cast without changing bit representation |
| 35 | `0x60e860` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000181, 4)` | Signed integer less-than (<) |
| 36 | `0x60e860` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x60e860` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 38 | `0x60e860` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x60e860` | **CAST** | `(unique, 0x10000181, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 40 | `0x60e868` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 41 | `0x60e86c` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000072, 4), (const, 0x4, 4)` | Left bit shift |
| 42 | `0x60e86c` | **INT_AND** | `(unique, 0x10000072, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf, 4)` | Bitwise AND |
| 43 | `0x60e874` | **BRANCH** | `` | `(ram, 0x60e950, 1)` | Unconditional jump to target address |
| 44 | `0x60e874` | **COPY** | `(unique, 0x10000165, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 45 | `0x60e88c` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x60e88c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000008a, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x60e89c` | **CALL** | `` | `(ram, 0x60ea14, 8), (unique, 0x1000018d, 8), (register, 0x4000, 8), (...` | Direct function call |
| 48 | `0x60e89c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x60e89c` | **CAST** | `(unique, 0x1000018d, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 50 | `0x60e8a4` | **CBRANCH** | `` | `(ram, 0x60e980, 1), (register, 0x4038, 1)` | Conditional branch based on boolean condition |
| 51 | `0x60e8a4` | **MULTIEQUAL** | `(unique, 0x10000163, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x60e8bc` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x60e8bc` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000a2, 8), (register, 0x40d8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x60e8d0` | **CALL** | `` | `(ram, 0x60ea14, 8), (unique, 0x10000195, 8), (register, 0x4000, 8), (...` | Direct function call |
| 55 | `0x60e8d0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x10000163, 2), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x60e8d0` | **CAST** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x60e8f4` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x60e8f4` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000aa, 8), (register, 0x40d8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x60e8f4` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x60e8f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000fa, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x60e908` | **CALL** | `` | `(ram, 0x60ea14, 8), (unique, 0x1000019d, 8), (register, 0x4000, 8), (...` | Direct function call |
| 62 | `0x60e908` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x1000015e, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x60e908` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x60e910` | **CBRANCH** | `` | `(ram, 0x60e990, 1), (stack, 0x8, 1)` | Conditional branch based on boolean condition |
| 65 | `0x60e910` | **MULTIEQUAL** | `(unique, 0x10000155, 2)` | `(ram, 0xd18350, 2), (unique, 0x1000015e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x60e92c` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x60e92c` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(unique, 0x100000ba, 8), (register, 0x40d8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x60e92c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x60e92c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000112, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x60e940` | **CALL** | `` | `(ram, 0x60ea14, 8), (unique, 0x100001a5, 8), (register, 0x4000, 8), (...` | Direct function call |
| 71 | `0x60e940` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x10000155, 2), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x60e940` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x60e950` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000185, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 74 | `0x60e950` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 75 | `0x60e950` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4098, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 76 | `0x60e950` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000165, 4), (unique, 0x10000169, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x60e950` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x60e950` | **CAST** | `(unique, 0x10000185, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 79 | `0x60e95c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x10000189, 4)` | Signed integer less-than (<) |
| 80 | `0x60e95c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x60e95c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 82 | `0x60e95c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x60e95c` | **CAST** | `(unique, 0x10000189, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 84 | `0x60e964` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4098, 4), (const, 0xf, 4)` | Bitwise AND |
| 85 | `0x60e968` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 86 | `0x60e968` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x60e968` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x60e968` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x60e96c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 90 | `0x60e96c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x60e96c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 92 | `0x60e974` | **CBRANCH** | `` | `(ram, 0x60e878, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 93 | `0x60e984` | **CBRANCH** | `` | `(ram, 0x60e8dc, 1), (stack, 0x0, 1)` | Conditional branch based on boolean condition |
| 94 | `0x60e984` | **MULTIEQUAL** | `(unique, 0x1000015e, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000163, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x60e994` | **CBRANCH** | `` | `(ram, 0x60e9c4, 1), (stack, 0x10, 1)` | Conditional branch based on boolean condition |
| 96 | `0x60e994` | **MULTIEQUAL** | `(unique, 0x10000132, 2)` | `(ram, 0xd18350, 2), (unique, 0x10000155, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x60e9b0` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x60e9b0` | **PTRADD** | `(unique, 0x10000122, 8)` | `(unique, 0x10000092, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x60e9b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000122, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x60e9c0` | **CALL** | `` | `(ram, 0x60ea14, 8), (unique, 0x100001ad, 8), (register, 0x4000, 8), (...` | Direct function call |
| 101 | `0x60e9c0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x10000132, 2), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x60e9c0` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x60e9c4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x10000132, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x60e9cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 105 | `0x60e9d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100001b5, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 106 | `0x60e9d0` | **CBRANCH** | `` | `(ram, 0x60e950, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 107 | `0x60e9d0` | **COPY** | `(unique, 0x10000169, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 108 | `0x60e9d0` | **CAST** | `(unique, 0x100001b5, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 109 | `0x60e9d4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x60e9e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1, 4)` | Integer addition |
| 111 | `0x60e9e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100001b9, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 112 | `0x60e9e8` | **CBRANCH** | `` | `(ram, 0x60e840, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 113 | `0x60e9e8` | **COPY** | `(unique, 0x10000171, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 114 | `0x60e9e8` | **CAST** | `(unique, 0x100001b9, 4)` | `(stack, 0xffffffffffffff60, 4)` | Type cast without changing bit representation |
| 115 | `0x60e9ec` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x60ea10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x60ea10` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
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
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RotationOfBoxMatrix | (register, 0x4008, 8) | ? | — | 372 | 590 | 218 |
| Box | (register, 0x4000, 8) | ? | — | 372 | 590 | 218 |
| local_a0 | (unique, 0x1000016d, 4) | ? | — | 2127 | 2672 | 545 |
| local_a0 | (unique, 0x10000171, 4) | ? | — | 2127 | 2673 | 546 |
| local_a0 | (register, 0x4048, 4) | ? | — | 104 | 2674 | 2570 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 239 | 2686 | 2447 |
| MinX | (register, 0x5000, 4) | ? | — | 168 | 168 | 0 |
| BoxCentre | (register, 0x4010, 8) | ? | — | 372 | 590 | 218 |
| MaxX | (register, 0x5040, 4) | ? | — | 173 | 173 | 0 |
| uVar8 | (unique, 0x10000165, 4) | ? | — | 1982 | 2670 | 688 |
| uVar8 | (unique, 0x10000169, 4) | ? | — | 1982 | 2671 | 689 |
| uVar8 | (register, 0x4098, 4) | ? | — | 275 | 2685 | 2410 |
| MinY | (register, 0x5020, 4) | ? | — | 81 | 81 | 0 |
| iVar7 | (register, 0x4048, 4) | ? | — | 126 | 418 | 292 |
| pNum | (register, 0x4018, 8) | ? | — | 151 | 590 | 439 |
| MaxY | (register, 0x5060, 4) | ? | — | 86 | 86 | 0 |
| ppResults | (register, 0x4028, 8) | ? | — | 372 | 590 | 218 |
| MaxNum | (register, 0x4020, 2) | ? | — | 372 | 590 | 218 |
| bCheckVehicles | (register, 0x4038, 1) | ? | — | 598 | 598 | 0 |
| bCheckBuildings | (register, 0x4030, 1) | ? | — | 314 | 314 | 0 |
| bCheckObjects | (stack, 0x8, 1) | ? | — | 547 | 547 | 0 |
| bCheckPeds | (stack, 0x0, 1) | ? | — | 330 | 330 | 0 |
| bCheckDummies | (stack, 0x10, 1) | ? | — | 346 | 346 | 0 |
| iVar6 | (register, 0x4040, 4) | ? | — | 204 | 392 | 188 |
| uVar5 | (register, 0x4040, 4) | ? | — | 200 | 2675 | 2475 |
| uVar4 | (unique, 0x5a100, 4) | ? | — | 298 | 2667 | 2369 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 303 | 2669 | 2366 |
| uVar3 | (unique, 0x2b900, 4) | ? | — | 275 | 2679 | 2404 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 303 | 811 | 508 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 291 | 811 | 520 |
| uVar2 | (unique, 0x2b900, 4) | ? | — | 239 | 2677 | 2438 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 259 | 814 | 555 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 254 | 814 | 560 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 392 | 393 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 418 | 419 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| RotationOfBoxMatrix | CMatrix * | 1 |
| Box | CBox * | 1 |
| MinX | float | 1 |
| BoxCentre | CVector * | 1 |
| MaxX | float | 1 |
| MinY | float | 1 |
| pNum | Int16 * | 1 |
| MaxY | float | 1 |
| ppResults | CEntity * * | 1 |
| MaxNum | typedef Int16 sword | 1 |
| bCheckVehicles | bool | 1 |
| bCheckBuildings | bool | 1 |
| bCheckObjects | bool | 1 |
| bCheckPeds | bool | 1 |
| bCheckDummies | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x60e840 | CAST@0x60e858, INT_AND@0x60e858, INT_AND@0x60e86c, INT_ADD@0x60e9e0, CAST@0x60e9e8 |
| uVar8 | (register, 0x4098, 4) | 0x60e950 | CAST@0x60e950, INT_AND@0x60e950, INT_AND@0x60e964, INT_ADD@0x60e9cc, CAST@0x60e9d0 |
| uVar3 | (unique, 0x3b200, 4) | 0x60e95c | INT_ADD@0x60e96c |
| uVar2 | (unique, 0x3b200, 4) | 0x60e860 | INT_MULT@0x60e868 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 97

## Decompiler AST

Nodes: 261 | Edges: 260

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60e74c | — |
| block_1 | BlockNode | B1 | 0x60e7e8 | — |
| block_2 | BlockNode | B2 | 0x60e7e0 | — |
| block_3 | BlockNode | B3 | 0x60e7f0 | — |
| block_4 | BlockNode | B4 | 0x60e808 | — |
| block_5 | BlockNode | B5 | 0x60e840 | — |
| block_6 | BlockNode | B6 | 0x60e850 | — |
| block_7 | BlockNode | B7 | 0x60e860 | — |
| block_8 | BlockNode | B8 | 0x60e860 | — |
| block_9 | BlockNode | B9 | 0x60e950 | — |
| block_10 | BlockNode | B10 | 0x60e95c | — |
| block_11 | BlockNode | B11 | 0x60e95c | — |
| block_12 | BlockNode | B12 | 0x60e878 | — |
| block_13 | BlockNode | B13 | 0x60e8a4 | — |
| block_14 | BlockNode | B14 | 0x60e8a8 | — |
| block_15 | BlockNode | B15 | 0x60e984 | — |
| block_16 | BlockNode | B16 | 0x60e8dc | — |
| block_17 | BlockNode | B17 | 0x60e910 | — |
| block_18 | BlockNode | B18 | 0x60e914 | — |
| block_19 | BlockNode | B19 | 0x60e994 | — |
| block_20 | BlockNode | B20 | 0x60e998 | — |
| block_21 | BlockNode | B21 | 0x60e9c4 | — |
| block_22 | BlockNode | B22 | 0x60e9d4 | — |
| block_23 | BlockNode | B23 | 0x60e9ec | — |
| stmt_0 | StmtNode | assignment | 0x60e798 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x60e79c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x42480000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x60e7a0 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x60e7a8 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x60e7ac | 4 |
| expr_9 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x60e7cc | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x60e7d4 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 4) (register, 0x5020, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x60e7dc | 7 |
| expr_15 | ExprNode | None (ram, 0x60e7e8, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x60e7e0 | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x60e7e4 | 9 |
| expr_19 | ExprNode | None (ram, 0x60e7f0, 1) | — | — |
| stmt_20 | StmtNode | call | 0x60e7e8 | 10 |
| expr_21 | ExprNode | None (ram, 0x60ce20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x60e7e8 | 11 |
| expr_23 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x258, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x60e7ec | 12 |
| expr_25 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x60e7f0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_28 | StmtNode | store | 0x60e7fc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x60e7fc | 15 |
| expr_31 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (const, 0x97, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x60e804 | 16 |
| expr_33 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000175, 4), (register, 0x4048, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x60e804 | 17 |
| expr_35 | ExprNode | None (ram, 0x60e9ec, 1), (unique, 0x2800, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x60e804 | 18 |
| expr_37 | ExprNode | (unique, 0x10000175, 4) (register, 0x4048, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x60e80c | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x60e810 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x60e814 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x60e820 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x60e830 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x60e838 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x60e83c | 25 |
| expr_51 | ExprNode | (unique, 0x1000016d, 4) (register, 0x4048, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x60e840 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x1000016d, 4), (unique, 0x10000171, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x60e840 | 27 |
| expr_55 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x60e84c | 28 |
| expr_57 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000179, 4), (register, 0x4040, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x60e84c | 29 |
| expr_59 | ExprNode | None (ram, 0x60e9d4, 1), (unique, 0x2800, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x60e84c | 30 |
| expr_61 | ExprNode | (unique, 0x10000179, 4) (register, 0x4040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x60e858 | 31 |
| expr_63 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000017d, 4), (const, 0x1f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x60e858 | 32 |
| expr_65 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x60e858 | 33 |
| expr_67 | ExprNode | (unique, 0x2b900, 4) (stack, 0xffffffffffffff60, 4), (unique, 0x2b700, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x60e858 | 34 |
| expr_69 | ExprNode | (unique, 0x1000017d, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x60e860 | 35 |
| expr_71 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x10000181, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x60e860 | 36 |
| expr_73 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x60e860 | 37 |
| expr_75 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x60e860 | 38 |
| expr_77 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x60e860 | 39 |
| expr_79 | ExprNode | (unique, 0x10000181, 4) (unique, 0x2b900, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x60e868 | 40 |
| expr_81 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x60e86c | 41 |
| expr_83 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000072, 4), (const, 0x4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x60e86c | 42 |
| expr_85 | ExprNode | (unique, 0x10000072, 4) (stack, 0xffffffffffffff60, 4), (const, 0xf, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x60e874 | 43 |
| expr_87 | ExprNode | None (ram, 0x60e950, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x60e874 | 44 |
| expr_89 | ExprNode | (unique, 0x10000165, 4) (register, 0x4040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x60e88c | 45 |
| expr_91 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x60e88c | 46 |
| expr_93 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000008a, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_94 | StmtNode | call | 0x60e89c | 47 |
| expr_95 | ExprNode | None (ram, 0x60ea14, 8), (unique, 0x1000018d, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_96 | StmtNode | assignment | 0x60e89c | 48 |
| expr_97 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x24e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x60e89c | 49 |
| expr_99 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x24100, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x60e8a4 | 50 |
| expr_101 | ExprNode | None (ram, 0x60e980, 1), (register, 0x4038, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x60e8a4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000163, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x60e8bc | 52 |
| expr_105 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x60e8bc | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (unique, 0x100000a2, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_108 | StmtNode | call | 0x60e8d0 | 54 |
| expr_109 | ExprNode | None (ram, 0x60ea14, 8), (unique, 0x10000195, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_110 | StmtNode | assignment | 0x60e8d0 | 55 |
| expr_111 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000163, 2), (const, 0x233, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x60e8d0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x60e8f4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x60e8f4 | 58 |
| expr_117 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000aa, 8), (register, 0x40d8, 8), (cons... | — | — |
| stmt_118 | StmtNode | assignment | 0x60e8f4 | 59 |
| expr_119 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x60e8f4 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fa, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x60e908 | 61 |
| expr_123 | ExprNode | None (ram, 0x60ea14, 8), (unique, 0x1000019d, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_124 | StmtNode | assignment | 0x60e908 | 62 |
| expr_125 | ExprNode | (ram, 0xd18350, 2) (unique, 0x1000015e, 2), (const, 0x21b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x60e908 | 63 |
| expr_127 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x60e910 | 64 |
| expr_129 | ExprNode | None (ram, 0x60e990, 1), (stack, 0x8, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x60e910 | 65 |
| expr_131 | ExprNode | (unique, 0x10000155, 2) (ram, 0xd18350, 2), (unique, 0x1000015e, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x60e92c | 66 |
| expr_133 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x60e92c | 67 |
| expr_135 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100000ba, 8), (register, 0x40d8, 8), (cons... | — | — |
| stmt_136 | StmtNode | assignment | 0x60e92c | 68 |
| expr_137 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x60e92c | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000112, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | call | 0x60e940 | 70 |
| expr_141 | ExprNode | None (ram, 0x60ea14, 8), (unique, 0x100001a5, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_142 | StmtNode | assignment | 0x60e940 | 71 |
| expr_143 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000155, 2), (const, 0x1fb, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x60e940 | 72 |
| expr_145 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x60e950 | 73 |
| expr_147 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000185, 4), (const, 0x1f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x60e950 | 74 |
| expr_149 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x60e950 | 75 |
| expr_151 | ExprNode | (unique, 0x2b900, 4) (register, 0x4098, 4), (unique, 0x2b700, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x60e950 | 76 |
| expr_153 | ExprNode | (register, 0x4098, 4) (unique, 0x10000165, 4), (unique, 0x10000169, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x60e950 | 77 |
| expr_155 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x60e950 | 78 |
| expr_157 | ExprNode | (unique, 0x10000185, 4) (register, 0x4098, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x60e95c | 79 |
| expr_159 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x10000189, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x60e95c | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x60e95c | 81 |
| expr_163 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x60e95c | 82 |
| expr_165 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x60e95c | 83 |
| expr_167 | ExprNode | (unique, 0x10000189, 4) (unique, 0x2b900, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x60e964 | 84 |
| expr_169 | ExprNode | (unique, 0x24300, 4) (register, 0x4098, 4), (const, 0xf, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x60e968 | 85 |
| expr_171 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x60e968 | 86 |
| expr_173 | ExprNode | (register, 0x40d8, 8) (unique, 0x5a100, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x60e968 | 87 |
| expr_175 | ExprNode | (register, 0x40d8, 8) (unique, 0x5a100, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x60e968 | 88 |
| expr_177 | ExprNode | (register, 0x40d8, 8) (unique, 0x5a100, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x60e96c | 89 |
| expr_179 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x55e00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x60e96c | 90 |
| expr_181 | ExprNode | (register, 0x40a0, 8) (unique, 0x23d00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x60e96c | 91 |
| expr_183 | ExprNode | (register, 0x40a0, 8) (unique, 0x23d00, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x60e974 | 92 |
| expr_185 | ExprNode | None (ram, 0x60e878, 1), (register, 0x4030, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x60e984 | 93 |
| expr_187 | ExprNode | None (ram, 0x60e8dc, 1), (stack, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x60e984 | 94 |
| expr_189 | ExprNode | (unique, 0x1000015e, 2) (ram, 0xd18350, 2), (unique, 0x10000163, 2) | — | — |
| stmt_190 | StmtNode | branch | 0x60e994 | 95 |
| expr_191 | ExprNode | None (ram, 0x60e9c4, 1), (stack, 0x10, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x60e994 | 96 |
| expr_193 | ExprNode | (unique, 0x10000132, 2) (ram, 0xd18350, 2), (unique, 0x10000155, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x60e9b0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x60e9b0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000122, 8) (unique, 0x10000092, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_198 | StmtNode | assignment | 0x60e9b0 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000122, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | call | 0x60e9c0 | 100 |
| expr_201 | ExprNode | None (ram, 0x60ea14, 8), (unique, 0x100001ad, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_202 | StmtNode | assignment | 0x60e9c0 | 101 |
| expr_203 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000132, 2), (const, 0x174, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x60e9c0 | 102 |
| expr_205 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x60e9c4 | 103 |
| expr_207 | ExprNode | (ram, 0xd18350, 2) (unique, 0x10000132, 2), (ram, 0xd18350, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x60e9cc | 104 |
| expr_209 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x60e9d0 | 105 |
| expr_211 | ExprNode | (unique, 0x2400, 1) (unique, 0x100001b5, 4), (register, 0x4040, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x60e9d0 | 106 |
| expr_213 | ExprNode | None (ram, 0x60e950, 1), (unique, 0x2400, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x60e9d0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000169, 4) (unique, 0x22f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x60e9d0 | 108 |
| expr_217 | ExprNode | (unique, 0x100001b5, 4) (register, 0x4098, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x60e9d4 | 109 |
| expr_219 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x60e9e0 | 110 |
| expr_221 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x60e9e8 | 111 |
| expr_223 | ExprNode | (unique, 0x2400, 1) (unique, 0x100001b9, 4), (register, 0x4048, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x60e9e8 | 112 |
| expr_225 | ExprNode | None (ram, 0x60e840, 1), (unique, 0x2400, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x60e9e8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000171, 4) (unique, 0x22f00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x60e9e8 | 114 |
| expr_229 | ExprNode | (unique, 0x100001b9, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x60e9ec | 115 |
| expr_231 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_232 | StmtNode | return | 0x60ea10 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x60ea10 | 117 |
| expr_235 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60e798 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 1 | 0x60e79c | (register, 0x5020, 4) = float_div((register, 0x5060, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x42480000, 4) | inferred |
| 2 | 0x60e7a0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 3 | 0x60e7a8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 4 | 0x60e7ac | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x60e7cc | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 6 | 0x60e7d4 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 7 | 0x60e7dc | if ((register, 0x108, 1)) goto (ram, 0x60e7e8, 1) |  | (ram, 0x60e7e8, 1), (register, 0x108, 1) | inferred |
| 8 | 0x60e7e0 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 9 | 0x60e7e4 | branch((ram, 0x60e7f0, 1)) |  | (ram, 0x60e7f0, 1) | inferred |
| 10 | 0x60e7e8 | (ram, 0x60ce20, 8)() |  | (ram, 0x60ce20, 8) | inferred |
| 11 | 0x60e7e8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x258, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x258, 4) | inferred |
| 12 | 0x60e7ec | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 13 | 0x60e7f0 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 14 | 0x60e7fc | *((register, 0x4018, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 2) | exact |
| 15 | 0x60e7fc | (ram, 0xd18350, 2) = indirect((register, 0x4040, 2), (const, 0x97, 4)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (const, 0x97, 4) | inferred |
| 16 | 0x60e804 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000175, 4), (register, 0x4048, 4)) | (unique, 0x2800, 1) | (unique, 0x10000175, 4), (register, 0x4048, 4) | inferred |
| 17 | 0x60e804 | if ((unique, 0x2800, 1)) goto (ram, 0x60e9ec, 1) |  | (ram, 0x60e9ec, 1), (unique, 0x2800, 1) | inferred |
| 18 | 0x60e804 | (unique, 0x10000175, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000175, 4) | (register, 0x4048, 4) | inferred |
| 19 | 0x60e80c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 20 | 0x60e810 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 21 | 0x60e814 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 22 | 0x60e820 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 23 | 0x60e830 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 24 | 0x60e838 | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 25 | 0x60e83c | (unique, 0x1000016d, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000016d, 4) | (register, 0x4048, 4) | inferred |
| 26 | 0x60e840 | (stack, 0xffffffffffffff60, 4) = phi((unique, 0x1000016d, 4), (unique, 0x10000171, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x1000016d, 4), (unique, 0x10000171, 4) | inferred |
| 27 | 0x60e840 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 28 | 0x60e84c | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000179, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (unique, 0x10000179, 4), (register, 0x4040, 4) | inferred |
| 29 | 0x60e84c | if ((unique, 0x2800, 1)) goto (ram, 0x60e9d4, 1) |  | (ram, 0x60e9d4, 1), (unique, 0x2800, 1) | inferred |
| 30 | 0x60e84c | (unique, 0x10000179, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000179, 4) | (register, 0x4040, 4) | inferred |
| 31 | 0x60e858 | (unique, 0x8100, 4) = int_sright((unique, 0x1000017d, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000017d, 4), (const, 0x1f, 4) | inferred |
| 32 | 0x60e858 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 33 | 0x60e858 | (unique, 0x2b900, 4) = int_and((stack, 0xffffffffffffff60, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (stack, 0xffffffffffffff60, 4), (unique, 0x2b700, 4) | inferred |
| 34 | 0x60e858 | (unique, 0x1000017d, 4) = cast((stack, 0xffffffffffffff60, 4)) | (unique, 0x1000017d, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 35 | 0x60e860 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000181, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000181, 4) | inferred |
| 36 | 0x60e860 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 37 | 0x60e860 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 38 | 0x60e860 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 39 | 0x60e860 | (unique, 0x10000181, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000181, 4) | (unique, 0x2b900, 4) | inferred |
| 40 | 0x60e868 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 41 | 0x60e86c | (unique, 0x7f400, 4) = int_left((unique, 0x10000072, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000072, 4), (const, 0x4, 4) | inferred |
| 42 | 0x60e86c | (unique, 0x10000072, 4) = int_and((stack, 0xffffffffffffff60, 4), (const, 0xf, 4)) | (unique, 0x10000072, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xf, 4) | inferred |
| 43 | 0x60e874 | branch((ram, 0x60e950, 1)) |  | (ram, 0x60e950, 1) | inferred |
| 44 | 0x60e874 | (unique, 0x10000165, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000165, 4) | (register, 0x4040, 4) | inferred |
| 45 | 0x60e88c | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 46 | 0x60e88c | (unique, 0x24100, 8) = ptradd((unique, 0x1000008a, 8), (register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x1000008a, 8), (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 47 | 0x60e89c | (ram, 0x60ea14, 8)((unique, 0x1000018d, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 2), (register, 0x4028, 8)) |  | (ram, 0x60ea14, 8), (unique, 0x1000018d, 8), (register, 0x4000, 8),... | inferred |
| 48 | 0x60e89c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x24e, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x24e, 4) | inferred |
| 49 | 0x60e89c | (unique, 0x1000018d, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000018d, 8) | (unique, 0x24100, 8) | inferred |
| 50 | 0x60e8a4 | if ((register, 0x4038, 1)) goto (ram, 0x60e980, 1) |  | (ram, 0x60e980, 1), (register, 0x4038, 1) | inferred |
| 51 | 0x60e8a4 | (unique, 0x10000163, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x10000163, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 52 | 0x60e8bc | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 53 | 0x60e8bc | (register, 0x4000, 8) = ptradd((unique, 0x100000a2, 8), (register, 0x40d8, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x100000a2, 8), (register, 0x40d8, 8), (const, 0x18, 8) | inferred |
| 54 | 0x60e8d0 | (ram, 0x60ea14, 8)((unique, 0x10000195, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 2), (register, 0x4028, 8)) |  | (ram, 0x60ea14, 8), (unique, 0x10000195, 8), (register, 0x4000, 8),... | inferred |
| 55 | 0x60e8d0 | (ram, 0xd18350, 2) = indirect((unique, 0x10000163, 2), (const, 0x233, 4)) | (ram, 0xd18350, 2) | (unique, 0x10000163, 2), (const, 0x233, 4) | inferred |
| 56 | 0x60e8d0 | (unique, 0x10000195, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x60e8f4 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 58 | 0x60e8f4 | (unique, 0x100000f2, 8) = ptradd((unique, 0x100000aa, 8), (register, 0x40d8, 8), (const, 0x18, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000aa, 8), (register, 0x40d8, 8), (const, 0x18, 8) | inferred |
| 59 | 0x60e8f4 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 60 | 0x60e8f4 | (unique, 0x23700, 8) = ptradd((unique, 0x100000fa, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fa, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 61 | 0x60e908 | (ram, 0x60ea14, 8)((unique, 0x1000019d, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 2), (register, 0x4028, 8)) |  | (ram, 0x60ea14, 8), (unique, 0x1000019d, 8), (register, 0x4000, 8),... | inferred |
| 62 | 0x60e908 | (ram, 0xd18350, 2) = indirect((unique, 0x1000015e, 2), (const, 0x21b, 4)) | (ram, 0xd18350, 2) | (unique, 0x1000015e, 2), (const, 0x21b, 4) | inferred |
| 63 | 0x60e908 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000019d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 64 | 0x60e910 | if ((stack, 0x8, 1)) goto (ram, 0x60e990, 1) |  | (ram, 0x60e990, 1), (stack, 0x8, 1) | inferred |
| 65 | 0x60e910 | (unique, 0x10000155, 2) = phi((ram, 0xd18350, 2), (unique, 0x1000015e, 2)) | (unique, 0x10000155, 2) | (ram, 0xd18350, 2), (unique, 0x1000015e, 2) | inferred |
| 66 | 0x60e92c | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 67 | 0x60e92c | (unique, 0x1000010a, 8) = ptradd((unique, 0x100000ba, 8), (register, 0x40d8, 8), (const, 0x18, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100000ba, 8), (register, 0x40d8, 8), (const, 0x18, 8) | inferred |
| 68 | 0x60e92c | (unique, 0x10000112, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 69 | 0x60e92c | (unique, 0x23700, 8) = ptradd((unique, 0x10000112, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000112, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 70 | 0x60e940 | (ram, 0x60ea14, 8)((unique, 0x100001a5, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 2), (register, 0x4028, 8)) |  | (ram, 0x60ea14, 8), (unique, 0x100001a5, 8), (register, 0x4000, 8),... | inferred |
| 71 | 0x60e940 | (ram, 0xd18350, 2) = indirect((unique, 0x10000155, 2), (const, 0x1fb, 4)) | (ram, 0xd18350, 2) | (unique, 0x10000155, 2), (const, 0x1fb, 4) | inferred |
| 72 | 0x60e940 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001a5, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 73 | 0x60e950 | (unique, 0x8100, 4) = int_sright((unique, 0x10000185, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000185, 4), (const, 0x1f, 4) | inferred |
| 74 | 0x60e950 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 75 | 0x60e950 | (unique, 0x2b900, 4) = int_and((register, 0x4098, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4098, 4), (unique, 0x2b700, 4) | inferred |
| 76 | 0x60e950 | (register, 0x4098, 4) = phi((unique, 0x10000165, 4), (unique, 0x10000169, 4)) | (register, 0x4098, 4) | (unique, 0x10000165, 4), (unique, 0x10000169, 4) | inferred |
| 77 | 0x60e950 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 78 | 0x60e950 | (unique, 0x10000185, 4) = cast((register, 0x4098, 4)) | (unique, 0x10000185, 4) | (register, 0x4098, 4) | inferred |
| 79 | 0x60e95c | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x10000189, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x10000189, 4) | inferred |
| 80 | 0x60e95c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 81 | 0x60e95c | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 82 | 0x60e95c | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 83 | 0x60e95c | (unique, 0x10000189, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000189, 4) | (unique, 0x2b900, 4) | inferred |
| 84 | 0x60e964 | (unique, 0x24300, 4) = int_and((register, 0x4098, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4098, 4), (const, 0xf, 4) | inferred |
| 85 | 0x60e968 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 86 | 0x60e968 | (register, 0x40d8, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40d8, 8) | (unique, 0x5a100, 4) | inferred |
| 87 | 0x60e968 | (register, 0x40d8, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40d8, 8) | (unique, 0x5a100, 4) | inferred |
| 88 | 0x60e968 | (register, 0x40d8, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40d8, 8) | (unique, 0x5a100, 4) | inferred |
| 89 | 0x60e96c | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 90 | 0x60e96c | (register, 0x40a0, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40a0, 8) | (unique, 0x23d00, 4) | inferred |
| 91 | 0x60e96c | (register, 0x40a0, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40a0, 8) | (unique, 0x23d00, 4) | inferred |
| 92 | 0x60e974 | if ((register, 0x4030, 1)) goto (ram, 0x60e878, 1) |  | (ram, 0x60e878, 1), (register, 0x4030, 1) | inferred |
| 93 | 0x60e984 | if ((stack, 0x0, 1)) goto (ram, 0x60e8dc, 1) |  | (ram, 0x60e8dc, 1), (stack, 0x0, 1) | inferred |
| 94 | 0x60e984 | (unique, 0x1000015e, 2) = phi((ram, 0xd18350, 2), (unique, 0x10000163, 2)) | (unique, 0x1000015e, 2) | (ram, 0xd18350, 2), (unique, 0x10000163, 2) | inferred |
| 95 | 0x60e994 | if ((stack, 0x10, 1)) goto (ram, 0x60e9c4, 1) |  | (ram, 0x60e9c4, 1), (stack, 0x10, 1) | inferred |
| 96 | 0x60e994 | (unique, 0x10000132, 2) = phi((ram, 0xd18350, 2), (unique, 0x10000155, 2)) | (unique, 0x10000132, 2) | (ram, 0xd18350, 2), (unique, 0x10000155, 2) | inferred |
| 97 | 0x60e9b0 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 98 | 0x60e9b0 | (unique, 0x10000122, 8) = ptradd((unique, 0x10000092, 8), (register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x10000122, 8) | (unique, 0x10000092, 8), (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 99 | 0x60e9b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000122, 8), (const, 0x8, 8) | inferred |
| 100 | 0x60e9c0 | (ram, 0x60ea14, 8)((unique, 0x100001ad, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 2), (register, 0x4028, 8)) |  | (ram, 0x60ea14, 8), (unique, 0x100001ad, 8), (register, 0x4000, 8),... | inferred |
| 101 | 0x60e9c0 | (ram, 0xd18350, 2) = indirect((unique, 0x10000132, 2), (const, 0x174, 4)) | (ram, 0xd18350, 2) | (unique, 0x10000132, 2), (const, 0x174, 4) | inferred |
| 102 | 0x60e9c0 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001ad, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 103 | 0x60e9c4 | (ram, 0xd18350, 2) = phi((unique, 0x10000132, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (unique, 0x10000132, 2), (ram, 0xd18350, 2) | inferred |
| 104 | 0x60e9cc | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 105 | 0x60e9d0 | (unique, 0x2400, 1) = int_sless((unique, 0x100001b5, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x100001b5, 4), (register, 0x4040, 4) | inferred |
| 106 | 0x60e9d0 | if ((unique, 0x2400, 1)) goto (ram, 0x60e950, 1) |  | (ram, 0x60e950, 1), (unique, 0x2400, 1) | inferred |
| 107 | 0x60e9d0 | (unique, 0x10000169, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000169, 4) | (unique, 0x22f00, 4) | inferred |
| 108 | 0x60e9d0 | (unique, 0x100001b5, 4) = cast((register, 0x4098, 4)) | (unique, 0x100001b5, 4) | (register, 0x4098, 4) | inferred |
| 109 | 0x60e9d4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 110 | 0x60e9e0 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff60, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1, 4) | exact |
| 111 | 0x60e9e8 | (unique, 0x2400, 1) = int_sless((unique, 0x100001b9, 4), (register, 0x4048, 4)) | (unique, 0x2400, 1) | (unique, 0x100001b9, 4), (register, 0x4048, 4) | inferred |
| 112 | 0x60e9e8 | if ((unique, 0x2400, 1)) goto (ram, 0x60e840, 1) |  | (ram, 0x60e840, 1), (unique, 0x2400, 1) | inferred |
| 113 | 0x60e9e8 | (unique, 0x10000171, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000171, 4) | (unique, 0x22f00, 4) | inferred |
| 114 | 0x60e9e8 | (unique, 0x100001b9, 4) = cast((stack, 0xffffffffffffff60, 4)) | (unique, 0x100001b9, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 115 | 0x60e9ec | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 116 | 0x60ea10 | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x60ea10 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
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
| 0 | bCheckPeds | bool | parameter | 0 | 0 | 0 |
| 8 | bCheckObjects | bool | parameter | 0 | 0 | 0 |
| 16 | bCheckDummies | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x60e74c\n0x60e7dc"]
    BB1["Block 1\n0x60e7e8\n0x60e7ec"]
    BB2["Block 2\n0x60e7e0\n0x60e7e4"]
    BB3["Block 3\n0x60e7f0\n0x60e804"]
    BB4["Block 4\n0x60e808\n0x60e83c"]
    BB5["Block 5\n0x60e840\n0x60e84c"]
    BB6["Block 6\n0x60e850\n0x60e860"]
    BB7["Block 7\n0x60e860\n0x60e860"]
    BB8["Block 8\n0x60e860\n0x60e874"]
    BB9["Block 9\n0x60e950\n0x60e95c"]
    BB10["Block 10\n0x60e95c\n0x60e95c"]
    BB11["Block 11\n0x60e95c\n0x60e974"]
    BB12["Block 12\n0x60e878\n0x60e8a4"]
    BB13["Block 13\n0x60e8a4\n0x60e8a4"]
    BB14["Block 14\n0x60e8a8\n0x60e8d8"]
    BB15["Block 15\n0x60e984\n0x60e984"]
    BB16["Block 16\n0x60e8dc\n0x60e910"]
    BB17["Block 17\n0x60e910\n0x60e910"]
    BB18["Block 18\n0x60e914\n0x60e948"]
    BB19["Block 19\n0x60e994\n0x60e994"]
    BB20["Block 20\n0x60e998\n0x60e9c0"]
    BB21["Block 21\n0x60e9c4\n0x60e9d0"]
    BB22["Block 22\n0x60e9d4\n0x60e9e8"]
    BB23["Block 23\n0x60e9ec\n0x60ea10"]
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
| 0 | 0x60e74c | 0x60e7dc | 0 | 2 |
| 1 | 0x60e7e8 | 0x60e7ec | 1 | 1 |
| 2 | 0x60e7e0 | 0x60e7e4 | 1 | 1 |
| 3 | 0x60e7f0 | 0x60e804 | 2 | 2 |
| 4 | 0x60e808 | 0x60e83c | 1 | 1 |
| 5 | 0x60e840 | 0x60e84c | 2 | 2 |
| 6 | 0x60e850 | 0x60e860 | 1 | 2 |
| 7 | 0x60e860 | 0x60e860 | 1 | 1 |
| 8 | 0x60e860 | 0x60e874 | 2 | 1 |
| 9 | 0x60e950 | 0x60e95c | 2 | 2 |
| 10 | 0x60e95c | 0x60e95c | 1 | 1 |
| 11 | 0x60e95c | 0x60e974 | 2 | 2 |
| 12 | 0x60e878 | 0x60e8a4 | 1 | 1 |
| 13 | 0x60e8a4 | 0x60e8a4 | 2 | 2 |
| 14 | 0x60e8a8 | 0x60e8d8 | 1 | 1 |
| 15 | 0x60e984 | 0x60e984 | 2 | 2 |
| 16 | 0x60e8dc | 0x60e910 | 1 | 1 |
| 17 | 0x60e910 | 0x60e910 | 2 | 2 |
| 18 | 0x60e914 | 0x60e948 | 1 | 1 |
| 19 | 0x60e994 | 0x60e994 | 2 | 2 |
| 20 | 0x60e998 | 0x60e9c0 | 1 | 1 |
| 21 | 0x60e9c4 | 0x60e9d0 | 2 | 2 |
| 22 | 0x60e9d4 | 0x60e9e8 | 2 | 2 |
| 23 | 0x60e9ec | 0x60ea10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x60e74c\n0x60e7df"]
    BB1["Block 1\n0x60e7e0\n0x60e7e7"]
    BB2["Block 2\n0x60e7e8\n0x60e7ef"]
    BB3["Block 3\n0x60e7f0\n0x60e807"]
    BB4["Block 4\n0x60e808\n0x60e83f"]
    BB5["Block 5\n0x60e840\n0x60e84f"]
    BB6["Block 6\n0x60e850\n0x60e877"]
    BB7["Block 7\n0x60e878\n0x60e8a7"]
    BB8["Block 8\n0x60e8a8\n0x60e8db"]
    BB9["Block 9\n0x60e8dc\n0x60e913"]
    BB10["Block 10\n0x60e914\n0x60e94b"]
    BB11["Block 11\n0x60e94c\n0x60e94f"]
    BB12["Block 12\n0x60e950\n0x60e977"]
    BB13["Block 13\n0x60e978\n0x60e97f"]
    BB14["Block 14\n0x60e980\n0x60e987"]
    BB15["Block 15\n0x60e988\n0x60e98f"]
    BB16["Block 16\n0x60e990\n0x60e997"]
    BB17["Block 17\n0x60e998\n0x60e9c3"]
    BB18["Block 18\n0x60e9c4\n0x60e9d3"]
    BB19["Block 19\n0x60e9d4\n0x60e9eb"]
    BB20["Block 20\n0x60e9ec\n0x60ea13"]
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
| 0 | 0x60e74c | 0x60e7df | 37 |
| 1 | 0x60e7e0 | 0x60e7e7 | 2 |
| 2 | 0x60e7e8 | 0x60e7ef | 2 |
| 3 | 0x60e7f0 | 0x60e807 | 6 |
| 4 | 0x60e808 | 0x60e83f | 14 |
| 5 | 0x60e840 | 0x60e84f | 4 |
| 6 | 0x60e850 | 0x60e877 | 10 |
| 7 | 0x60e878 | 0x60e8a7 | 12 |
| 8 | 0x60e8a8 | 0x60e8db | 13 |
| 9 | 0x60e8dc | 0x60e913 | 14 |
| 10 | 0x60e914 | 0x60e94b | 14 |
| 11 | 0x60e94c | 0x60e94f | 1 |
| 12 | 0x60e950 | 0x60e977 | 10 |
| 13 | 0x60e978 | 0x60e97f | 2 |
| 14 | 0x60e980 | 0x60e987 | 2 |
| 15 | 0x60e988 | 0x60e98f | 2 |
| 16 | 0x60e990 | 0x60e997 | 2 |
| 17 | 0x60e998 | 0x60e9c3 | 11 |
| 18 | 0x60e9c4 | 0x60e9d3 | 4 |
| 19 | 0x60e9d4 | 0x60e9eb | 6 |
| 20 | 0x60e9ec | 0x60ea13 | 10 |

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
| parameter | RotationOfBoxMatrix | CMatrix * |
| parameter | Box | CBox * |
| parameter | MinX | float |
| parameter | BoxCentre | CVector * |
| parameter | MaxX | float |
| parameter | MinY | float |
| parameter | pNum | Int16 * |
| parameter | MaxY | float |
| parameter | ppResults | CEntity * * |
| parameter | MaxNum | typedef Int16 sword |
| parameter | bCheckVehicles | bool |
| parameter | bCheckBuildings | bool |
| parameter | bCheckObjects | bool |
| parameter | bCheckPeds | bool |
| parameter | bCheckDummies | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60ce20, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x60ea14, 8) |
| call_arg | callee: (ram, 0x60ea14, 8) |
| call_arg | callee: (ram, 0x60ea14, 8) |
| call_arg | callee: (ram, 0x60ea14, 8) |
| call_arg | callee: (ram, 0x60ea14, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindObjectsIntersectingAngledCollisionBox["FindObjectsIntersectingAngledCollisionBox"]
    FindObjectsIntersectingAngledCollisionBox_caller["FindObjectsIntersectingAngledCollisionBox"]
    FindObjectsIntersectingAngledCollisionBox_caller --> FindObjectsIntersectingAngledCollisionBox
    ClearScanCodes_callee["ClearScanCodes"]
    FindObjectsIntersectingAngledCollisionBox -->|"call"| ClearScanCodes_callee
    FindObjectsIntersectingAngledCollisionBoxSectorList_callee["FindObjectsIntersectingAngledCollisionBoxSectorList"]
    FindObjectsIntersectingAngledCollisionBox -->|"call"| FindObjectsIntersectingAngledCollisionBoxSectorList_callee
    FindObjectsIntersectingAngledCollisionBoxSectorList_callee["FindObjectsIntersectingAngledCollisionBoxSectorList"]
    FindObjectsIntersectingAngledCollisionBox -->|"call"| FindObjectsIntersectingAngledCollisionBoxSectorList_callee
    FindObjectsIntersectingAngledCollisionBoxSectorList_callee["FindObjectsIntersectingAngledCollisionBoxSectorList"]
    FindObjectsIntersectingAngledCollisionBox -->|"call"| FindObjectsIntersectingAngledCollisionBoxSectorList_callee
    FindObjectsIntersectingAngledCollisionBoxSectorList_callee["FindObjectsIntersectingAngledCollisionBoxSectorList"]
    FindObjectsIntersectingAngledCollisionBox -->|"call"| FindObjectsIntersectingAngledCollisionBoxSectorList_callee
    FindObjectsIntersectingAngledCollisionBoxSectorList_callee["FindObjectsIntersectingAngledCollisionBoxSectorList"]
    FindObjectsIntersectingAngledCollisionBox -->|"call"| FindObjectsIntersectingAngledCollisionBoxSectorList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindObjectsIntersectingAngledCollisionBox` | `CWorld` | `0x329270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x60ce20` | `0x60e7e8` | No | No |  |
| `FindObjectsIntersectingAngledCollisionBoxSectorList` | `CWorld` | `0x60ea14` | `0x60e89c` | No | No |  |
| `FindObjectsIntersectingAngledCollisionBoxSectorList` | `CWorld` | `0x60ea14` | `0x60e8d0` | No | No |  |
| `FindObjectsIntersectingAngledCollisionBoxSectorList` | `CWorld` | `0x60ea14` | `0x60e908` | No | No |  |
| `FindObjectsIntersectingAngledCollisionBoxSectorList` | `CWorld` | `0x60ea14` | `0x60e940` | No | No |  |
| `FindObjectsIntersectingAngledCollisionBoxSectorList` | `CWorld` | `0x60ea14` | `0x60e9c0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9459e8` | — | — | DATA | No | Yes |
| `0x32927c` | CWorld::FindObjectsIntersectingAngledCollisionBox | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879cd8` | — | — | INDIRECTION | No | Yes |
| `0x8d56f8` | — | — | DATA | No | Yes |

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

