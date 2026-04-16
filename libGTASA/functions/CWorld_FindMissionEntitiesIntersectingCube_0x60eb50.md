# Function: `FindMissionEntitiesIntersectingCube`

> **Qualified Name:** `CWorld::FindMissionEntitiesIntersectingCube`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60eb50` |
| **Signature** | `void FindMissionEntitiesIntersectingCube(CVector * CoorsMin, CVector * CoorsMax, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 129 |
| **Body Range** | `0x60eb50` .. `0x60ed53` |

## Function Metadata

**Comment:**

World.cpp:3137
DWARF DIE: ad9bb5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60eb50
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void FindMissionEntitiesIntersectingCube(CVector * CoorsMin, CVector * CoorsMax, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x60ce20 | CWorld
 * CALLEE: FindMissionEntitiesIntersectingCubeSectorList @ 0x60ed54 | CWorld
 * TYPE: bool | bool
 * TYPE: CEntity * * | CEntity
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: Int16 * | Int16
 */

/* World.cpp:3137
   DWARF DIE: ad9bb5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::FindMissionEntitiesIntersectingCube
               (CVector *CoorsMin,CVector *CoorsMax,Int16 *pNum,Int16 MaxNum,CEntity **ppResults,
               bool bCheckVehicles,bool bCheckPeds,bool bCheckObjects)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  uint local_90;
  
                    /* Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nRight@[???] */
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  fVar7 = (CoorsMin->super_RwV3d).x;
  fVar8 = (CoorsMax->super_RwV3d).x;
  local_90 = (uint)((CoorsMin->super_RwV3d).y / 50.0 + 60.0);
  iVar4 = (int)((CoorsMax->super_RwV3d).y / 50.0 + 60.0);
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
  if ((int)local_90 <= iVar4) {
    uVar3 = (uint)(fVar7 / 50.0 + 60.0);
    iVar6 = (int)(fVar8 / 50.0 + 60.0);
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int32 x@[???] */
      if ((int)uVar3 <= iVar6) {
        uVar5 = uVar3;
        do {
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          uVar2 = uVar5 & 0xf | (local_90 & 0xf) << 4;
          if (bCheckVehicles) {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: CRepeatSector * rsector@[???] */
            FindMissionEntitiesIntersectingCubeSectorList
                      ((CPtrList *)(ms_aRepeatSectors + uVar2),CoorsMin,CoorsMax,pNum,MaxNum,
                       ppResults,true,false,false);
          }
          if (bCheckPeds) {
            FindMissionEntitiesIntersectingCubeSectorList
                      (&ms_aRepeatSectors[uVar2].m_ptrListArray[1].super_CPtrList,CoorsMin,CoorsMax,
                       pNum,MaxNum,ppResults,false,true,false);
          }
          if (bCheckObjects) {
            FindMissionEntitiesIntersectingCubeSectorList
                      (&ms_aRepeatSectors[uVar2].m_ptrListArray[2].super_CPtrList,CoorsMin,CoorsMax,
                       pNum,MaxNum,ppResults,false,false,false);
          }
          bVar1 = (int)uVar5 < iVar6;
          uVar5 = uVar5 + 1;
        } while (bVar1);
      }
      bVar1 = (int)local_90 < iVar4;
      local_90 = local_90 + 1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60eb94` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8)` | Load value from memory address |
| 1 | `0x60eb94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x60eb94` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x60eb94` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x60eb94` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x60eb94` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000086, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x60eb98` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8)` | Load value from memory address |
| 7 | `0x60eb98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x60eb98` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x60eb98` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x60eb98` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x60eb98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000009e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x60ebac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 13 | `0x60ebb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 14 | `0x60ebb8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 15 | `0x60ebbc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 16 | `0x60ebc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 17 | `0x60ebd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 18 | `0x60ebd8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 19 | `0x60ebe0` | **CBRANCH** | `` | `(ram, 0x60ebec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x60ebe4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 21 | `0x60ebe8` | **BRANCH** | `` | `(ram, 0x60ebf4, 1)` | Unconditional jump to target address |
| 22 | `0x60ebec` | **CALL** | `` | `(ram, 0x60ce20, 8)` | Direct function call |
| 23 | `0x60ebec` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x60ebf0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 25 | `0x60ebf4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x60ec00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 2)` | Store value to memory address |
| 27 | `0x60ec00` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x60ec08` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000013f, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 29 | `0x60ec08` | **CBRANCH** | `` | `(ram, 0x60ed2c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 30 | `0x60ec08` | **CAST** | `(unique, 0x1000013f, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 31 | `0x60ec0c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x42480000, 4)` | Floating-point division |
| 32 | `0x60ec10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 33 | `0x60ec14` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 34 | `0x60ec24` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (const, 0x42480000, 4)` | Floating-point division |
| 35 | `0x60ec28` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 36 | `0x60ec2c` | **TRUNC** | `(register, 0x40d8, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 37 | `0x60ec2c` | **COPY** | `(unique, 0x10000137, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 38 | `0x60ec30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000137, 4), (unique, 0x1000013b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x60ec30` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x60ec38` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000143, 4), (register, 0x40d8, 4)` | Signed integer less-than-or-equal (<=) |
| 41 | `0x60ec38` | **CBRANCH** | `` | `(ram, 0x60ed14, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 42 | `0x60ec38` | **CAST** | `(unique, 0x10000143, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 43 | `0x60ec40` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000048, 4), (const, 0x4, 4)` | Left bit shift |
| 44 | `0x60ec40` | **INT_AND** | `(unique, 0x10000048, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf, 4)` | Bitwise AND |
| 45 | `0x60ec44` | **BRANCH** | `` | `(ram, 0x60ecb8, 1)` | Unconditional jump to target address |
| 46 | `0x60ec44` | **COPY** | `(unique, 0x1000012f, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 47 | `0x60ec4c` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x60ec4c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000056, 8), (register, 0x40e0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x60ec70` | **CALL** | `` | `(ram, 0x60ed54, 8), (unique, 0x10000147, 8), (register, 0x4000, 8), (...` | Direct function call |
| 50 | `0x60ec70` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x60ec70` | **CAST** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x60ec78` | **CBRANCH** | `` | `(ram, 0x60ecd0, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 53 | `0x60ec78` | **MULTIEQUAL** | `(unique, 0x1000012d, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x60ec84` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x60ec84` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(unique, 0x1000005e, 8), (register, 0x40e0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x60ec84` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x60ec84` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000ce, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x60eca8` | **CALL** | `` | `(ram, 0x60ed54, 8), (unique, 0x1000014f, 8), (register, 0x4000, 8), (...` | Direct function call |
| 59 | `0x60eca8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x1000012d, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x60eca8` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x60ecb8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xf, 4)` | Bitwise AND |
| 62 | `0x60ecb8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x1000012f, 4), (unique, 0x10000133, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x60ecb8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x60ecbc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 65 | `0x60ecbc` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x60ecbc` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x60ecbc` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x60ecc4` | **CBRANCH** | `` | `(ram, 0x60ec48, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 69 | `0x60ecd4` | **CBRANCH** | `` | `(ram, 0x60ed08, 1), (register, 0x4038, 1)` | Conditional branch based on boolean condition |
| 70 | `0x60ecd4` | **MULTIEQUAL** | `(unique, 0x100000f6, 2)` | `(ram, 0xd18350, 2), (unique, 0x1000012d, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x60ece0` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x60ece0` | **PTRADD** | `(unique, 0x100000de, 8)` | `(unique, 0x1000006e, 8), (register, 0x40e0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x60ece0` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x60ece0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000e6, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x60ed04` | **CALL** | `` | `(ram, 0x60ed54, 8), (unique, 0x10000157, 8), (register, 0x4000, 8), (...` | Direct function call |
| 76 | `0x60ed04` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x100000f6, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x60ed04` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x60ed08` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(unique, 0x100000f6, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x60ed0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 80 | `0x60ed10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000015f, 4), (register, 0x40d8, 4)` | Signed integer less-than (<) |
| 81 | `0x60ed10` | **CBRANCH** | `` | `(ram, 0x60ecb8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 82 | `0x60ed10` | **COPY** | `(unique, 0x10000133, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 83 | `0x60ed10` | **CAST** | `(unique, 0x1000015f, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 84 | `0x60ed14` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x60ed20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1, 4)` | Integer addition |
| 86 | `0x60ed28` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000163, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 87 | `0x60ed28` | **CBRANCH** | `` | `(ram, 0x60ec30, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x60ed28` | **COPY** | `(unique, 0x1000013b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 89 | `0x60ed28` | **CAST** | `(unique, 0x10000163, 4)` | `(stack, 0xffffffffffffff70, 4)` | Type cast without changing bit representation |
| 90 | `0x60ed2c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x60ed50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 92 | `0x60ed50` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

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
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bCheckVehicles | (register, 0x4028, 1) | ? | — | 257 | 257 | 0 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 317 | 318 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 343 | 344 | 1 |
| ppResults | (register, 0x4020, 8) | ? | — | 300 | 463 | 163 |
| uVar2 | (unique, 0x5a100, 4) | ? | — | 248 | 1774 | 1526 |
| bCheckObjects | (register, 0x4038, 1) | ? | — | 273 | 273 | 0 |
| uVar3 | (register, 0x4040, 4) | ? | — | 194 | 1780 | 1586 |
| bCheckPeds | (register, 0x4030, 1) | ? | — | 471 | 471 | 0 |
| iVar4 | (register, 0x4048, 4) | ? | — | 145 | 343 | 198 |
| uVar5 | (unique, 0x1000012f, 4) | ? | — | 1388 | 1775 | 387 |
| uVar5 | (unique, 0x10000133, 4) | ? | — | 1388 | 1776 | 388 |
| uVar5 | (register, 0x40a8, 4) | ? | — | 246 | 1784 | 1538 |
| iVar6 | (register, 0x40d8, 4) | ? | — | 211 | 317 | 106 |
| fVar7 | (register, 0x5120, 4) | ? | — | 66 | 184 | 118 |
| fVar8 | (register, 0x5140, 4) | ? | — | 78 | 201 | 123 |
| local_90 | (unique, 0x10000137, 4) | ? | — | 1461 | 1777 | 316 |
| local_90 | (unique, 0x1000013b, 4) | ? | — | 1461 | 1778 | 317 |
| local_90 | (register, 0x4048, 4) | ? | — | 117 | 1779 | 1662 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 337 | 1785 | 1448 |
| CoorsMax | (register, 0x4008, 8) | ? | — | 300 | 1748 | 1448 |
| CoorsMin | (register, 0x4000, 8) | ? | — | 300 | 1745 | 1445 |
| MaxNum | (register, 0x4018, 2) | ? | — | 300 | 463 | 163 |
| pNum | (register, 0x4010, 8) | ? | — | 170 | 463 | 293 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCheckVehicles | bool | 1 |
| ppResults | CEntity * * | 1 |
| bCheckObjects | bool | 1 |
| bCheckPeds | bool | 1 |
| CoorsMax | CVector * | 1 |
| CoorsMin | CVector * | 1 |
| MaxNum | typedef Int16 sword | 1 |
| pNum | Int16 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x40a8, 4) | 0x60ecb8 | INT_AND@0x60ecb8, INT_ADD@0x60ed0c, CAST@0x60ed10 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x60ec30 | INT_AND@0x60ec40, INT_ADD@0x60ed20, CAST@0x60ed28 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 63

## Decompiler AST

Nodes: 203 | Edges: 202

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60eb50 | — |
| block_1 | BlockNode | B1 | 0x60ebec | — |
| block_2 | BlockNode | B2 | 0x60ebe4 | — |
| block_3 | BlockNode | B3 | 0x60ebf4 | — |
| block_4 | BlockNode | B4 | 0x60ec0c | — |
| block_5 | BlockNode | B5 | 0x60ec30 | — |
| block_6 | BlockNode | B6 | 0x60ec3c | — |
| block_7 | BlockNode | B7 | 0x60ecb8 | — |
| block_8 | BlockNode | B8 | 0x60ec48 | — |
| block_9 | BlockNode | B9 | 0x60ec78 | — |
| block_10 | BlockNode | B10 | 0x60ec7c | — |
| block_11 | BlockNode | B11 | 0x60ecd4 | — |
| block_12 | BlockNode | B12 | 0x60ecd8 | — |
| block_13 | BlockNode | B13 | 0x60ed08 | — |
| block_14 | BlockNode | B14 | 0x60ed14 | — |
| block_15 | BlockNode | B15 | 0x60ed2c | — |
| stmt_0 | StmtNode | load | 0x60eb94 | 0 |
| expr_1 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x100000fa, 8) | — | — |
| stmt_2 | StmtNode | load | 0x60eb94 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x60eb94 | 2 |
| expr_5 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x60eb94 | 3 |
| expr_7 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x60eb94 | 4 |
| expr_9 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x60eb94 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000086, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x60eb98 | 6 |
| expr_13 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1000010a, 8) | — | — |
| stmt_14 | StmtNode | load | 0x60eb98 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x60eb98 | 8 |
| expr_17 | ExprNode | (unique, 0x10000096, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x60eb98 | 9 |
| expr_19 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x60eb98 | 10 |
| expr_21 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x60eb98 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000009e, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x60ebac | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x60ebb4 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x60ebb8 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x60ebbc | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x60ebc8 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x60ebd4 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x60ebd8 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x60ebe0 | 19 |
| expr_39 | ExprNode | None (ram, 0x60ebec, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x60ebe4 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x60ebe8 | 21 |
| expr_43 | ExprNode | None (ram, 0x60ebf4, 1) | — | — |
| stmt_44 | StmtNode | call | 0x60ebec | 22 |
| expr_45 | ExprNode | None (ram, 0x60ce20, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x60ebec | 23 |
| expr_47 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1d9, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x60ebf0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x60ebf4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_52 | StmtNode | store | 0x60ec00 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x60ec00 | 27 |
| expr_55 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (const, 0xaa, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x60ec08 | 28 |
| expr_57 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000013f, 4), (register, 0x4048, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x60ec08 | 29 |
| expr_59 | ExprNode | None (ram, 0x60ed2c, 1), (unique, 0x2800, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x60ec08 | 30 |
| expr_61 | ExprNode | (unique, 0x1000013f, 4) (register, 0x4048, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x60ec0c | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (const, 0x42480000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x60ec10 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x60ec14 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x60ec24 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (const, 0x42480000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x60ec28 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x60ec2c | 36 |
| expr_73 | ExprNode | (register, 0x40d8, 4) (register, 0x5020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x60ec2c | 37 |
| expr_75 | ExprNode | (unique, 0x10000137, 4) (register, 0x4048, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x60ec30 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x10000137, 4), (unique, 0x1000013b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x60ec30 | 39 |
| expr_79 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x60ec38 | 40 |
| expr_81 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000143, 4), (register, 0x40d8, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x60ec38 | 41 |
| expr_83 | ExprNode | None (ram, 0x60ed14, 1), (unique, 0x2800, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x60ec38 | 42 |
| expr_85 | ExprNode | (unique, 0x10000143, 4) (register, 0x4040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x60ec40 | 43 |
| expr_87 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000048, 4), (const, 0x4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x60ec40 | 44 |
| expr_89 | ExprNode | (unique, 0x10000048, 4) (stack, 0xffffffffffffff70, 4), (const, 0xf, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x60ec44 | 45 |
| expr_91 | ExprNode | None (ram, 0x60ecb8, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x60ec44 | 46 |
| expr_93 | ExprNode | (unique, 0x1000012f, 4) (register, 0x4040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x60ec4c | 47 |
| expr_95 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x60ec4c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (unique, 0x10000056, 8), (register, 0x40e0, 8), (const,... | — | — |
| stmt_98 | StmtNode | call | 0x60ec70 | 49 |
| expr_99 | ExprNode | None (ram, 0x60ed54, 8), (unique, 0x10000147, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_100 | StmtNode | assignment | 0x60ec70 | 50 |
| expr_101 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1cf, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x60ec70 | 51 |
| expr_103 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x60ec78 | 52 |
| expr_105 | ExprNode | None (ram, 0x60ecd0, 1), (register, 0x4030, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x60ec78 | 53 |
| expr_107 | ExprNode | (unique, 0x1000012d, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x60ec84 | 54 |
| expr_109 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x60ec84 | 55 |
| expr_111 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x1000005e, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_112 | StmtNode | assignment | 0x60ec84 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x60ec84 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ce, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x60eca8 | 58 |
| expr_117 | ExprNode | None (ram, 0x60ed54, 8), (unique, 0x1000014f, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_118 | StmtNode | assignment | 0x60eca8 | 59 |
| expr_119 | ExprNode | (ram, 0xd18350, 2) (unique, 0x1000012d, 2), (const, 0x1b3, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x60eca8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x60ecb8 | 61 |
| expr_123 | ExprNode | (unique, 0x24300, 4) (register, 0x40a8, 4), (const, 0xf, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x60ecb8 | 62 |
| expr_125 | ExprNode | (register, 0x40a8, 4) (unique, 0x1000012f, 4), (unique, 0x10000133, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x60ecb8 | 63 |
| expr_127 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x60ecbc | 64 |
| expr_129 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x60ecbc | 65 |
| expr_131 | ExprNode | (register, 0x40e0, 8) (unique, 0x5a100, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x60ecbc | 66 |
| expr_133 | ExprNode | (register, 0x40e0, 8) (unique, 0x5a100, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x60ecbc | 67 |
| expr_135 | ExprNode | (register, 0x40e0, 8) (unique, 0x5a100, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x60ecc4 | 68 |
| expr_137 | ExprNode | None (ram, 0x60ec48, 1), (register, 0x4028, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x60ecd4 | 69 |
| expr_139 | ExprNode | None (ram, 0x60ed08, 1), (register, 0x4038, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x60ecd4 | 70 |
| expr_141 | ExprNode | (unique, 0x100000f6, 2) (ram, 0xd18350, 2), (unique, 0x1000012d, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x60ece0 | 71 |
| expr_143 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x60ece0 | 72 |
| expr_145 | ExprNode | (unique, 0x100000de, 8) (unique, 0x1000006e, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x60ece0 | 73 |
| expr_147 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x60ece0 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e6, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x60ed04 | 75 |
| expr_151 | ExprNode | None (ram, 0x60ed54, 8), (unique, 0x10000157, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_152 | StmtNode | assignment | 0x60ed04 | 76 |
| expr_153 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100000f6, 2), (const, 0x12c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x60ed04 | 77 |
| expr_155 | ExprNode | (unique, 0x10000157, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x60ed08 | 78 |
| expr_157 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100000f6, 2), (ram, 0xd18350, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x60ed0c | 79 |
| expr_159 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x60ed10 | 80 |
| expr_161 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000015f, 4), (register, 0x40d8, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x60ed10 | 81 |
| expr_163 | ExprNode | None (ram, 0x60ecb8, 1), (unique, 0x2400, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x60ed10 | 82 |
| expr_165 | ExprNode | (unique, 0x10000133, 4) (unique, 0x22f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x60ed10 | 83 |
| expr_167 | ExprNode | (unique, 0x1000015f, 4) (register, 0x40a8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x60ed14 | 84 |
| expr_169 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x60ed20 | 85 |
| expr_171 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffff70, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x60ed28 | 86 |
| expr_173 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000163, 4), (register, 0x4048, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x60ed28 | 87 |
| expr_175 | ExprNode | None (ram, 0x60ec30, 1), (unique, 0x2400, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x60ed28 | 88 |
| expr_177 | ExprNode | (unique, 0x1000013b, 4) (unique, 0x22f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x60ed28 | 89 |
| expr_179 | ExprNode | (unique, 0x10000163, 4) (stack, 0xffffffffffffff70, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x60ed2c | 90 |
| expr_181 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_182 | StmtNode | return | 0x60ed50 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x60ed50 | 92 |
| expr_185 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60eb94 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x100000fa, 8) | exact |
| 1 | 0x60eb94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x60eb94 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x60eb94 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x60eb94 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x60eb94 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000086, 8), (const, 0x4, 8) | inferred |
| 6 | 0x60eb98 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1000010a, 8) | exact |
| 7 | 0x60eb98 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x60eb98 | (unique, 0x10000096, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x60eb98 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x60eb98 | (unique, 0x1000010a, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 11 | 0x60eb98 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000009e, 8), (const, 0x4, 8) | inferred |
| 12 | 0x60ebac | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 13 | 0x60ebb4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 14 | 0x60ebb8 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 15 | 0x60ebbc | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 16 | 0x60ebc8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 17 | 0x60ebd4 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 18 | 0x60ebd8 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 19 | 0x60ebe0 | if ((register, 0x108, 1)) goto (ram, 0x60ebec, 1) |  | (ram, 0x60ebec, 1), (register, 0x108, 1) | inferred |
| 20 | 0x60ebe4 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 21 | 0x60ebe8 | branch((ram, 0x60ebf4, 1)) |  | (ram, 0x60ebf4, 1) | inferred |
| 22 | 0x60ebec | (ram, 0x60ce20, 8)() |  | (ram, 0x60ce20, 8) | inferred |
| 23 | 0x60ebec | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1d9, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1d9, 4) | inferred |
| 24 | 0x60ebf0 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 25 | 0x60ebf4 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 26 | 0x60ec00 | *((register, 0x4010, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 2) | exact |
| 27 | 0x60ec00 | (ram, 0xd18350, 2) = indirect((register, 0x4040, 2), (const, 0xaa, 4)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (const, 0xaa, 4) | inferred |
| 28 | 0x60ec08 | (unique, 0x2800, 1) = int_slessequal((unique, 0x1000013f, 4), (register, 0x4048, 4)) | (unique, 0x2800, 1) | (unique, 0x1000013f, 4), (register, 0x4048, 4) | inferred |
| 29 | 0x60ec08 | if ((unique, 0x2800, 1)) goto (ram, 0x60ed2c, 1) |  | (ram, 0x60ed2c, 1), (unique, 0x2800, 1) | inferred |
| 30 | 0x60ec08 | (unique, 0x1000013f, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000013f, 4) | (register, 0x4048, 4) | inferred |
| 31 | 0x60ec0c | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x42480000, 4) | inferred |
| 32 | 0x60ec10 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 33 | 0x60ec14 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 34 | 0x60ec24 | (register, 0x5020, 4) = float_div((register, 0x5140, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (const, 0x42480000, 4) | inferred |
| 35 | 0x60ec28 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 36 | 0x60ec2c | (register, 0x40d8, 4) = trunc((register, 0x5020, 4)) | (register, 0x40d8, 4) | (register, 0x5020, 4) | inferred |
| 37 | 0x60ec2c | (unique, 0x10000137, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000137, 4) | (register, 0x4048, 4) | inferred |
| 38 | 0x60ec30 | (stack, 0xffffffffffffff70, 4) = phi((unique, 0x10000137, 4), (unique, 0x1000013b, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000137, 4), (unique, 0x1000013b, 4) | inferred |
| 39 | 0x60ec30 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 40 | 0x60ec38 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000143, 4), (register, 0x40d8, 4)) | (unique, 0x2800, 1) | (unique, 0x10000143, 4), (register, 0x40d8, 4) | inferred |
| 41 | 0x60ec38 | if ((unique, 0x2800, 1)) goto (ram, 0x60ed14, 1) |  | (ram, 0x60ed14, 1), (unique, 0x2800, 1) | inferred |
| 42 | 0x60ec38 | (unique, 0x10000143, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000143, 4) | (register, 0x4040, 4) | inferred |
| 43 | 0x60ec40 | (unique, 0x7f400, 4) = int_left((unique, 0x10000048, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000048, 4), (const, 0x4, 4) | inferred |
| 44 | 0x60ec40 | (unique, 0x10000048, 4) = int_and((stack, 0xffffffffffffff70, 4), (const, 0xf, 4)) | (unique, 0x10000048, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xf, 4) | inferred |
| 45 | 0x60ec44 | branch((ram, 0x60ecb8, 1)) |  | (ram, 0x60ecb8, 1) | inferred |
| 46 | 0x60ec44 | (unique, 0x1000012f, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000012f, 4) | (register, 0x4040, 4) | inferred |
| 47 | 0x60ec4c | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 48 | 0x60ec4c | (register, 0x4000, 8) = ptradd((unique, 0x10000056, 8), (register, 0x40e0, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x10000056, 8), (register, 0x40e0, 8), (const, 0x18, 8) | inferred |
| 49 | 0x60ec70 | (ram, 0x60ed54, 8)((unique, 0x10000147, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 2), (register, 0x4020, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x60ed54, 8), (unique, 0x10000147, 8), (register, 0x4000, 8),... | inferred |
| 50 | 0x60ec70 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1cf, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1cf, 4) | inferred |
| 51 | 0x60ec70 | (unique, 0x10000147, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x60ec78 | if ((register, 0x4030, 1)) goto (ram, 0x60ecd0, 1) |  | (ram, 0x60ecd0, 1), (register, 0x4030, 1) | inferred |
| 53 | 0x60ec78 | (unique, 0x1000012d, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x1000012d, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 54 | 0x60ec84 | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 55 | 0x60ec84 | (unique, 0x100000c6, 8) = ptradd((unique, 0x1000005e, 8), (register, 0x40e0, 8), (const, 0x18, 8)) | (unique, 0x100000c6, 8) | (unique, 0x1000005e, 8), (register, 0x40e0, 8), (const, 0x18, 8) | inferred |
| 56 | 0x60ec84 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 57 | 0x60ec84 | (unique, 0x23700, 8) = ptradd((unique, 0x100000ce, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ce, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 58 | 0x60eca8 | (ram, 0x60ed54, 8)((unique, 0x1000014f, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 2), (register, 0x4020, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x60ed54, 8), (unique, 0x1000014f, 8), (register, 0x4000, 8),... | inferred |
| 59 | 0x60eca8 | (ram, 0xd18350, 2) = indirect((unique, 0x1000012d, 2), (const, 0x1b3, 4)) | (ram, 0xd18350, 2) | (unique, 0x1000012d, 2), (const, 0x1b3, 4) | inferred |
| 60 | 0x60eca8 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000014f, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 61 | 0x60ecb8 | (unique, 0x24300, 4) = int_and((register, 0x40a8, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40a8, 4), (const, 0xf, 4) | inferred |
| 62 | 0x60ecb8 | (register, 0x40a8, 4) = phi((unique, 0x1000012f, 4), (unique, 0x10000133, 4)) | (register, 0x40a8, 4) | (unique, 0x1000012f, 4), (unique, 0x10000133, 4) | inferred |
| 63 | 0x60ecb8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 64 | 0x60ecbc | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 65 | 0x60ecbc | (register, 0x40e0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40e0, 8) | (unique, 0x5a100, 4) | inferred |
| 66 | 0x60ecbc | (register, 0x40e0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40e0, 8) | (unique, 0x5a100, 4) | inferred |
| 67 | 0x60ecbc | (register, 0x40e0, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40e0, 8) | (unique, 0x5a100, 4) | inferred |
| 68 | 0x60ecc4 | if ((register, 0x4028, 1)) goto (ram, 0x60ec48, 1) |  | (ram, 0x60ec48, 1), (register, 0x4028, 1) | inferred |
| 69 | 0x60ecd4 | if ((register, 0x4038, 1)) goto (ram, 0x60ed08, 1) |  | (ram, 0x60ed08, 1), (register, 0x4038, 1) | inferred |
| 70 | 0x60ecd4 | (unique, 0x100000f6, 2) = phi((ram, 0xd18350, 2), (unique, 0x1000012d, 2)) | (unique, 0x100000f6, 2) | (ram, 0xd18350, 2), (unique, 0x1000012d, 2) | inferred |
| 71 | 0x60ece0 | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 72 | 0x60ece0 | (unique, 0x100000de, 8) = ptradd((unique, 0x1000006e, 8), (register, 0x40e0, 8), (const, 0x18, 8)) | (unique, 0x100000de, 8) | (unique, 0x1000006e, 8), (register, 0x40e0, 8), (const, 0x18, 8) | inferred |
| 73 | 0x60ece0 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 74 | 0x60ece0 | (unique, 0x23700, 8) = ptradd((unique, 0x100000e6, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e6, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 75 | 0x60ed04 | (ram, 0x60ed54, 8)((unique, 0x10000157, 8), (register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 2), (register, 0x4020, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x60ed54, 8), (unique, 0x10000157, 8), (register, 0x4000, 8),... | inferred |
| 76 | 0x60ed04 | (ram, 0xd18350, 2) = indirect((unique, 0x100000f6, 2), (const, 0x12c, 4)) | (ram, 0xd18350, 2) | (unique, 0x100000f6, 2), (const, 0x12c, 4) | inferred |
| 77 | 0x60ed04 | (unique, 0x10000157, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000157, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 78 | 0x60ed08 | (ram, 0xd18350, 2) = phi((unique, 0x100000f6, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (unique, 0x100000f6, 2), (ram, 0xd18350, 2) | inferred |
| 79 | 0x60ed0c | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 80 | 0x60ed10 | (unique, 0x2400, 1) = int_sless((unique, 0x1000015f, 4), (register, 0x40d8, 4)) | (unique, 0x2400, 1) | (unique, 0x1000015f, 4), (register, 0x40d8, 4) | inferred |
| 81 | 0x60ed10 | if ((unique, 0x2400, 1)) goto (ram, 0x60ecb8, 1) |  | (ram, 0x60ecb8, 1), (unique, 0x2400, 1) | inferred |
| 82 | 0x60ed10 | (unique, 0x10000133, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000133, 4) | (unique, 0x22f00, 4) | inferred |
| 83 | 0x60ed10 | (unique, 0x1000015f, 4) = cast((register, 0x40a8, 4)) | (unique, 0x1000015f, 4) | (register, 0x40a8, 4) | inferred |
| 84 | 0x60ed14 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 85 | 0x60ed20 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff70, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1, 4) | exact |
| 86 | 0x60ed28 | (unique, 0x2400, 1) = int_sless((unique, 0x10000163, 4), (register, 0x4048, 4)) | (unique, 0x2400, 1) | (unique, 0x10000163, 4), (register, 0x4048, 4) | inferred |
| 87 | 0x60ed28 | if ((unique, 0x2400, 1)) goto (ram, 0x60ec30, 1) |  | (ram, 0x60ec30, 1), (unique, 0x2400, 1) | inferred |
| 88 | 0x60ed28 | (unique, 0x1000013b, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000013b, 4) | (unique, 0x22f00, 4) | inferred |
| 89 | 0x60ed28 | (unique, 0x10000163, 4) = cast((stack, 0xffffffffffffff70, 4)) | (unique, 0x10000163, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 90 | 0x60ed2c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 91 | 0x60ed50 | return  |  | (const, 0x0, 8) | inferred |
| 92 | 0x60ed50 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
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

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x60eb50\n0x60ebe0"]
    BB1["Block 1\n0x60ebec\n0x60ebf0"]
    BB2["Block 2\n0x60ebe4\n0x60ebe8"]
    BB3["Block 3\n0x60ebf4\n0x60ec08"]
    BB4["Block 4\n0x60ec0c\n0x60ec2c"]
    BB5["Block 5\n0x60ec30\n0x60ec38"]
    BB6["Block 6\n0x60ec3c\n0x60ec44"]
    BB7["Block 7\n0x60ecb8\n0x60ecc4"]
    BB8["Block 8\n0x60ec48\n0x60ec78"]
    BB9["Block 9\n0x60ec78\n0x60ec78"]
    BB10["Block 10\n0x60ec7c\n0x60ecb0"]
    BB11["Block 11\n0x60ecd4\n0x60ecd4"]
    BB12["Block 12\n0x60ecd8\n0x60ed04"]
    BB13["Block 13\n0x60ed08\n0x60ed10"]
    BB14["Block 14\n0x60ed14\n0x60ed28"]
    BB15["Block 15\n0x60ed2c\n0x60ed50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB7
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60eb50 | 0x60ebe0 | 0 | 2 |
| 1 | 0x60ebec | 0x60ebf0 | 1 | 1 |
| 2 | 0x60ebe4 | 0x60ebe8 | 1 | 1 |
| 3 | 0x60ebf4 | 0x60ec08 | 2 | 2 |
| 4 | 0x60ec0c | 0x60ec2c | 1 | 1 |
| 5 | 0x60ec30 | 0x60ec38 | 2 | 2 |
| 6 | 0x60ec3c | 0x60ec44 | 1 | 1 |
| 7 | 0x60ecb8 | 0x60ecc4 | 2 | 2 |
| 8 | 0x60ec48 | 0x60ec78 | 1 | 1 |
| 9 | 0x60ec78 | 0x60ec78 | 2 | 2 |
| 10 | 0x60ec7c | 0x60ecb0 | 1 | 1 |
| 11 | 0x60ecd4 | 0x60ecd4 | 2 | 2 |
| 12 | 0x60ecd8 | 0x60ed04 | 1 | 1 |
| 13 | 0x60ed08 | 0x60ed10 | 2 | 2 |
| 14 | 0x60ed14 | 0x60ed28 | 2 | 2 |
| 15 | 0x60ed2c | 0x60ed50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x60eb50\n0x60ebe3"]
    BB1["Block 1\n0x60ebe4\n0x60ebeb"]
    BB2["Block 2\n0x60ebec\n0x60ebf3"]
    BB3["Block 3\n0x60ebf4\n0x60ec0b"]
    BB4["Block 4\n0x60ec0c\n0x60ec2f"]
    BB5["Block 5\n0x60ec30\n0x60ec3b"]
    BB6["Block 6\n0x60ec3c\n0x60ec47"]
    BB7["Block 7\n0x60ec48\n0x60ec7b"]
    BB8["Block 8\n0x60ec7c\n0x60ecb3"]
    BB9["Block 9\n0x60ecb4\n0x60ecb7"]
    BB10["Block 10\n0x60ecb8\n0x60ecc7"]
    BB11["Block 11\n0x60ecc8\n0x60eccf"]
    BB12["Block 12\n0x60ecd0\n0x60ecd7"]
    BB13["Block 13\n0x60ecd8\n0x60ed07"]
    BB14["Block 14\n0x60ed08\n0x60ed13"]
    BB15["Block 15\n0x60ed14\n0x60ed2b"]
    BB16["Block 16\n0x60ed2c\n0x60ed53"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB10
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB5
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60eb50 | 0x60ebe3 | 37 |
| 1 | 0x60ebe4 | 0x60ebeb | 2 |
| 2 | 0x60ebec | 0x60ebf3 | 2 |
| 3 | 0x60ebf4 | 0x60ec0b | 6 |
| 4 | 0x60ec0c | 0x60ec2f | 9 |
| 5 | 0x60ec30 | 0x60ec3b | 3 |
| 6 | 0x60ec3c | 0x60ec47 | 3 |
| 7 | 0x60ec48 | 0x60ec7b | 13 |
| 8 | 0x60ec7c | 0x60ecb3 | 14 |
| 9 | 0x60ecb4 | 0x60ecb7 | 1 |
| 10 | 0x60ecb8 | 0x60ecc7 | 4 |
| 11 | 0x60ecc8 | 0x60eccf | 2 |
| 12 | 0x60ecd0 | 0x60ecd7 | 2 |
| 13 | 0x60ecd8 | 0x60ed07 | 12 |
| 14 | 0x60ed08 | 0x60ed13 | 3 |
| 15 | 0x60ed14 | 0x60ed2b | 6 |
| 16 | 0x60ed2c | 0x60ed53 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 5 | 14 |
| 3 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCheckVehicles | bool |
| parameter | ppResults | CEntity * * |
| parameter | bCheckObjects | bool |
| parameter | bCheckPeds | bool |
| parameter | CoorsMax | CVector * |
| parameter | CoorsMin | CVector * |
| parameter | MaxNum | typedef Int16 sword |
| parameter | pNum | Int16 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60ce20, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x60ed54, 8) |
| call_arg | callee: (ram, 0x60ed54, 8) |
| call_arg | callee: (ram, 0x60ed54, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindMissionEntitiesIntersectingCube["FindMissionEntitiesIntersectingCube"]
    FindMissionEntitiesIntersectingCube_caller["FindMissionEntitiesIntersectingCube"]
    FindMissionEntitiesIntersectingCube_caller --> FindMissionEntitiesIntersectingCube
    ClearScanCodes_callee["ClearScanCodes"]
    FindMissionEntitiesIntersectingCube -->|"call"| ClearScanCodes_callee
    FindMissionEntitiesIntersectingCubeSectorList_callee["FindMissionEntitiesIntersectingCubeSectorList"]
    FindMissionEntitiesIntersectingCube -->|"call"| FindMissionEntitiesIntersectingCubeSectorList_callee
    FindMissionEntitiesIntersectingCubeSectorList_callee["FindMissionEntitiesIntersectingCubeSectorList"]
    FindMissionEntitiesIntersectingCube -->|"call"| FindMissionEntitiesIntersectingCubeSectorList_callee
    FindMissionEntitiesIntersectingCubeSectorList_callee["FindMissionEntitiesIntersectingCubeSectorList"]
    FindMissionEntitiesIntersectingCube -->|"call"| FindMissionEntitiesIntersectingCubeSectorList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindMissionEntitiesIntersectingCube` | `CWorld` | `0x31f6a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x60ce20` | `0x60ebec` | No | No |  |
| `FindMissionEntitiesIntersectingCubeSectorList` | `CWorld` | `0x60ed54` | `0x60ec70` | No | No |  |
| `FindMissionEntitiesIntersectingCubeSectorList` | `CWorld` | `0x60ed54` | `0x60eca8` | No | No |  |
| `FindMissionEntitiesIntersectingCubeSectorList` | `CWorld` | `0x60ed54` | `0x60ed04` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940c00` | — | — | DATA | No | Yes |
| `0x31f6ac` | CWorld::FindMissionEntitiesIntersectingCube | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879ce8` | — | — | INDIRECTION | No | Yes |
| `0x8d5768` | — | — | DATA | No | Yes |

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

