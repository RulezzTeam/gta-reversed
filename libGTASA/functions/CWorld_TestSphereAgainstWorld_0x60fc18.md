# Function: `TestSphereAgainstWorld`

> **Qualified Name:** `CWorld::TestSphereAgainstWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60fc18` |
| **Signature** | `CEntity * TestSphereAgainstWorld(CVector Coors, float Radius, CEntity * pException, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bCamIgnoreCertainObjects)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 163 |
| **Body Range** | `0x60fc18` .. `0x60fea3` |

## Function Metadata

**Comment:**

World.cpp:4381
DWARF DIE: adb239
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60fc18
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: CEntity * TestSphereAgainstWorld(CVector Coors, float Radius, CEntity * pException, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bCamIgnoreCertainObjects)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x60ce20 | CWorld
 * CALLEE: TestSphereAgainstSectorList @ 0x610858 | CWorld
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: uint | uint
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
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 */

/* World.cpp:4381
   DWARF DIE: adb239
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CEntity * CWorld::TestSphereAgainstWorld
                    (CVector Coors,float Radius,CEntity *pException,bool bCheckBuildings,
                    bool bCheckVehicles,bool bCheckPeds,bool bCheckObjects,bool bCheckDummies,
                    bool bCamIgnoreCertainObjects)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  CEntity *pCVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
                    /* Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: CEntity * pColEnt@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nRight@[???] */
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  uVar9 = (uint)((Coors.super_RwV3d.y - Radius) / 50.0 + 60.0);
  iVar8 = (int)((Coors.super_RwV3d.y + Radius) / 50.0 + 60.0);
  if (ms_nCurrentScanCode == 0xffff) {
    ClearScanCodes();
    ms_nCurrentScanCode = 1;
  }
  else {
    ms_nCurrentScanCode = ms_nCurrentScanCode + 1;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 y@[???] */
  if ((int)uVar9 <= iVar8) {
    uVar6 = (uint)((Coors.super_RwV3d.x - Radius) / 50.0 + 60.0);
    iVar10 = (int)((Coors.super_RwV3d.x + Radius) / 50.0 + 60.0);
    do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int32 x@[???] */
      if ((int)uVar6 <= iVar10) {
        uVar2 = uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU);
        if (0x76 < (int)uVar2) {
          uVar2 = 0x77;
        }
        uVar7 = uVar6;
        do {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: CSector * sector@[???]
                       Unresolved local var: CRepeatSector * rsector@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
          uVar3 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
          if (0x76 < (int)uVar3) {
            uVar3 = 0x77;
          }
          uVar3 = uVar3 + uVar2 * 0x78;
          if ((bCheckBuildings) &&
             (pCVar5 = TestSphereAgainstSectorList
                                 ((CPtrList *)(ms_aSectors + uVar3),Coors,Radius,pException,false),
             pCVar5 != (CEntity *)0x0)) {
            return pCVar5;
          }
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
          uVar4 = uVar7 & 0xf | (uVar9 & 0xf) << 4;
          if ((bCheckVehicles) &&
             (pCVar5 = TestSphereAgainstSectorList
                                 ((CPtrList *)(ms_aRepeatSectors + uVar4),Coors,Radius,pException,
                                  false), pCVar5 != (CEntity *)0x0)) {
            return pCVar5;
          }
          if ((bCheckPeds) &&
             (pCVar5 = TestSphereAgainstSectorList
                                 (&ms_aRepeatSectors[uVar4].m_ptrListArray[1].super_CPtrList,Coors,
                                  Radius,pException,false), pCVar5 != (CEntity *)0x0)) {
            return pCVar5;
          }
          if ((bCheckObjects) &&
             (pCVar5 = TestSphereAgainstSectorList
                                 (&ms_aRepeatSectors[uVar4].m_ptrListArray[2].super_CPtrList,Coors,
                                  Radius,pException,bCamIgnoreCertainObjects),
             pCVar5 != (CEntity *)0x0)) {
            return pCVar5;
          }
          if ((bCheckDummies) &&
             (pCVar5 = TestSphereAgainstSectorList
                                 (&ms_aSectors[uVar3].m_dummyPtrListArray.super_CPtrList,Coors,
                                  Radius,pException,false), pCVar5 != (CEntity *)0x0)) {
            return pCVar5;
          }
          bVar1 = (int)uVar7 < iVar10;
          uVar7 = uVar7 + 1;
        } while (bVar1);
      }
      bVar1 = (int)uVar9 < iVar8;
      uVar9 = uVar9 + 1;
    } while (bVar1);
  }
  return (CEntity *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60fc18` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x60fc18` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x60fc70` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 3 | `0x60fc74` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 4 | `0x60fc7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 5 | `0x60fc80` | **TRUNC** | `(register, 0x40d0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 6 | `0x60fc84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 7 | `0x60fc88` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 8 | `0x60fc90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 9 | `0x60fca8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 10 | `0x60fcac` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 11 | `0x60fcb0` | **CBRANCH** | `` | `(ram, 0x60fcbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x60fcb4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 13 | `0x60fcb8` | **BRANCH** | `` | `(ram, 0x60fcc4, 1)` | Unconditional jump to target address |
| 14 | `0x60fcbc` | **CALL** | `` | `(ram, 0x60ce20, 8)` | Direct function call |
| 15 | `0x60fcbc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x60fcc0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 17 | `0x60fcc4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x60fccc` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x100001a5, 4), (register, 0x40a0, 4)` | Signed integer less-than-or-equal (<=) |
| 19 | `0x60fccc` | **CBRANCH** | `` | `(ram, 0x60fd00, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x60fccc` | **CAST** | `(unique, 0x100001a5, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 21 | `0x60fcd0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x60fcd4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x60fcd4` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 24 | `0x60fcd4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 25 | `0x60fcd4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 26 | `0x60fcd4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 27 | `0x60fcd4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 28 | `0x60fcd4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 29 | `0x60fcfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 30 | `0x60fcfc` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 31 | `0x60fcfc` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 32 | `0x60fcfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 33 | `0x60fcfc` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 34 | `0x60fcfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 35 | `0x60fcfc` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 36 | `0x60fcfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 37 | `0x60fcfc` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 38 | `0x60fcfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 39 | `0x60fcfc` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 40 | `0x60fcfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 41 | `0x60fd00` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 42 | `0x60fd04` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 43 | `0x60fd08` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point division |
| 44 | `0x60fd0c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 45 | `0x60fd10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 46 | `0x60fd14` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 47 | `0x60fd18` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 48 | `0x60fd1c` | **TRUNC** | `(register, 0x40e0, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 49 | `0x60fd28` | **COPY** | `(unique, 0x10000195, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 50 | `0x60fd2c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000195, 4), (unique, 0x10000199, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x60fd2c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x60fd30` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100001a9, 4), (register, 0x40e0, 4)` | Signed integer less-than-or-equal (<=) |
| 53 | `0x60fd30` | **CBRANCH** | `` | `(ram, 0x60fe90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 54 | `0x60fd30` | **CAST** | `(unique, 0x100001a9, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 55 | `0x60fd34` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100001ad, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 56 | `0x60fd34` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 57 | `0x60fd34` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40d0, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 58 | `0x60fd34` | **CAST** | `(unique, 0x100001ad, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 59 | `0x60fd44` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100001b1, 4)` | Signed integer less-than (<) |
| 60 | `0x60fd44` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x60fd44` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 62 | `0x60fd44` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x60fd44` | **CAST** | `(unique, 0x100001b1, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 64 | `0x60fd4c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 65 | `0x60fd50` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100000cc, 4), (const, 0x4, 4)` | Left bit shift |
| 66 | `0x60fd50` | **INT_AND** | `(unique, 0x100000cc, 4)` | `(register, 0x40d0, 4), (const, 0xf, 4)` | Bitwise AND |
| 67 | `0x60fd50` | **COPY** | `(unique, 0x1000019d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 68 | `0x60fd54` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100001b5, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 69 | `0x60fd54` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 70 | `0x60fd54` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4098, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 71 | `0x60fd54` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x1000019d, 4), (unique, 0x100001a1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x60fd54` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x60fd54` | **CAST** | `(unique, 0x100001b5, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 74 | `0x60fd60` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100001b9, 4)` | Signed integer less-than (<) |
| 75 | `0x60fd60` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x60fd60` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 77 | `0x60fd60` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x60fd60` | **CAST** | `(unique, 0x100001b9, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 79 | `0x60fd64` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 80 | `0x60fd64` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 81 | `0x60fd64` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x60fd68` | **CBRANCH** | `` | `(ram, 0x60fd98, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 83 | `0x60fd80` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x60fd80` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000dd, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x60fd90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x610858, 8), (unique, 0x100001bd, 8), (VARIABLE, 0x0, 12), (re...` | Direct function call |
| 86 | `0x60fd90` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x60fd90` | **CAST** | `(unique, 0x100001bd, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 88 | `0x60fd94` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x60fd94` | **CBRANCH** | `` | `(ram, 0x60fcd4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x60fd98` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4098, 4), (const, 0xf, 4)` | Bitwise AND |
| 91 | `0x60fd98` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x60fd9c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 93 | `0x60fd9c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x60fd9c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 95 | `0x60fd9c` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 96 | `0x60fda0` | **CBRANCH** | `` | `(ram, 0x60fdd4, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 97 | `0x60fdb8` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x60fdb8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000f5, 8), (register, 0x40a8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x60fdcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x610858, 8), (unique, 0x100001c5, 8), (VARIABLE, 0x0, 12), (re...` | Direct function call |
| 100 | `0x60fdcc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x60fdcc` | **CAST** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 102 | `0x60fdd0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 103 | `0x60fdd0` | **CBRANCH** | `` | `(ram, 0x60fcd4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 104 | `0x60fdd4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x60fdd8` | **CBRANCH** | `` | `(ram, 0x60fe10, 1), (register, 0x4018, 1)` | Conditional branch based on boolean condition |
| 106 | `0x60fdf4` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x60fdf4` | **PTRADD** | `(unique, 0x10000145, 8)` | `(unique, 0x100000fd, 8), (register, 0x40a8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x60fdf4` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x60fdf4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000014d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x60fe08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x610858, 8), (unique, 0x100001cd, 8), (VARIABLE, 0x0, 12), (re...` | Direct function call |
| 111 | `0x60fe08` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x60fe08` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x60fe0c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 114 | `0x60fe0c` | **CBRANCH** | `` | `(ram, 0x60fcd4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 115 | `0x60fe10` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x60fe14` | **CBRANCH** | `` | `(ram, 0x60fe4c, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 117 | `0x60fe30` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x60fe30` | **PTRADD** | `(unique, 0x1000015d, 8)` | `(unique, 0x1000010d, 8), (register, 0x40a8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x60fe30` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x60fe30` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000165, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x60fe44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x610858, 8), (unique, 0x100001d5, 8), (VARIABLE, 0x0, 12), (re...` | Direct function call |
| 122 | `0x60fe44` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x60fe44` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x60fe48` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 125 | `0x60fe48` | **CBRANCH** | `` | `(ram, 0x60fcd4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 126 | `0x60fe4c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x60fe50` | **CBRANCH** | `` | `(ram, 0x60fe84, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 128 | `0x60fe6c` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x60fe6c` | **PTRADD** | `(unique, 0x10000175, 8)` | `(unique, 0x100000e5, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x60fe6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000175, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x60fe7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x610858, 8), (unique, 0x100001dd, 8), (VARIABLE, 0x0, 12), (re...` | Direct function call |
| 132 | `0x60fe7c` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x60fe7c` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x60fe80` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 135 | `0x60fe80` | **CBRANCH** | `` | `(ram, 0x60fcd4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 136 | `0x60fe84` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x60fe88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 138 | `0x60fe8c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100001e5, 4), (register, 0x40e0, 4)` | Signed integer less-than (<) |
| 139 | `0x60fe8c` | **CBRANCH** | `` | `(ram, 0x60fd54, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 140 | `0x60fe8c` | **COPY** | `(unique, 0x100001a1, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 141 | `0x60fe8c` | **CAST** | `(unique, 0x100001e5, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 142 | `0x60fe90` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x60fe98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 144 | `0x60fe9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100001e9, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 145 | `0x60fe9c` | **CBRANCH** | `` | `(ram, 0x60fd2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 146 | `0x60fe9c` | **COPY** | `(unique, 0x10000199, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 147 | `0x60fe9c` | **CAST** | `(unique, 0x100001e9, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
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
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bCheckObjects | (register, 0x4020, 1) | ? | — | 488 | 488 | 0 |
| bCheckPeds | (register, 0x4018, 1) | ? | — | 446 | 446 | 0 |
| bCamIgnoreCertainObjects | (register, 0x4030, 1) | ? | — | 521 | 521 | 0 |
| bCheckDummies | (register, 0x4028, 1) | ? | — | 531 | 531 | 0 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 585 | 586 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 611 | 612 | 1 |
| iVar10 | (register, 0x40e0, 4) | ? | — | 278 | 585 | 307 |
| uVar2 | (unique, 0x2b900, 4) | ? | — | 306 | 2756 | 2450 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 330 | 900 | 570 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 325 | 900 | 575 |
| uVar3 | (unique, 0x23d00, 4) | ? | — | 364 | 2745 | 2381 |
| uVar3 | (unique, 0x2b900, 4) | ? | — | 343 | 2758 | 2415 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 364 | 896 | 532 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 359 | 896 | 537 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 400 | 638 | 238 |
| uVar4 | (unique, 0x5a100, 4) | ? | — | 405 | 2748 | 2343 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 400 | 2741 | 2341 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 436 | 2737 | 2301 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 478 | 2733 | 2255 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 521 | 2729 | 2208 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 566 | 2725 | 2159 |
| pException | (register, 0x4000, 8) | ? | — | 400 | 566 | 166 |
| uVar6 | (register, 0x4040, 4) | ? | — | 276 | 2754 | 2478 |
| Radius | (register, 0x5060, 4) | ? | — | 90 | 566 | 476 |
| uVar7 | (unique, 0x1000019d, 4) | ? | — | 2227 | 2751 | 524 |
| uVar7 | (unique, 0x100001a1, 4) | ? | — | 2227 | 2752 | 525 |
| uVar7 | (register, 0x4098, 4) | ? | — | 343 | 2764 | 2421 |
| bCheckVehicles | (register, 0x4010, 1) | ? | — | 411 | 411 | 0 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 144 | 611 | 467 |
| bCheckBuildings | (register, 0x4008, 1) | ? | — | 372 | 372 | 0 |
| uVar9 | (unique, 0x10000195, 4) | ? | — | 2188 | 2749 | 561 |
| uVar9 | (unique, 0x10000199, 4) | ? | — | 2188 | 2750 | 562 |
| uVar9 | (register, 0x40d0, 4) | ? | — | 306 | 2765 | 2459 |
| uVar9 | (register, 0x40d0, 4) | ? | — | 108 | 2753 | 2645 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCheckObjects | bool | 1 |
| bCheckPeds | bool | 1 |
| bCamIgnoreCertainObjects | bool | 1 |
| bCheckDummies | bool | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pException | CEntity * | 1 |
| Radius | float | 1 |
| bCheckVehicles | bool | 1 |
| bCheckBuildings | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CEntity * | (register, 0x4000, 8) |
| pCVar5 | CEntity * | (register, 0x4000, 8) |
| pCVar5 | CEntity * | (register, 0x4000, 8) |
| pCVar5 | CEntity * | (register, 0x4000, 8) |
| pCVar5 | CEntity * | (register, 0x4000, 8) |
| pException | CEntity * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | 0x60fd44 | INT_MULT@0x60fd4c |
| uVar3 | (unique, 0x3b200, 4) | 0x60fd60 | INT_ADD@0x60fd64 |
| uVar7 | (register, 0x4098, 4) | 0x60fd54 | CAST@0x60fd54, INT_AND@0x60fd54, INT_AND@0x60fd98, INT_ADD@0x60fe88, CAST@0x60fe8c |
| uVar9 | (register, 0x40d0, 4) | 0x60fd2c | CAST@0x60fd34, INT_AND@0x60fd34, INT_AND@0x60fd50, INT_ADD@0x60fe98, CAST@0x60fe9c |

### SSA Def-Use Graph

Nodes: 34 | Edges: 99

## Decompiler AST

Nodes: 326 | Edges: 325

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60fc18 | — |
| block_1 | BlockNode | B1 | 0x60fcbc | — |
| block_2 | BlockNode | B2 | 0x60fcb4 | — |
| block_3 | BlockNode | B3 | 0x60fcc4 | — |
| block_4 | BlockNode | B4 | 0x60fd00 | — |
| block_5 | BlockNode | B5 | 0x60fd2c | — |
| block_6 | BlockNode | B6 | 0x60fd34 | — |
| block_7 | BlockNode | B7 | 0x60fd44 | — |
| block_8 | BlockNode | B8 | 0x60fd44 | — |
| block_9 | BlockNode | B9 | 0x60fd54 | — |
| block_10 | BlockNode | B10 | 0x60fd60 | — |
| block_11 | BlockNode | B11 | 0x60fd60 | — |
| block_12 | BlockNode | B12 | 0x60fd6c | — |
| block_13 | BlockNode | B13 | 0x60fcd4 | — |
| block_14 | BlockNode | B14 | 0x60fd98 | — |
| block_15 | BlockNode | B15 | 0x60fda4 | — |
| block_16 | BlockNode | B16 | 0x60fcd4 | — |
| block_17 | BlockNode | B17 | 0x60fdd4 | — |
| block_18 | BlockNode | B18 | 0x60fddc | — |
| block_19 | BlockNode | B19 | 0x60fcd4 | — |
| block_20 | BlockNode | B20 | 0x60fe10 | — |
| block_21 | BlockNode | B21 | 0x60fe18 | — |
| block_22 | BlockNode | B22 | 0x60fcd4 | — |
| block_23 | BlockNode | B23 | 0x60fe4c | — |
| block_24 | BlockNode | B24 | 0x60fe54 | — |
| block_25 | BlockNode | B25 | 0x60fcd4 | — |
| block_26 | BlockNode | B26 | 0x60fe84 | — |
| block_27 | BlockNode | B27 | 0x60fe90 | — |
| block_28 | BlockNode | B28 | 0x60fcd0 | — |
| stmt_0 | StmtNode | assignment | 0x60fc18 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x60fc18 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x60fc70 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x60fc74 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x60fc7c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x60fc80 | 5 |
| expr_11 | ExprNode | (register, 0x40d0, 4) (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x60fc84 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x60fc88 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x60fc90 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x60fca8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x60fcac | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x60fcb0 | 11 |
| expr_23 | ExprNode | None (ram, 0x60fcbc, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x60fcb4 | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x60fcb8 | 13 |
| expr_27 | ExprNode | None (ram, 0x60fcc4, 1) | — | — |
| stmt_28 | StmtNode | call | 0x60fcbc | 14 |
| expr_29 | ExprNode | None (ram, 0x60ce20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x60fcbc | 15 |
| expr_31 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x267, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x60fcc0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x60fcc4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x60fccc | 18 |
| expr_37 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100001a5, 4), (register, 0x40a0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x60fccc | 19 |
| expr_39 | ExprNode | None (ram, 0x60fd00, 1), (unique, 0x2b00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x60fccc | 20 |
| expr_41 | ExprNode | (unique, 0x100001a5, 4) (register, 0x40d0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x60fcd0 | 21 |
| expr_43 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x60fcd4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x60fcd4 | 23 |
| expr_47 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x60fcd4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x60fcd4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x60fcd4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x60fcd4 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x60fcd4 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | return | 0x60fcfc | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x60fcfc | 30 |
| expr_61 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x60fcfc | 31 |
| expr_63 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_64 | StmtNode | return | 0x60fcfc | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x60fcfc | 33 |
| expr_67 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_68 | StmtNode | return | 0x60fcfc | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x60fcfc | 35 |
| expr_71 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_72 | StmtNode | return | 0x60fcfc | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x60fcfc | 37 |
| expr_75 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_76 | StmtNode | return | 0x60fcfc | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x60fcfc | 39 |
| expr_79 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_80 | StmtNode | return | 0x60fcfc | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x60fd00 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x60fd04 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x60fd08 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x60fd0c | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x60fd10 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x60fd14 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x60fd18 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x60fd1c | 48 |
| expr_97 | ExprNode | (register, 0x40e0, 4) (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x60fd28 | 49 |
| expr_99 | ExprNode | (unique, 0x10000195, 4) (register, 0x40d0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x60fd2c | 50 |
| expr_101 | ExprNode | (register, 0x40d0, 4) (unique, 0x10000195, 4), (unique, 0x10000199, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x60fd2c | 51 |
| expr_103 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x60fd30 | 52 |
| expr_105 | ExprNode | (unique, 0x2800, 1) (unique, 0x100001a9, 4), (register, 0x40e0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x60fd30 | 53 |
| expr_107 | ExprNode | None (ram, 0x60fe90, 1), (unique, 0x2800, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x60fd30 | 54 |
| expr_109 | ExprNode | (unique, 0x100001a9, 4) (register, 0x4040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x60fd34 | 55 |
| expr_111 | ExprNode | (unique, 0x8100, 4) (unique, 0x100001ad, 4), (const, 0x1f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x60fd34 | 56 |
| expr_113 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x60fd34 | 57 |
| expr_115 | ExprNode | (unique, 0x2b900, 4) (register, 0x40d0, 4), (unique, 0x2b700, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x60fd34 | 58 |
| expr_117 | ExprNode | (unique, 0x100001ad, 4) (register, 0x40d0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x60fd44 | 59 |
| expr_119 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100001b1, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x60fd44 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x60fd44 | 61 |
| expr_123 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x60fd44 | 62 |
| expr_125 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x60fd44 | 63 |
| expr_127 | ExprNode | (unique, 0x100001b1, 4) (unique, 0x2b900, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x60fd4c | 64 |
| expr_129 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x60fd50 | 65 |
| expr_131 | ExprNode | (unique, 0x7f400, 4) (unique, 0x100000cc, 4), (const, 0x4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x60fd50 | 66 |
| expr_133 | ExprNode | (unique, 0x100000cc, 4) (register, 0x40d0, 4), (const, 0xf, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x60fd50 | 67 |
| expr_135 | ExprNode | (unique, 0x1000019d, 4) (register, 0x4040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x60fd54 | 68 |
| expr_137 | ExprNode | (unique, 0x8100, 4) (unique, 0x100001b5, 4), (const, 0x1f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x60fd54 | 69 |
| expr_139 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x60fd54 | 70 |
| expr_141 | ExprNode | (unique, 0x2b900, 4) (register, 0x4098, 4), (unique, 0x2b700, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x60fd54 | 71 |
| expr_143 | ExprNode | (register, 0x4098, 4) (unique, 0x1000019d, 4), (unique, 0x100001a1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x60fd54 | 72 |
| expr_145 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x60fd54 | 73 |
| expr_147 | ExprNode | (unique, 0x100001b5, 4) (register, 0x4098, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x60fd60 | 74 |
| expr_149 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100001b9, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x60fd60 | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x60fd60 | 76 |
| expr_153 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x60fd60 | 77 |
| expr_155 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x60fd60 | 78 |
| expr_157 | ExprNode | (unique, 0x100001b9, 4) (unique, 0x2b900, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x60fd64 | 79 |
| expr_159 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x55e00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x60fd64 | 80 |
| expr_161 | ExprNode | (register, 0x40a0, 8) (unique, 0x23d00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x60fd64 | 81 |
| expr_163 | ExprNode | (register, 0x40a0, 8) (unique, 0x23d00, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x60fd68 | 82 |
| expr_165 | ExprNode | None (ram, 0x60fd98, 1), (register, 0x4008, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x60fd80 | 83 |
| expr_167 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x60fd80 | 84 |
| expr_169 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000dd, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_170 | StmtNode | call | 0x60fd90 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x610858, 8), (unique, 0x100001bd, 8), (VARIABLE,... | — | — |
| stmt_172 | StmtNode | assignment | 0x60fd90 | 86 |
| expr_173 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x190, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x60fd90 | 87 |
| expr_175 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x24100, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x60fd94 | 88 |
| expr_177 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x60fd94 | 89 |
| expr_179 | ExprNode | None (ram, 0x60fcd4, 1), (unique, 0x31400, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x60fd98 | 90 |
| expr_181 | ExprNode | (unique, 0x24300, 4) (register, 0x4098, 4), (const, 0xf, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x60fd98 | 91 |
| expr_183 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x60fd9c | 92 |
| expr_185 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x60fd9c | 93 |
| expr_187 | ExprNode | (register, 0x40a8, 8) (unique, 0x5a100, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x60fd9c | 94 |
| expr_189 | ExprNode | (register, 0x40a8, 8) (unique, 0x5a100, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x60fd9c | 95 |
| expr_191 | ExprNode | (register, 0x40a8, 8) (unique, 0x5a100, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x60fda0 | 96 |
| expr_193 | ExprNode | None (ram, 0x60fdd4, 1), (register, 0x4010, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x60fdb8 | 97 |
| expr_195 | ExprNode | (unique, 0x100000f5, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x60fdb8 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (unique, 0x100000f5, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_198 | StmtNode | call | 0x60fdcc | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (ram, 0x610858, 8), (unique, 0x100001c5, 8), (VARIABLE,... | — | — |
| stmt_200 | StmtNode | assignment | 0x60fdcc | 100 |
| expr_201 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1b4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x60fdcc | 101 |
| expr_203 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x60fdd0 | 102 |
| expr_205 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x60fdd0 | 103 |
| expr_207 | ExprNode | None (ram, 0x60fcd4, 1), (unique, 0x31400, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x60fdd4 | 104 |
| expr_209 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_210 | StmtNode | branch | 0x60fdd8 | 105 |
| expr_211 | ExprNode | None (ram, 0x60fe10, 1), (register, 0x4018, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x60fdf4 | 106 |
| expr_213 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x60fdf4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000fd, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_216 | StmtNode | assignment | 0x60fdf4 | 108 |
| expr_217 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x60fdf4 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014d, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | call | 0x60fe08 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x610858, 8), (unique, 0x100001cd, 8), (VARIABLE,... | — | — |
| stmt_222 | StmtNode | assignment | 0x60fe08 | 111 |
| expr_223 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1de, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x60fe08 | 112 |
| expr_225 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x60fe0c | 113 |
| expr_227 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x60fe0c | 114 |
| expr_229 | ExprNode | None (ram, 0x60fcd4, 1), (unique, 0x31400, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x60fe10 | 115 |
| expr_231 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_232 | StmtNode | branch | 0x60fe14 | 116 |
| expr_233 | ExprNode | None (ram, 0x60fe4c, 1), (register, 0x4020, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x60fe30 | 117 |
| expr_235 | ExprNode | (unique, 0x1000010d, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x60fe30 | 118 |
| expr_237 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x1000010d, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_238 | StmtNode | assignment | 0x60fe30 | 119 |
| expr_239 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x60fe30 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000165, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | call | 0x60fe44 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x610858, 8), (unique, 0x100001d5, 8), (VARIABLE,... | — | — |
| stmt_244 | StmtNode | assignment | 0x60fe44 | 122 |
| expr_245 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x209, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x60fe44 | 123 |
| expr_247 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x60fe48 | 124 |
| expr_249 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x60fe48 | 125 |
| expr_251 | ExprNode | None (ram, 0x60fcd4, 1), (unique, 0x31400, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x60fe4c | 126 |
| expr_253 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_254 | StmtNode | branch | 0x60fe50 | 127 |
| expr_255 | ExprNode | None (ram, 0x60fe84, 1), (register, 0x4028, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x60fe6c | 128 |
| expr_257 | ExprNode | (unique, 0x100000e5, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x60fe6c | 129 |
| expr_259 | ExprNode | (unique, 0x10000175, 8) (unique, 0x100000e5, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_260 | StmtNode | assignment | 0x60fe6c | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000175, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | call | 0x60fe7c | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (ram, 0x610858, 8), (unique, 0x100001dd, 8), (VARIABLE,... | — | — |
| stmt_264 | StmtNode | assignment | 0x60fe7c | 132 |
| expr_265 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x236, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x60fe7c | 133 |
| expr_267 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x60fe80 | 134 |
| expr_269 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x60fe80 | 135 |
| expr_271 | ExprNode | None (ram, 0x60fcd4, 1), (unique, 0x31400, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x60fe84 | 136 |
| expr_273 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x60fe88 | 137 |
| expr_275 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x60fe8c | 138 |
| expr_277 | ExprNode | (unique, 0x2400, 1) (unique, 0x100001e5, 4), (register, 0x40e0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x60fe8c | 139 |
| expr_279 | ExprNode | None (ram, 0x60fd54, 1), (unique, 0x2400, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x60fe8c | 140 |
| expr_281 | ExprNode | (unique, 0x100001a1, 4) (unique, 0x22f00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x60fe8c | 141 |
| expr_283 | ExprNode | (unique, 0x100001e5, 4) (register, 0x4098, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x60fe90 | 142 |
| expr_285 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x60fe98 | 143 |
| expr_287 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x60fe9c | 144 |
| expr_289 | ExprNode | (unique, 0x2400, 1) (unique, 0x100001e9, 4), (register, 0x40a0, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x60fe9c | 145 |
| expr_291 | ExprNode | None (ram, 0x60fd2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x60fe9c | 146 |
| expr_293 | ExprNode | (unique, 0x10000199, 4) (unique, 0x22f00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x60fe9c | 147 |
| expr_295 | ExprNode | (unique, 0x100001e9, 4) (register, 0x40d0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60fc18 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 1 | 0x60fc18 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 2 | 0x60fc70 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 3 | 0x60fc74 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 4 | 0x60fc7c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 5 | 0x60fc80 | (register, 0x40d0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40d0, 4) | (register, 0x5000, 4) | inferred |
| 6 | 0x60fc84 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 7 | 0x60fc88 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 8 | 0x60fc90 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 9 | 0x60fca8 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 10 | 0x60fcac | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x60fcb0 | if ((register, 0x108, 1)) goto (ram, 0x60fcbc, 1) |  | (ram, 0x60fcbc, 1), (register, 0x108, 1) | inferred |
| 12 | 0x60fcb4 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 13 | 0x60fcb8 | branch((ram, 0x60fcc4, 1)) |  | (ram, 0x60fcc4, 1) | inferred |
| 14 | 0x60fcbc | (ram, 0x60ce20, 8)() |  | (ram, 0x60ce20, 8) | inferred |
| 15 | 0x60fcbc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x267, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x267, 4) | inferred |
| 16 | 0x60fcc0 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 17 | 0x60fcc4 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 18 | 0x60fccc | (unique, 0x2b00, 1) = int_slessequal((unique, 0x100001a5, 4), (register, 0x40a0, 4)) | (unique, 0x2b00, 1) | (unique, 0x100001a5, 4), (register, 0x40a0, 4) | inferred |
| 19 | 0x60fccc | if ((unique, 0x2b00, 1)) goto (ram, 0x60fd00, 1) |  | (ram, 0x60fd00, 1), (unique, 0x2b00, 1) | inferred |
| 20 | 0x60fccc | (unique, 0x100001a5, 4) = cast((register, 0x40d0, 4)) | (unique, 0x100001a5, 4) | (register, 0x40d0, 4) | inferred |
| 21 | 0x60fcd0 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 22 | 0x60fcd4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x60fcd4 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 24 | 0x60fcd4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x60fcd4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x60fcd4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x60fcd4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x60fcd4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x60fcfc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x60fcfc | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 31 | 0x60fcfc | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 32 | 0x60fcfc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x60fcfc | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 34 | 0x60fcfc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x60fcfc | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 36 | 0x60fcfc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x60fcfc | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 38 | 0x60fcfc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x60fcfc | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 40 | 0x60fcfc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x60fd00 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 42 | 0x60fd04 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 43 | 0x60fd08 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 44 | 0x60fd0c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 45 | 0x60fd10 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 46 | 0x60fd14 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 47 | 0x60fd18 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 48 | 0x60fd1c | (register, 0x40e0, 4) = trunc((register, 0x5020, 4)) | (register, 0x40e0, 4) | (register, 0x5020, 4) | inferred |
| 49 | 0x60fd28 | (unique, 0x10000195, 4) = copy((register, 0x40d0, 4)) | (unique, 0x10000195, 4) | (register, 0x40d0, 4) | inferred |
| 50 | 0x60fd2c | (register, 0x40d0, 4) = phi((unique, 0x10000195, 4), (unique, 0x10000199, 4)) | (register, 0x40d0, 4) | (unique, 0x10000195, 4), (unique, 0x10000199, 4) | inferred |
| 51 | 0x60fd2c | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 52 | 0x60fd30 | (unique, 0x2800, 1) = int_slessequal((unique, 0x100001a9, 4), (register, 0x40e0, 4)) | (unique, 0x2800, 1) | (unique, 0x100001a9, 4), (register, 0x40e0, 4) | inferred |
| 53 | 0x60fd30 | if ((unique, 0x2800, 1)) goto (ram, 0x60fe90, 1) |  | (ram, 0x60fe90, 1), (unique, 0x2800, 1) | inferred |
| 54 | 0x60fd30 | (unique, 0x100001a9, 4) = cast((register, 0x4040, 4)) | (unique, 0x100001a9, 4) | (register, 0x4040, 4) | inferred |
| 55 | 0x60fd34 | (unique, 0x8100, 4) = int_sright((unique, 0x100001ad, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100001ad, 4), (const, 0x1f, 4) | inferred |
| 56 | 0x60fd34 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 57 | 0x60fd34 | (unique, 0x2b900, 4) = int_and((register, 0x40d0, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x40d0, 4), (unique, 0x2b700, 4) | inferred |
| 58 | 0x60fd34 | (unique, 0x100001ad, 4) = cast((register, 0x40d0, 4)) | (unique, 0x100001ad, 4) | (register, 0x40d0, 4) | inferred |
| 59 | 0x60fd44 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100001b1, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100001b1, 4) | inferred |
| 60 | 0x60fd44 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 61 | 0x60fd44 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 62 | 0x60fd44 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 63 | 0x60fd44 | (unique, 0x100001b1, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100001b1, 4) | (unique, 0x2b900, 4) | inferred |
| 64 | 0x60fd4c | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 65 | 0x60fd50 | (unique, 0x7f400, 4) = int_left((unique, 0x100000cc, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x100000cc, 4), (const, 0x4, 4) | inferred |
| 66 | 0x60fd50 | (unique, 0x100000cc, 4) = int_and((register, 0x40d0, 4), (const, 0xf, 4)) | (unique, 0x100000cc, 4) | (register, 0x40d0, 4), (const, 0xf, 4) | inferred |
| 67 | 0x60fd50 | (unique, 0x1000019d, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000019d, 4) | (register, 0x4040, 4) | inferred |
| 68 | 0x60fd54 | (unique, 0x8100, 4) = int_sright((unique, 0x100001b5, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100001b5, 4), (const, 0x1f, 4) | inferred |
| 69 | 0x60fd54 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 70 | 0x60fd54 | (unique, 0x2b900, 4) = int_and((register, 0x4098, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4098, 4), (unique, 0x2b700, 4) | inferred |
| 71 | 0x60fd54 | (register, 0x4098, 4) = phi((unique, 0x1000019d, 4), (unique, 0x100001a1, 4)) | (register, 0x4098, 4) | (unique, 0x1000019d, 4), (unique, 0x100001a1, 4) | inferred |
| 72 | 0x60fd54 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 73 | 0x60fd54 | (unique, 0x100001b5, 4) = cast((register, 0x4098, 4)) | (unique, 0x100001b5, 4) | (register, 0x4098, 4) | inferred |
| 74 | 0x60fd60 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100001b9, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100001b9, 4) | inferred |
| 75 | 0x60fd60 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 76 | 0x60fd60 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 77 | 0x60fd60 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 78 | 0x60fd60 | (unique, 0x100001b9, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100001b9, 4) | (unique, 0x2b900, 4) | inferred |
| 79 | 0x60fd64 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 80 | 0x60fd64 | (register, 0x40a0, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40a0, 8) | (unique, 0x23d00, 4) | inferred |
| 81 | 0x60fd64 | (register, 0x40a0, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40a0, 8) | (unique, 0x23d00, 4) | inferred |
| 82 | 0x60fd68 | if ((register, 0x4008, 1)) goto (ram, 0x60fd98, 1) |  | (ram, 0x60fd98, 1), (register, 0x4008, 1) | inferred |
| 83 | 0x60fd80 | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 84 | 0x60fd80 | (unique, 0x24100, 8) = ptradd((unique, 0x100000dd, 8), (register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x100000dd, 8), (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 85 | 0x60fd90 | (register, 0x4000, 8) = (ram, 0x610858, 8)((unique, 0x100001bd, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x610858, 8), (unique, 0x100001bd, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 86 | 0x60fd90 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x190, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x190, 4) | inferred |
| 87 | 0x60fd90 | (unique, 0x100001bd, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001bd, 8) | (unique, 0x24100, 8) | inferred |
| 88 | 0x60fd94 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x60fd94 | if ((unique, 0x31400, 1)) goto (ram, 0x60fcd4, 1) |  | (ram, 0x60fcd4, 1), (unique, 0x31400, 1) | inferred |
| 90 | 0x60fd98 | (unique, 0x24300, 4) = int_and((register, 0x4098, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4098, 4), (const, 0xf, 4) | inferred |
| 91 | 0x60fd98 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 92 | 0x60fd9c | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 93 | 0x60fd9c | (register, 0x40a8, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40a8, 8) | (unique, 0x5a100, 4) | inferred |
| 94 | 0x60fd9c | (register, 0x40a8, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40a8, 8) | (unique, 0x5a100, 4) | inferred |
| 95 | 0x60fd9c | (register, 0x40a8, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40a8, 8) | (unique, 0x5a100, 4) | inferred |
| 96 | 0x60fda0 | if ((register, 0x4010, 1)) goto (ram, 0x60fdd4, 1) |  | (ram, 0x60fdd4, 1), (register, 0x4010, 1) | inferred |
| 97 | 0x60fdb8 | (unique, 0x100000f5, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000f5, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 98 | 0x60fdb8 | (register, 0x4000, 8) = ptradd((unique, 0x100000f5, 8), (register, 0x40a8, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x100000f5, 8), (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 99 | 0x60fdcc | (register, 0x4000, 8) = (ram, 0x610858, 8)((unique, 0x100001c5, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x610858, 8), (unique, 0x100001c5, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 100 | 0x60fdcc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1b4, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1b4, 4) | inferred |
| 101 | 0x60fdcc | (unique, 0x100001c5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x60fdd0 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x60fdd0 | if ((unique, 0x31400, 1)) goto (ram, 0x60fcd4, 1) |  | (ram, 0x60fcd4, 1), (unique, 0x31400, 1) | inferred |
| 104 | 0x60fdd4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 105 | 0x60fdd8 | if ((register, 0x4018, 1)) goto (ram, 0x60fe10, 1) |  | (ram, 0x60fe10, 1), (register, 0x4018, 1) | inferred |
| 106 | 0x60fdf4 | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 107 | 0x60fdf4 | (unique, 0x10000145, 8) = ptradd((unique, 0x100000fd, 8), (register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000fd, 8), (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 108 | 0x60fdf4 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 109 | 0x60fdf4 | (unique, 0x23700, 8) = ptradd((unique, 0x1000014d, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014d, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 110 | 0x60fe08 | (register, 0x4000, 8) = (ram, 0x610858, 8)((unique, 0x100001cd, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x610858, 8), (unique, 0x100001cd, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 111 | 0x60fe08 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1de, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1de, 4) | inferred |
| 112 | 0x60fe08 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001cd, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 113 | 0x60fe0c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x60fe0c | if ((unique, 0x31400, 1)) goto (ram, 0x60fcd4, 1) |  | (ram, 0x60fcd4, 1), (unique, 0x31400, 1) | inferred |
| 115 | 0x60fe10 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 116 | 0x60fe14 | if ((register, 0x4020, 1)) goto (ram, 0x60fe4c, 1) |  | (ram, 0x60fe4c, 1), (register, 0x4020, 1) | inferred |
| 117 | 0x60fe30 | (unique, 0x1000010d, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000010d, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 118 | 0x60fe30 | (unique, 0x1000015d, 8) = ptradd((unique, 0x1000010d, 8), (register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0x1000015d, 8) | (unique, 0x1000010d, 8), (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 119 | 0x60fe30 | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 120 | 0x60fe30 | (unique, 0x23700, 8) = ptradd((unique, 0x10000165, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000165, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 121 | 0x60fe44 | (register, 0x4000, 8) = (ram, 0x610858, 8)((unique, 0x100001d5, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x4000, 8), (register, 0x4030, 1)) | (register, 0x4000, 8) | (ram, 0x610858, 8), (unique, 0x100001d5, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 122 | 0x60fe44 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x209, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x209, 4) | inferred |
| 123 | 0x60fe44 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001d5, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 124 | 0x60fe48 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x60fe48 | if ((unique, 0x31400, 1)) goto (ram, 0x60fcd4, 1) |  | (ram, 0x60fcd4, 1), (unique, 0x31400, 1) | inferred |
| 126 | 0x60fe4c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 127 | 0x60fe50 | if ((register, 0x4028, 1)) goto (ram, 0x60fe84, 1) |  | (ram, 0x60fe84, 1), (register, 0x4028, 1) | inferred |
| 128 | 0x60fe6c | (unique, 0x100000e5, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100000e5, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 129 | 0x60fe6c | (unique, 0x10000175, 8) = ptradd((unique, 0x100000e5, 8), (register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x10000175, 8) | (unique, 0x100000e5, 8), (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 130 | 0x60fe6c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000175, 8), (const, 0x8, 8) | inferred |
| 131 | 0x60fe7c | (register, 0x4000, 8) = (ram, 0x610858, 8)((unique, 0x100001dd, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x610858, 8), (unique, 0x100001dd, 8), (VARIABLE, 0x0, 12), (... | inferred |
| 132 | 0x60fe7c | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x236, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x236, 4) | inferred |
| 133 | 0x60fe7c | (unique, 0x100001dd, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001dd, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 134 | 0x60fe80 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x60fe80 | if ((unique, 0x31400, 1)) goto (ram, 0x60fcd4, 1) |  | (ram, 0x60fcd4, 1), (unique, 0x31400, 1) | inferred |
| 136 | 0x60fe84 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 137 | 0x60fe88 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 138 | 0x60fe8c | (unique, 0x2400, 1) = int_sless((unique, 0x100001e5, 4), (register, 0x40e0, 4)) | (unique, 0x2400, 1) | (unique, 0x100001e5, 4), (register, 0x40e0, 4) | inferred |
| 139 | 0x60fe8c | if ((unique, 0x2400, 1)) goto (ram, 0x60fd54, 1) |  | (ram, 0x60fd54, 1), (unique, 0x2400, 1) | inferred |
| 140 | 0x60fe8c | (unique, 0x100001a1, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001a1, 4) | (unique, 0x22f00, 4) | inferred |
| 141 | 0x60fe8c | (unique, 0x100001e5, 4) = cast((register, 0x4098, 4)) | (unique, 0x100001e5, 4) | (register, 0x4098, 4) | inferred |
| 142 | 0x60fe90 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 143 | 0x60fe98 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 144 | 0x60fe9c | (unique, 0x2400, 1) = int_sless((unique, 0x100001e9, 4), (register, 0x40a0, 4)) | (unique, 0x2400, 1) | (unique, 0x100001e9, 4), (register, 0x40a0, 4) | inferred |
| 145 | 0x60fe9c | if ((unique, 0x2400, 1)) goto (ram, 0x60fd2c, 1) |  | (ram, 0x60fd2c, 1), (unique, 0x2400, 1) | inferred |
| 146 | 0x60fe9c | (unique, 0x10000199, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000199, 4) | (unique, 0x22f00, 4) | inferred |
| 147 | 0x60fe9c | (unique, 0x100001e9, 4) = cast((register, 0x40d0, 4)) | (unique, 0x100001e9, 4) | (register, 0x40d0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 29 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x60fc18\n0x60fcb0"]
    BB1["Block 1\n0x60fcbc\n0x60fcc0"]
    BB2["Block 2\n0x60fcb4\n0x60fcb8"]
    BB3["Block 3\n0x60fcc4\n0x60fccc"]
    BB4["Block 4\n0x60fd00\n0x60fd28"]
    BB5["Block 5\n0x60fd2c\n0x60fd30"]
    BB6["Block 6\n0x60fd34\n0x60fd44"]
    BB7["Block 7\n0x60fd44\n0x60fd44"]
    BB8["Block 8\n0x60fd44\n0x60fd50"]
    BB9["Block 9\n0x60fd54\n0x60fd60"]
    BB10["Block 10\n0x60fd60\n0x60fd60"]
    BB11["Block 11\n0x60fd60\n0x60fd68"]
    BB12["Block 12\n0x60fd6c\n0x60fd94"]
    BB13["Block 13\n0x60fcd4\n0x60fcfc"]
    BB14["Block 14\n0x60fd98\n0x60fda0"]
    BB15["Block 15\n0x60fda4\n0x60fdd0"]
    BB16["Block 16\n0x60fcd4\n0x60fcfc"]
    BB17["Block 17\n0x60fdd4\n0x60fdd8"]
    BB18["Block 18\n0x60fddc\n0x60fe0c"]
    BB19["Block 19\n0x60fcd4\n0x60fcfc"]
    BB20["Block 20\n0x60fe10\n0x60fe14"]
    BB21["Block 21\n0x60fe18\n0x60fe48"]
    BB22["Block 22\n0x60fcd4\n0x60fcfc"]
    BB23["Block 23\n0x60fe4c\n0x60fe50"]
    BB24["Block 24\n0x60fe54\n0x60fe80"]
    BB25["Block 25\n0x60fcd4\n0x60fcfc"]
    BB26["Block 26\n0x60fe84\n0x60fe8c"]
    BB27["Block 27\n0x60fe90\n0x60fe9c"]
    BB28["Block 28\n0x60fcd0\n0x60fcfc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB28
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB27
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB25
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB25
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB25
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB9
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60fc18 | 0x60fcb0 | 0 | 2 |
| 1 | 0x60fcbc | 0x60fcc0 | 1 | 1 |
| 2 | 0x60fcb4 | 0x60fcb8 | 1 | 1 |
| 3 | 0x60fcc4 | 0x60fccc | 2 | 2 |
| 4 | 0x60fd00 | 0x60fd28 | 1 | 1 |
| 5 | 0x60fd2c | 0x60fd30 | 2 | 2 |
| 6 | 0x60fd34 | 0x60fd44 | 1 | 2 |
| 7 | 0x60fd44 | 0x60fd44 | 1 | 1 |
| 8 | 0x60fd44 | 0x60fd50 | 2 | 1 |
| 9 | 0x60fd54 | 0x60fd60 | 2 | 2 |
| 10 | 0x60fd60 | 0x60fd60 | 1 | 1 |
| 11 | 0x60fd60 | 0x60fd68 | 2 | 2 |
| 12 | 0x60fd6c | 0x60fd94 | 1 | 2 |
| 13 | 0x60fcd4 | 0x60fcfc | 1 | 0 |
| 14 | 0x60fd98 | 0x60fda0 | 2 | 2 |
| 15 | 0x60fda4 | 0x60fdd0 | 1 | 2 |
| 16 | 0x60fcd4 | 0x60fcfc | 1 | 0 |
| 17 | 0x60fdd4 | 0x60fdd8 | 2 | 2 |
| 18 | 0x60fddc | 0x60fe0c | 1 | 2 |
| 19 | 0x60fcd4 | 0x60fcfc | 1 | 0 |
| 20 | 0x60fe10 | 0x60fe14 | 2 | 2 |
| 21 | 0x60fe18 | 0x60fe48 | 1 | 2 |
| 22 | 0x60fcd4 | 0x60fcfc | 1 | 0 |
| 23 | 0x60fe4c | 0x60fe50 | 2 | 2 |
| 24 | 0x60fe54 | 0x60fe80 | 1 | 2 |
| 25 | 0x60fcd4 | 0x60fcfc | 1 | 0 |
| 26 | 0x60fe84 | 0x60fe8c | 2 | 2 |
| 27 | 0x60fe90 | 0x60fe9c | 2 | 2 |
| 28 | 0x60fcd0 | 0x60fcfc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x60fc18\n0x60fcb3"]
    BB1["Block 1\n0x60fcb4\n0x60fcbb"]
    BB2["Block 2\n0x60fcbc\n0x60fcc3"]
    BB3["Block 3\n0x60fcc4\n0x60fccf"]
    BB4["Block 4\n0x60fcd0\n0x60fcd3"]
    BB5["Block 5\n0x60fcd4\n0x60fcff"]
    BB6["Block 6\n0x60fd00\n0x60fd2b"]
    BB7["Block 7\n0x60fd2c\n0x60fd33"]
    BB8["Block 8\n0x60fd34\n0x60fd53"]
    BB9["Block 9\n0x60fd54\n0x60fd6b"]
    BB10["Block 10\n0x60fd6c\n0x60fd97"]
    BB11["Block 11\n0x60fd98\n0x60fda3"]
    BB12["Block 12\n0x60fda4\n0x60fdd3"]
    BB13["Block 13\n0x60fdd4\n0x60fddb"]
    BB14["Block 14\n0x60fddc\n0x60fe0f"]
    BB15["Block 15\n0x60fe10\n0x60fe17"]
    BB16["Block 16\n0x60fe18\n0x60fe4b"]
    BB17["Block 17\n0x60fe4c\n0x60fe53"]
    BB18["Block 18\n0x60fe54\n0x60fe83"]
    BB19["Block 19\n0x60fe84\n0x60fe8f"]
    BB20["Block 20\n0x60fe90\n0x60fe9f"]
    BB21["Block 21\n0x60fea0\n0x60fea3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB5
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB5
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB5
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB5
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB9
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB7
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60fc18 | 0x60fcb3 | 39 |
| 1 | 0x60fcb4 | 0x60fcbb | 2 |
| 2 | 0x60fcbc | 0x60fcc3 | 2 |
| 3 | 0x60fcc4 | 0x60fccf | 3 |
| 4 | 0x60fcd0 | 0x60fcd3 | 1 |
| 5 | 0x60fcd4 | 0x60fcff | 11 |
| 6 | 0x60fd00 | 0x60fd2b | 11 |
| 7 | 0x60fd2c | 0x60fd33 | 2 |
| 8 | 0x60fd34 | 0x60fd53 | 8 |
| 9 | 0x60fd54 | 0x60fd6b | 6 |
| 10 | 0x60fd6c | 0x60fd97 | 11 |
| 11 | 0x60fd98 | 0x60fda3 | 3 |
| 12 | 0x60fda4 | 0x60fdd3 | 12 |
| 13 | 0x60fdd4 | 0x60fddb | 2 |
| 14 | 0x60fddc | 0x60fe0f | 13 |
| 15 | 0x60fe10 | 0x60fe17 | 2 |
| 16 | 0x60fe18 | 0x60fe4b | 13 |
| 17 | 0x60fe4c | 0x60fe53 | 2 |
| 18 | 0x60fe54 | 0x60fe83 | 12 |
| 19 | 0x60fe84 | 0x60fe8f | 3 |
| 20 | 0x60fe90 | 0x60fe9f | 4 |
| 21 | 0x60fea0 | 0x60fea3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 5 | 6 |
| 11 | 12 |
| 11 | 14 |
| 14 | 15 |
| 14 | 17 |
| 17 | 18 |
| 17 | 20 |
| 20 | 21 |
| 20 | 23 |
| 23 | 24 |
| 11 | 25 |
| 23 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCheckObjects | bool |
| parameter | bCheckPeds | bool |
| parameter | bCamIgnoreCertainObjects | bool |
| parameter | bCheckDummies | bool |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pException | CEntity * |
| parameter | Radius | float |
| parameter | bCheckVehicles | bool |
| parameter | bCheckBuildings | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60ce20, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x610858, 8) |
| call_arg | callee: (ram, 0x610858, 8) |
| call_arg | callee: (ram, 0x610858, 8) |
| call_arg | callee: (ram, 0x610858, 8) |
| call_arg | callee: (ram, 0x610858, 8) |

## Call Graph

```mermaid
flowchart LR
    TestSphereAgainstWorld["TestSphereAgainstWorld"]
    SetWorldOnFire_caller["SetWorldOnFire"]
    SetWorldOnFire_caller --> TestSphereAgainstWorld
    TestSphereAgainstWorld_caller["TestSphereAgainstWorld"]
    TestSphereAgainstWorld_caller --> TestSphereAgainstWorld
    ClearScanCodes_callee["ClearScanCodes"]
    TestSphereAgainstWorld -->|"call"| ClearScanCodes_callee
    TestSphereAgainstSectorList_callee["TestSphereAgainstSectorList"]
    TestSphereAgainstWorld -->|"call"| TestSphereAgainstSectorList_callee
    TestSphereAgainstSectorList_callee["TestSphereAgainstSectorList"]
    TestSphereAgainstWorld -->|"call"| TestSphereAgainstSectorList_callee
    TestSphereAgainstSectorList_callee["TestSphereAgainstSectorList"]
    TestSphereAgainstWorld -->|"call"| TestSphereAgainstSectorList_callee
    TestSphereAgainstSectorList_callee["TestSphereAgainstSectorList"]
    TestSphereAgainstWorld -->|"call"| TestSphereAgainstSectorList_callee
    TestSphereAgainstSectorList_callee["TestSphereAgainstSectorList"]
    TestSphereAgainstWorld -->|"call"| TestSphereAgainstSectorList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetWorldOnFire` | `CWorld` | `0x60fb8c` |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x60ce20` | `0x60fcbc` | No | No |  |
| `TestSphereAgainstSectorList` | `CWorld` | `0x610858` | `0x60fd90` | No | No |  |
| `TestSphereAgainstSectorList` | `CWorld` | `0x610858` | `0x60fdcc` | No | No |  |
| `TestSphereAgainstSectorList` | `CWorld` | `0x610858` | `0x60fe08` | No | No |  |
| `TestSphereAgainstSectorList` | `CWorld` | `0x610858` | `0x60fe44` | No | No |  |
| `TestSphereAgainstSectorList` | `CWorld` | `0x610858` | `0x60fe7c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f828` | — | — | DATA | No | Yes |
| `0x31cefc` | CWorld::TestSphereAgainstWorld | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879d58` | — | — | INDIRECTION | No | Yes |
| `0x8d59a8` | — | — | DATA | No | Yes |
| `0x60fbbc` | CWorld::SetWorldOnFire | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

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

