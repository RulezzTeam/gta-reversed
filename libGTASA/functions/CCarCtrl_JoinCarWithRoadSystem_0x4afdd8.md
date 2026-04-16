# Function: `JoinCarWithRoadSystem`

> **Qualified Name:** `CCarCtrl::JoinCarWithRoadSystem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4afdd8` |
| **Signature** | `void JoinCarWithRoadSystem(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 138 |
| **Body Range** | `0x4afdd8` .. `0x4affff` |

## Function Metadata

**Comment:**

carctrl.cpp:11861
DWARF DIE: 4f0dd3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4afdd8
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void JoinCarWithRoadSystem(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNodeClosestToCoorsFavourDirection @ 0x32ca00 | CPathFind
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: FindLinksToGoWithTheseNodes @ 0x4bee0c | CCarCtrl
 * TYPE: uint | uint
 * TYPE: RwV3d * | RwV3d
 * TYPE: bool | bool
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
 * TYPE: CPathNode * | CPathNode
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:11861
   DWARF DIE: 4f0dd3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::JoinCarWithRoadSystem(CVehicle *pVehicle)

{
  uint uVar1;
  RwV3d *pRVar2;
  bool bVar3;
  CNodeAddress CVar4;
  CPathNode *pCVar5;
  uint uVar6;
  CNodeAddress CVar7;
  CMatrix *pCVar8;
  uint uVar9;
  CPathNode *pCVar10;
  CNodeAddress CVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  undefined8 uVar17;
  
                    /* Unresolved local var: Int16 NeighLoop@[???]
                       Unresolved local var: float ClosestDistance@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: float CarFrontX@[???]
                       Unresolved local var: float CarFrontY@[???]
                       Unresolved local var: CNodeAddress ClosestNode@[???]
                       Unresolved local var: CNodeAddress SecondClosestNode@[???]
                       Unresolved local var: CNodeAddress CandidateNode@[???]
                       Unresolved local var: CNodeAddress Buffer@[???]
                       Unresolved local var: Int16 Neighbours@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar8 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  (pVehicle->AutoPilot).VeryOldNode.Region = 0xffff;
  (pVehicle->AutoPilot).OldNode.Region = 0xffff;
  (pVehicle->AutoPilot).NewNode.Region = 0xffff;
  (pVehicle->AutoPilot).OldLink.Address = 0xffff;
  (pVehicle->AutoPilot).VeryOldLink.Address = 0xffff;
  (pVehicle->AutoPilot).NewLink.Address = 0xffff;
  (pVehicle->AutoPilot).NumPathNodes = 0;
  pRVar2 = (RwV3d *)&(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar8 != (CMatrix *)0x0) {
    pRVar2 = (RwV3d *)&pCVar8->tx;
  }
  CVar4 = CPathFind::FindNodeClosestToCoorsFavourDirection
                    (&ThePaths,(CVector)*pRVar2,'\0',pCVar8->xy,pCVar8->yy);
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  if (((~(uint)CVar4 & 0xffff) != 0) &&
     (pCVar10 = ThePaths.pNodes[CVar4.Region], pCVar10 != (CPathNode *)0x0)) {
    uVar6 = (uint)CVar4 >> 0x10;
    if ((*(ushort *)&pCVar10[uVar6].field_0x20 & 0xf) != 0) {
      uVar9 = 0x839000;
      fVar13 = 999999.9;
      iVar12 = 0;
      CVar7.Region = 0xffff;
      CVar7.Index = 0;
      do {
        CVar11 = ThePaths.pAdjacentNodes[(ulong)(uint)CVar4 & 0xffff]
                 [iVar12 + pCVar10[uVar6].IndexAdjacentNodes];
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
        pCVar5 = ThePaths.pNodes[CVar11.Region];
        if (pCVar5 != (CPathNode *)0x0) {
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
          uVar15 = NEON_scvtf(CONCAT44((int)pCVar10[uVar6].CoorsY,(int)pCVar10[uVar6].CoorsX),4);
          uVar17 = NEON_scvtf(CONCAT44((int)pCVar5[(uint)CVar11 >> 0x10].CoorsY,
                                       (int)pCVar5[(uint)CVar11 >> 0x10].CoorsX),4);
          fVar14 = -((float)uVar15 * 0.125) + (float)uVar17 * 0.125;
          fVar16 = -((float)((ulong)uVar15 >> 0x20) * 0.125) +
                   (float)((ulong)uVar17 >> 0x20) * 0.125;
          fVar14 = SQRT(fVar14 * fVar14 + fVar16 * fVar16);
          if (fVar14 < fVar13) {
            uVar9 = (uint)CVar11 >> 0x10;
            fVar13 = fVar14;
            CVar7 = CVar11;
          }
        }
        iVar12 = (int)(short)((short)iVar12 + 1);
      } while (iVar12 < (int)(*(ushort *)&pCVar10[uVar6].field_0x20 & 0xf));
                    /* Begin: inline bool IsEmpty(CNodeAddress * this) */
      if ((~(uint)CVar7 & 0xffff) != 0) {
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        pCVar8 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
        fVar13 = pCVar8->xy;
        fVar14 = pCVar8->yy;
        uVar1 = uVar9 & 0xffff;
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
        bVar3 = false;
        if ((fVar14 == 0.0) && (bVar3 = false, !NAN(fVar13))) {
          bVar3 = fVar13 == 0.0;
        }
        fVar16 = 1.0;
        if (!bVar3) {
          fVar16 = fVar13;
        }
        uVar15 = NEON_scvtf(CONCAT44((int)ThePaths.pNodes[CVar7.Region][uVar1].CoorsY,
                                     (int)ThePaths.pNodes[CVar7.Region][uVar1].CoorsX),4);
        uVar17 = NEON_scvtf(CONCAT44((int)pCVar10[uVar6].CoorsY,(int)pCVar10[uVar6].CoorsX),4);
        CVar11 = CVar7;
        if (fVar16 * (-((float)uVar15 * 0.125) + (float)uVar17 * 0.125) +
            fVar14 * (-((float)((ulong)uVar15 >> 0x20) * 0.125) +
                     (float)((ulong)uVar17 >> 0x20) * 0.125) < 0.0) {
          uVar9 = (uint)CVar4 >> 0x10;
          CVar11 = CVar4;
          CVar4 = CVar7;
          uVar6 = uVar1;
        }
        (pVehicle->AutoPilot).VeryOldNode.Region = 0xffff;
        (pVehicle->AutoPilot).OldNode = (CNodeAddress)((uint)CVar11 & 0xffff | uVar9 << 0x10);
        (pVehicle->AutoPilot).NewNode = (CNodeAddress)((uint)CVar4 & 0xffff | uVar6 << 0x10);
        FindLinksToGoWithTheseNodes(pVehicle);
        (pVehicle->AutoPilot).OldLane = '\0';
        (pVehicle->AutoPilot).NewLane = '\0';
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4afde8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4afde8` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4afde8` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4afde8` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4afde8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4afdf0` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4afdf0` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4afdf0` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(unique, 0x10000311, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4afdf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4afdf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0xffff, 2)` | Store value to memory address |
| 10 | `0x4afdf4` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4afdf4` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4afdf4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000168, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4afdf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000329, 8), (const, 0xffff, 2)` | Store value to memory address |
| 14 | `0x4afdf8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4afdf8` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4afdf8` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4afdfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8), (const, 0xffff, 2)` | Store value to memory address |
| 18 | `0x4afdfc` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4afdfc` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4afdfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000190, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4afe00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 22 | `0x4afe00` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4afe00` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4afe00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4afe04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d0, 8), (const, 0xffff, 2)` | Store value to memory address |
| 26 | `0x4afe04` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4afe04` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4afe04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4afe08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 30 | `0x4afe08` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4afe08` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4afe08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d8, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4afe0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4afe10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x4afe14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 36 | `0x4afe14` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4afe14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f8, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4afe18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4afe18` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000599, 8), (unique, 0x100005a1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4afe18` | **COPY** | `(unique, 0x10000599, 8)` | `(unique, 0x100005d9, 8)` | Direct copy/assignment of a value |
| 41 | `0x4afe18` | **COPY** | `(unique, 0x100005a1, 8)` | `(unique, 0x100005e1, 8)` | Direct copy/assignment of a value |
| 42 | `0x4afe18` | **CAST** | `(unique, 0x100005d9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x4afe18` | **CAST** | `(unique, 0x100005e1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x4afe24` | **LOAD** | `(unique, 0x100000e1, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 45 | `0x4afe28` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 46 | `0x4afe28` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 47 | `0x4afe28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4afe28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4afe38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ca00, 8), (unique, 0x10000100, 8), (unique, 0x100005e9, 12)...` | Direct function call |
| 50 | `0x4afe38` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x100005f5, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x4afe38` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4afe38` | **CAST** | `(unique, 0x100005e9, 12)` | `(unique, 0x100000e1, 12)` | Type cast without changing bit representation |
| 53 | `0x4afe38` | **CAST** | `(unique, 0x100005f5, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 54 | `0x4afe3c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x100005f9, 4)` | Bitwise NOT (one's complement) |
| 55 | `0x4afe3c` | **CAST** | `(unique, 0x100005f9, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 56 | `0x4afe40` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 57 | `0x4afe44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x4afe44` | **CBRANCH** | `` | `(ram, 0x4afff4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4afe48` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 60 | `0x4afe48` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x4afe4c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x4afe4c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4afe4c` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000108, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4afe4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002a8, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4afe50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x4afe50` | **CBRANCH** | `` | `(ram, 0x4afff4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4afe54` | **INT_RIGHT** | `(unique, 0x1000002a, 4)` | `(unique, 0x100005fd, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 68 | `0x4afe54` | **INT_ZEXT** | `(unique, 0x10000529, 8)` | `(unique, 0x1000002a, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x4afe54` | **INT_ZEXT** | `(unique, 0x10000531, 8)` | `(unique, 0x1000002a, 4)` | Zero-extend integer to a larger bit-width |
| 70 | `0x4afe54` | **INT_ZEXT** | `(unique, 0x10000539, 8)` | `(unique, 0x1000002a, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x4afe54` | **INT_ZEXT** | `(unique, 0x10000541, 8)` | `(unique, 0x1000002a, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x4afe54` | **INT_ZEXT** | `(unique, 0x10000549, 8)` | `(unique, 0x1000002a, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x4afe54` | **INT_ZEXT** | `(unique, 0x10000551, 8)` | `(unique, 0x1000002a, 4)` | Zero-extend integer to a larger bit-width |
| 74 | `0x4afe54` | **CAST** | `(unique, 0x100005fd, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 75 | `0x4afe60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000601, 8)` | Load value from memory address |
| 76 | `0x4afe60` | **PTRADD** | `(unique, 0x100003c9, 8)` | `(register, 0x4058, 8), (unique, 0x10000529, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4afe60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003c9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4afe60` | **CAST** | `(unique, 0x10000601, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 79 | `0x4afe64` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xf, 4)` | Bitwise AND |
| 80 | `0x4afe64` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 81 | `0x4afe64` | **INT_AND** | `(unique, 0x100000c3, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 82 | `0x4afe68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100000c3, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 83 | `0x4afe68` | **CBRANCH** | `` | `(ram, 0x4afff4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4afe6c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0xffff, 8)` | Bitwise AND |
| 85 | `0x4afe74` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x839000, 4)` | Direct copy/assignment of a value |
| 86 | `0x4afe80` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x4afe80` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4afe80` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000138, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4afe80` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002c0, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x4afe84` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 91 | `0x4afe84` | **PTRADD** | `(unique, 0x10000409, 8)` | `(register, 0x4058, 8), (unique, 0x10000531, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4afe84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000409, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4afe88` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 94 | `0x4afe8c` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 95 | `0x4afe90` | **PTRADD** | `(unique, 0x10000419, 8)` | `(register, 0x4058, 8), (unique, 0x10000539, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x4afe90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000419, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4afe94` | **PIECE** | `(register, 0x4048, 4)` | `(register, 0x404a, 2), (register, 0x4048, 2)` | Concatenate two values into a larger one |
| 98 | `0x4afe94` | **COPY** | `(register, 0x4048, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 99 | `0x4afe94` | **COPY** | `(register, 0x404a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 100 | `0x4afe9c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4068, 4), (register, 0x4080, 4)` | Integer addition |
| 101 | `0x4afe9c` | **INT_SEXT** | `(register, 0x4080, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 102 | `0x4afe9c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4afe9c` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4afe9c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4afe9c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4afea0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x4afea0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 108 | `0x4afea0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4afea4` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 110 | `0x4afea4` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x4afea8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x4afea8` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4afea8` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000118, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4afea8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002d8, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x4afeac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 116 | `0x4afeac` | **CBRANCH** | `` | `(ram, 0x4aff10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 117 | `0x4afeac` | **COPY** | `(unique, 0x100005a9, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 118 | `0x4afeac` | **COPY** | `(unique, 0x100005c9, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 119 | `0x4afeb0` | **INT_RIGHT** | `(unique, 0x10000046, 4)` | `(unique, 0x10000609, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 120 | `0x4afeb0` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000046, 4)` | Zero-extend integer to a larger bit-width |
| 121 | `0x4afeb0` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000046, 4)` | Zero-extend integer to a larger bit-width |
| 122 | `0x4afeb0` | **CAST** | `(unique, 0x10000609, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 123 | `0x4afeb4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 124 | `0x4afeb8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 125 | `0x4afeb8` | **PTRADD** | `(unique, 0x10000431, 8)` | `(register, 0x4058, 8), (unique, 0x10000541, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x4afeb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000431, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4afec4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 128 | `0x4afec4` | **PTRADD** | `(unique, 0x10000461, 8)` | `(register, 0x4008, 8), (register, 0x4010, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x4afec4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000461, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4afec8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 131 | `0x4afec8` | **PTRADD** | `(unique, 0x10000471, 8)` | `(register, 0x4008, 8), (register, 0x4010, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x4afec8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000471, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4afecc` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 134 | `0x4afed0` | **INT_SEXT** | `(register, 0x4020, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 135 | `0x4afed0` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x4020, 4), (register, 0x4018, 4)` | Concatenate two values into a larger one |
| 136 | `0x4afed4` | **INT_SEXT** | `(register, 0x4010, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 137 | `0x4afed8` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 138 | `0x4afedc` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 139 | `0x4afedc` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x4008, 4), (register, 0x4010, 4)` | Concatenate two values into a larger one |
| 140 | `0x4afee0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 141 | `0x4afee0` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 142 | `0x4afee0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x4afee0` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000559, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 144 | `0x4afee0` | **INT_RIGHT** | `(unique, 0x10000559, 8)` | `(unique, 0x1000060d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 145 | `0x4afee0` | **CAST** | `(unique, 0x1000060d, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 146 | `0x4afee4` | **CALLOTHER** | `(register, 0x5060, 8)` | `(const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 147 | `0x4afee8` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 148 | `0x4afee8` | **FLOAT_NEG** | `(register, 0x5044, 4)` | `(register, 0x5044, 4)` | Floating-point negation (unary minus) |
| 149 | `0x4afeec` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 150 | `0x4afeec` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 151 | `0x4afeec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x4800, 4)` | Floating-point addition |
| 152 | `0x4afeec` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x4804, 4)` | Floating-point addition |
| 153 | `0x4afeec` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 154 | `0x4afeec` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000561, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 155 | `0x4afeec` | **INT_RIGHT** | `(unique, 0x10000561, 8)` | `(unique, 0x10000615, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 156 | `0x4afeec` | **CAST** | `(unique, 0x10000615, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 157 | `0x4afef0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 158 | `0x4afef0` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 159 | `0x4afef4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 160 | `0x4afef8` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 161 | `0x4afefc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 162 | `0x4aff00` | **CBRANCH** | `` | `(ram, 0x4aff10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 163 | `0x4aff00` | **COPY** | `(unique, 0x100005ad, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 164 | `0x4aff00` | **COPY** | `(unique, 0x100005cd, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 165 | `0x4aff04` | **INT_RIGHT** | `(unique, 0x1000004d, 4)` | `(unique, 0x1000061d, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 166 | `0x4aff04` | **CAST** | `(unique, 0x1000061d, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 167 | `0x4aff0c` | **COPY** | `(unique, 0x100005b1, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 168 | `0x4aff0c` | **COPY** | `(unique, 0x100005d1, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 169 | `0x4aff10` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x100000c5, 2), (const, 0x1, 2)` | Integer addition |
| 170 | `0x4aff10` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100005a9, 4), (unique, 0x100005ad, 4), (unique, 0x100005b1...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x4aff10` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100005c9, 4), (unique, 0x100005cd, 4), (unique, 0x100005d1...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x4aff10` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x1000004d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x4aff14` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000621, 2)` | Sign-extend integer to a larger bit-width |
| 174 | `0x4aff14` | **SUBPIECE** | `(unique, 0x100000c5, 2)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x4aff14` | **CAST** | `(unique, 0x10000621, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 176 | `0x4aff1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (unique, 0x10000623, 4)` | Signed integer less-than (<) |
| 177 | `0x4aff1c` | **CBRANCH** | `` | `(ram, 0x4afe9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 178 | `0x4aff1c` | **CAST** | `(unique, 0x10000623, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 179 | `0x4aff20` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10000627, 4)` | Bitwise NOT (one's complement) |
| 180 | `0x4aff20` | **CAST** | `(unique, 0x10000627, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 181 | `0x4aff24` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 182 | `0x4aff28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 183 | `0x4aff28` | **CBRANCH** | `` | `(ram, 0x4afff4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 184 | `0x4aff2c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x4aff2c` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4aff2c` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4aff2c` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000371, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4aff2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000481, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4aff38` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 190 | `0x4aff38` | **PTRADD** | `(unique, 0x100004b1, 8)` | `(register, 0x4058, 8), (unique, 0x10000549, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x4aff38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004b1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4aff3c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 193 | `0x4aff3c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 194 | `0x4aff3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4aff3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4060, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4aff40` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xffff, 4)` | Bitwise AND |
| 197 | `0x4aff4c` | **INT_SEXT** | `(register, 0x4078, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 198 | `0x4aff50` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 199 | `0x4aff50` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x4aff54` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x4aff54` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4aff54` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x10000128, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4aff54` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002f0, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x4aff58` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 205 | `0x4aff58` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 206 | `0x4aff60` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 207 | `0x4aff68` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 208 | `0x4aff68` | **PTRADD** | `(unique, 0x100004e1, 8)` | `(register, 0x4078, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x4aff68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004e1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4aff6c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 211 | `0x4aff6c` | **PTRADD** | `(unique, 0x100004f1, 8)` | `(register, 0x4078, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x4aff6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004f1, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x4aff70` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 214 | `0x4aff70` | **CBRANCH** | `` | `(ram, 0x4aff74, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 215 | `0x4aff70` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 216 | `0x4aff70` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5040, 4)` | Test whether floating-point value is NaN |
| 217 | `0x4aff70` | **CBRANCH** | `` | `(ram, 0x4aff74, 1), (unique, 0x100000fd, 1)` | Conditional branch based on boolean condition |
| 218 | `0x4aff70` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 219 | `0x4aff70` | **BOOL_NEGATE** | `(unique, 0x100000fd, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 220 | `0x4aff74` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x4aff74` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 222 | `0x4aff78` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 223 | `0x4aff78` | **PTRADD** | `(unique, 0x10000501, 8)` | `(register, 0x4058, 8), (unique, 0x10000551, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x4aff78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000501, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4aff7c` | **CBRANCH** | `` | `(ram, 0x4aff80, 1), (unique, 0x100000fe, 1)` | Conditional branch based on boolean condition |
| 226 | `0x4aff7c` | **BOOL_NEGATE** | `(unique, 0x100000fe, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 227 | `0x4aff7c` | **COPY** | `(unique, 0x100005b5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 228 | `0x4aff7c` | **COPY** | `(unique, 0x100005b9, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 229 | `0x4aff80` | **INT_SEXT** | `(register, 0x4068, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 230 | `0x4aff80` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100005b5, 4), (unique, 0x100005b9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x4aff84` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 232 | `0x4aff84` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x4060, 4), (register, 0x4068, 4)` | Concatenate two values into a larger one |
| 233 | `0x4aff88` | **CALLOTHER** | `(register, 0x5040, 8)` | `(const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 234 | `0x4aff8c` | **INT_SEXT** | `(register, 0x4070, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 235 | `0x4aff8c` | **PIECE** | `(register, 0x5080, 8)` | `(register, 0x4070, 4), (register, 0x4078, 4)` | Concatenate two values into a larger one |
| 236 | `0x4aff90` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 237 | `0x4aff90` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 238 | `0x4aff90` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 239 | `0x4aff90` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000569, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 240 | `0x4aff90` | **INT_RIGHT** | `(unique, 0x10000569, 8)` | `(unique, 0x1000062b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 241 | `0x4aff90` | **CAST** | `(unique, 0x1000062b, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 242 | `0x4aff94` | **CALLOTHER** | `(register, 0x5080, 8)` | `(const, 0xc8, 4), (register, 0x5080, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 243 | `0x4aff98` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 244 | `0x4aff98` | **FLOAT_NEG** | `(register, 0x5044, 4)` | `(register, 0x5044, 4)` | Floating-point negation (unary minus) |
| 245 | `0x4aff9c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5080, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 246 | `0x4aff9c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5084, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 247 | `0x4aff9c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x4800, 4)` | Floating-point addition |
| 248 | `0x4aff9c` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x4804, 4)` | Floating-point addition |
| 249 | `0x4aff9c` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 250 | `0x4aff9c` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000571, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 251 | `0x4aff9c` | **INT_RIGHT** | `(unique, 0x10000571, 8)` | `(unique, 0x10000633, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 252 | `0x4aff9c` | **CAST** | `(unique, 0x10000633, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 253 | `0x4affa4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 254 | `0x4affa4` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 255 | `0x4affa8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 256 | `0x4affac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 257 | `0x4affb0` | **CBRANCH** | `` | `(ram, 0x4affc4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 258 | `0x4affb0` | **COPY** | `(unique, 0x100005c1, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 259 | `0x4affb4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000063b, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 260 | `0x4affb4` | **CAST** | `(unique, 0x1000063b, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 261 | `0x4affc0` | **BRANCH** | `` | `(ram, 0x4affcc, 1)` | Unconditional jump to target address |
| 262 | `0x4affc0` | **COPY** | `(unique, 0x100005bd, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 263 | `0x4affc0` | **COPY** | `(unique, 0x100005c5, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 264 | `0x4affc0` | **COPY** | `(unique, 0x100005d5, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 265 | `0x4affcc` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x100005bd, 4), (unique, 0x100005c1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x4affcc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100005c5, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x4affcc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x50c00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x4affcc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100005d5, 4), (unique, 0x1000002a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x4affd0` | **INT_AND** | `(unique, 0x27d00, 4)` | `(unique, 0x1000063f, 4), (const, 0xffff, 4)` | Bitwise AND |
| 270 | `0x4affd0` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x27d00, 4), (unique, 0x10000093, 4)` | Bitwise OR |
| 271 | `0x4affd0` | **INT_LEFT** | `(unique, 0x10000093, 4)` | `(register, 0x4050, 4), (const, 0x10, 4)` | Left bit shift |
| 272 | `0x4affd0` | **CAST** | `(unique, 0x1000063f, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 273 | `0x4affd4` | **INT_AND** | `(unique, 0x27d00, 4)` | `(unique, 0x10000643, 4), (const, 0xffff, 4)` | Bitwise AND |
| 274 | `0x4affd4` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 275 | `0x4affd4` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x27d00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 276 | `0x4affd4` | **CAST** | `(unique, 0x10000643, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 277 | `0x4affdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000268, 8), (const, 0xffff, 2)` | Store value to memory address |
| 278 | `0x4affdc` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4affdc` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4affdc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000258, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4affe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000278, 8), (unique, 0x10000647, 4)` | Store value to memory address |
| 282 | `0x4affe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4affe0` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x4affe0` | **CAST** | `(unique, 0x10000647, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |
| 285 | `0x4affe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000064b, 4)` | Store value to memory address |
| 286 | `0x4affe4` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4affe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000280, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x4affe4` | **CAST** | `(unique, 0x1000064b, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |
| 289 | `0x4affe8` | **CALL** | `` | `(ram, 0x4bee0c, 8), (register, 0x4000, 8)` | Direct function call |
| 290 | `0x4afff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000581, 8), (const, 0x0, 1)` | Store value to memory address |
| 291 | `0x4afff0` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x4afff0` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x10000579, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4afff0` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4afff0` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x10000589, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4afff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000591, 8), (const, 0x0, 1)` | Store value to memory address |
| 296 | `0x4afffc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x24300, 4) | ? | — | 356 | 1564 | 1208 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 704 | 1353 | 649 |
| pRVar2 | (unique, 0x10000599, 8) | ? | — | 704 | 1551 | 847 |
| pRVar2 | (unique, 0x100005a1, 8) | ? | — | 704 | 1552 | 848 |
| bVar3 | (register, 0x101, 1) | ? | — | 770 | 1390 | 620 |
| bVar3 | (register, 0x101, 1) | ? | — | 426 | 770 | 344 |
| bVar3 | (register, 0x101, 1) | ? | — | 433 | 770 | 337 |
| bVar3 | (register, 0x101, 1) | ? | — | 441 | 770 | 329 |
| CVar4 | (unique, 0x100005c5, 4) | ? | — | 1320 | 1560 | 240 |
| CVar4 | (register, 0x4000, 4) | ? | — | 112 | 1581 | 1469 |
| CVar4 | (register, 0x4048, 4) | ? | — | 1320 | 1583 | 263 |
| uVar9 | (unique, 0x50c00, 4) | ? | — | 522 | 1336 | 814 |
| uVar9 | (unique, 0x1000004d, 4) | ? | — | 1273 | 1381 | 108 |
| uVar9 | (register, 0x4050, 4) | ? | — | 1332 | 1336 | 4 |
| uVar9 | (register, 0x4050, 4) | ? | — | 356 | 1382 | 1026 |
| uVar9 | (register, 0x4050, 4) | ? | — | 1381 | 1382 | 1 |
| uVar9 | (register, 0x4050, 4) | ? | — | 1382 | 1383 | 1 |
| pCVar10 | (register, 0x4058, 8) | ? | — | 131 | 1528 | 1397 |
| CVar11 | (unique, 0x49a00, 4) | ? | — | 202 | 1575 | 1373 |
| CVar11 | (unique, 0x100005bd, 4) | ? | — | 1317 | 1558 | 241 |
| CVar11 | (unique, 0x100005c1, 4) | ? | — | 1317 | 1559 | 242 |
| CVar11 | (register, 0x4060, 4) | ? | — | 1317 | 1582 | 265 |
| iVar12 | (unique, 0x7cb00, 4) | ? | — | 317 | 1256 | 939 |
| iVar12 | (register, 0x4068, 4) | ? | — | 194 | 1345 | 1151 |
| iVar12 | (register, 0x4068, 4) | ? | — | 1255 | 1256 | 1 |
| pCVar5 | (register, 0x4008, 8) | ? | — | 216 | 1508 | 1292 |
| uVar6 | (unique, 0x1000002a, 4) | ? | — | 1244 | 1538 | 294 |
| uVar6 | (unique, 0x100005d5, 4) | ? | — | 1394 | 1564 | 170 |
| uVar6 | (register, 0x4040, 4) | ? | — | 557 | 1394 | 837 |
| CVar7 | (unique, 0x100005c9, 4) | ? | — | 1321 | 1561 | 240 |
| CVar7 | (unique, 0x100005cd, 4) | ? | — | 1321 | 1562 | 241 |
| CVar7 | (unique, 0x100005d1, 4) | ? | — | 1321 | 1563 | 242 |
| CVar7 | (register, 0x4048, 4) | ? | — | 1327 | 1562 | 235 |
| CVar7 | (register, 0x4048, 4) | ? | — | 1327 | 1539 | 212 |
| CVar7 | (register, 0x4048, 4) | ? | — | 627 | 1578 | 951 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 21 | 1429 | 1408 |
| pCVar8 | (register, 0x4060, 8) | ? | — | 337 | 1436 | 1099 |
| uVar17 | (register, 0x5060, 8) | ? | — | 256 | 1574 | 1318 |
| uVar17 | (register, 0x5080, 8) | ? | — | 481 | 1580 | 1099 |
| fVar13 | (unique, 0x100005a9, 4) | ? | — | 1252 | 1553 | 301 |
| fVar13 | (unique, 0x100005ad, 4) | ? | — | 1252 | 1554 | 302 |
| fVar13 | (unique, 0x100005b1, 4) | ? | — | 1252 | 1555 | 303 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1251 | 1554 | 303 |
| fVar13 | (register, 0x5020, 4) | ? | — | 170 | 1251 | 1081 |
| fVar13 | (register, 0x5020, 4) | ? | — | 1251 | 1252 | 1 |
| fVar13 | (register, 0x5040, 4) | ? | — | 345 | 1557 | 1212 |
| fVar14 | (register, 0x5040, 4) | ? | — | 264 | 269 | 5 |
| fVar14 | (register, 0x5040, 4) | ? | — | 279 | 1555 | 1276 |
| fVar14 | (register, 0x5060, 4) | ? | — | 351 | 1294 | 943 |
| uVar15 | (register, 0x5040, 8) | ? | — | 247 | 1573 | 1326 |
| uVar15 | (register, 0x5040, 8) | ? | — | 472 | 1579 | 1107 |
| fVar16 | (unique, 0x100005b5, 4) | ? | — | 1305 | 1556 | 251 |
| fVar16 | (unique, 0x100005b9, 4) | ? | — | 1305 | 1557 | 252 |
| fVar16 | (register, 0x5020, 4) | ? | — | 497 | 1305 | 808 |
| fVar16 | (register, 0x5044, 4) | ? | — | 265 | 270 | 5 |
| pVehicle | (register, 0x4000, 8) | ? | — | 573 | 1548 | 975 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x3b500, 8) | 0x4afe18 | LOAD@0x4afe24 |
| bVar3 | (register, 0x101, 1) | 0x4aff74 | BOOL_NEGATE@0x4aff7c |
| CVar4 | (register, 0x4048, 4) | 0x4affcc | CAST@0x4affd4 |
| uVar9 | (register, 0x4050, 4) | 0x4affcc | INT_LEFT@0x4affd0 |
| uVar9 | (register, 0x4050, 4) | 0x4aff10 | MULTIEQUAL@0x4afe9c, INT_AND@0x4aff40, MULTIEQUAL@0x4affcc |
| uVar9 | (register, 0x4050, 4) | 0x4afe9c | MULTIEQUAL@0x4aff10, MULTIEQUAL@0x4aff10 |
| CVar11 | (register, 0x4060, 4) | 0x4affcc | CAST@0x4affd0 |
| iVar12 | (register, 0x4068, 4) | 0x4afe9c | INT_ADD@0x4afe9c, SUBPIECE@0x4aff14 |
| uVar6 | (register, 0x4040, 4) | 0x4affcc | INT_LEFT@0x4affd4 |
| CVar7 | (register, 0x4048, 4) | 0x4afe9c | COPY@0x4afeac, COPY@0x4aff00 |
| CVar7 | (register, 0x4048, 4) | 0x4aff10 | MULTIEQUAL@0x4afe9c, CAST@0x4aff20, SUBPIECE@0x4aff50, COPY@0x4affb0, COPY@0x4affc0 |
| fVar13 | (register, 0x5020, 4) | 0x4afe9c | COPY@0x4afeac, FLOAT_LESS@0x4afefc, COPY@0x4aff00 |
| fVar13 | (register, 0x5020, 4) | 0x4aff10 | MULTIEQUAL@0x4afe9c |
| fVar16 | (register, 0x5020, 4) | 0x4aff80 | FLOAT_MULT@0x4affa4 |

### SSA Def-Use Graph

Nodes: 56 | Edges: 177

## Decompiler AST

Nodes: 615 | Edges: 614

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4afdd8 | — |
| block_1 | BlockNode | B1 | 0x4afe18 | — |
| block_2 | BlockNode | B2 | 0x4afe18 | — |
| block_3 | BlockNode | B3 | 0x4afe48 | — |
| block_4 | BlockNode | B4 | 0x4afe54 | — |
| block_5 | BlockNode | B5 | 0x4afe6c | — |
| block_6 | BlockNode | B6 | 0x4afe9c | — |
| block_7 | BlockNode | B7 | 0x4afeb0 | — |
| block_8 | BlockNode | B8 | 0x4aff04 | — |
| block_9 | BlockNode | B9 | 0x4aff10 | — |
| block_10 | BlockNode | B10 | 0x4aff20 | — |
| block_11 | BlockNode | B11 | 0x4aff2c | — |
| block_12 | BlockNode | B12 | 0x4aff70 | — |
| block_13 | BlockNode | B13 | 0x4aff70 | — |
| block_14 | BlockNode | B14 | 0x4aff74 | — |
| block_15 | BlockNode | B15 | 0x4aff7c | — |
| block_16 | BlockNode | B16 | 0x4aff80 | — |
| block_17 | BlockNode | B17 | 0x4affb4 | — |
| block_18 | BlockNode | B18 | 0x4affcc | — |
| block_19 | BlockNode | B19 | 0x4afff4 | — |
| stmt_0 | StmtNode | load | 0x4afde8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4afde8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4afde8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000301, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4afde8 | 3 |
| expr_7 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000301, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4afde8 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003a1, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4afdf0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4afdf0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4afdf0 | 7 |
| expr_15 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x10000311, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4afdf0 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003b1, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x4afdf4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0xffff, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4afdf4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4afdf4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000178, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4afdf4 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000168, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x4afdf8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000329, 8), (const, 0xffff, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x4afdf8 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4afdf8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000188, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4afdf8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000329, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | store | 0x4afdfc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a0, 8), (const, 0xffff, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x4afdfc | 18 |
| expr_37 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4afdfc | 19 |
| expr_39 | ExprNode | (unique, 0x100001a0, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4afdfc | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000190, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | store | 0x4afe00 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0xffff, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x4afe00 | 22 |
| expr_45 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4afe00 | 23 |
| expr_47 | ExprNode | (unique, 0x100001b8, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4afe00 | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a8, 8), (const, 0x14, 8) | — | — |
| stmt_50 | StmtNode | store | 0x4afe04 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d0, 8), (const, 0xffff, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x4afe04 | 26 |
| expr_53 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4afe04 | 27 |
| expr_55 | ExprNode | (unique, 0x100001d0, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4afe04 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c0, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | store | 0x4afe08 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0xffff, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x4afe08 | 30 |
| expr_61 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4afe08 | 31 |
| expr_63 | ExprNode | (unique, 0x100001e8, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4afe08 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d8, 8), (const, 0x16, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4afe0c | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4afe10 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | store | 0x4afe14 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x4afe14 | 36 |
| expr_73 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4afe14 | 37 |
| expr_75 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f8, 8), (const, 0x88, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x4afe18 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4afe18 | 39 |
| expr_79 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000599, 8), (unique, 0x100005a1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4afe18 | 40 |
| expr_81 | ExprNode | (unique, 0x10000599, 8) (unique, 0x100005d9, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4afe18 | 41 |
| expr_83 | ExprNode | (unique, 0x100005a1, 8) (unique, 0x100005e1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4afe18 | 42 |
| expr_85 | ExprNode | (unique, 0x100005d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4afe18 | 43 |
| expr_87 | ExprNode | (unique, 0x100005e1, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4afe24 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e1, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4afe28 | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4afe28 | 46 |
| expr_93 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4afe28 | 47 |
| expr_95 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4afe28 | 48 |
| expr_97 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_98 | StmtNode | call | 0x4afe38 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x32ca00, 8), (unique, 0x10000100, 8), (unique, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x4afe38 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (unique, 0x100005f5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4afe38 | 51 |
| expr_103 | ExprNode | (unique, 0x10000100, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4afe38 | 52 |
| expr_105 | ExprNode | (unique, 0x100005e9, 12) (unique, 0x100000e1, 12) | — | — |
| stmt_106 | StmtNode | assignment | 0x4afe38 | 53 |
| expr_107 | ExprNode | (unique, 0x100005f5, 4) (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4afe3c | 54 |
| expr_109 | ExprNode | (unique, 0x56300, 4) (unique, 0x100005f9, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4afe3c | 55 |
| expr_111 | ExprNode | (unique, 0x100005f9, 4) (register, 0x4000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4afe40 | 56 |
| expr_113 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4afe44 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x4afe44 | 58 |
| expr_117 | ExprNode | None (ram, 0x4afff4, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4afe48 | 59 |
| expr_119 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x4afe48 | 60 |
| expr_121 | ExprNode | (unique, 0xa700, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | load | 0x4afe4c | 61 |
| expr_123 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4afe4c | 62 |
| expr_125 | ExprNode | (unique, 0x10000108, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4afe4c | 63 |
| expr_127 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x10000108, 8), (const, 0x1008, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4afe4c | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a8, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_130 | StmtNode | assignment | 0x4afe50 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x4afe50 | 66 |
| expr_133 | ExprNode | None (ram, 0x4afff4, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4afe54 | 67 |
| expr_135 | ExprNode | (unique, 0x1000002a, 4) (unique, 0x100005fd, 4), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4afe54 | 68 |
| expr_137 | ExprNode | (unique, 0x10000529, 8) (unique, 0x1000002a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4afe54 | 69 |
| expr_139 | ExprNode | (unique, 0x10000531, 8) (unique, 0x1000002a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4afe54 | 70 |
| expr_141 | ExprNode | (unique, 0x10000539, 8) (unique, 0x1000002a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4afe54 | 71 |
| expr_143 | ExprNode | (unique, 0x10000541, 8) (unique, 0x1000002a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4afe54 | 72 |
| expr_145 | ExprNode | (unique, 0x10000549, 8) (unique, 0x1000002a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4afe54 | 73 |
| expr_147 | ExprNode | (unique, 0x10000551, 8) (unique, 0x1000002a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4afe54 | 74 |
| expr_149 | ExprNode | (unique, 0x100005fd, 4) (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | load | 0x4afe60 | 75 |
| expr_151 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000601, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4afe60 | 76 |
| expr_153 | ExprNode | (unique, 0x100003c9, 8) (register, 0x4058, 8), (unique, 0x10000529, 8), (cons... | — | — |
| stmt_154 | StmtNode | assignment | 0x4afe60 | 77 |
| expr_155 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003c9, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4afe60 | 78 |
| expr_157 | ExprNode | (unique, 0x10000601, 8) (unique, 0xbe00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4afe64 | 79 |
| expr_159 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xf, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4afe64 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x4afe64 | 81 |
| expr_163 | ExprNode | (unique, 0x100000c3, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x4afe68 | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000c3, 2), (const, 0x0, 2) | — | — |
| stmt_166 | StmtNode | branch | 0x4afe68 | 83 |
| expr_167 | ExprNode | None (ram, 0x4afff4, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4afe6c | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0xffff, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4afe74 | 85 |
| expr_171 | ExprNode | (register, 0x4050, 4) (const, 0x839000, 4) | — | — |
| stmt_172 | StmtNode | load | 0x4afe80 | 86 |
| expr_173 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4afe80 | 87 |
| expr_175 | ExprNode | (unique, 0x10000138, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4afe80 | 88 |
| expr_177 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000138, 8), (const, 0x1488, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4afe80 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c0, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_180 | StmtNode | load | 0x4afe84 | 90 |
| expr_181 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4afe84 | 91 |
| expr_183 | ExprNode | (unique, 0x10000409, 8) (register, 0x4058, 8), (unique, 0x10000531, 8), (cons... | — | — |
| stmt_184 | StmtNode | assignment | 0x4afe84 | 92 |
| expr_185 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000409, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4afe88 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (const, 0x497423fe, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4afe8c | 94 |
| expr_189 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4afe90 | 95 |
| expr_191 | ExprNode | (unique, 0x10000419, 8) (register, 0x4058, 8), (unique, 0x10000539, 8), (cons... | — | — |
| stmt_192 | StmtNode | assignment | 0x4afe90 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000419, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4afe94 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 4) (register, 0x404a, 2), (register, 0x4048, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x4afe94 | 98 |
| expr_197 | ExprNode | (register, 0x4048, 2) (const, 0xffff, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x4afe94 | 99 |
| expr_199 | ExprNode | (register, 0x404a, 2) (const, 0x0, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x4afe9c | 100 |
| expr_201 | ExprNode | (unique, 0x23d00, 4) (register, 0x4068, 4), (register, 0x4080, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4afe9c | 101 |
| expr_203 | ExprNode | (register, 0x4080, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x4afe9c | 102 |
| expr_205 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4afe9c | 103 |
| expr_207 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4afe9c | 104 |
| expr_209 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4afe9c | 105 |
| expr_211 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4afea0 | 106 |
| expr_213 | ExprNode | (unique, 0xb700, 8) (unique, 0x23d00, 4) | — | — |
| stmt_214 | StmtNode | load | 0x4afea0 | 107 |
| expr_215 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4afea0 | 108 |
| expr_217 | ExprNode | (unique, 0xe300, 8) (register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4afea4 | 109 |
| expr_219 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x4afea4 | 110 |
| expr_221 | ExprNode | (unique, 0xa700, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | load | 0x4afea8 | 111 |
| expr_223 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4afea8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000118, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4afea8 | 113 |
| expr_227 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x10000118, 8), (const, 0x1008, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4afea8 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d8, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_230 | StmtNode | assignment | 0x4afeac | 115 |
| expr_231 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x4afeac | 116 |
| expr_233 | ExprNode | None (ram, 0x4aff10, 1), (unique, 0x31600, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4afeac | 117 |
| expr_235 | ExprNode | (unique, 0x100005a9, 4) (register, 0x5020, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4afeac | 118 |
| expr_237 | ExprNode | (unique, 0x100005c9, 4) (register, 0x4048, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4afeb0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000046, 4) (unique, 0x10000609, 4), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4afeb0 | 120 |
| expr_241 | ExprNode | (register, 0x4010, 8) (unique, 0x10000046, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4afeb0 | 121 |
| expr_243 | ExprNode | (register, 0x4010, 8) (unique, 0x10000046, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4afeb0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000609, 4) (unique, 0x49a00, 4) | — | — |
| stmt_246 | StmtNode | load | 0x4afeb4 | 123 |
| expr_247 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | load | 0x4afeb8 | 124 |
| expr_249 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4afeb8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000431, 8) (register, 0x4058, 8), (unique, 0x10000541, 8), (cons... | — | — |
| stmt_252 | StmtNode | assignment | 0x4afeb8 | 126 |
| expr_253 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000431, 8), (const, 0x12, 8) | — | — |
| stmt_254 | StmtNode | load | 0x4afec4 | 127 |
| expr_255 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4afec4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000461, 8) (register, 0x4008, 8), (register, 0x4010, 8), (const,... | — | — |
| stmt_258 | StmtNode | assignment | 0x4afec4 | 129 |
| expr_259 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000461, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | load | 0x4afec8 | 130 |
| expr_261 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4afec8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000471, 8) (register, 0x4008, 8), (register, 0x4010, 8), (const,... | — | — |
| stmt_264 | StmtNode | assignment | 0x4afec8 | 132 |
| expr_265 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000471, 8), (const, 0x12, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4afecc | 133 |
| expr_267 | ExprNode | (register, 0x4018, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x4afed0 | 134 |
| expr_269 | ExprNode | (register, 0x4020, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x4afed0 | 135 |
| expr_271 | ExprNode | (register, 0x5040, 8) (register, 0x4020, 4), (register, 0x4018, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4afed4 | 136 |
| expr_273 | ExprNode | (register, 0x4010, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_274 | StmtNode | call | 0x4afed8 | 137 |
| expr_275 | ExprNode | (register, 0x5040, 8) (const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4afedc | 138 |
| expr_277 | ExprNode | (register, 0x4008, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x4afedc | 139 |
| expr_279 | ExprNode | (register, 0x5060, 8) (register, 0x4008, 4), (register, 0x4010, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4afee0 | 140 |
| expr_281 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4afee0 | 141 |
| expr_283 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (const, 0x3e000000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4afee0 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4afee0 | 143 |
| expr_287 | ExprNode | (register, 0x5044, 4) (unique, 0x10000559, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4afee0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000559, 8) (unique, 0x1000060d, 8), (const, 0x20, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4afee0 | 145 |
| expr_291 | ExprNode | (unique, 0x1000060d, 8) (register, 0x5040, 8) | — | — |
| stmt_292 | StmtNode | call | 0x4afee4 | 146 |
| expr_293 | ExprNode | (register, 0x5060, 8) (const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x4afee8 | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4afee8 | 148 |
| expr_297 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4afeec | 149 |
| expr_299 | ExprNode | (register, 0x4800, 4) (register, 0x5060, 4), (const, 0x3e000000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4afeec | 150 |
| expr_301 | ExprNode | (register, 0x4804, 4) (register, 0x5064, 4), (const, 0x3e000000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4afeec | 151 |
| expr_303 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x4800, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4afeec | 152 |
| expr_305 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x4804, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4afeec | 153 |
| expr_307 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4afeec | 154 |
| expr_309 | ExprNode | (register, 0x5064, 4) (unique, 0x10000561, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4afeec | 155 |
| expr_311 | ExprNode | (unique, 0x10000561, 8) (unique, 0x10000615, 8), (const, 0x20, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4afeec | 156 |
| expr_313 | ExprNode | (unique, 0x10000615, 8) (register, 0x5060, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4afef0 | 157 |
| expr_315 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4afef0 | 158 |
| expr_317 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4afef4 | 159 |
| expr_319 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5044, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4afef8 | 160 |
| expr_321 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4afefc | 161 |
| expr_323 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x4aff00 | 162 |
| expr_325 | ExprNode | None (ram, 0x4aff10, 1), (register, 0x100, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4aff00 | 163 |
| expr_327 | ExprNode | (unique, 0x100005ad, 4) (register, 0x5020, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4aff00 | 164 |
| expr_329 | ExprNode | (unique, 0x100005cd, 4) (register, 0x4048, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4aff04 | 165 |
| expr_331 | ExprNode | (unique, 0x1000004d, 4) (unique, 0x1000061d, 4), (const, 0x10, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4aff04 | 166 |
| expr_333 | ExprNode | (unique, 0x1000061d, 4) (unique, 0x49a00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4aff0c | 167 |
| expr_335 | ExprNode | (unique, 0x100005b1, 4) (register, 0x5040, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4aff0c | 168 |
| expr_337 | ExprNode | (unique, 0x100005d1, 4) (unique, 0x49a00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4aff10 | 169 |
| expr_339 | ExprNode | (unique, 0x7c800, 2) (unique, 0x100000c5, 2), (const, 0x1, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x4aff10 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (unique, 0x100005a9, 4), (unique, 0x100005ad, 4), (uniq... | — | — |
| stmt_342 | StmtNode | assignment | 0x4aff10 | 171 |
| expr_343 | ExprNode | (register, 0x4048, 4) (unique, 0x100005c9, 4), (unique, 0x100005cd, 4), (uniq... | — | — |
| stmt_344 | StmtNode | assignment | 0x4aff10 | 172 |
| expr_345 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4), (unique, ... | — | — |
| stmt_346 | StmtNode | assignment | 0x4aff14 | 173 |
| expr_347 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x10000621, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x4aff14 | 174 |
| expr_349 | ExprNode | (unique, 0x100000c5, 2) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4aff14 | 175 |
| expr_351 | ExprNode | (unique, 0x10000621, 2) (unique, 0x7c800, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x4aff1c | 176 |
| expr_353 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (unique, 0x10000623, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x4aff1c | 177 |
| expr_355 | ExprNode | None (ram, 0x4afe9c, 1), (unique, 0x2400, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x4aff1c | 178 |
| expr_357 | ExprNode | (unique, 0x10000623, 4) (unique, 0x24300, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4aff20 | 179 |
| expr_359 | ExprNode | (unique, 0x56300, 4) (unique, 0x10000627, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4aff20 | 180 |
| expr_361 | ExprNode | (unique, 0x10000627, 4) (register, 0x4048, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4aff24 | 181 |
| expr_363 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4aff28 | 182 |
| expr_365 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x4aff28 | 183 |
| expr_367 | ExprNode | None (ram, 0x4afff4, 1), (unique, 0x31500, 1) | — | — |
| stmt_368 | StmtNode | load | 0x4aff2c | 184 |
| expr_369 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4aff2c | 185 |
| expr_371 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4aff2c | 186 |
| expr_373 | ExprNode | (unique, 0x10000371, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4aff2c | 187 |
| expr_375 | ExprNode | (unique, 0x10000481, 8) (unique, 0x10000371, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4aff2c | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000481, 8), (const, 0x18, 8) | — | — |
| stmt_378 | StmtNode | load | 0x4aff38 | 189 |
| expr_379 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4aff38 | 190 |
| expr_381 | ExprNode | (unique, 0x100004b1, 8) (register, 0x4058, 8), (unique, 0x10000549, 8), (cons... | — | — |
| stmt_382 | StmtNode | assignment | 0x4aff38 | 191 |
| expr_383 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004b1, 8), (const, 0x10, 8) | — | — |
| stmt_384 | StmtNode | load | 0x4aff3c | 192 |
| expr_385 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_386 | StmtNode | load | 0x4aff3c | 193 |
| expr_387 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4aff3c | 194 |
| expr_389 | ExprNode | (unique, 0xef00, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4aff3c | 195 |
| expr_391 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4060, 8), (const, 0x14, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4aff40 | 196 |
| expr_393 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0xffff, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4aff4c | 197 |
| expr_395 | ExprNode | (register, 0x4078, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x4aff50 | 198 |
| expr_397 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x4aff50 | 199 |
| expr_399 | ExprNode | (unique, 0xa700, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | load | 0x4aff54 | 200 |
| expr_401 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4aff54 | 201 |
| expr_403 | ExprNode | (unique, 0x10000128, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4aff54 | 202 |
| expr_405 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x10000128, 8), (const, 0x1008, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4aff54 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f0, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_408 | StmtNode | assignment | 0x4aff58 | 204 |
| expr_409 | ExprNode | (register, 0x4060, 8) (unique, 0x24300, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4aff58 | 205 |
| expr_411 | ExprNode | (register, 0x4060, 8) (unique, 0x24300, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4aff60 | 206 |
| expr_413 | ExprNode | (register, 0x101, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | load | 0x4aff68 | 207 |
| expr_415 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4aff68 | 208 |
| expr_417 | ExprNode | (unique, 0x100004e1, 8) (register, 0x4078, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_418 | StmtNode | assignment | 0x4aff68 | 209 |
| expr_419 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004e1, 8), (const, 0x10, 8) | — | — |
| stmt_420 | StmtNode | load | 0x4aff6c | 210 |
| expr_421 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4aff6c | 211 |
| expr_423 | ExprNode | (unique, 0x100004f1, 8) (register, 0x4078, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_424 | StmtNode | assignment | 0x4aff6c | 212 |
| expr_425 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004f1, 8), (const, 0x12, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4aff70 | 213 |
| expr_427 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_428 | StmtNode | branch | 0x4aff70 | 214 |
| expr_429 | ExprNode | None (ram, 0x4aff74, 1), (register, 0x101, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x4aff70 | 215 |
| expr_431 | ExprNode | (register, 0x101, 1) (const, 0x0, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x4aff70 | 216 |
| expr_433 | ExprNode | (unique, 0x1b500, 1) (register, 0x5040, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x4aff70 | 217 |
| expr_435 | ExprNode | None (ram, 0x4aff74, 1), (unique, 0x100000fd, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x4aff70 | 218 |
| expr_437 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4aff70 | 219 |
| expr_439 | ExprNode | (unique, 0x100000fd, 1) (unique, 0x1b500, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x4aff74 | 220 |
| expr_441 | ExprNode | (register, 0x101, 1) (register, 0x101, 1), (register, 0x101, 1), (register, 0... | — | — |
| stmt_442 | StmtNode | assignment | 0x4aff74 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_444 | StmtNode | load | 0x4aff78 | 222 |
| expr_445 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4aff78 | 223 |
| expr_447 | ExprNode | (unique, 0x10000501, 8) (register, 0x4058, 8), (unique, 0x10000551, 8), (cons... | — | — |
| stmt_448 | StmtNode | assignment | 0x4aff78 | 224 |
| expr_449 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000501, 8), (const, 0x12, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x4aff7c | 225 |
| expr_451 | ExprNode | None (ram, 0x4aff80, 1), (unique, 0x100000fe, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x4aff7c | 226 |
| expr_453 | ExprNode | (unique, 0x100000fe, 1) (register, 0x101, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x4aff7c | 227 |
| expr_455 | ExprNode | (unique, 0x100005b5, 4) (register, 0x5020, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4aff7c | 228 |
| expr_457 | ExprNode | (unique, 0x100005b9, 4) (register, 0x5040, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4aff80 | 229 |
| expr_459 | ExprNode | (register, 0x4068, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_460 | StmtNode | assignment | 0x4aff80 | 230 |
| expr_461 | ExprNode | (register, 0x5020, 4) (unique, 0x100005b5, 4), (unique, 0x100005b9, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4aff84 | 231 |
| expr_463 | ExprNode | (register, 0x4060, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_464 | StmtNode | assignment | 0x4aff84 | 232 |
| expr_465 | ExprNode | (register, 0x5040, 8) (register, 0x4060, 4), (register, 0x4068, 4) | — | — |
| stmt_466 | StmtNode | call | 0x4aff88 | 233 |
| expr_467 | ExprNode | (register, 0x5040, 8) (const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1) | — | — |
| stmt_468 | StmtNode | assignment | 0x4aff8c | 234 |
| expr_469 | ExprNode | (register, 0x4070, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_470 | StmtNode | assignment | 0x4aff8c | 235 |
| expr_471 | ExprNode | (register, 0x5080, 8) (register, 0x4070, 4), (register, 0x4078, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4aff90 | 236 |
| expr_473 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4aff90 | 237 |
| expr_475 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (const, 0x3e000000, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x4aff90 | 238 |
| expr_477 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x4aff90 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4afde8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4afde8 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4afde8 | (unique, 0x10000301, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4afde8 | (unique, 0x100003a1, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (unique, 0x10000301, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4afde8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a1, 8), (const, 0x18, 8) | inferred |
| 5 | 0x4afdf0 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4afdf0 | (unique, 0x10000311, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4afdf0 | (unique, 0x100003b1, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x0, 8)) | (unique, 0x100003b1, 8) | (unique, 0x10000311, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4afdf0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b1, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4afdf4 | *((unique, 0x10000178, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0xffff, 2) | exact |
| 10 | 0x4afdf4 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 11 | 0x4afdf4 | (unique, 0x10000178, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4afdf4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000168, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4afdf8 | *((unique, 0x10000329, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000329, 8), (const, 0xffff, 2) | exact |
| 14 | 0x4afdf8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 15 | 0x4afdf8 | (unique, 0x10000188, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4afdf8 | (unique, 0x10000329, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4afdfc | *((unique, 0x100001a0, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001a0, 8), (const, 0xffff, 2) | exact |
| 18 | 0x4afdfc | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 19 | 0x4afdfc | (unique, 0x100001a0, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4afdfc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000190, 8), (const, 0x4, 8) | inferred |
| 21 | 0x4afe00 | *((unique, 0x100001b8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0xffff, 2) | exact |
| 22 | 0x4afe00 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 23 | 0x4afe00 | (unique, 0x100001b8, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4afe00 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a8, 8), (const, 0x14, 8) | inferred |
| 25 | 0x4afe04 | *((unique, 0x100001d0, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001d0, 8), (const, 0xffff, 2) | exact |
| 26 | 0x4afe04 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 27 | 0x4afe04 | (unique, 0x100001d0, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4afe04 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c0, 8), (const, 0x18, 8) | inferred |
| 29 | 0x4afe08 | *((unique, 0x100001e8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001e8, 8), (const, 0xffff, 2) | exact |
| 30 | 0x4afe08 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 31 | 0x4afe08 | (unique, 0x100001e8, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4afe08 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d8, 8), (const, 0x16, 8) | inferred |
| 33 | 0x4afe0c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 34 | 0x4afe10 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4afe14 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 36 | 0x4afe14 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 37 | 0x4afe14 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x88, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f8, 8), (const, 0x88, 8) | inferred |
| 38 | 0x4afe18 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x4afe18 | (unique, 0x3b500, 8) = phi((unique, 0x10000599, 8), (unique, 0x100005a1, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000599, 8), (unique, 0x100005a1, 8) | inferred |
| 40 | 0x4afe18 | (unique, 0x10000599, 8) = copy((unique, 0x100005d9, 8)) | (unique, 0x10000599, 8) | (unique, 0x100005d9, 8) | inferred |
| 41 | 0x4afe18 | (unique, 0x100005a1, 8) = copy((unique, 0x100005e1, 8)) | (unique, 0x100005a1, 8) | (unique, 0x100005e1, 8) | inferred |
| 42 | 0x4afe18 | (unique, 0x100005d9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005d9, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x4afe18 | (unique, 0x100005e1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005e1, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x4afe24 | (unique, 0x100000e1, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000e1, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 45 | 0x4afe28 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 46 | 0x4afe28 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 47 | 0x4afe28 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 48 | 0x4afe28 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 49 | 0x4afe38 | (register, 0x4000, 4) = (ram, 0x32ca00, 8)((unique, 0x10000100, 8), (unique, 0x100005e9, 12), (const, 0x0, 1), (register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x4000, 4) | (ram, 0x32ca00, 8), (unique, 0x10000100, 8), (unique, 0x100005e9, 1... | inferred |
| 50 | 0x4afe38 | (register, 0x4000, 8) = int_zext((unique, 0x100005f5, 4)) | (register, 0x4000, 8) | (unique, 0x100005f5, 4) | inferred |
| 51 | 0x4afe38 | (unique, 0x10000100, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000100, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 52 | 0x4afe38 | (unique, 0x100005e9, 12) = cast((unique, 0x100000e1, 12)) | (unique, 0x100005e9, 12) | (unique, 0x100000e1, 12) | inferred |
| 53 | 0x4afe38 | (unique, 0x100005f5, 4) = cast((register, 0x4000, 4)) | (unique, 0x100005f5, 4) | (register, 0x4000, 4) | inferred |
| 54 | 0x4afe3c | (unique, 0x56300, 4) = int_negate((unique, 0x100005f9, 4)) | (unique, 0x56300, 4) | (unique, 0x100005f9, 4) | inferred |
| 55 | 0x4afe3c | (unique, 0x100005f9, 4) = cast((register, 0x4000, 4)) | (unique, 0x100005f9, 4) | (register, 0x4000, 4) | inferred |
| 56 | 0x4afe40 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 57 | 0x4afe44 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 58 | 0x4afe44 | if ((unique, 0x31500, 1)) goto (ram, 0x4afff4, 1) |  | (ram, 0x4afff4, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x4afe48 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 60 | 0x4afe48 | (unique, 0xa700, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 61 | 0x4afe4c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x4afe4c | (unique, 0x10000108, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000108, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 63 | 0x4afe4c | (unique, 0x100002a8, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x1008, 8)) | (unique, 0x100002a8, 8) | (unique, 0x10000108, 8), (const, 0x1008, 8) | inferred |
| 64 | 0x4afe4c | (unique, 0xc200, 8) = ptradd((unique, 0x100002a8, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a8, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 65 | 0x4afe50 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4afe50 | if ((unique, 0x31600, 1)) goto (ram, 0x4afff4, 1) |  | (ram, 0x4afff4, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x4afe54 | (unique, 0x1000002a, 4) = int_right((unique, 0x100005fd, 4), (const, 0x10, 8)) | (unique, 0x1000002a, 4) | (unique, 0x100005fd, 4), (const, 0x10, 8) | inferred |
| 68 | 0x4afe54 | (unique, 0x10000529, 8) = int_zext((unique, 0x1000002a, 4)) | (unique, 0x10000529, 8) | (unique, 0x1000002a, 4) | inferred |
| 69 | 0x4afe54 | (unique, 0x10000531, 8) = int_zext((unique, 0x1000002a, 4)) | (unique, 0x10000531, 8) | (unique, 0x1000002a, 4) | inferred |
| 70 | 0x4afe54 | (unique, 0x10000539, 8) = int_zext((unique, 0x1000002a, 4)) | (unique, 0x10000539, 8) | (unique, 0x1000002a, 4) | inferred |
| 71 | 0x4afe54 | (unique, 0x10000541, 8) = int_zext((unique, 0x1000002a, 4)) | (unique, 0x10000541, 8) | (unique, 0x1000002a, 4) | inferred |
| 72 | 0x4afe54 | (unique, 0x10000549, 8) = int_zext((unique, 0x1000002a, 4)) | (unique, 0x10000549, 8) | (unique, 0x1000002a, 4) | inferred |
| 73 | 0x4afe54 | (unique, 0x10000551, 8) = int_zext((unique, 0x1000002a, 4)) | (unique, 0x10000551, 8) | (unique, 0x1000002a, 4) | inferred |
| 74 | 0x4afe54 | (unique, 0x100005fd, 4) = cast((register, 0x4000, 4)) | (unique, 0x100005fd, 4) | (register, 0x4000, 4) | inferred |
| 75 | 0x4afe60 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000601, 8) | exact |
| 76 | 0x4afe60 | (unique, 0x100003c9, 8) = ptradd((register, 0x4058, 8), (unique, 0x10000529, 8), (const, 0x28, 8)) | (unique, 0x100003c9, 8) | (register, 0x4058, 8), (unique, 0x10000529, 8), (const, 0x28, 8) | inferred |
| 77 | 0x4afe60 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003c9, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003c9, 8), (const, 0x20, 8) | inferred |
| 78 | 0x4afe60 | (unique, 0x10000601, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000601, 8) | (unique, 0xbe00, 8) | inferred |
| 79 | 0x4afe64 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xf, 4) | inferred |
| 80 | 0x4afe64 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 81 | 0x4afe64 | (unique, 0x100000c3, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x100000c3, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 82 | 0x4afe68 | (unique, 0x31500, 1) = int_notequal((unique, 0x100000c3, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x100000c3, 2), (const, 0x0, 2) | inferred |
| 83 | 0x4afe68 | if ((unique, 0x31500, 1)) goto (ram, 0x4afff4, 1) |  | (ram, 0x4afff4, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x4afe6c | (register, 0x4048, 8) = int_and((register, 0x4000, 8), (const, 0xffff, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0xffff, 8) | inferred |
| 85 | 0x4afe74 | (register, 0x4050, 4) = copy((const, 0x839000, 4)) | (register, 0x4050, 4) | (const, 0x839000, 4) | inferred |
| 86 | 0x4afe80 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x4afe80 | (unique, 0x10000138, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000138, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 88 | 0x4afe80 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x1488, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000138, 8), (const, 0x1488, 8) | inferred |
| 89 | 0x4afe80 | (unique, 0xc200, 8) = ptradd((unique, 0x100002c0, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c0, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 90 | 0x4afe84 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 91 | 0x4afe84 | (unique, 0x10000409, 8) = ptradd((register, 0x4058, 8), (unique, 0x10000531, 8), (const, 0x28, 8)) | (unique, 0x10000409, 8) | (register, 0x4058, 8), (unique, 0x10000531, 8), (const, 0x28, 8) | inferred |
| 92 | 0x4afe84 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000409, 8), (const, 0x18, 8) | inferred |
| 93 | 0x4afe88 | (register, 0x5020, 4) = copy((const, 0x497423fe, 4)) | (register, 0x5020, 4) | (const, 0x497423fe, 4) | inferred |
| 94 | 0x4afe8c | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 95 | 0x4afe90 | (unique, 0x10000419, 8) = ptradd((register, 0x4058, 8), (unique, 0x10000539, 8), (const, 0x28, 8)) | (unique, 0x10000419, 8) | (register, 0x4058, 8), (unique, 0x10000539, 8), (const, 0x28, 8) | inferred |
| 96 | 0x4afe90 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000419, 8), (const, 0x10, 8) | inferred |
| 97 | 0x4afe94 | (register, 0x4048, 4) = piece((register, 0x404a, 2), (register, 0x4048, 2)) | (register, 0x4048, 4) | (register, 0x404a, 2), (register, 0x4048, 2) | inferred |
| 98 | 0x4afe94 | (register, 0x4048, 2) = copy((const, 0xffff, 2)) | (register, 0x4048, 2) | (const, 0xffff, 2) | inferred |
| 99 | 0x4afe94 | (register, 0x404a, 2) = copy((const, 0x0, 2)) | (register, 0x404a, 2) | (const, 0x0, 2) | inferred |
| 100 | 0x4afe9c | (unique, 0x23d00, 4) = (register, 0x4068, 4) + (register, 0x4080, 4) | (unique, 0x23d00, 4) | (register, 0x4068, 4), (register, 0x4080, 4) | exact |
| 101 | 0x4afe9c | (register, 0x4080, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4080, 4) | (unique, 0x4bb00, 2) | inferred |
| 102 | 0x4afe9c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 103 | 0x4afe9c | (register, 0x4068, 4) = phi((register, 0x4068, 4), (unique, 0x7cb00, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (unique, 0x7cb00, 4) | inferred |
| 104 | 0x4afe9c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 105 | 0x4afe9c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 106 | 0x4afea0 | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 107 | 0x4afea0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 108 | 0x4afea0 | (unique, 0xe300, 8) = ptradd((register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4078, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 109 | 0x4afea4 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 110 | 0x4afea4 | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 111 | 0x4afea8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x4afea8 | (unique, 0x10000118, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000118, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 113 | 0x4afea8 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x1008, 8)) | (unique, 0x100002d8, 8) | (unique, 0x10000118, 8), (const, 0x1008, 8) | inferred |
| 114 | 0x4afea8 | (unique, 0xc200, 8) = ptradd((unique, 0x100002d8, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d8, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 115 | 0x4afeac | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 116 | 0x4afeac | if ((unique, 0x31600, 1)) goto (ram, 0x4aff10, 1) |  | (ram, 0x4aff10, 1), (unique, 0x31600, 1) | inferred |
| 117 | 0x4afeac | (unique, 0x100005a9, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005a9, 4) | (register, 0x5020, 4) | inferred |
| 118 | 0x4afeac | (unique, 0x100005c9, 4) = copy((register, 0x4048, 4)) | (unique, 0x100005c9, 4) | (register, 0x4048, 4) | inferred |
| 119 | 0x4afeb0 | (unique, 0x10000046, 4) = int_right((unique, 0x10000609, 4), (const, 0x10, 8)) | (unique, 0x10000046, 4) | (unique, 0x10000609, 4), (const, 0x10, 8) | inferred |
| 120 | 0x4afeb0 | (register, 0x4010, 8) = int_zext((unique, 0x10000046, 4)) | (register, 0x4010, 8) | (unique, 0x10000046, 4) | inferred |
| 121 | 0x4afeb0 | (register, 0x4010, 8) = int_zext((unique, 0x10000046, 4)) | (register, 0x4010, 8) | (unique, 0x10000046, 4) | inferred |
| 122 | 0x4afeb0 | (unique, 0x10000609, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000609, 4) | (unique, 0x49a00, 4) | inferred |
| 123 | 0x4afeb4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 124 | 0x4afeb8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 125 | 0x4afeb8 | (unique, 0x10000431, 8) = ptradd((register, 0x4058, 8), (unique, 0x10000541, 8), (const, 0x28, 8)) | (unique, 0x10000431, 8) | (register, 0x4058, 8), (unique, 0x10000541, 8), (const, 0x28, 8) | inferred |
| 126 | 0x4afeb8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000431, 8), (const, 0x12, 8) | inferred |
| 127 | 0x4afec4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 128 | 0x4afec4 | (unique, 0x10000461, 8) = ptradd((register, 0x4008, 8), (register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0x10000461, 8) | (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 129 | 0x4afec4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000461, 8), (const, 0x10, 8) | inferred |
| 130 | 0x4afec8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 131 | 0x4afec8 | (unique, 0x10000471, 8) = ptradd((register, 0x4008, 8), (register, 0x4010, 8), (const, 0x28, 8)) | (unique, 0x10000471, 8) | (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x28, 8) | inferred |
| 132 | 0x4afec8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000471, 8), (const, 0x12, 8) | inferred |
| 133 | 0x4afecc | (register, 0x4018, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4018, 4) | (unique, 0x4bb00, 2) | inferred |
| 134 | 0x4afed0 | (register, 0x4020, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4020, 4) | (unique, 0x4bb00, 2) | inferred |
| 135 | 0x4afed0 | (register, 0x5040, 8) = piece((register, 0x4020, 4), (register, 0x4018, 4)) | (register, 0x5040, 8) | (register, 0x4020, 4), (register, 0x4018, 4) | inferred |
| 136 | 0x4afed4 | (register, 0x4010, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4010, 4) | (unique, 0x4bb00, 2) | inferred |
| 137 | 0x4afed8 | (register, 0x5040, 8) = (const, 0xc8, 4)((register, 0x5040, 8), (const, 0x4, 1)) | (register, 0x5040, 8) | (const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1) | inferred |
| 138 | 0x4afedc | (register, 0x4008, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4008, 4) | (unique, 0x4bb00, 2) | inferred |
| 139 | 0x4afedc | (register, 0x5060, 8) = piece((register, 0x4008, 4), (register, 0x4010, 4)) | (register, 0x5060, 8) | (register, 0x4008, 4), (register, 0x4010, 4) | inferred |
| 140 | 0x4afee0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 141 | 0x4afee0 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (const, 0x3e000000, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (const, 0x3e000000, 4) | inferred |
| 142 | 0x4afee0 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 143 | 0x4afee0 | (register, 0x5044, 4) = subpiece((unique, 0x10000559, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000559, 8), (const, 0x0, 4) | inferred |
| 144 | 0x4afee0 | (unique, 0x10000559, 8) = int_right((unique, 0x1000060d, 8), (const, 0x20, 4)) | (unique, 0x10000559, 8) | (unique, 0x1000060d, 8), (const, 0x20, 4) | inferred |
| 145 | 0x4afee0 | (unique, 0x1000060d, 8) = cast((register, 0x5040, 8)) | (unique, 0x1000060d, 8) | (register, 0x5040, 8) | inferred |
| 146 | 0x4afee4 | (register, 0x5060, 8) = (const, 0xc8, 4)((register, 0x5060, 8), (const, 0x4, 1)) | (register, 0x5060, 8) | (const, 0xc8, 4), (register, 0x5060, 8), (const, 0x4, 1) | inferred |
| 147 | 0x4afee8 | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 148 | 0x4afee8 | (register, 0x5044, 4) = float_neg((register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4) | inferred |
| 149 | 0x4afeec | (register, 0x4800, 4) = float_mult((register, 0x5060, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5060, 4), (const, 0x3e000000, 4) | inferred |
| 150 | 0x4afeec | (register, 0x4804, 4) = float_mult((register, 0x5064, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5064, 4), (const, 0x3e000000, 4) | inferred |
| 151 | 0x4afeec | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x4800, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x4800, 4) | inferred |
| 152 | 0x4afeec | (register, 0x5044, 4) = float_add((register, 0x5044, 4), (register, 0x4804, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x4804, 4) | inferred |
| 153 | 0x4afeec | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 154 | 0x4afeec | (register, 0x5064, 4) = subpiece((unique, 0x10000561, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000561, 8), (const, 0x0, 4) | inferred |
| 155 | 0x4afeec | (unique, 0x10000561, 8) = int_right((unique, 0x10000615, 8), (const, 0x20, 4)) | (unique, 0x10000561, 8) | (unique, 0x10000615, 8), (const, 0x20, 4) | inferred |
| 156 | 0x4afeec | (unique, 0x10000615, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000615, 8) | (register, 0x5060, 8) | inferred |
| 157 | 0x4afef0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 158 | 0x4afef0 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 159 | 0x4afef4 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 160 | 0x4afef8 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 161 | 0x4afefc | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 162 | 0x4aff00 | if ((register, 0x100, 1)) goto (ram, 0x4aff10, 1) |  | (ram, 0x4aff10, 1), (register, 0x100, 1) | inferred |
| 163 | 0x4aff00 | (unique, 0x100005ad, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005ad, 4) | (register, 0x5020, 4) | inferred |
| 164 | 0x4aff00 | (unique, 0x100005cd, 4) = copy((register, 0x4048, 4)) | (unique, 0x100005cd, 4) | (register, 0x4048, 4) | inferred |
| 165 | 0x4aff04 | (unique, 0x1000004d, 4) = int_right((unique, 0x1000061d, 4), (const, 0x10, 8)) | (unique, 0x1000004d, 4) | (unique, 0x1000061d, 4), (const, 0x10, 8) | inferred |
| 166 | 0x4aff04 | (unique, 0x1000061d, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x1000061d, 4) | (unique, 0x49a00, 4) | inferred |
| 167 | 0x4aff0c | (unique, 0x100005b1, 4) = copy((register, 0x5040, 4)) | (unique, 0x100005b1, 4) | (register, 0x5040, 4) | inferred |
| 168 | 0x4aff0c | (unique, 0x100005d1, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x100005d1, 4) | (unique, 0x49a00, 4) | inferred |
| 169 | 0x4aff10 | (unique, 0x7c800, 2) = (unique, 0x100000c5, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x100000c5, 2), (const, 0x1, 2) | exact |
| 170 | 0x4aff10 | (register, 0x5020, 4) = phi((unique, 0x100005a9, 4), (unique, 0x100005ad, 4), (unique, 0x100005b1, 4)) | (register, 0x5020, 4) | (unique, 0x100005a9, 4), (unique, 0x100005ad, 4), (unique, 0x100005... | inferred |
| 171 | 0x4aff10 | (register, 0x4048, 4) = phi((unique, 0x100005c9, 4), (unique, 0x100005cd, 4), (unique, 0x100005d1, 4)) | (register, 0x4048, 4) | (unique, 0x100005c9, 4), (unique, 0x100005cd, 4), (unique, 0x100005... | inferred |
| 172 | 0x4aff10 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x1000004d, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (unique, 0x1000004d, 4) | inferred |
| 173 | 0x4aff14 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000621, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000621, 2) | inferred |
| 174 | 0x4aff14 | (unique, 0x100000c5, 2) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x100000c5, 2) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 175 | 0x4aff14 | (unique, 0x10000621, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x10000621, 2) | (unique, 0x7c800, 2) | inferred |
| 176 | 0x4aff1c | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (unique, 0x10000623, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (unique, 0x10000623, 4) | inferred |
| 177 | 0x4aff1c | if ((unique, 0x2400, 1)) goto (ram, 0x4afe9c, 1) |  | (ram, 0x4afe9c, 1), (unique, 0x2400, 1) | inferred |
| 178 | 0x4aff1c | (unique, 0x10000623, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000623, 4) | (unique, 0x24300, 4) | inferred |
| 179 | 0x4aff20 | (unique, 0x56300, 4) = int_negate((unique, 0x10000627, 4)) | (unique, 0x56300, 4) | (unique, 0x10000627, 4) | inferred |
| 180 | 0x4aff20 | (unique, 0x10000627, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000627, 4) | (register, 0x4048, 4) | inferred |
| 181 | 0x4aff24 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 182 | 0x4aff28 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 183 | 0x4aff28 | if ((unique, 0x31500, 1)) goto (ram, 0x4afff4, 1) |  | (ram, 0x4afff4, 1), (unique, 0x31500, 1) | inferred |
| 184 | 0x4aff2c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x4aff2c | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4aff2c | (unique, 0x10000371, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 187 | 0x4aff2c | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000371, 8), (const, 0x0, 8) | inferred |
| 188 | 0x4aff2c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000481, 8), (const, 0x18, 8) | inferred |
| 189 | 0x4aff38 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 190 | 0x4aff38 | (unique, 0x100004b1, 8) = ptradd((register, 0x4058, 8), (unique, 0x10000549, 8), (const, 0x28, 8)) | (unique, 0x100004b1, 8) | (register, 0x4058, 8), (unique, 0x10000549, 8), (const, 0x28, 8) | inferred |
| 191 | 0x4aff38 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004b1, 8), (const, 0x10, 8) | inferred |
| 192 | 0x4aff3c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 193 | 0x4aff3c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 194 | 0x4aff3c | (unique, 0xef00, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 195 | 0x4aff3c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 196 | 0x4aff40 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xffff, 4) | inferred |
| 197 | 0x4aff4c | (register, 0x4078, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4078, 4) | (unique, 0x4bb00, 2) | inferred |
| 198 | 0x4aff50 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 199 | 0x4aff50 | (unique, 0xa700, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 200 | 0x4aff54 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x4aff54 | (unique, 0x10000128, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000128, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 202 | 0x4aff54 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x1008, 8)) | (unique, 0x100002f0, 8) | (unique, 0x10000128, 8), (const, 0x1008, 8) | inferred |
| 203 | 0x4aff54 | (unique, 0xc200, 8) = ptradd((unique, 0x100002f0, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f0, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 204 | 0x4aff58 | (register, 0x4060, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4060, 8) | (unique, 0x24300, 4) | inferred |
| 205 | 0x4aff58 | (register, 0x4060, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4060, 8) | (unique, 0x24300, 4) | inferred |
| 206 | 0x4aff60 | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 207 | 0x4aff68 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 208 | 0x4aff68 | (unique, 0x100004e1, 8) = ptradd((register, 0x4078, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0x100004e1, 8) | (register, 0x4078, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 209 | 0x4aff68 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004e1, 8), (const, 0x10, 8) | inferred |
| 210 | 0x4aff6c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 211 | 0x4aff6c | (unique, 0x100004f1, 8) = ptradd((register, 0x4078, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0x100004f1, 8) | (register, 0x4078, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 212 | 0x4aff6c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004f1, 8), (const, 0x12, 8) | inferred |
| 213 | 0x4aff70 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 214 | 0x4aff70 | if ((register, 0x101, 1)) goto (ram, 0x4aff74, 1) |  | (ram, 0x4aff74, 1), (register, 0x101, 1) | inferred |
| 215 | 0x4aff70 | (register, 0x101, 1) = copy((const, 0x0, 1)) | (register, 0x101, 1) | (const, 0x0, 1) | inferred |
| 216 | 0x4aff70 | (unique, 0x1b500, 1) = float_nan((register, 0x5040, 4)) | (unique, 0x1b500, 1) | (register, 0x5040, 4) | inferred |
| 217 | 0x4aff70 | if ((unique, 0x100000fd, 1)) goto (ram, 0x4aff74, 1) |  | (ram, 0x4aff74, 1), (unique, 0x100000fd, 1) | inferred |
| 218 | 0x4aff70 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 219 | 0x4aff70 | (unique, 0x100000fd, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x100000fd, 1) | (unique, 0x1b500, 1) | inferred |
| 220 | 0x4aff74 | (register, 0x101, 1) = phi((register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)) | (register, 0x101, 1) | (register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1) | inferred |
| 221 | 0x4aff74 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 222 | 0x4aff78 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 223 | 0x4aff78 | (unique, 0x10000501, 8) = ptradd((register, 0x4058, 8), (unique, 0x10000551, 8), (const, 0x28, 8)) | (unique, 0x10000501, 8) | (register, 0x4058, 8), (unique, 0x10000551, 8), (const, 0x28, 8) | inferred |
| 224 | 0x4aff78 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000501, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000501, 8), (const, 0x12, 8) | inferred |
| 225 | 0x4aff7c | if ((unique, 0x100000fe, 1)) goto (ram, 0x4aff80, 1) |  | (ram, 0x4aff80, 1), (unique, 0x100000fe, 1) | inferred |
| 226 | 0x4aff7c | (unique, 0x100000fe, 1) = bool_negate((register, 0x101, 1)) | (unique, 0x100000fe, 1) | (register, 0x101, 1) | inferred |
| 227 | 0x4aff7c | (unique, 0x100005b5, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005b5, 4) | (register, 0x5020, 4) | inferred |
| 228 | 0x4aff7c | (unique, 0x100005b9, 4) = copy((register, 0x5040, 4)) | (unique, 0x100005b9, 4) | (register, 0x5040, 4) | inferred |
| 229 | 0x4aff80 | (register, 0x4068, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4068, 4) | (unique, 0x4bb00, 2) | inferred |
| 230 | 0x4aff80 | (register, 0x5020, 4) = phi((unique, 0x100005b5, 4), (unique, 0x100005b9, 4)) | (register, 0x5020, 4) | (unique, 0x100005b5, 4), (unique, 0x100005b9, 4) | inferred |
| 231 | 0x4aff84 | (register, 0x4060, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4060, 4) | (unique, 0x4bb00, 2) | inferred |
| 232 | 0x4aff84 | (register, 0x5040, 8) = piece((register, 0x4060, 4), (register, 0x4068, 4)) | (register, 0x5040, 8) | (register, 0x4060, 4), (register, 0x4068, 4) | inferred |
| 233 | 0x4aff88 | (register, 0x5040, 8) = (const, 0xc8, 4)((register, 0x5040, 8), (const, 0x4, 1)) | (register, 0x5040, 8) | (const, 0xc8, 4), (register, 0x5040, 8), (const, 0x4, 1) | inferred |
| 234 | 0x4aff8c | (register, 0x4070, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4070, 4) | (unique, 0x4bb00, 2) | inferred |
| 235 | 0x4aff8c | (register, 0x5080, 8) = piece((register, 0x4070, 4), (register, 0x4078, 4)) | (register, 0x5080, 8) | (register, 0x4070, 4), (register, 0x4078, 4) | inferred |
| 236 | 0x4aff90 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 237 | 0x4aff90 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (const, 0x3e000000, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (const, 0x3e000000, 4) | inferred |
| 238 | 0x4aff90 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 239 | 0x4aff90 | (register, 0x5044, 4) = subpiece((unique, 0x10000569, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000569, 8), (const, 0x0, 4) | inferred |
| 240 | 0x4aff90 | (unique, 0x10000569, 8) = int_right((unique, 0x1000062b, 8), (const, 0x20, 4)) | (unique, 0x10000569, 8) | (unique, 0x1000062b, 8), (const, 0x20, 4) | inferred |
| 241 | 0x4aff90 | (unique, 0x1000062b, 8) = cast((register, 0x5040, 8)) | (unique, 0x1000062b, 8) | (register, 0x5040, 8) | inferred |
| 242 | 0x4aff94 | (register, 0x5080, 8) = (const, 0xc8, 4)((register, 0x5080, 8), (const, 0x4, 1)) | (register, 0x5080, 8) | (const, 0xc8, 4), (register, 0x5080, 8), (const, 0x4, 1) | inferred |
| 243 | 0x4aff98 | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 244 | 0x4aff98 | (register, 0x5044, 4) = float_neg((register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4) | inferred |
| 245 | 0x4aff9c | (register, 0x4800, 4) = float_mult((register, 0x5080, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5080, 4), (const, 0x3e000000, 4) | inferred |
| 246 | 0x4aff9c | (register, 0x4804, 4) = float_mult((register, 0x5084, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5084, 4), (const, 0x3e000000, 4) | inferred |
| 247 | 0x4aff9c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x4800, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x4800, 4) | inferred |
| 248 | 0x4aff9c | (register, 0x5044, 4) = float_add((register, 0x5044, 4), (register, 0x4804, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x4804, 4) | inferred |
| 249 | 0x4aff9c | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 250 | 0x4aff9c | (register, 0x5084, 4) = subpiece((unique, 0x10000571, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x10000571, 8), (const, 0x0, 4) | inferred |
| 251 | 0x4aff9c | (unique, 0x10000571, 8) = int_right((unique, 0x10000633, 8), (const, 0x20, 4)) | (unique, 0x10000571, 8) | (unique, 0x10000633, 8), (const, 0x20, 4) | inferred |
| 252 | 0x4aff9c | (unique, 0x10000633, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000633, 8) | (register, 0x5080, 8) | inferred |
| 253 | 0x4affa4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 254 | 0x4affa4 | (register, 0x5004, 4) = float_mult((register, 0x5060, 4), (register, 0x5044, 4)) | (register, 0x5004, 4) | (register, 0x5060, 4), (register, 0x5044, 4) | inferred |
| 255 | 0x4affa8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 256 | 0x4affac | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 257 | 0x4affb0 | if ((register, 0x100, 1)) goto (ram, 0x4affc4, 1) |  | (ram, 0x4affc4, 1), (register, 0x100, 1) | inferred |
| 258 | 0x4affb0 | (unique, 0x100005c1, 4) = copy((register, 0x4048, 4)) | (unique, 0x100005c1, 4) | (register, 0x4048, 4) | inferred |
| 259 | 0x4affb4 | (unique, 0x50c00, 4) = int_right((unique, 0x1000063b, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000063b, 4), (const, 0x10, 4) | inferred |
| 260 | 0x4affb4 | (unique, 0x1000063b, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000063b, 4) | (register, 0x4000, 4) | inferred |
| 261 | 0x4affc0 | branch((ram, 0x4affcc, 1)) |  | (ram, 0x4affcc, 1) | inferred |
| 262 | 0x4affc0 | (unique, 0x100005bd, 4) = copy((register, 0x4000, 4)) | (unique, 0x100005bd, 4) | (register, 0x4000, 4) | inferred |
| 263 | 0x4affc0 | (unique, 0x100005c5, 4) = copy((register, 0x4048, 4)) | (unique, 0x100005c5, 4) | (register, 0x4048, 4) | inferred |
| 264 | 0x4affc0 | (unique, 0x100005d5, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100005d5, 4) | (unique, 0x24300, 4) | inferred |
| 265 | 0x4affcc | (register, 0x4060, 4) = phi((unique, 0x100005bd, 4), (unique, 0x100005c1, 4)) | (register, 0x4060, 4) | (unique, 0x100005bd, 4), (unique, 0x100005c1, 4) | inferred |
| 266 | 0x4affcc | (register, 0x4048, 4) = phi((unique, 0x100005c5, 4), (register, 0x4000, 4)) | (register, 0x4048, 4) | (unique, 0x100005c5, 4), (register, 0x4000, 4) | inferred |
| 267 | 0x4affcc | (register, 0x4050, 4) = phi((unique, 0x50c00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x50c00, 4), (register, 0x4050, 4) | inferred |
| 268 | 0x4affcc | (register, 0x4040, 4) = phi((unique, 0x100005d5, 4), (unique, 0x1000002a, 4)) | (register, 0x4040, 4) | (unique, 0x100005d5, 4), (unique, 0x1000002a, 4) | inferred |
| 269 | 0x4affd0 | (unique, 0x27d00, 4) = int_and((unique, 0x1000063f, 4), (const, 0xffff, 4)) | (unique, 0x27d00, 4) | (unique, 0x1000063f, 4), (const, 0xffff, 4) | inferred |
| 270 | 0x4affd0 | (unique, 0x28400, 4) = int_or((unique, 0x27d00, 4), (unique, 0x10000093, 4)) | (unique, 0x28400, 4) | (unique, 0x27d00, 4), (unique, 0x10000093, 4) | inferred |
| 271 | 0x4affd0 | (unique, 0x10000093, 4) = int_left((register, 0x4050, 4), (const, 0x10, 4)) | (unique, 0x10000093, 4) | (register, 0x4050, 4), (const, 0x10, 4) | inferred |
| 272 | 0x4affd0 | (unique, 0x1000063f, 4) = cast((register, 0x4060, 4)) | (unique, 0x1000063f, 4) | (register, 0x4060, 4) | inferred |
| 273 | 0x4affd4 | (unique, 0x27d00, 4) = int_and((unique, 0x10000643, 4), (const, 0xffff, 4)) | (unique, 0x27d00, 4) | (unique, 0x10000643, 4), (const, 0xffff, 4) | inferred |
| 274 | 0x4affd4 | (unique, 0x28200, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 275 | 0x4affd4 | (unique, 0x28400, 4) = int_or((unique, 0x27d00, 4), (unique, 0x28200, 4)) | (unique, 0x28400, 4) | (unique, 0x27d00, 4), (unique, 0x28200, 4) | inferred |
| 276 | 0x4affd4 | (unique, 0x10000643, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000643, 4) | (register, 0x4048, 4) | inferred |
| 277 | 0x4affdc | *((unique, 0x10000268, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000268, 8), (const, 0xffff, 2) | exact |
| 278 | 0x4affdc | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 279 | 0x4affdc | (unique, 0x10000268, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 280 | 0x4affdc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000258, 8), (const, 0x8, 8) | inferred |
| 281 | 0x4affe0 | *((unique, 0x10000278, 8)) = (unique, 0x10000647, 4) |  | (const, 0x1b1, 4), (unique, 0x10000278, 8), (unique, 0x10000647, 4) | exact |
| 282 | 0x4affe0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 283 | 0x4affe0 | (unique, 0x10000278, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x4affe0 | (unique, 0x10000647, 4) = cast((unique, 0x28400, 4)) | (unique, 0x10000647, 4) | (unique, 0x28400, 4) | inferred |
| 285 | 0x4affe4 | *((unique, 0xc000, 8)) = (unique, 0x1000064b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000064b, 4) | exact |
| 286 | 0x4affe4 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 287 | 0x4affe4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000280, 8), (const, 0x4, 8) | inferred |
| 288 | 0x4affe4 | (unique, 0x1000064b, 4) = cast((unique, 0x28400, 4)) | (unique, 0x1000064b, 4) | (unique, 0x28400, 4) | inferred |
| 289 | 0x4affe8 | (ram, 0x4bee0c, 8)((register, 0x4000, 8)) |  | (ram, 0x4bee0c, 8), (register, 0x4000, 8) | inferred |
| 290 | 0x4afff0 | *((unique, 0x10000581, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000581, 8), (const, 0x0, 1) | exact |
| 291 | 0x4afff0 | (unique, 0x10000579, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000579, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 292 | 0x4afff0 | (unique, 0x10000581, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x27, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000579, 8), (const, 0x27, 8) | inferred |
| 293 | 0x4afff0 | (unique, 0x10000589, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000589, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 294 | 0x4afff0 | (unique, 0x10000591, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x28, 8)) | (unique, 0x10000591, 8) | (unique, 0x10000589, 8), (const, 0x28, 8) | inferred |
| 295 | 0x4afff0 | *((unique, 0x10000591, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000591, 8), (const, 0x0, 1) | exact |
| 296 | 0x4afffc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x4afdd8\n0x4afe18"]
    BB1["Block 1\n0x4afe18\n0x4afe18"]
    BB2["Block 2\n0x4afe18\n0x4afe44"]
    BB3["Block 3\n0x4afe48\n0x4afe50"]
    BB4["Block 4\n0x4afe54\n0x4afe68"]
    BB5["Block 5\n0x4afe6c\n0x4afe98"]
    BB6["Block 6\n0x4afe9c\n0x4afeac"]
    BB7["Block 7\n0x4afeb0\n0x4aff00"]
    BB8["Block 8\n0x4aff04\n0x4aff0c"]
    BB9["Block 9\n0x4aff10\n0x4aff1c"]
    BB10["Block 10\n0x4aff20\n0x4aff28"]
    BB11["Block 11\n0x4aff2c\n0x4aff70"]
    BB12["Block 12\n0x4aff70\n0x4aff70"]
    BB13["Block 13\n0x4aff70\n0x4aff70"]
    BB14["Block 14\n0x4aff74\n0x4aff7c"]
    BB15["Block 15\n0x4aff7c\n0x4aff7c"]
    BB16["Block 16\n0x4aff80\n0x4affb0"]
    BB17["Block 17\n0x4affb4\n0x4affc0"]
    BB18["Block 18\n0x4affcc\n0x4afff0"]
    BB19["Block 19\n0x4afff4\n0x4afffc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4afdd8 | 0x4afe18 | 0 | 2 |
| 1 | 0x4afe18 | 0x4afe18 | 1 | 1 |
| 2 | 0x4afe18 | 0x4afe44 | 2 | 2 |
| 3 | 0x4afe48 | 0x4afe50 | 1 | 2 |
| 4 | 0x4afe54 | 0x4afe68 | 1 | 2 |
| 5 | 0x4afe6c | 0x4afe98 | 1 | 1 |
| 6 | 0x4afe9c | 0x4afeac | 2 | 2 |
| 7 | 0x4afeb0 | 0x4aff00 | 1 | 2 |
| 8 | 0x4aff04 | 0x4aff0c | 1 | 1 |
| 9 | 0x4aff10 | 0x4aff1c | 3 | 2 |
| 10 | 0x4aff20 | 0x4aff28 | 1 | 2 |
| 11 | 0x4aff2c | 0x4aff70 | 1 | 2 |
| 12 | 0x4aff70 | 0x4aff70 | 1 | 2 |
| 13 | 0x4aff70 | 0x4aff70 | 1 | 1 |
| 14 | 0x4aff74 | 0x4aff7c | 3 | 2 |
| 15 | 0x4aff7c | 0x4aff7c | 1 | 1 |
| 16 | 0x4aff80 | 0x4affb0 | 2 | 2 |
| 17 | 0x4affb4 | 0x4affc0 | 1 | 1 |
| 18 | 0x4affcc | 0x4afff0 | 2 | 1 |
| 19 | 0x4afff4 | 0x4afffc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4afdd8\n0x4afe47"]
    BB1["Block 1\n0x4afe48\n0x4afe53"]
    BB2["Block 2\n0x4afe54\n0x4afe6b"]
    BB3["Block 3\n0x4afe6c\n0x4afe9b"]
    BB4["Block 4\n0x4afe9c\n0x4afeaf"]
    BB5["Block 5\n0x4afeb0\n0x4aff03"]
    BB6["Block 6\n0x4aff04\n0x4aff0f"]
    BB7["Block 7\n0x4aff10\n0x4aff1f"]
    BB8["Block 8\n0x4aff20\n0x4aff2b"]
    BB9["Block 9\n0x4aff2c\n0x4affb3"]
    BB10["Block 10\n0x4affb4\n0x4affc3"]
    BB11["Block 11\n0x4affc4\n0x4affcb"]
    BB12["Block 12\n0x4affcc\n0x4afff3"]
    BB13["Block 13\n0x4afff4\n0x4affff"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4afdd8 | 0x4afe47 | 28 |
| 1 | 0x4afe48 | 0x4afe53 | 3 |
| 2 | 0x4afe54 | 0x4afe6b | 6 |
| 3 | 0x4afe6c | 0x4afe9b | 12 |
| 4 | 0x4afe9c | 0x4afeaf | 5 |
| 5 | 0x4afeb0 | 0x4aff03 | 21 |
| 6 | 0x4aff04 | 0x4aff0f | 3 |
| 7 | 0x4aff10 | 0x4aff1f | 4 |
| 8 | 0x4aff20 | 0x4aff2b | 3 |
| 9 | 0x4aff2c | 0x4affb3 | 34 |
| 10 | 0x4affb4 | 0x4affc3 | 4 |
| 11 | 0x4affc4 | 0x4affcb | 2 |
| 12 | 0x4affcc | 0x4afff3 | 10 |
| 13 | 0x4afff4 | 0x4affff | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000178, 8) |
| global_write | addr: (unique, 0x10000329, 8) |
| global_write | addr: (unique, 0x100001a0, 8) |
| global_write | addr: (unique, 0x100001b8, 8) |
| global_write | addr: (unique, 0x100001d0, 8) |
| global_write | addr: (unique, 0x100001e8, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32ca00, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| global_write | addr: (unique, 0x10000268, 8) |
| global_write | addr: (unique, 0x10000278, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x4bee0c, 8) |
| global_write | addr: (unique, 0x10000581, 8) |
| global_write | addr: (unique, 0x10000591, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    JoinCarWithRoadSystem["JoinCarWithRoadSystem"]
    JoinCarWithRoadAccordingToMission_caller["JoinCarWithRoadAccordingToMission"]
    JoinCarWithRoadAccordingToMission_caller --> JoinCarWithRoadSystem
    CreateCarForScript_caller["CreateCarForScript"]
    CreateCarForScript_caller --> JoinCarWithRoadSystem
    JoinCarWithRoadSystem_caller["JoinCarWithRoadSystem"]
    JoinCarWithRoadSystem_caller --> JoinCarWithRoadSystem
    JoinCarWithRoadSystemGotoCoors_caller["JoinCarWithRoadSystemGotoCoors"]
    JoinCarWithRoadSystemGotoCoors_caller --> JoinCarWithRoadSystem
    FindNodeClosestToCoorsFavourDirection_callee["FindNodeClosestToCoorsFavourDirection"]
    JoinCarWithRoadSystem -->|"call"| FindNodeClosestToCoorsFavourDirection_callee
    None_callee[""]
    JoinCarWithRoadSystem -->|"call"| None_callee
    None_callee[""]
    JoinCarWithRoadSystem -->|"call"| None_callee
    None_callee[""]
    JoinCarWithRoadSystem -->|"call"| None_callee
    None_callee[""]
    JoinCarWithRoadSystem -->|"call"| None_callee
    FindLinksToGoWithTheseNodes_callee["FindLinksToGoWithTheseNodes"]
    JoinCarWithRoadSystem -->|"call"| FindLinksToGoWithTheseNodes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `JoinCarWithRoadAccordingToMission` | `CCarCtrl` | `0x4b016c` |
| `CreateCarForScript` | `CCarCtrl` | `0x4afa70` |
| `JoinCarWithRoadSystem` | `CCarCtrl` | `0x32df30` |
| `JoinCarWithRoadSystemGotoCoors` | `CCarCtrl` | `0x4b5e00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNodeClosestToCoorsFavourDirection` | `CPathFind` | `0x32ca00` | `0x4afe38` | No | Yes | FindNodeClosestToCoorsFavourDirection |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4afed8` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4afee4` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4aff88` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4aff94` | No | No |  |
| `FindLinksToGoWithTheseNodes` | `CCarCtrl` | `0x4bee0c` | `0x4affe8` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948048` | — | — | DATA | No | Yes |
| `0x32df3c` | CCarCtrl::JoinCarWithRoadSystem | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x8712e0` | — | — | INDIRECTION | No | Yes |
| `0x8b25e0` | — | — | DATA | No | Yes |
| `0x4afbc4` | CCarCtrl::CreateCarForScript | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afce8` | CCarCtrl::CreateCarForScript | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5f44` | CCarCtrl::JoinCarWithRoadSystemGotoCoors | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0214` | CCarCtrl::JoinCarWithRoadAccordingToMission | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarCtrl::JoinCarWithRoadSystem | CCarCtrl | WRITE | Yes | Yes |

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

