# Function: `FindGhostRoadHeight`

> **Qualified Name:** `CCarCtrl::FindGhostRoadHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b5c80` |
| **Signature** | `float FindGhostRoadHeight(CVehicle * pVehicle)` |
| **Return Type** | `float` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x4b5c80` .. `0x4b5d7f` |

## Function Metadata

**Comment:**

carctrl.cpp:6291
DWARF DIE: 4f9e0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b5c80
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: float FindGhostRoadHeight(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: CPathNode * | CPathNode
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:6291
   DWARF DIE: 4f9e0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CCarCtrl::FindGhostRoadHeight(CVehicle *pVehicle)

{
  CSimpleTransform *pCVar1;
  CNodeAddress CVar2;
  CNodeAddress CVar3;
  uint uVar4;
  uint uVar5;
  CPathNode *pCVar6;
  CPathNode *pCVar7;
  CMatrix *pCVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
                    /* Unresolved local var: float OldNodeHeight@[???]
                       Unresolved local var: float NewNodeHeight@[???]
                       Unresolved local var: float OldNodeDist@[???]
                       Unresolved local var: float NewNodeDist@[???]
                       Unresolved local var: float ReqHeight@[???]
                       Begin: inline bool IsEmpty(CNodeAddress * this) */
  fVar9 = 0.0;
  if (((pVehicle->AutoPilot).OldNode.Region != 0xffff) &&
     ((pVehicle->AutoPilot).NewNode.Region != 0xffff)) {
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
    CVar2 = (pVehicle->AutoPilot).OldNode;
    pCVar7 = ThePaths.pNodes[CVar2.Region];
    if (pCVar7 != (CPathNode *)0x0) {
      CVar3 = (pVehicle->AutoPilot).NewNode;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
      pCVar6 = ThePaths.pNodes[CVar3.Region];
      if (pCVar6 != (CPathNode *)0x0) {
        uVar4 = (uint)CVar2 >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        uVar5 = (uint)CVar3 >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
        pCVar1 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar8 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar8->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar11 = (pCVar1->m_translate).super_RwV3d.x;
        fVar12 = (pCVar1->m_translate).super_RwV3d.y;
        fVar10 = (float)(int)pCVar7[uVar4].CoorsY * 0.125 - fVar12;
        fVar9 = (float)(int)pCVar7[uVar4].CoorsX * 0.125 - fVar11;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar11 = (float)(int)pCVar6[uVar5].CoorsX * 0.125 - fVar11;
        fVar12 = (float)(int)pCVar6[uVar5].CoorsY * 0.125 - fVar12;
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
        fVar9 = SQRT(fVar10 * fVar10 + fVar9 * fVar9);
        fVar10 = SQRT(fVar12 * fVar12 + fVar11 * fVar11);
        fVar9 = ((float)(int)pCVar6[uVar5].CoorsZ * 0.125 * fVar9 +
                fVar10 * (float)(int)pCVar7[uVar4].CoorsZ * 0.125) / (fVar10 + fVar9);
      }
    }
  }
  return fVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b5c80` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000229, 8)` | Load value from memory address |
| 1 | `0x4b5c80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b5c80` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b5c80` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b5c84` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x4b5c88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 6 | `0x4b5c8c` | **CBRANCH** | `` | `(ram, 0x4b5d7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4b5c90` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 8 | `0x4b5c90` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4b5c90` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4b5c90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000171, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4b5c94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 12 | `0x4b5c98` | **CBRANCH** | `` | `(ram, 0x4b5d7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4b5ca0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000191, 8)` | Load value from memory address |
| 14 | `0x4b5ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4b5ca0` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4b5ca8` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 17 | `0x4b5ca8` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x4b5cac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x4b5cac` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4b5cac` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x10000141, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4b5cac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000201, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4b5cb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x4b5cb0` | **CBRANCH** | `` | `(ram, 0x4b5d7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4b5cb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x4b5cb4` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4b5cb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4b5cb8` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 28 | `0x4b5cb8` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x4b5cbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x4b5cbc` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4b5cbc` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x10000151, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4b5cbc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000219, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4b5cc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x4b5cc0` | **CBRANCH** | `` | `(ram, 0x4b5d7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4b5cc4` | **INT_RIGHT** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000399, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 36 | `0x4b5cc4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000012c, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x4b5cc4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000012c, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x4b5cc4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000012c, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x4b5cc4` | **CAST** | `(unique, 0x10000399, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 40 | `0x4b5cd0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x4b5cd0` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4b5cd0` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4b5cd0` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x10000251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4b5cd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4b5cd4` | **INT_RIGHT** | `(unique, 0x10000130, 4)` | `(unique, 0x1000039d, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 46 | `0x4b5cd4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000130, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x4b5cd4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000130, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x4b5cd4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000130, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x4b5cd4` | **CAST** | `(unique, 0x1000039d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 50 | `0x4b5cdc` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4b5cdc` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4b5cdc` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4b5cdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4b5ce0` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 55 | `0x4b5ce0` | **PTRADD** | `(unique, 0x10000309, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4b5ce0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000309, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4b5ce4` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 58 | `0x4b5ce4` | **PTRADD** | `(unique, 0x10000319, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4b5ce4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000319, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4b5ce8` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 61 | `0x4b5ce8` | **PTRADD** | `(unique, 0x10000329, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4b5ce8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000329, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4b5cec` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 64 | `0x4b5cec` | **PTRADD** | `(unique, 0x10000339, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4b5cec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000339, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4b5cf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4b5cf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x4b5cf8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 69 | `0x4b5cf8` | **PTRADD** | `(unique, 0x10000349, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4b5cf8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000349, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4b5cfc` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 72 | `0x4b5cfc` | **PTRADD** | `(unique, 0x10000359, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4b5cfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000359, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4b5d00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4b5d00` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000389, 8), (unique, 0x10000391, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4b5d00` | **COPY** | `(unique, 0x10000389, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 77 | `0x4b5d00` | **COPY** | `(unique, 0x10000391, 8)` | `(unique, 0x100003a1, 8)` | Direct copy/assignment of a value |
| 78 | `0x4b5d00` | **CAST** | `(unique, 0x100003a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 79 | `0x4b5d04` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000369, 8)` | Load value from memory address |
| 80 | `0x4b5d04` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 81 | `0x4b5d04` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4b5d04` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4b5d04` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4b5d04` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4b5d04` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4b5d04` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000279, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4b5d24` | **INT2FLOAT** | `(unique, 0x1000006e, 4)` | `(unique, 0x10000042, 4)` | P-code operation |
| 88 | `0x4b5d24` | **INT_SEXT** | `(unique, 0x10000042, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 89 | `0x4b5d28` | **INT2FLOAT** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000000, 4)` | P-code operation |
| 90 | `0x4b5d28` | **INT_SEXT** | `(unique, 0x10000000, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 91 | `0x4b5d2c` | **INT2FLOAT** | `(unique, 0x100000a4, 4)` | `(unique, 0x10000088, 4)` | P-code operation |
| 92 | `0x4b5d2c` | **INT_SEXT** | `(unique, 0x10000088, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 93 | `0x4b5d30` | **INT2FLOAT** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000b2, 4)` | P-code operation |
| 94 | `0x4b5d30` | **INT_SEXT** | `(unique, 0x100000b2, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 95 | `0x4b5d34` | **INT2FLOAT** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000e0, 4)` | P-code operation |
| 96 | `0x4b5d34` | **INT_SEXT** | `(unique, 0x100000e0, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 97 | `0x4b5d38` | **INT2FLOAT** | `(unique, 0x1000011e, 4)` | `(unique, 0x10000102, 4)` | P-code operation |
| 98 | `0x4b5d38` | **INT_SEXT** | `(unique, 0x10000102, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 99 | `0x4b5d3c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x1000006e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 100 | `0x4b5d3c` | **FLOAT_SUB** | `(unique, 0x10000072, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 101 | `0x4b5d40` | **FLOAT_MULT** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000a4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 102 | `0x4b5d44` | **FLOAT_MULT** | `(unique, 0x10000122, 4)` | `(unique, 0x1000011e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 103 | `0x4b5d48` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x1000002c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 104 | `0x4b5d48` | **FLOAT_SUB** | `(unique, 0x10000030, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 105 | `0x4b5d4c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100000d2, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 106 | `0x4b5d4c` | **FLOAT_SUB** | `(unique, 0x100000d6, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 107 | `0x4b5d50` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100000f8, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 108 | `0x4b5d50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 109 | `0x4b5d54` | **FLOAT_MULT** | `(unique, 0x10000076, 4)` | `(unique, 0x10000072, 4), (unique, 0x10000072, 4)` | Floating-point multiplication |
| 110 | `0x4b5d58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 111 | `0x4b5d5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000030, 4), (unique, 0x10000030, 4)` | Floating-point multiplication |
| 112 | `0x4b5d5c` | **FLOAT_ADD** | `(unique, 0x10000034, 4)` | `(unique, 0x10000076, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 113 | `0x4b5d60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000d6, 4), (unique, 0x100000d6, 4)` | Floating-point multiplication |
| 114 | `0x4b5d60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x4b5d64` | **FLOAT_SQRT** | `(unique, 0x10000038, 4)` | `(unique, 0x10000034, 4)` | Floating-point square root |
| 116 | `0x4b5d68` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 117 | `0x4b5d6c` | **FLOAT_MULT** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000122, 4), (unique, 0x10000038, 4)` | Floating-point multiplication |
| 118 | `0x4b5d70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x100000a8, 4)` | Floating-point multiplication |
| 119 | `0x4b5d70` | **FLOAT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x1000007a, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 120 | `0x4b5d74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10000038, 4)` | Floating-point addition |
| 121 | `0x4b5d78` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x1000007e, 4), (register, 0x5000, 4)` | Floating-point division |
| 122 | `0x4b5d7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 123 | `0x4b5d7c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (unique, 0x10000030, 4) | ? | — | 252 | 279 | 27 |
| fVar9 | (unique, 0x10000038, 4) | ? | — | 283 | 300 | 17 |
| fVar9 | (register, 0x5000, 4) | ? | — | 311 | 385 | 74 |
| fVar9 | (register, 0x5000, 4) | ? | — | 4 | 385 | 381 |
| fVar9 | (register, 0x5000, 4) | ? | — | 305 | 385 | 80 |
| fVar10 | (unique, 0x10000072, 4) | ? | — | 236 | 269 | 33 |
| fVar10 | (register, 0x5000, 4) | ? | — | 288 | 300 | 12 |
| fVar11 | (unique, 0x100000d6, 4) | ? | — | 258 | 281 | 23 |
| fVar11 | (register, 0x50e0, 4) | ? | — | 147 | 258 | 111 |
| fVar12 | (register, 0x5000, 4) | ? | — | 264 | 274 | 10 |
| fVar12 | (register, 0x5200, 4) | ? | — | 153 | 264 | 111 |
| uVar5 | (unique, 0x10000130, 4) | ? | — | 555 | 642 | 87 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 70 | 651 | 581 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 52 | 655 | 603 |
| pCVar8 | (register, 0x4058, 8) | ? | — | 78 | 601 | 523 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 330 | 603 | 273 |
| pCVar1 | (unique, 0x10000389, 8) | ? | — | 330 | 661 | 331 |
| pCVar1 | (unique, 0x10000391, 8) | ? | — | 330 | 662 | 332 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 36 | 663 | 627 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 56 | 664 | 608 |
| uVar4 | (unique, 0x1000012c, 4) | ? | — | 554 | 631 | 77 |
| pVehicle | (register, 0x4000, 8) | ? | — | 586 | 599 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar9 | float | (register, 0x5000, 4) |
| fVar9 | float | (register, 0x5000, 4) |
| fVar9 | float | (register, 0x5000, 4) |
| fVar10 | float | (register, 0x5000, 4) |
| fVar12 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x5000, 4) | 0x4b5d7c | RETURN@0x4b5d7c |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b5d00 | PTRSUB@0x4b5d04, PTRSUB@0x4b5d04 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 73

## Decompiler AST

Nodes: 257 | Edges: 256

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b5c80 | — |
| block_1 | BlockNode | B1 | 0x4b5c90 | — |
| block_2 | BlockNode | B2 | 0x4b5c9c | — |
| block_3 | BlockNode | B3 | 0x4b5cb4 | — |
| block_4 | BlockNode | B4 | 0x4b5cc4 | — |
| block_5 | BlockNode | B5 | 0x4b5d00 | — |
| block_6 | BlockNode | B6 | 0x4b5d00 | — |
| block_7 | BlockNode | B7 | 0x4b5d7c | — |
| stmt_0 | StmtNode | load | 0x4b5c80 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000229, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b5c80 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b5c80 | 2 |
| expr_5 | ExprNode | (unique, 0x10000169, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b5c80 | 3 |
| expr_7 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b5c84 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b5c88 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x4b5c8c | 6 |
| expr_13 | ExprNode | None (ram, 0x4b5d7c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x4b5c90 | 7 |
| expr_15 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000181, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b5c90 | 8 |
| expr_17 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b5c90 | 9 |
| expr_19 | ExprNode | (unique, 0x10000181, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b5c90 | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000171, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b5c94 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xffff, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x4b5c98 | 12 |
| expr_25 | ExprNode | None (ram, 0x4b5d7c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x4b5ca0 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000191, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b5ca0 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4b5ca0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000191, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b5ca8 | 16 |
| expr_33 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b5ca8 | 17 |
| expr_35 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x4b5cac | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b5cac | 19 |
| expr_39 | ExprNode | (unique, 0x10000141, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b5cac | 20 |
| expr_41 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000141, 8), (const, 0x1008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b5cac | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000201, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_44 | StmtNode | assignment | 0x4b5cb0 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4b5cb0 | 23 |
| expr_47 | ExprNode | None (ram, 0x4b5d7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x4b5cb4 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b5cb4 | 25 |
| expr_51 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b5cb4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a1, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4b5cb8 | 27 |
| expr_55 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b5cb8 | 28 |
| expr_57 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | load | 0x4b5cbc | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b5cbc | 30 |
| expr_61 | ExprNode | (unique, 0x10000151, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b5cbc | 31 |
| expr_63 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000151, 8), (const, 0x1008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b5cbc | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000219, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_66 | StmtNode | assignment | 0x4b5cc0 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x4b5cc0 | 34 |
| expr_69 | ExprNode | None (ram, 0x4b5d7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b5cc4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000012c, 4) (unique, 0x10000399, 4), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b5cc4 | 36 |
| expr_73 | ExprNode | (register, 0x4058, 8) (unique, 0x1000012c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b5cc4 | 37 |
| expr_75 | ExprNode | (register, 0x4058, 8) (unique, 0x1000012c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b5cc4 | 38 |
| expr_77 | ExprNode | (register, 0x4058, 8) (unique, 0x1000012c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b5cc4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000399, 4) (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | load | 0x4b5cd0 | 40 |
| expr_81 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b5cd0 | 41 |
| expr_83 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b5cd0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000251, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b5cd0 | 43 |
| expr_87 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x10000251, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b5cd0 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b9, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b5cd4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000130, 4) (unique, 0x1000039d, 4), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b5cd4 | 46 |
| expr_93 | ExprNode | (register, 0x4050, 8) (unique, 0x10000130, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b5cd4 | 47 |
| expr_95 | ExprNode | (register, 0x4050, 8) (unique, 0x10000130, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b5cd4 | 48 |
| expr_97 | ExprNode | (register, 0x4050, 8) (unique, 0x10000130, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b5cd4 | 49 |
| expr_99 | ExprNode | (unique, 0x1000039d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b5cdc | 50 |
| expr_101 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b5cdc | 51 |
| expr_103 | ExprNode | (unique, 0x10000261, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b5cdc | 52 |
| expr_105 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b5cdc | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002f9, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4b5ce0 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b5ce0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000309, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_112 | StmtNode | assignment | 0x4b5ce0 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000309, 8), (const, 0x12, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4b5ce4 | 57 |
| expr_115 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b5ce4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000319, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_118 | StmtNode | assignment | 0x4b5ce4 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000319, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4b5ce8 | 60 |
| expr_121 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b5ce8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000329, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_124 | StmtNode | assignment | 0x4b5ce8 | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000329, 8), (const, 0x12, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4b5cec | 63 |
| expr_127 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b5cec | 64 |
| expr_129 | ExprNode | (unique, 0x10000339, 8) (register, 0x4040, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_130 | StmtNode | assignment | 0x4b5cec | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000339, 8), (const, 0x14, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b5cf0 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b5cf4 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x4b5cf8 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b5cf8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000349, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_140 | StmtNode | assignment | 0x4b5cf8 | 70 |
| expr_141 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000349, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | load | 0x4b5cfc | 71 |
| expr_143 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b5cfc | 72 |
| expr_145 | ExprNode | (unique, 0x10000359, 8) (register, 0x4048, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_146 | StmtNode | assignment | 0x4b5cfc | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000359, 8), (const, 0x14, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x4b5d00 | 74 |
| expr_149 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b5d00 | 75 |
| expr_151 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000389, 8), (unique, 0x10000391, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b5d00 | 76 |
| expr_153 | ExprNode | (unique, 0x10000389, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b5d00 | 77 |
| expr_155 | ExprNode | (unique, 0x10000391, 8) (unique, 0x100003a1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b5d00 | 78 |
| expr_157 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | load | 0x4b5d04 | 79 |
| expr_159 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000369, 8) | — | — |
| stmt_160 | StmtNode | load | 0x4b5d04 | 80 |
| expr_161 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b5d04 | 81 |
| expr_163 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b5d04 | 82 |
| expr_165 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b5d04 | 83 |
| expr_167 | ExprNode | (unique, 0x10000271, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b5d04 | 84 |
| expr_169 | ExprNode | (unique, 0x10000279, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b5d04 | 85 |
| expr_171 | ExprNode | (unique, 0x10000369, 8) (unique, 0x10000271, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b5d04 | 86 |
| expr_173 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000279, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b5d24 | 87 |
| expr_175 | ExprNode | (unique, 0x1000006e, 4) (unique, 0x10000042, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b5d24 | 88 |
| expr_177 | ExprNode | (unique, 0x10000042, 4) (register, 0x5040, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b5d28 | 89 |
| expr_179 | ExprNode | (unique, 0x1000002c, 4) (unique, 0x10000000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b5d28 | 90 |
| expr_181 | ExprNode | (unique, 0x10000000, 4) (register, 0x5020, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b5d2c | 91 |
| expr_183 | ExprNode | (unique, 0x100000a4, 4) (unique, 0x10000088, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b5d2c | 92 |
| expr_185 | ExprNode | (unique, 0x10000088, 4) (register, 0x5060, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x4b5d30 | 93 |
| expr_187 | ExprNode | (unique, 0x100000d2, 4) (unique, 0x100000b2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4b5d30 | 94 |
| expr_189 | ExprNode | (unique, 0x100000b2, 4) (register, 0x5080, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b5d34 | 95 |
| expr_191 | ExprNode | (unique, 0x100000f8, 4) (unique, 0x100000e0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b5d34 | 96 |
| expr_193 | ExprNode | (unique, 0x100000e0, 4) (register, 0x50a0, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b5d38 | 97 |
| expr_195 | ExprNode | (unique, 0x1000011e, 4) (unique, 0x10000102, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b5d38 | 98 |
| expr_197 | ExprNode | (unique, 0x10000102, 4) (register, 0x50c0, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b5d3c | 99 |
| expr_199 | ExprNode | (unique, 0x199c00, 4) (unique, 0x1000006e, 4), (const, 0x3e000000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b5d3c | 100 |
| expr_201 | ExprNode | (unique, 0x10000072, 4) (unique, 0x199c00, 4), (register, 0x5200, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b5d40 | 101 |
| expr_203 | ExprNode | (unique, 0x100000a8, 4) (unique, 0x100000a4, 4), (const, 0x3e000000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b5d44 | 102 |
| expr_205 | ExprNode | (unique, 0x10000122, 4) (unique, 0x1000011e, 4), (const, 0x3e000000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b5d48 | 103 |
| expr_207 | ExprNode | (unique, 0x199c00, 4) (unique, 0x1000002c, 4), (const, 0x3e000000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b5d48 | 104 |
| expr_209 | ExprNode | (unique, 0x10000030, 4) (unique, 0x199c00, 4), (register, 0x50e0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b5d4c | 105 |
| expr_211 | ExprNode | (unique, 0x199c00, 4) (unique, 0x100000d2, 4), (const, 0x3e000000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b5d4c | 106 |
| expr_213 | ExprNode | (unique, 0x100000d6, 4) (unique, 0x199c00, 4), (register, 0x50e0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b5d50 | 107 |
| expr_215 | ExprNode | (unique, 0x199c00, 4) (unique, 0x100000f8, 4), (const, 0x3e000000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b5d50 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5200, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b5d54 | 109 |
| expr_219 | ExprNode | (unique, 0x10000076, 4) (unique, 0x10000072, 4), (unique, 0x10000072, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b5d58 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4b5d5c | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000030, 4), (unique, 0x10000030, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4b5d5c | 112 |
| expr_225 | ExprNode | (unique, 0x10000034, 4) (unique, 0x10000076, 4), (unique, 0x176400, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4b5d60 | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000d6, 4), (unique, 0x100000d6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4b5d60 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b5d64 | 115 |
| expr_231 | ExprNode | (unique, 0x10000038, 4) (unique, 0x10000034, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4b5d68 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b5d6c | 117 |
| expr_235 | ExprNode | (unique, 0x1000007a, 4) (unique, 0x10000122, 4), (unique, 0x10000038, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b5d70 | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (unique, 0x100000a8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4b5d70 | 119 |
| expr_239 | ExprNode | (unique, 0x1000007e, 4) (unique, 0x1000007a, 4), (unique, 0x176400, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b5d74 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x10000038, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4b5d78 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (unique, 0x1000007e, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | return | 0x4b5d7c | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4b5d7c | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b5c80 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000229, 8) | exact |
| 1 | 0x4b5c80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 2 | 0x4b5c80 | (unique, 0x10000169, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4b5c80 | (unique, 0x10000229, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4b5c84 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x4b5c88 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 6 | 0x4b5c8c | if ((register, 0x108, 1)) goto (ram, 0x4b5d7c, 1) |  | (ram, 0x4b5d7c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x4b5c90 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000181, 8) | exact |
| 8 | 0x4b5c90 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 9 | 0x4b5c90 | (unique, 0x10000181, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4b5c90 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000171, 8), (const, 0x4, 8) | inferred |
| 11 | 0x4b5c94 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xffff, 2) | inferred |
| 12 | 0x4b5c98 | if ((register, 0x108, 1)) goto (ram, 0x4b5d7c, 1) |  | (ram, 0x4b5d7c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x4b5ca0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000191, 8) | exact |
| 14 | 0x4b5ca0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 15 | 0x4b5ca0 | (unique, 0x10000191, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4b5ca8 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 17 | 0x4b5ca8 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x4b5cac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x4b5cac | (unique, 0x10000141, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000141, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 20 | 0x4b5cac | (unique, 0x10000201, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x1008, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000141, 8), (const, 0x1008, 8) | inferred |
| 21 | 0x4b5cac | (unique, 0xc200, 8) = ptradd((unique, 0x10000201, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000201, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 22 | 0x4b5cb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4b5cb0 | if ((unique, 0x31600, 1)) goto (ram, 0x4b5d7c, 1) |  | (ram, 0x4b5d7c, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x4b5cb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x4b5cb4 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 26 | 0x4b5cb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a1, 8), (const, 0x4, 8) | inferred |
| 27 | 0x4b5cb8 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 28 | 0x4b5cb8 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 29 | 0x4b5cbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x4b5cbc | (unique, 0x10000151, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000151, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 31 | 0x4b5cbc | (unique, 0x10000219, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x1008, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000151, 8), (const, 0x1008, 8) | inferred |
| 32 | 0x4b5cbc | (unique, 0xc200, 8) = ptradd((unique, 0x10000219, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000219, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 33 | 0x4b5cc0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4b5cc0 | if ((unique, 0x31600, 1)) goto (ram, 0x4b5d7c, 1) |  | (ram, 0x4b5d7c, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x4b5cc4 | (unique, 0x1000012c, 4) = int_right((unique, 0x10000399, 4), (const, 0x10, 8)) | (unique, 0x1000012c, 4) | (unique, 0x10000399, 4), (const, 0x10, 8) | inferred |
| 36 | 0x4b5cc4 | (register, 0x4058, 8) = int_zext((unique, 0x1000012c, 4)) | (register, 0x4058, 8) | (unique, 0x1000012c, 4) | inferred |
| 37 | 0x4b5cc4 | (register, 0x4058, 8) = int_zext((unique, 0x1000012c, 4)) | (register, 0x4058, 8) | (unique, 0x1000012c, 4) | inferred |
| 38 | 0x4b5cc4 | (register, 0x4058, 8) = int_zext((unique, 0x1000012c, 4)) | (register, 0x4058, 8) | (unique, 0x1000012c, 4) | inferred |
| 39 | 0x4b5cc4 | (unique, 0x10000399, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000399, 4) | (unique, 0x48f00, 4) | inferred |
| 40 | 0x4b5cd0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x4b5cd0 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4b5cd0 | (unique, 0x10000251, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4b5cd0 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x10000251, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4b5cd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b9, 8), (const, 0x18, 8) | inferred |
| 45 | 0x4b5cd4 | (unique, 0x10000130, 4) = int_right((unique, 0x1000039d, 4), (const, 0x10, 8)) | (unique, 0x10000130, 4) | (unique, 0x1000039d, 4), (const, 0x10, 8) | inferred |
| 46 | 0x4b5cd4 | (register, 0x4050, 8) = int_zext((unique, 0x10000130, 4)) | (register, 0x4050, 8) | (unique, 0x10000130, 4) | inferred |
| 47 | 0x4b5cd4 | (register, 0x4050, 8) = int_zext((unique, 0x10000130, 4)) | (register, 0x4050, 8) | (unique, 0x10000130, 4) | inferred |
| 48 | 0x4b5cd4 | (register, 0x4050, 8) = int_zext((unique, 0x10000130, 4)) | (register, 0x4050, 8) | (unique, 0x10000130, 4) | inferred |
| 49 | 0x4b5cd4 | (unique, 0x1000039d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000039d, 4) | (unique, 0x48f00, 4) | inferred |
| 50 | 0x4b5cdc | (unique, 0x100001c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4b5cdc | (unique, 0x10000261, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4b5cdc | (unique, 0x100002f9, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4b5cdc | (unique, 0x23700, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002f9, 8), (const, 0x8, 8) | inferred |
| 54 | 0x4b5ce0 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 55 | 0x4b5ce0 | (unique, 0x10000309, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000309, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 56 | 0x4b5ce0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000309, 8), (const, 0x12, 8) | inferred |
| 57 | 0x4b5ce4 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 58 | 0x4b5ce4 | (unique, 0x10000319, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000319, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 59 | 0x4b5ce4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000319, 8), (const, 0x10, 8) | inferred |
| 60 | 0x4b5ce8 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 61 | 0x4b5ce8 | (unique, 0x10000329, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000329, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 62 | 0x4b5ce8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000329, 8), (const, 0x12, 8) | inferred |
| 63 | 0x4b5cec | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 64 | 0x4b5cec | (unique, 0x10000339, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000339, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 65 | 0x4b5cec | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000339, 8), (const, 0x14, 8) | inferred |
| 66 | 0x4b5cf0 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 67 | 0x4b5cf4 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4b5cf8 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 69 | 0x4b5cf8 | (unique, 0x10000349, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000349, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 70 | 0x4b5cf8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000349, 8), (const, 0x10, 8) | inferred |
| 71 | 0x4b5cfc | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 72 | 0x4b5cfc | (unique, 0x10000359, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000359, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 73 | 0x4b5cfc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000359, 8), (const, 0x14, 8) | inferred |
| 74 | 0x4b5d00 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 75 | 0x4b5d00 | (unique, 0x3b500, 8) = phi((unique, 0x10000389, 8), (unique, 0x10000391, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000389, 8), (unique, 0x10000391, 8) | inferred |
| 76 | 0x4b5d00 | (unique, 0x10000389, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000389, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x4b5d00 | (unique, 0x10000391, 8) = copy((unique, 0x100003a1, 8)) | (unique, 0x10000391, 8) | (unique, 0x100003a1, 8) | inferred |
| 78 | 0x4b5d00 | (unique, 0x100003a1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003a1, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x4b5d04 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000369, 8) | exact |
| 80 | 0x4b5d04 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 81 | 0x4b5d04 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4b5d04 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4b5d04 | (unique, 0x10000271, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4b5d04 | (unique, 0x10000279, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4b5d04 | (unique, 0x10000369, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4b5d04 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000279, 8), (const, 0x4, 8) | inferred |
| 87 | 0x4b5d24 | (unique, 0x1000006e, 4) = int2float((unique, 0x10000042, 4)) | (unique, 0x1000006e, 4) | (unique, 0x10000042, 4) | inferred |
| 88 | 0x4b5d24 | (unique, 0x10000042, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000042, 4) | (register, 0x5040, 2) | inferred |
| 89 | 0x4b5d28 | (unique, 0x1000002c, 4) = int2float((unique, 0x10000000, 4)) | (unique, 0x1000002c, 4) | (unique, 0x10000000, 4) | inferred |
| 90 | 0x4b5d28 | (unique, 0x10000000, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000000, 4) | (register, 0x5020, 2) | inferred |
| 91 | 0x4b5d2c | (unique, 0x100000a4, 4) = int2float((unique, 0x10000088, 4)) | (unique, 0x100000a4, 4) | (unique, 0x10000088, 4) | inferred |
| 92 | 0x4b5d2c | (unique, 0x10000088, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000088, 4) | (register, 0x5060, 2) | inferred |
| 93 | 0x4b5d30 | (unique, 0x100000d2, 4) = int2float((unique, 0x100000b2, 4)) | (unique, 0x100000d2, 4) | (unique, 0x100000b2, 4) | inferred |
| 94 | 0x4b5d30 | (unique, 0x100000b2, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x100000b2, 4) | (register, 0x5080, 2) | inferred |
| 95 | 0x4b5d34 | (unique, 0x100000f8, 4) = int2float((unique, 0x100000e0, 4)) | (unique, 0x100000f8, 4) | (unique, 0x100000e0, 4) | inferred |
| 96 | 0x4b5d34 | (unique, 0x100000e0, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x100000e0, 4) | (register, 0x50a0, 2) | inferred |
| 97 | 0x4b5d38 | (unique, 0x1000011e, 4) = int2float((unique, 0x10000102, 4)) | (unique, 0x1000011e, 4) | (unique, 0x10000102, 4) | inferred |
| 98 | 0x4b5d38 | (unique, 0x10000102, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x10000102, 4) | (register, 0x50c0, 2) | inferred |
| 99 | 0x4b5d3c | (unique, 0x199c00, 4) = float_mult((unique, 0x1000006e, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x1000006e, 4), (const, 0x3e000000, 4) | inferred |
| 100 | 0x4b5d3c | (unique, 0x10000072, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (unique, 0x10000072, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 101 | 0x4b5d40 | (unique, 0x100000a8, 4) = float_mult((unique, 0x100000a4, 4), (const, 0x3e000000, 4)) | (unique, 0x100000a8, 4) | (unique, 0x100000a4, 4), (const, 0x3e000000, 4) | inferred |
| 102 | 0x4b5d44 | (unique, 0x10000122, 4) = float_mult((unique, 0x1000011e, 4), (const, 0x3e000000, 4)) | (unique, 0x10000122, 4) | (unique, 0x1000011e, 4), (const, 0x3e000000, 4) | inferred |
| 103 | 0x4b5d48 | (unique, 0x199c00, 4) = float_mult((unique, 0x1000002c, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x1000002c, 4), (const, 0x3e000000, 4) | inferred |
| 104 | 0x4b5d48 | (unique, 0x10000030, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (unique, 0x10000030, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 105 | 0x4b5d4c | (unique, 0x199c00, 4) = float_mult((unique, 0x100000d2, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x100000d2, 4), (const, 0x3e000000, 4) | inferred |
| 106 | 0x4b5d4c | (unique, 0x100000d6, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (unique, 0x100000d6, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 107 | 0x4b5d50 | (unique, 0x199c00, 4) = float_mult((unique, 0x100000f8, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x100000f8, 4), (const, 0x3e000000, 4) | inferred |
| 108 | 0x4b5d50 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 109 | 0x4b5d54 | (unique, 0x10000076, 4) = float_mult((unique, 0x10000072, 4), (unique, 0x10000072, 4)) | (unique, 0x10000076, 4) | (unique, 0x10000072, 4), (unique, 0x10000072, 4) | inferred |
| 110 | 0x4b5d58 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x4b5d5c | (unique, 0x176400, 4) = float_mult((unique, 0x10000030, 4), (unique, 0x10000030, 4)) | (unique, 0x176400, 4) | (unique, 0x10000030, 4), (unique, 0x10000030, 4) | inferred |
| 112 | 0x4b5d5c | (unique, 0x10000034, 4) = float_add((unique, 0x10000076, 4), (unique, 0x176400, 4)) | (unique, 0x10000034, 4) | (unique, 0x10000076, 4), (unique, 0x176400, 4) | inferred |
| 113 | 0x4b5d60 | (unique, 0x176400, 4) = float_mult((unique, 0x100000d6, 4), (unique, 0x100000d6, 4)) | (unique, 0x176400, 4) | (unique, 0x100000d6, 4), (unique, 0x100000d6, 4) | inferred |
| 114 | 0x4b5d60 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 115 | 0x4b5d64 | (unique, 0x10000038, 4) = float_sqrt((unique, 0x10000034, 4)) | (unique, 0x10000038, 4) | (unique, 0x10000034, 4) | inferred |
| 116 | 0x4b5d68 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 117 | 0x4b5d6c | (unique, 0x1000007a, 4) = float_mult((unique, 0x10000122, 4), (unique, 0x10000038, 4)) | (unique, 0x1000007a, 4) | (unique, 0x10000122, 4), (unique, 0x10000038, 4) | inferred |
| 118 | 0x4b5d70 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (unique, 0x100000a8, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (unique, 0x100000a8, 4) | inferred |
| 119 | 0x4b5d70 | (unique, 0x1000007e, 4) = float_add((unique, 0x1000007a, 4), (unique, 0x176400, 4)) | (unique, 0x1000007e, 4) | (unique, 0x1000007a, 4), (unique, 0x176400, 4) | inferred |
| 120 | 0x4b5d74 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x10000038, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x10000038, 4) | inferred |
| 121 | 0x4b5d78 | (register, 0x5000, 4) = float_div((unique, 0x1000007e, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000007e, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x4b5d7c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 123 | 0x4b5d7c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4b5c80\n0x4b5c8c"]
    BB1["Block 1\n0x4b5c90\n0x4b5c98"]
    BB2["Block 2\n0x4b5c9c\n0x4b5cb0"]
    BB3["Block 3\n0x4b5cb4\n0x4b5cc0"]
    BB4["Block 4\n0x4b5cc4\n0x4b5d00"]
    BB5["Block 5\n0x4b5d00\n0x4b5d00"]
    BB6["Block 6\n0x4b5d00\n0x4b5d78"]
    BB7["Block 7\n0x4b5d7c\n0x4b5d7c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b5c80 | 0x4b5c8c | 0 | 2 |
| 1 | 0x4b5c90 | 0x4b5c98 | 1 | 2 |
| 2 | 0x4b5c9c | 0x4b5cb0 | 1 | 2 |
| 3 | 0x4b5cb4 | 0x4b5cc0 | 1 | 2 |
| 4 | 0x4b5cc4 | 0x4b5d00 | 1 | 2 |
| 5 | 0x4b5d00 | 0x4b5d00 | 1 | 1 |
| 6 | 0x4b5d00 | 0x4b5d78 | 2 | 1 |
| 7 | 0x4b5d7c | 0x4b5d7c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4b5c80\n0x4b5c8f"]
    BB1["Block 1\n0x4b5c90\n0x4b5c9b"]
    BB2["Block 2\n0x4b5c9c\n0x4b5cb3"]
    BB3["Block 3\n0x4b5cb4\n0x4b5cc3"]
    BB4["Block 4\n0x4b5cc4\n0x4b5d7b"]
    BB5["Block 5\n0x4b5d7c\n0x4b5d7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b5c80 | 0x4b5c8f | 4 |
| 1 | 0x4b5c90 | 0x4b5c9b | 3 |
| 2 | 0x4b5c9c | 0x4b5cb3 | 6 |
| 3 | 0x4b5cb4 | 0x4b5cc3 | 4 |
| 4 | 0x4b5cc4 | 0x4b5d7b | 46 |
| 5 | 0x4b5d7c | 0x4b5d7f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindGhostRoadHeight["FindGhostRoadHeight"]
    FindGhostRoadHeight_caller["FindGhostRoadHeight"]
    FindGhostRoadHeight_caller --> FindGhostRoadHeight
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindGhostRoadHeight` | `CCarCtrl` | `0x324fe0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9438a0` | — | — | DATA | No | Yes |
| `0x324fec` | CCarCtrl::FindGhostRoadHeight | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x871408` | — | — | INDIRECTION | No | Yes |
| `0x8b2d60` | — | — | DATA | No | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

