# Function: `FindLinksToGoWithTheseNodes`

> **Qualified Name:** `CCarCtrl::FindLinksToGoWithTheseNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bee0c` |
| **Signature** | `void FindLinksToGoWithTheseNodes(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 351 |
| **Body Range** | `0x4bee0c` .. `0x4bf387` |

## Function Metadata

**Comment:**

carctrl.cpp:12052
DWARF DIE: 50359f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bee0c
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void FindLinksToGoWithTheseNodes(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: srand @ 0x31cb20 | <EXTERNAL>
 * CALLEE: DistToLine @ 0x319cd0 | CCollision
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: ushort | ushort
 * TYPE: float | float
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
 * TYPE: uint | uint
 * TYPE: CPathNode * | CPathNode
 * TYPE: CLinkAddress * | CLinkAddress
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
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: long | long
 * TYPE: CVehicle * | CVehicle
 * TYPE: ulong | ulong
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:12052
   DWARF DIE: 50359f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::FindLinksToGoWithTheseNodes(CVehicle *pVehicle)

{
  CSimpleTransform *pPoint;
  CNodeAddress CVar1;
  ushort uVar2;
  float fVar3;
  uint uVar4;
  bool bVar5;
  CNodeAddress CVar6;
  CMatrix *pCVar7;
  Int8 IVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  CPathNode *pCVar12;
  uint uVar13;
  CNodeAddress *pCVar14;
  long lVar15;
  CPathNode *pCVar16;
  CLinkAddress *pCVar17;
  uint uVar18;
  float fVar19;
  CVector local_70;
  CVector local_60;
  
                    /* Unresolved local var: Int16 Link@[???]
                       Unresolved local var: Int32 RandomLinkIndex@[???]
                       Unresolved local var: CLinkAddress RandomLink@[???] */
  if (pVehicle->ForcedRandomSeed != 0) {
    srand((uint)pVehicle->ForcedRandomSeed);
  }
  CVar6 = (pVehicle->AutoPilot).OldNode;
  lVar11 = (long)ThePaths.pNodes[CVar6.Region][(uint)CVar6 >> 0x10].IndexAdjacentNodes;
  pCVar14 = ThePaths.pAdjacentNodes[(pVehicle->AutoPilot).OldNode.Region];
  uVar2 = (pVehicle->AutoPilot).NewNode.Region;
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
  uVar9 = (uint)uVar2;
  if ((pCVar14[lVar11].Region == uVar2) &&
     (pCVar14[lVar11].Index == (pVehicle->AutoPilot).NewNode.Index)) {
    lVar15 = 0;
  }
  else if ((pCVar14[lVar11 + 1].Region == uVar2) &&
          (pCVar14[lVar11 + 1].Index == (pVehicle->AutoPilot).NewNode.Index)) {
    lVar15 = 1;
  }
  else if ((pCVar14[lVar11 + 2].Region == uVar2) &&
          (pCVar14[lVar11 + 2].Index == (pVehicle->AutoPilot).NewNode.Index)) {
    lVar15 = 2;
  }
  else if ((pCVar14[lVar11 + 3].Region == uVar2) &&
          (pCVar14[lVar11 + 3].Index == (pVehicle->AutoPilot).NewNode.Index)) {
    lVar15 = 3;
  }
  else if ((pCVar14[lVar11 + 4].Region == uVar2) &&
          (pCVar14[lVar11 + 4].Index == (pVehicle->AutoPilot).NewNode.Index)) {
    lVar15 = 4;
  }
  else if ((pCVar14[lVar11 + 5].Region == uVar2) &&
          (pCVar14[lVar11 + 5].Index == (pVehicle->AutoPilot).NewNode.Index)) {
    lVar15 = 5;
  }
  else if ((pCVar14[lVar11 + 6].Region == uVar9) &&
          (pCVar14[lVar11 + 6].Index == (pVehicle->AutoPilot).NewNode.Index)) {
    lVar15 = 6;
  }
  else if ((pCVar14[lVar11 + 7].Region == uVar9) &&
          (pCVar14[lVar11 + 7].Index == (pVehicle->AutoPilot).NewNode.Index)) {
    lVar15 = 7;
  }
  else if ((pCVar14[lVar11 + 8].Region == uVar9) &&
          (pCVar14[lVar11 + 8].Index == (pVehicle->AutoPilot).NewNode.Index)) {
    lVar15 = 8;
  }
  else if ((pCVar14[lVar11 + 9].Region == uVar9) &&
          (pCVar14[lVar11 + 9].Index == (pVehicle->AutoPilot).NewNode.Index)) {
    lVar15 = 9;
  }
  else if ((pCVar14[lVar11 + 10].Region == uVar9) &&
          (pCVar14[lVar11 + 10].Index == (pVehicle->AutoPilot).NewNode.Index)) {
    lVar15 = 10;
  }
  else if ((pCVar14[lVar11 + 0xb].Region == uVar9) &&
          (pCVar14[lVar11 + 0xb].Index == (pVehicle->AutoPilot).NewNode.Index)) {
    lVar15 = 0xb;
  }
  else {
    lVar15 = 0xc;
  }
                    /* Begin: inline bool operator<(CNodeAddress * this, CNodeAddress * Other) */
  (pVehicle->AutoPilot).NewLink.Address =
       ThePaths.pAdjacentLinks[(uint)CVar6 & 0xffff][lVar15 + lVar11].Address;
  if ((((uint)CVar6 & 0xffff) < uVar9) ||
     ((uVar9 == ((uint)CVar6 & 0xffff) &&
      ((pVehicle->AutoPilot).OldNode.Index < (pVehicle->AutoPilot).NewNode.Index)))) {
    IVar8 = -1;
  }
  else {
    IVar8 = '\x01';
  }
  (pVehicle->AutoPilot).InvertDirNewLink = IVar8;
  CVar6 = (pVehicle->AutoPilot).OldNode;
  uVar10 = (ulong)(uint)CVar6;
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
  uVar2 = *(ushort *)&ThePaths.pNodes[CVar6.Region][(uint)CVar6 >> 0x10].field_0x20;
  if ((uVar2 & 0xf) == 0) {
    uVar9 = 0xffffffff;
  }
  else {
    if ((uVar2 & 0xf) == 1) {
      uVar9 = 0;
      pCVar17 = ThePaths.pAdjacentLinks[(uint)CVar6 & 0xffff] +
                ThePaths.pNodes[CVar6.Region][(uint)CVar6 >> 0x10].IndexAdjacentNodes;
                    /* Begin: inline UInt32 GetRegion(CNodeAddress * this) */
      goto LAB_004bf2e8;
    }
    fVar19 = 999999.9;
    uVar13 = 0;
    uVar18 = 0xffffffff;
    do {
                    /* Begin: lexical_block_4
                       Unresolved local var: float TestDist@[???]
                       Unresolved local var: float BestDist@[???]
                       Unresolved local var: CNodeAddress TestNode@[???]
                       Begin: lexical_block_4_0
                       Unresolved local var: Int32 C@[???]
                       Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
      CVar1 = ThePaths.pAdjacentNodes[(uint)CVar6 & 0xffff]
              [(int)(uVar13 + (int)ThePaths.pNodes[uVar10 & 0xffff][uVar10 >> 0x10].
                                   IndexAdjacentNodes)];
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
      uVar9 = uVar18;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
      if ((((uint)(pVehicle->AutoPilot).NewNode.Region != ((uint)CVar1 & 0xffff)) ||
          ((uint)(pVehicle->AutoPilot).NewNode.Index != (uint)CVar1 >> 0x10)) &&
         (pCVar12 = ThePaths.pNodes[CVar1.Region], pCVar12 != (CPathNode *)0x0)) {
                    /* Begin: lexical_block_4_0_3
                       Unresolved local var: CVector T2@[???]
                       Unresolved local var: CVector T@[???] */
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
        pCVar16 = ThePaths.pNodes[CVar6.Region];
        uVar9 = (uint)CVar6 >> 0x10;
        uVar4 = (uint)CVar1 >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
        local_60.super_RwV3d.x = (float)(int)pCVar16[uVar9].CoorsX * 0.125;
        local_60.super_RwV3d.y = (float)(int)pCVar16[uVar9].CoorsY * 0.125;
        local_60.super_RwV3d.z = (float)(int)pCVar16[uVar9].CoorsZ * 0.125;
        local_70.super_RwV3d.x = (float)(int)pCVar12[uVar4].CoorsX * 0.125;
        local_70.super_RwV3d.y = (float)(int)pCVar12[uVar4].CoorsY * 0.125;
        local_70.super_RwV3d.z = (float)(int)pCVar12[uVar4].CoorsZ * 0.125;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar7 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pPoint = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar7 != (CMatrix *)0x0) {
          pPoint = (CSimpleTransform *)&pCVar7->tx;
        }
        fVar3 = CCollision::DistToLine(&local_60,&local_70,&pPoint->m_translate);
        CVar6 = (pVehicle->AutoPilot).OldNode;
        bVar5 = fVar19 <= fVar3;
        fVar19 = (float)NEON_fminnm(fVar3,fVar19);
        uVar9 = uVar13;
        if (bVar5) {
          uVar9 = uVar18;
        }
      }
      uVar10 = (ulong)(uint)CVar6;
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
      uVar13 = uVar13 + 1;
      uVar18 = uVar9;
    } while ((int)uVar13 <
             (int)(*(ushort *)&ThePaths.pNodes[CVar6.Region][(uint)CVar6 >> 0x10].field_0x20 & 0xf))
    ;
  }
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
  uVar9 = uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU);
  pCVar17 = ThePaths.pAdjacentLinks[(uint)CVar6 & 0xffff] +
            (int)(uVar9 + (int)ThePaths.pNodes[uVar10 & 0xffff][uVar10 >> 0x10].IndexAdjacentNodes);
  uVar10 = (ulong)(uint)CVar6;
LAB_004bf2e8:
  (pVehicle->AutoPilot).OldLink.Address = pCVar17->Address;
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
  uVar9 = uVar9 + (int)ThePaths.pNodes[uVar10 & 0xffff][uVar10 >> 0x10].IndexAdjacentNodes;
                    /* Begin: inline bool operator<(CNodeAddress * this, CNodeAddress * Other) */
  uVar13 = (uint)*(ushort *)
                  ((long)&ThePaths.pAdjacentNodes[(uint)CVar6 & 0xffff]->Region +
                  (-(ulong)(uVar9 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar9 << 2));
  if ((uVar13 < ((uint)CVar6 & 0xffff)) ||
     ((uVar13 == ((uint)CVar6 & 0xffff) &&
      (ThePaths.pAdjacentNodes[(uint)CVar6 & 0xffff][(int)uVar9].Index <
       (pVehicle->AutoPilot).OldNode.Index)))) {
    IVar8 = -1;
  }
  else {
    IVar8 = '\x01';
  }
  (pVehicle->AutoPilot).InvertDirOldLink = IVar8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bee0c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4bee2c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x4bee2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x59e, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4bee30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4bee30` | **CBRANCH** | `` | `(ram, 0x4bee38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4bee30` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4bee34` | **CALL** | `` | `(ram, 0x31cb20, 8), (register, 0x4000, 4)` | Direct function call |
| 7 | `0x4bee3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ed, 8)` | Load value from memory address |
| 8 | `0x4bee3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4bee3c` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4bee40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000069a, 8)` | Load value from memory address |
| 11 | `0x4bee40` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 12 | `0x4bee40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4bee40` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4bee40` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4bee4c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000012e, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x4bee4c` | **INT_RIGHT** | `(unique, 0x1000012e, 4)` | `(unique, 0x10000cde, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 17 | `0x4bee4c` | **CAST** | `(unique, 0x10000cde, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 18 | `0x4bee50` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 19 | `0x4bee50` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x4bee54` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x4bee54` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4bee54` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(unique, 0x100001f5, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4bee54` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000054d, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4bee60` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x4bee60` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x4bee60` | **PTRADD** | `(unique, 0x1000086a, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4bee60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000086a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4bee64` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x4bee64` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4bee64` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(unique, 0x10000275, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4bee64` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000565, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4bee68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000325, 8)` | Load value from memory address |
| 33 | `0x4bee68` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4bee68` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4bee68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000315, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4bee70` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000882, 8)` | Load value from memory address |
| 37 | `0x4bee70` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4bee70` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4bee74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 40 | `0x4bee78` | **CBRANCH** | `` | `(ram, 0x4bee98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4bee78` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 42 | `0x4bee80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x4bee80` | **PTRADD** | `(unique, 0x10000892, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4bee80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000892, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4bee84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 46 | `0x4bee84` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4bee84` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(unique, 0x1000032d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4bee84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006ba, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4bee88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 50 | `0x4bee8c` | **CBRANCH** | `` | `(ram, 0x4bee98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4bee90` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 52 | `0x4bee94` | **BRANCH** | `` | `(ram, 0x4bf0ac, 1)` | Unconditional jump to target address |
| 53 | `0x4bee98` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 54 | `0x4beea0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100008b2, 8)` | Load value from memory address |
| 55 | `0x4beea0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4beea0` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4beea4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 58 | `0x4beea8` | **CBRANCH** | `` | `(ram, 0x4beec8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4beeb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 60 | `0x4beeb0` | **PTRADD** | `(unique, 0x100008c2, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4beeb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008c2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4beeb4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x4beeb4` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4beeb4` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(unique, 0x1000033d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4beeb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006ca, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4beeb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 67 | `0x4beebc` | **CBRANCH** | `` | `(ram, 0x4beec8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4beec0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 69 | `0x4beec4` | **BRANCH** | `` | `(ram, 0x4bf0ac, 1)` | Unconditional jump to target address |
| 70 | `0x4beec8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 71 | `0x4beed0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100008e2, 8)` | Load value from memory address |
| 72 | `0x4beed0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4beed0` | **PTRSUB** | `(unique, 0x100008e2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4beed4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 75 | `0x4beed8` | **CBRANCH** | `` | `(ram, 0x4beef8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4beee0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 77 | `0x4beee0` | **PTRADD** | `(unique, 0x100008f2, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4beee0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100008f2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4beee4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 80 | `0x4beee4` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4beee4` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(unique, 0x1000034d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4beee4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006da, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4beee8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 84 | `0x4beeec` | **CBRANCH** | `` | `(ram, 0x4beef8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4beef0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 86 | `0x4beef4` | **BRANCH** | `` | `(ram, 0x4bf0ac, 1)` | Unconditional jump to target address |
| 87 | `0x4beef8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Integer addition |
| 88 | `0x4bef00` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000912, 8)` | Load value from memory address |
| 89 | `0x4bef00` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x4bef00` | **PTRSUB** | `(unique, 0x10000912, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4bef04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 92 | `0x4bef08` | **CBRANCH** | `` | `(ram, 0x4bef28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4bef10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 94 | `0x4bef10` | **PTRADD** | `(unique, 0x10000922, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x4bef10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000922, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4bef14` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 97 | `0x4bef14` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4bef14` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x1000035d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4bef14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006ea, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4bef18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 101 | `0x4bef1c` | **CBRANCH** | `` | `(ram, 0x4bef28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x4bef20` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 103 | `0x4bef24` | **BRANCH** | `` | `(ram, 0x4bf0ac, 1)` | Unconditional jump to target address |
| 104 | `0x4bef28` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer addition |
| 105 | `0x4bef30` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000942, 8)` | Load value from memory address |
| 106 | `0x4bef30` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x4bef30` | **PTRSUB** | `(unique, 0x10000942, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4bef34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 109 | `0x4bef38` | **CBRANCH** | `` | `(ram, 0x4bef58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x4bef40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 111 | `0x4bef40` | **PTRADD** | `(unique, 0x10000952, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x4bef40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000952, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4bef44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 114 | `0x4bef44` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4bef44` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0x1000036d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4bef44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006fa, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4bef48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 118 | `0x4bef4c` | **CBRANCH** | `` | `(ram, 0x4bef58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x4bef50` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 120 | `0x4bef54` | **BRANCH** | `` | `(ram, 0x4bf0ac, 1)` | Unconditional jump to target address |
| 121 | `0x4bef58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8)` | Integer addition |
| 122 | `0x4bef60` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000972, 8)` | Load value from memory address |
| 123 | `0x4bef60` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x4bef60` | **PTRSUB** | `(unique, 0x10000972, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4bef64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 126 | `0x4bef68` | **CBRANCH** | `` | `(ram, 0x4bef88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x4bef70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 128 | `0x4bef70` | **PTRADD** | `(unique, 0x10000982, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x4bef70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000982, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4bef74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 131 | `0x4bef74` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4bef74` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(unique, 0x1000037d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4bef74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000070a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4bef78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 135 | `0x4bef7c` | **CBRANCH** | `` | `(ram, 0x4bef88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x4bef80` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 137 | `0x4bef84` | **BRANCH** | `` | `(ram, 0x4bf0ac, 1)` | Unconditional jump to target address |
| 138 | `0x4bef88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x6, 8)` | Integer addition |
| 139 | `0x4bef90` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100009a2, 8)` | Load value from memory address |
| 140 | `0x4bef90` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x4bef90` | **PTRSUB** | `(unique, 0x100009a2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4bef94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 143 | `0x4bef94` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 144 | `0x4bef98` | **CBRANCH** | `` | `(ram, 0x4befb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x4befa0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 146 | `0x4befa0` | **PTRADD** | `(unique, 0x100009b2, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x4befa0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009b2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4befa4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 149 | `0x4befa4` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4befa4` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(unique, 0x1000038d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4befa4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000071a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4befa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 153 | `0x4befac` | **CBRANCH** | `` | `(ram, 0x4befb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x4befb0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 155 | `0x4befb4` | **BRANCH** | `` | `(ram, 0x4bf0ac, 1)` | Unconditional jump to target address |
| 156 | `0x4befb8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x7, 8)` | Integer addition |
| 157 | `0x4befc0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100009d2, 8)` | Load value from memory address |
| 158 | `0x4befc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x4befc0` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4befc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 161 | `0x4befc4` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 162 | `0x4befc8` | **CBRANCH** | `` | `(ram, 0x4befe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x4befd0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 164 | `0x4befd0` | **PTRADD** | `(unique, 0x100009e2, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x4befd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009e2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4befd4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 167 | `0x4befd4` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4befd4` | **PTRSUB** | `(unique, 0x1000072a, 8)` | `(unique, 0x1000039d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4befd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000072a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4befd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 171 | `0x4befdc` | **CBRANCH** | `` | `(ram, 0x4befe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x4befe0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 173 | `0x4befe4` | **BRANCH** | `` | `(ram, 0x4bf0ac, 1)` | Unconditional jump to target address |
| 174 | `0x4befe8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 175 | `0x4beff0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a02, 8)` | Load value from memory address |
| 176 | `0x4beff0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x4beff0` | **PTRSUB** | `(unique, 0x10000a02, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4beff4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 179 | `0x4beff4` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 180 | `0x4beff8` | **CBRANCH** | `` | `(ram, 0x4bf018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x4bf000` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 182 | `0x4bf000` | **PTRADD** | `(unique, 0x10000a12, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x4bf000` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a12, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4bf004` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 185 | `0x4bf004` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4bf004` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(unique, 0x100003ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4bf004` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000073a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4bf008` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 189 | `0x4bf00c` | **CBRANCH** | `` | `(ram, 0x4bf018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x4bf010` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 191 | `0x4bf014` | **BRANCH** | `` | `(ram, 0x4bf0ac, 1)` | Unconditional jump to target address |
| 192 | `0x4bf018` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x9, 8)` | Integer addition |
| 193 | `0x4bf020` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a32, 8)` | Load value from memory address |
| 194 | `0x4bf020` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x4bf020` | **PTRSUB** | `(unique, 0x10000a32, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4bf024` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 197 | `0x4bf024` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 198 | `0x4bf028` | **CBRANCH** | `` | `(ram, 0x4bf048, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x4bf030` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 200 | `0x4bf030` | **PTRADD** | `(unique, 0x10000a42, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x4bf030` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a42, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4bf034` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 203 | `0x4bf034` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4bf034` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(unique, 0x100003bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4bf034` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000074a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4bf038` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 207 | `0x4bf03c` | **CBRANCH** | `` | `(ram, 0x4bf048, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x4bf040` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 209 | `0x4bf044` | **BRANCH** | `` | `(ram, 0x4bf0ac, 1)` | Unconditional jump to target address |
| 210 | `0x4bf048` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0xa, 8)` | Integer addition |
| 211 | `0x4bf050` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a62, 8)` | Load value from memory address |
| 212 | `0x4bf050` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x4bf050` | **PTRSUB** | `(unique, 0x10000a62, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4bf054` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 215 | `0x4bf054` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 216 | `0x4bf058` | **CBRANCH** | `` | `(ram, 0x4bf078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 217 | `0x4bf060` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 218 | `0x4bf060` | **PTRADD** | `(unique, 0x10000a72, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x4bf060` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a72, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4bf064` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 221 | `0x4bf064` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4bf064` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(unique, 0x100003cd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4bf064` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000075a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4bf068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 225 | `0x4bf06c` | **CBRANCH** | `` | `(ram, 0x4bf078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x4bf070` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 227 | `0x4bf074` | **BRANCH** | `` | `(ram, 0x4bf0ac, 1)` | Unconditional jump to target address |
| 228 | `0x4bf078` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0xb, 8)` | Integer addition |
| 229 | `0x4bf080` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a92, 8)` | Load value from memory address |
| 230 | `0x4bf080` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x4bf080` | **PTRSUB** | `(unique, 0x10000a92, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4bf084` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 233 | `0x4bf084` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 234 | `0x4bf088` | **CBRANCH** | `` | `(ram, 0x4bf0a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x4bf090` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 236 | `0x4bf090` | **PTRADD** | `(unique, 0x10000aa2, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x4bf090` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000aa2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4bf094` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 239 | `0x4bf094` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4bf094` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(unique, 0x100003dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x4bf094` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000076a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x4bf098` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 243 | `0x4bf09c` | **CBRANCH** | `` | `(ram, 0x4bf0a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 244 | `0x4bf0a0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 245 | `0x4bf0a4` | **BRANCH** | `` | `(ram, 0x4bf0ac, 1)` | Unconditional jump to target address |
| 246 | `0x4bf0a8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 247 | `0x4bf0ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000ce2, 4), (const, 0xffff, 4)` | Bitwise AND |
| 248 | `0x4bf0ac` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x4bf0ac` | **CAST** | `(unique, 0x10000ce2, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 250 | `0x4bf0b0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 251 | `0x4bf0b4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 252 | `0x4bf0b4` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4bf0b4` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(unique, 0x100002a5, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4bf0b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000057d, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x4bf0b8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Integer addition |
| 256 | `0x4bf0c0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ac2, 8)` | Load value from memory address |
| 257 | `0x4bf0c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (unique, 0x24100, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x4bf0c0` | **PTRSUB** | `(unique, 0x10000ac2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4bf0c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000405, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 260 | `0x4bf0c4` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4bf0c4` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4bf0c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003f5, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4bf0c8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x24300, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 264 | `0x4bf0c8` | **CBRANCH** | `` | `(ram, 0x4bf0d4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 265 | `0x4bf0d4` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10000ce6, 4), (const, 0xffff, 4)` | Bitwise AND |
| 266 | `0x4bf0d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 267 | `0x4bf0d4` | **CAST** | `(unique, 0x10000ce6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 268 | `0x4bf0d8` | **CBRANCH** | `` | `(ram, 0x4bf0f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x4bf0dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 270 | `0x4bf0dc` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4bf0dc` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x4bf0dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000078a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4bf0e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 274 | `0x4bf0e0` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4bf0e0` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(unique, 0x1000041d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x4bf0e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000079a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4bf0e4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 278 | `0x4bf0ec` | **CBRANCH** | `` | `(ram, 0x4bf0fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 279 | `0x4bf0f0` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 280 | `0x4bf0f0` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4bf0f0` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000042d, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4bf0f4` | **BRANCH** | `` | `(ram, 0x4bf100, 1)` | Unconditional jump to target address |
| 283 | `0x4bf0fc` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 284 | `0x4bf100` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 1)` | Store value to memory address |
| 285 | `0x4bf100` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x4bf104` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000445, 8)` | Load value from memory address |
| 287 | `0x4bf104` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000cea, 4)` | Zero-extend integer to a larger bit-width |
| 288 | `0x4bf104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4bf104` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x4bf104` | **CAST** | `(unique, 0x10000cea, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 291 | `0x4bf10c` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 292 | `0x4bf10c` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 293 | `0x4bf110` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 294 | `0x4bf110` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4bf110` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(unique, 0x10000205, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x4bf110` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000595, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x4bf114` | **INT_RIGHT** | `(unique, 0x1000019a, 4)` | `(unique, 0x10000cee, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 298 | `0x4bf114` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000019a, 4)` | Zero-extend integer to a larger bit-width |
| 299 | `0x4bf114` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000019a, 4)` | Zero-extend integer to a larger bit-width |
| 300 | `0x4bf114` | **CAST** | `(unique, 0x10000cee, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 301 | `0x4bf11c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000cf2, 8)` | Load value from memory address |
| 302 | `0x4bf11c` | **PTRADD** | `(unique, 0x10000ae2, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x4bf11c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ae2, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4bf11c` | **CAST** | `(unique, 0x10000cf2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 305 | `0x4bf120` | **INT_AND** | `(unique, 0x100001d9, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 306 | `0x4bf120` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 307 | `0x4bf124` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100001d9, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 308 | `0x4bf124` | **CBRANCH** | `` | `(ram, 0x4bf158, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 309 | `0x4bf128` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 310 | `0x4bf12c` | **CBRANCH** | `` | `(ram, 0x4bf164, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 311 | `0x4bf130` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000cfa, 4), (const, 0xffff, 4)` | Bitwise AND |
| 312 | `0x4bf130` | **CAST** | `(unique, 0x10000cfa, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 313 | `0x4bf138` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 314 | `0x4bf140` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x4bf140` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x4bf140` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(unique, 0x100002b5, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x4bf140` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100005ad, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x4bf144` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 319 | `0x4bf144` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 320 | `0x4bf144` | **PTRADD** | `(unique, 0x10000afa, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x4bf144` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000afa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4bf148` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 323 | `0x4bf14c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x4bf154` | **BRANCH** | `` | `(ram, 0x4bf2e8, 1)` | Unconditional jump to target address |
| 325 | `0x4bf158` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 326 | `0x4bf160` | **BRANCH** | `` | `(ram, 0x4bf2b4, 1)` | Unconditional jump to target address |
| 327 | `0x4bf168` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 328 | `0x4bf16c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 329 | `0x4bf170` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x4bf170` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x1000045d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4bf170` | **PTRSUB** | `(unique, 0x10000b12, 8)` | `(unique, 0x100007c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x4bf170` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b12, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x4bf174` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 334 | `0x4bf180` | **COPY** | `(unique, 0x10000cd2, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 335 | `0x4bf184` | **INT_AND** | `(unique, 0xa900, 8)` | `(register, 0x4048, 8), (const, 0xffff, 8)` | Bitwise AND |
| 336 | `0x4bf184` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x4bf184` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x4bf184` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x4bf184` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x4bf184` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000cd2, 4), (unique, 0x10000cd6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x4bf188` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 342 | `0x4bf188` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x4bf188` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(unique, 0x10000215, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x4bf188` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100005c5, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x4bf18c` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 346 | `0x4bf190` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000cfe, 4), (const, 0xffff, 4)` | Bitwise AND |
| 347 | `0x4bf190` | **CAST** | `(unique, 0x10000cfe, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 348 | `0x4bf194` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 349 | `0x4bf19c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 350 | `0x4bf19c` | **PTRADD** | `(unique, 0x10000b2a, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x4bf19c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b2a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x4bf1a0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 353 | `0x4bf1a0` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x4bf1a0` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(unique, 0x10000285, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x4bf1a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100005dd, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x4bf1a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (register, 0x4048, 4)` | Integer addition |
| 357 | `0x4bf1a4` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 358 | `0x4bf1a8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000d02, 4)` | Sign-extend integer to a larger bit-width |
| 359 | `0x4bf1a8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 360 | `0x4bf1a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x4bf1a8` | **CAST** | `(unique, 0x10000d02, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 362 | `0x4bf1ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000048d, 8)` | Load value from memory address |
| 363 | `0x4bf1ac` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x4bf1ac` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x4bf1ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000047d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x4bf1b0` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10000d06, 4), (const, 0xffff, 4)` | Bitwise AND |
| 367 | `0x4bf1b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9700, 4)` | Integer inequality comparison (!=) |
| 368 | `0x4bf1b0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 369 | `0x4bf1b0` | **CAST** | `(unique, 0x10000d06, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 370 | `0x4bf1b4` | **CBRANCH** | `` | `(ram, 0x4bf1c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 371 | `0x4bf1b4` | **COPY** | `(unique, 0x10000cda, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 372 | `0x4bf1b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 373 | `0x4bf1b8` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x4bf1b8` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(unique, 0x10000495, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x4bf1b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007ea, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4bf1bc` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x10000d0a, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 377 | `0x4bf1bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x7f00, 4)` | Integer inequality comparison (!=) |
| 378 | `0x4bf1bc` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 379 | `0x4bf1bc` | **CAST** | `(unique, 0x10000d0a, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 380 | `0x4bf1c0` | **CBRANCH** | `` | `(ram, 0x4bf28c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 381 | `0x4bf1c4` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 382 | `0x4bf1c4` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 383 | `0x4bf1c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 384 | `0x4bf1c8` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x4bf1c8` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(unique, 0x10000225, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x4bf1c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100005f5, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x4bf1cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 388 | `0x4bf1cc` | **CBRANCH** | `` | `(ram, 0x4bf28c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 389 | `0x4bf1d4` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 390 | `0x4bf1d4` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 391 | `0x4bf1d8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 392 | `0x4bf1d8` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x4bf1d8` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(unique, 0x10000235, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x4bf1d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000060d, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x4bf1dc` | **INT_RIGHT** | `(unique, 0x100001aa, 4)` | `(unique, 0x10000d0e, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 396 | `0x4bf1dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001aa, 4)` | Zero-extend integer to a larger bit-width |
| 397 | `0x4bf1dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001aa, 4)` | Zero-extend integer to a larger bit-width |
| 398 | `0x4bf1dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001aa, 4)` | Zero-extend integer to a larger bit-width |
| 399 | `0x4bf1dc` | **CAST** | `(unique, 0x10000d0e, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 400 | `0x4bf1e0` | **INT_RIGHT** | `(unique, 0x100001ae, 4)` | `(unique, 0x10000d12, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 401 | `0x4bf1e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100001ae, 4)` | Zero-extend integer to a larger bit-width |
| 402 | `0x4bf1e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100001ae, 4)` | Zero-extend integer to a larger bit-width |
| 403 | `0x4bf1e0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100001ae, 4)` | Zero-extend integer to a larger bit-width |
| 404 | `0x4bf1e0` | **CAST** | `(unique, 0x10000d12, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 405 | `0x4bf1e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x4bf1ec` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 407 | `0x4bf1ec` | **PTRADD** | `(unique, 0x10000b7a, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x4bf1ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b7a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x4bf1f0` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 410 | `0x4bf1f0` | **PTRADD** | `(unique, 0x10000b8a, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x4bf1f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b8a, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x4bf1f4` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 413 | `0x4bf1f4` | **PTRADD** | `(unique, 0x10000b9a, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x4bf1f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000b9a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x4bf20c` | **INT2FLOAT** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000012, 4)` | P-code operation |
| 416 | `0x4bf20c` | **INT_SEXT** | `(unique, 0x10000012, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 417 | `0x4bf210` | **INT2FLOAT** | `(unique, 0x100000b2, 4)` | `(unique, 0x1000007e, 4)` | P-code operation |
| 418 | `0x4bf210` | **INT_SEXT** | `(unique, 0x1000007e, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 419 | `0x4bf214` | **INT2FLOAT** | `(unique, 0x10000106, 4)` | `(unique, 0x100000d2, 4)` | P-code operation |
| 420 | `0x4bf214` | **INT_SEXT** | `(unique, 0x100000d2, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 421 | `0x4bf218` | **FLOAT_MULT** | `(unique, 0x1000005e, 4)` | `(unique, 0x1000005a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 422 | `0x4bf21c` | **FLOAT_MULT** | `(unique, 0x100000b6, 4)` | `(unique, 0x100000b2, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 423 | `0x4bf220` | **FLOAT_MULT** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000106, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 424 | `0x4bf22c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 425 | `0x4bf22c` | **PTRADD** | `(unique, 0x10000bda, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x4bf22c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000bda, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x4bf230` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 428 | `0x4bf230` | **PTRADD** | `(unique, 0x10000bea, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x4bf230` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000bea, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x4bf234` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 431 | `0x4bf234` | **PTRADD** | `(unique, 0x10000bfa, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x4bf234` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000bfa, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x4bf248` | **INT2FLOAT** | `(unique, 0x10000066, 4)` | `(unique, 0x1000001e, 4)` | P-code operation |
| 434 | `0x4bf248` | **INT_SEXT** | `(unique, 0x1000001e, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 435 | `0x4bf24c` | **INT2FLOAT** | `(unique, 0x100000be, 4)` | `(unique, 0x1000008a, 4)` | P-code operation |
| 436 | `0x4bf24c` | **INT_SEXT** | `(unique, 0x1000008a, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 437 | `0x4bf250` | **INT2FLOAT** | `(unique, 0x10000112, 4)` | `(unique, 0x100000de, 4)` | P-code operation |
| 438 | `0x4bf250` | **INT_SEXT** | `(unique, 0x100000de, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 439 | `0x4bf254` | **FLOAT_MULT** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000066, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 440 | `0x4bf258` | **FLOAT_MULT** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000be, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 441 | `0x4bf25c` | **FLOAT_MULT** | `(unique, 0x10000116, 4)` | `(unique, 0x10000112, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 442 | `0x4bf268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 443 | `0x4bf268` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x4bf268` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(unique, 0x100004bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x4bf268` | **PTRSUB** | `(unique, 0x10000c0a, 8)` | `(unique, 0x1000080a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x4bf268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c0a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x4bf26c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x4bf270` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 449 | `0x4bf274` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 450 | `0x4bf274` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000cb2, 8), (unique, 0x10000cba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x4bf274` | **COPY** | `(unique, 0x10000cb2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 452 | `0x4bf274` | **COPY** | `(unique, 0x10000cba, 8)` | `(unique, 0x10000d16, 8)` | Direct copy/assignment of a value |
| 453 | `0x4bf274` | **CAST** | `(unique, 0x10000d16, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 454 | `0x4bf278` | **CALL** | `(unique, 0x1000006e, 4)` | `(ram, 0x319cd0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (unique...` | Direct function call |
| 455 | `0x4bf278` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000006a, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4bf278` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100000c2, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4bf278` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000116, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4bf278` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000005e, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4bf278` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100000b6, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4bf278` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000010a, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4bf278` | **PTRSUB** | `(unique, 0x10000d1e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 462 | `0x4bf27c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004dd, 8)` | Load value from memory address |
| 463 | `0x4bf27c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x4bf27c` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x4bf280` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (unique, 0x1000006e, 4)` | Floating-point less-than-or-equal |
| 466 | `0x4bf284` | **CALLOTHER** | `(unique, 0x10000d26, 4)` | `(const, 0xa9, 4), (unique, 0x1000006e, 4), (register, 0x5120, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 467 | `0x4bf284` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x10000d26, 4)` | Type cast without changing bit representation |
| 468 | `0x4bf288` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 469 | `0x4bf288` | **COPY** | `(unique, 0x10000cca, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 470 | `0x4bf288` | **COPY** | `(unique, 0x10000cce, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 471 | `0x4bf28c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000d2a, 4)` | Zero-extend integer to a larger bit-width |
| 472 | `0x4bf28c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x4bf28c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x4bf28c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000cda, 4), (unique, 0x10000cda, 4), (unique, 0x10000cca...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x4bf28c` | **CAST** | `(unique, 0x10000d2a, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 476 | `0x4bf290` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 477 | `0x4bf290` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 478 | `0x4bf294` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 479 | `0x4bf294` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x4bf294` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(unique, 0x10000245, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x4bf294` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000625, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x4bf298` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x100001bd, 4)` | Zero-extend integer to a larger bit-width |
| 483 | `0x4bf298` | **INT_RIGHT** | `(unique, 0x100001bd, 4)` | `(unique, 0x10000d2e, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 484 | `0x4bf298` | **CAST** | `(unique, 0x10000d2e, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 485 | `0x4bf29c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 486 | `0x4bf2a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000d32, 8)` | Load value from memory address |
| 487 | `0x4bf2a4` | **PTRADD** | `(unique, 0x10000c22, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x4bf2a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c22, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x4bf2a4` | **CAST** | `(unique, 0x10000d32, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 490 | `0x4bf2a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xf, 4)` | Bitwise AND |
| 491 | `0x4bf2a8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 492 | `0x4bf2b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000d3a, 4), (unique, 0x10000d3e, 4)` | Signed integer less-than (<) |
| 493 | `0x4bf2b0` | **CBRANCH** | `` | `(ram, 0x4bf184, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 494 | `0x4bf2b0` | **COPY** | `(unique, 0x10000cd6, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 495 | `0x4bf2b0` | **CAST** | `(unique, 0x10000d3a, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 496 | `0x4bf2b0` | **CAST** | `(unique, 0x10000d3e, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 497 | `0x4bf2b4` | **INT_AND** | `(unique, 0xa900, 8)` | `(register, 0x4048, 8), (const, 0xffff, 8)` | Bitwise AND |
| 498 | `0x4bf2b4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x4bf2b4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x4bf2b4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x4bf2b8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 502 | `0x4bf2b8` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x4bf2b8` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(unique, 0x10000255, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x4bf2b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000063d, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x4bf2bc` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 506 | `0x4bf2c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000d42, 4), (const, 0xffff, 4)` | Bitwise AND |
| 507 | `0x4bf2c4` | **CAST** | `(unique, 0x10000d42, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 508 | `0x4bf2cc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 509 | `0x4bf2d0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 510 | `0x4bf2d0` | **PTRADD** | `(unique, 0x10000c3a, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x4bf2d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c3a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x4bf2d4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 513 | `0x4bf2d4` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x4bf2d4` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(unique, 0x100002c5, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x4bf2d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000655, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 516 | `0x4bf2d8` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000d46, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 517 | `0x4bf2d8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 518 | `0x4bf2d8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x40a8, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 519 | `0x4bf2d8` | **CAST** | `(unique, 0x10000d46, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 520 | `0x4bf2dc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x2b900, 4), (register, 0x4048, 4)` | Integer addition |
| 521 | `0x4bf2dc` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 522 | `0x4bf2e0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000d4a, 4)` | Sign-extend integer to a larger bit-width |
| 523 | `0x4bf2e0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x4bf2e0` | **CAST** | `(unique, 0x10000d4a, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 525 | `0x4bf2e4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000d4e, 4)` | Zero-extend integer to a larger bit-width |
| 526 | `0x4bf2e4` | **CAST** | `(unique, 0x10000d4e, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 527 | `0x4bf2e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c52, 8)` | Load value from memory address |
| 528 | `0x4bf2e8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x4bf2e8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x4bf2e8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x2b900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x4bf2e8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x4bf2e8` | **PTRSUB** | `(unique, 0x10000c52, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x4bf2f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000d52, 4), (const, 0xffff, 4)` | Bitwise AND |
| 534 | `0x4bf2f4` | **CAST** | `(unique, 0x10000d52, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 535 | `0x4bf2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050d, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 536 | `0x4bf2f8` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x4bf2f8` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x4bf2f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004fd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x4bf2fc` | **INT_AND** | `(unique, 0xa900, 8)` | `(register, 0x4048, 8), (const, 0xffff, 8)` | Bitwise AND |
| 540 | `0x4bf300` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 541 | `0x4bf300` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x4bf300` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(unique, 0x10000265, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x4bf300` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000066d, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 544 | `0x4bf304` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 545 | `0x4bf30c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 546 | `0x4bf30c` | **PTRADD** | `(unique, 0x10000c62, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x4bf30c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c62, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x4bf310` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 549 | `0x4bf314` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 550 | `0x4bf314` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x4bf314` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(unique, 0x10000295, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x4bf314` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000685, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 553 | `0x4bf318` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | Integer addition |
| 554 | `0x4bf318` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 555 | `0x4bf318` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 556 | `0x4bf31c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Left bit shift |
| 557 | `0x4bf31c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100001d1, 4)` | Zero-extend integer to a larger bit-width |
| 558 | `0x4bf31c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 559 | `0x4bf31c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 560 | `0x4bf31c` | **INT_OR** | `(register, 0x4058, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 561 | `0x4bf31c` | **INT_RIGHT** | `(unique, 0x100001d1, 4)` | `(unique, 0x23d00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 562 | `0x4bf320` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 563 | `0x4bf320` | **PTRSUB** | `(unique, 0x10000c72, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x4bf320` | **INT_ADD** | `(unique, 0x10000d5e, 8)` | `(unique, 0x10000d56, 8), (register, 0x4058, 8)` | Integer addition |
| 565 | `0x4bf320` | **CAST** | `(unique, 0x10000d56, 8)` | `(unique, 0x10000c72, 8)` | Type cast without changing bit representation |
| 566 | `0x4bf320` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000d5e, 8)` | Type cast without changing bit representation |
| 567 | `0x4bf324` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4058, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 568 | `0x4bf324` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 569 | `0x4bf328` | **CBRANCH** | `` | `(ram, 0x4bf334, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 570 | `0x4bf334` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x10000d66, 4), (const, 0xffff, 4)` | Bitwise AND |
| 571 | `0x4bf334` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 572 | `0x4bf334` | **CAST** | `(unique, 0x10000d66, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 573 | `0x4bf338` | **CBRANCH** | `` | `(ram, 0x4bf360, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 574 | `0x4bf33c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000d6a, 4)` | Sign-extend integer to a larger bit-width |
| 575 | `0x4bf33c` | **CAST** | `(unique, 0x10000d6a, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 576 | `0x4bf344` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 577 | `0x4bf344` | **PTRADD** | `(unique, 0x10000c8a, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x4bf344` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c8a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x4bf348` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 580 | `0x4bf348` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x4bf348` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(unique, 0x10000525, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x4bf348` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000084a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x4bf34c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 584 | `0x4bf354` | **CBRANCH** | `` | `(ram, 0x4bf364, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 585 | `0x4bf358` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 586 | `0x4bf358` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x4bf358` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000535, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x4bf35c` | **BRANCH** | `` | `(ram, 0x4bf368, 1)` | Unconditional jump to target address |
| 589 | `0x4bf364` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 590 | `0x4bf368` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 1)` | Store value to memory address |
| 591 | `0x4bf368` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x4bf384` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SLESS | Signed integer less-than (<) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 84 | 2816 | 2732 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 209 | 3078 | 2869 |
| fVar3 | (unique, 0x1000006e, 4) | ? | — | 770 | 2898 | 2128 |
| pPoint | (unique, 0x3b500, 8) | ? | — | 1823 | 3471 | 1648 |
| pPoint | (unique, 0x10000cb2, 8) | ? | — | 1823 | 3448 | 1625 |
| pPoint | (unique, 0x10000cba, 8) | ? | — | 1823 | 3449 | 1626 |
| CVar1 | (unique, 0x49a00, 4) | ? | — | 519 | 3469 | 2950 |
| uVar18 | (unique, 0x10000cd2, 4) | ? | — | 2905 | 3454 | 549 |
| uVar18 | (unique, 0x10000cd6, 4) | ? | — | 2905 | 3455 | 550 |
| uVar18 | (register, 0x40a8, 4) | ? | — | 2905 | 3456 | 551 |
| fVar19 | (register, 0x5120, 4) | ? | — | 786 | 2898 | 2112 |
| fVar19 | (register, 0x5120, 4) | ? | — | 453 | 2856 | 2403 |
| fVar19 | (register, 0x5120, 4) | ? | — | 2856 | 2857 | 1 |
| fVar19 | (register, 0x5120, 4) | ? | — | 2857 | 3472 | 615 |
| pCVar16 | (register, 0x4058, 8) | ? | — | 581 | 3408 | 2827 |
| pCVar17 | (unique, 0x22800, 8) | ? | — | 2290 | 3433 | 1143 |
| pCVar17 | (unique, 0x24100, 8) | ? | — | 2290 | 3387 | 1097 |
| pCVar17 | (register, 0x4058, 8) | ? | — | 2290 | 3434 | 1144 |
| local_60 | (unique, 0x1000005e, 4) | ? | — | 649 | 2948 | 2299 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2948 | 2948 | 0 |
| pCVar14 | (register, 0x4058, 8) | ? | — | 82 | 3374 | 3292 |
| lVar15 | (register, 0x4058, 8) | ? | — | 148 | 2285 | 2137 |
| lVar15 | (register, 0x4058, 8) | ? | — | 129 | 2285 | 2156 |
| lVar15 | (register, 0x4058, 8) | ? | — | 988 | 2285 | 1297 |
| lVar15 | (register, 0x4058, 8) | ? | — | 1040 | 2285 | 1245 |
| lVar15 | (register, 0x4058, 8) | ? | — | 1094 | 2285 | 1191 |
| lVar15 | (register, 0x4058, 8) | ? | — | 1146 | 2285 | 1139 |
| lVar15 | (register, 0x4058, 8) | ? | — | 1198 | 2285 | 1087 |
| lVar15 | (register, 0x4058, 8) | ? | — | 1252 | 2285 | 1033 |
| lVar15 | (register, 0x4058, 8) | ? | — | 1306 | 2285 | 979 |
| lVar15 | (register, 0x4058, 8) | ? | — | 1358 | 2285 | 927 |
| lVar15 | (register, 0x4058, 8) | ? | — | 1410 | 2285 | 875 |
| lVar15 | (register, 0x4058, 8) | ? | — | 1462 | 2285 | 823 |
| lVar15 | (register, 0x4058, 8) | ? | — | 1514 | 2285 | 771 |
| lVar15 | (register, 0x4058, 8) | ? | — | 1518 | 2285 | 767 |
| local_70 | (unique, 0x1000006a, 4) | ? | — | 725 | 2927 | 2202 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2927 | 2927 | 0 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 565 | 3423 | 2858 |
| uVar13 | (unique, 0x22f00, 4) | ? | — | 810 | 3476 | 2666 |
| uVar13 | (register, 0x4058, 4) | ? | — | 328 | 2273 | 1945 |
| uVar13 | (register, 0x40b0, 4) | ? | — | 511 | 3452 | 2941 |
| uVar13 | (register, 0x40b0, 4) | ? | — | 2859 | 2860 | 1 |
| pVehicle | (register, 0x4000, 8) | ? | — | 3121 | 3196 | 75 |
| uVar10 | (register, 0x4048, 8) | ? | — | 270 | 2234 | 1964 |
| uVar10 | (register, 0x4048, 8) | ? | — | 476 | 2230 | 1754 |
| uVar10 | (register, 0x4048, 8) | ? | — | 833 | 2229 | 1396 |
| uVar10 | (register, 0x4048, 8) | ? | — | 792 | 2230 | 1438 |
| uVar10 | (register, 0x4048, 8) | ? | — | 190 | 2234 | 2044 |
| uVar10 | (register, 0x4048, 8) | ? | — | 888 | 2234 | 1346 |
| lVar11 | (register, 0x4050, 8) | ? | — | 80 | 3308 | 3228 |
| IVar8 | (register, 0x4048, 1) | ? | — | 187 | 3076 | 2889 |
| IVar8 | (register, 0x4048, 1) | ? | — | 3074 | 3076 | 2 |
| IVar8 | (register, 0x4048, 1) | ? | — | 3075 | 3076 | 1 |
| IVar8 | (register, 0x4048, 1) | ? | — | 352 | 3091 | 2739 |
| IVar8 | (register, 0x4048, 1) | ? | — | 3089 | 3091 | 2 |
| IVar8 | (register, 0x4048, 1) | ? | — | 3090 | 3091 | 1 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 303 | 3486 | 3183 |
| uVar9 | (unique, 0x2b900, 4) | ? | — | 869 | 2852 | 1983 |
| uVar9 | (unique, 0x100001aa, 4) | ? | — | 2875 | 3403 | 528 |
| uVar9 | (unique, 0x10000cca, 4) | ? | — | 2902 | 3452 | 550 |
| uVar9 | (unique, 0x10000cce, 4) | ? | — | 2902 | 3453 | 551 |
| uVar9 | (unique, 0x10000cda, 4) | ? | — | 2902 | 3456 | 554 |
| uVar9 | (register, 0x4048, 4) | ? | — | 171 | 2816 | 2645 |
| uVar9 | (register, 0x4050, 4) | ? | — | 303 | 2852 | 2549 |
| uVar9 | (register, 0x4050, 4) | ? | — | 2851 | 2852 | 1 |
| uVar9 | (register, 0x40a8, 4) | ? | — | 869 | 3479 | 2610 |
| uVar9 | (register, 0x40a8, 4) | ? | — | 2902 | 3455 | 553 |
| uVar9 | (register, 0x40a8, 4) | ? | — | 2903 | 2904 | 1 |
| CVar6 | (unique, 0x48f00, 4) | ? | — | 46 | 3459 | 3413 |
| CVar6 | (unique, 0x48f00, 4) | ? | — | 189 | 3463 | 3274 |
| CVar6 | (unique, 0x48f00, 4) | ? | — | 772 | 2865 | 2093 |
| CVar6 | (register, 0x4040, 4) | ? | — | 2867 | 3485 | 618 |
| CVar6 | (register, 0x4040, 4) | ? | — | 2866 | 3481 | 615 |
| CVar6 | (register, 0x4040, 4) | ? | — | 1607 | 3468 | 1861 |
| CVar6 | (register, 0x4040, 4) | ? | — | 1608 | 3474 | 1866 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 747 | 3183 | 2436 |
| uVar4 | (unique, 0x100001ae, 4) | ? | — | 2876 | 3418 | 542 |
| bVar5 | (register, 0x100, 1) | ? | — | 789 | 2898 | 2109 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pPoint | (unique, 0x3b500, 8) | 0x4bf274 | PTRSUB@0x4bf278 |
| uVar18 | (register, 0x40a8, 4) | 0x4bf184 | COPY@0x4bf1b4, COPY@0x4bf288 |
| fVar19 | (register, 0x5120, 4) | 0x4bf184 | FLOAT_LESSEQUAL@0x4bf280, CALLOTHER@0x4bf284, MULTIEQUAL@0x4bf28c, MULTIEQUAL@0x4bf28c |
| fVar19 | (register, 0x5120, 4) | 0x4bf28c | MULTIEQUAL@0x4bf184 |
| pCVar17 | (register, 0x4058, 8) | 0x4bf2e8 | PTRSUB@0x4bf2e8 |
| lVar15 | (register, 0x4058, 8) | 0x4bf0ac | INT_ADD@0x4bf0b8 |
| uVar13 | (register, 0x40b0, 4) | 0x4bf184 | INT_ADD@0x4bf1a4, COPY@0x4bf288, INT_ADD@0x4bf29c |
| uVar10 | (register, 0x4048, 8) | 0x4bf2e8 | INT_AND@0x4bf2fc, INT_RIGHT@0x4bf304 |
| uVar10 | (register, 0x4048, 8) | 0x4bf184 | INT_AND@0x4bf184, INT_RIGHT@0x4bf18c |
| uVar10 | (register, 0x4048, 8) | 0x4bf2b4 | INT_AND@0x4bf2b4, INT_RIGHT@0x4bf2bc |
| IVar8 | (register, 0x4048, 1) | 0x4bf100 | STORE@0x4bf100 |
| IVar8 | (register, 0x4048, 1) | 0x4bf368 | STORE@0x4bf368 |
| uVar9 | (register, 0x4050, 4) | 0x4bf2e8 | INT_ADD@0x4bf318 |
| uVar9 | (register, 0x40a8, 4) | 0x4bf2b4 | CAST@0x4bf2d8, INT_AND@0x4bf2d8 |
| uVar9 | (register, 0x40a8, 4) | 0x4bf28c | COPY@0x4bf2b0, MULTIEQUAL@0x4bf2b4 |
| CVar6 | (register, 0x4040, 4) | 0x4bf2e8 | CAST@0x4bf2f4, CAST@0x4bf334 |
| CVar6 | (register, 0x4040, 4) | 0x4bf2b4 | CAST@0x4bf2c4, CAST@0x4bf2e4, MULTIEQUAL@0x4bf2e8 |
| CVar6 | (register, 0x4040, 4) | 0x4bf184 | CAST@0x4bf190, SUBPIECE@0x4bf1d4, CAST@0x4bf1dc, MULTIEQUAL@0x4bf28c, MULTIEQUAL@0x4bf28c |
| CVar6 | (register, 0x4040, 4) | 0x4bf28c | MULTIEQUAL@0x4bf184, CAST@0x4bf28c, SUBPIECE@0x4bf290, CAST@0x4bf298, MULTIEQUAL@0x4bf2b4 |

### SSA Def-Use Graph

Nodes: 78 | Edges: 287

## Decompiler AST

Nodes: 1251 | Edges: 1250

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bee0c | — |
| block_1 | BlockNode | B1 | 0x4bee34 | — |
| block_2 | BlockNode | B2 | 0x4bee38 | — |
| block_3 | BlockNode | B3 | 0x4bee7c | — |
| block_4 | BlockNode | B4 | 0x4bee98 | — |
| block_5 | BlockNode | B5 | 0x4beeac | — |
| block_6 | BlockNode | B6 | 0x4beec8 | — |
| block_7 | BlockNode | B7 | 0x4beedc | — |
| block_8 | BlockNode | B8 | 0x4beef8 | — |
| block_9 | BlockNode | B9 | 0x4bef0c | — |
| block_10 | BlockNode | B10 | 0x4bef28 | — |
| block_11 | BlockNode | B11 | 0x4bef3c | — |
| block_12 | BlockNode | B12 | 0x4bef58 | — |
| block_13 | BlockNode | B13 | 0x4bef6c | — |
| block_14 | BlockNode | B14 | 0x4bef88 | — |
| block_15 | BlockNode | B15 | 0x4bef9c | — |
| block_16 | BlockNode | B16 | 0x4befb8 | — |
| block_17 | BlockNode | B17 | 0x4befcc | — |
| block_18 | BlockNode | B18 | 0x4befe8 | — |
| block_19 | BlockNode | B19 | 0x4beffc | — |
| block_20 | BlockNode | B20 | 0x4bf018 | — |
| block_21 | BlockNode | B21 | 0x4bf02c | — |
| block_22 | BlockNode | B22 | 0x4bf048 | — |
| block_23 | BlockNode | B23 | 0x4bf05c | — |
| block_24 | BlockNode | B24 | 0x4bf078 | — |
| block_25 | BlockNode | B25 | 0x4bf08c | — |
| block_26 | BlockNode | B26 | 0x4bf0a8 | — |
| block_27 | BlockNode | B27 | 0x4bf0a0 | — |
| block_28 | BlockNode | B28 | 0x4bf070 | — |
| block_29 | BlockNode | B29 | 0x4bf040 | — |
| block_30 | BlockNode | B30 | 0x4bf010 | — |
| block_31 | BlockNode | B31 | 0x4befe0 | — |
| block_32 | BlockNode | B32 | 0x4befb0 | — |
| block_33 | BlockNode | B33 | 0x4bef80 | — |
| block_34 | BlockNode | B34 | 0x4bef50 | — |
| block_35 | BlockNode | B35 | 0x4bef20 | — |
| block_36 | BlockNode | B36 | 0x4beef0 | — |
| block_37 | BlockNode | B37 | 0x4beec0 | — |
| block_38 | BlockNode | B38 | 0x4bee90 | — |
| block_39 | BlockNode | B39 | 0x4bf0ac | — |
| block_40 | BlockNode | B40 | 0x4bf0d4 | — |
| block_41 | BlockNode | B41 | 0x4bf0dc | — |
| block_42 | BlockNode | B42 | 0x4bf0f0 | — |
| block_43 | BlockNode | B43 | 0x4bf0fc | — |
| block_44 | BlockNode | B44 | 0x4bf100 | — |
| block_45 | BlockNode | B45 | 0x4bf158 | — |
| block_46 | BlockNode | B46 | 0x4bf128 | — |
| block_47 | BlockNode | B47 | 0x4bf130 | — |
| block_48 | BlockNode | B48 | 0x4bf164 | — |
| block_49 | BlockNode | B49 | 0x4bf184 | — |
| block_50 | BlockNode | B50 | 0x4bf1b8 | — |
| block_51 | BlockNode | B51 | 0x4bf1c4 | — |
| block_52 | BlockNode | B52 | 0x4bf1d0 | — |
| block_53 | BlockNode | B53 | 0x4bf274 | — |
| block_54 | BlockNode | B54 | 0x4bf274 | — |
| block_55 | BlockNode | B55 | 0x4bf288 | — |
| block_56 | BlockNode | B56 | 0x4bf28c | — |
| block_57 | BlockNode | B57 | 0x4bf2b4 | — |
| block_58 | BlockNode | B58 | 0x4bf2e8 | — |
| block_59 | BlockNode | B59 | 0x4bf334 | — |
| block_60 | BlockNode | B60 | 0x4bf33c | — |
| block_61 | BlockNode | B61 | 0x4bf358 | — |
| block_62 | BlockNode | B62 | 0x4bf364 | — |
| block_63 | BlockNode | B63 | 0x4bf368 | — |
| stmt_0 | StmtNode | assignment | 0x4bee0c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4bee2c | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bee2c | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x59e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4bee30 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4bee30 | 4 |
| expr_9 | ExprNode | None (ram, 0x4bee38, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4bee30 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (unique, 0x4a500, 2) | — | — |
| stmt_12 | StmtNode | call | 0x4bee34 | 6 |
| expr_13 | ExprNode | None (ram, 0x31cb20, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | load | 0x4bee3c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002ed, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4bee3c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bee3c | 9 |
| expr_19 | ExprNode | (unique, 0x100002ed, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4bee40 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000069a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4bee40 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bee40 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4bee40 | 13 |
| expr_27 | ExprNode | (unique, 0x100002fd, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4bee40 | 14 |
| expr_29 | ExprNode | (unique, 0x1000069a, 8) (unique, 0x100002fd, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4bee4c | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (unique, 0x1000012e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bee4c | 16 |
| expr_33 | ExprNode | (unique, 0x1000012e, 4) (unique, 0x10000cde, 4), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4bee4c | 17 |
| expr_35 | ExprNode | (unique, 0x10000cde, 4) (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4bee50 | 18 |
| expr_37 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x4bee50 | 19 |
| expr_39 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | load | 0x4bee54 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4bee54 | 21 |
| expr_43 | ExprNode | (unique, 0x100001f5, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4bee54 | 22 |
| expr_45 | ExprNode | (unique, 0x1000054d, 8) (unique, 0x100001f5, 8), (const, 0x1008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bee54 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000054d, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_48 | StmtNode | load | 0x4bee60 | 24 |
| expr_49 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4bee60 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x4bee60 | 26 |
| expr_53 | ExprNode | (unique, 0x1000086a, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_54 | StmtNode | assignment | 0x4bee60 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000086a, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4bee64 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4bee64 | 29 |
| expr_59 | ExprNode | (unique, 0x10000275, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4bee64 | 30 |
| expr_61 | ExprNode | (unique, 0x10000565, 8) (unique, 0x10000275, 8), (const, 0x1488, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4bee64 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000565, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | load | 0x4bee68 | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000325, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4bee68 | 33 |
| expr_67 | ExprNode | (unique, 0x10000315, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4bee68 | 34 |
| expr_69 | ExprNode | (unique, 0x10000325, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4bee68 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000315, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x4bee70 | 36 |
| expr_73 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000882, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4bee70 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_76 | StmtNode | assignment | 0x4bee70 | 38 |
| expr_77 | ExprNode | (unique, 0x10000882, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4bee74 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (unique, 0x4a500, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x4bee78 | 40 |
| expr_81 | ExprNode | None (ram, 0x4bee98, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4bee78 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_84 | StmtNode | load | 0x4bee80 | 42 |
| expr_85 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4bee80 | 43 |
| expr_87 | ExprNode | (unique, 0x10000892, 8) (register, 0x4058, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_88 | StmtNode | assignment | 0x4bee80 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000892, 8), (const, 0x2, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4bee84 | 45 |
| expr_91 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4bee84 | 46 |
| expr_93 | ExprNode | (unique, 0x1000032d, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4bee84 | 47 |
| expr_95 | ExprNode | (unique, 0x100006ba, 8) (unique, 0x1000032d, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4bee84 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006ba, 8), (const, 0x2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4bee88 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x4bee8c | 50 |
| expr_101 | ExprNode | None (ram, 0x4bee98, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4bee90 | 51 |
| expr_103 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x4bee94 | 52 |
| expr_105 | ExprNode | None (ram, 0x4bf0ac, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4bee98 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4beea0 | 54 |
| expr_109 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x100008b2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4beea0 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4beea0 | 56 |
| expr_113 | ExprNode | (unique, 0x100008b2, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4beea4 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (unique, 0x4a500, 2) | — | — |
| stmt_116 | StmtNode | branch | 0x4beea8 | 58 |
| expr_117 | ExprNode | None (ram, 0x4beec8, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x4beeb0 | 59 |
| expr_119 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4beeb0 | 60 |
| expr_121 | ExprNode | (unique, 0x100008c2, 8) (register, 0x4058, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_122 | StmtNode | assignment | 0x4beeb0 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100008c2, 8), (const, 0x2, 8) | — | — |
| stmt_124 | StmtNode | load | 0x4beeb4 | 62 |
| expr_125 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4beeb4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4beeb4 | 64 |
| expr_129 | ExprNode | (unique, 0x100006ca, 8) (unique, 0x1000033d, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4beeb4 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006ca, 8), (const, 0x2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4beeb8 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_134 | StmtNode | branch | 0x4beebc | 67 |
| expr_135 | ExprNode | None (ram, 0x4beec8, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4beec0 | 68 |
| expr_137 | ExprNode | (register, 0x4058, 8) (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x4beec4 | 69 |
| expr_139 | ExprNode | None (ram, 0x4bf0ac, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4beec8 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_142 | StmtNode | load | 0x4beed0 | 71 |
| expr_143 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x100008e2, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4beed0 | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4beed0 | 73 |
| expr_147 | ExprNode | (unique, 0x100008e2, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4beed4 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (unique, 0x4a500, 2) | — | — |
| stmt_150 | StmtNode | branch | 0x4beed8 | 75 |
| expr_151 | ExprNode | None (ram, 0x4beef8, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | load | 0x4beee0 | 76 |
| expr_153 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4beee0 | 77 |
| expr_155 | ExprNode | (unique, 0x100008f2, 8) (register, 0x4058, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_156 | StmtNode | assignment | 0x4beee0 | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100008f2, 8), (const, 0x2, 8) | — | — |
| stmt_158 | StmtNode | load | 0x4beee4 | 79 |
| expr_159 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4beee4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4beee4 | 81 |
| expr_163 | ExprNode | (unique, 0x100006da, 8) (unique, 0x1000034d, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4beee4 | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006da, 8), (const, 0x2, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4beee8 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_168 | StmtNode | branch | 0x4beeec | 84 |
| expr_169 | ExprNode | None (ram, 0x4beef8, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4beef0 | 85 |
| expr_171 | ExprNode | (register, 0x4058, 8) (const, 0x2, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x4beef4 | 86 |
| expr_173 | ExprNode | None (ram, 0x4bf0ac, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4beef8 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x3, 8) | — | — |
| stmt_176 | StmtNode | load | 0x4bef00 | 88 |
| expr_177 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000912, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4bef00 | 89 |
| expr_179 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4bef00 | 90 |
| expr_181 | ExprNode | (unique, 0x10000912, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4bef04 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (unique, 0x4a500, 2) | — | — |
| stmt_184 | StmtNode | branch | 0x4bef08 | 92 |
| expr_185 | ExprNode | None (ram, 0x4bef28, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | load | 0x4bef10 | 93 |
| expr_187 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4bef10 | 94 |
| expr_189 | ExprNode | (unique, 0x10000922, 8) (register, 0x4058, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_190 | StmtNode | assignment | 0x4bef10 | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000922, 8), (const, 0x2, 8) | — | — |
| stmt_192 | StmtNode | load | 0x4bef14 | 96 |
| expr_193 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4bef14 | 97 |
| expr_195 | ExprNode | (unique, 0x1000035d, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4bef14 | 98 |
| expr_197 | ExprNode | (unique, 0x100006ea, 8) (unique, 0x1000035d, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4bef14 | 99 |
| expr_199 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006ea, 8), (const, 0x2, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4bef18 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_202 | StmtNode | branch | 0x4bef1c | 101 |
| expr_203 | ExprNode | None (ram, 0x4bef28, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4bef20 | 102 |
| expr_205 | ExprNode | (register, 0x4058, 8) (const, 0x3, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x4bef24 | 103 |
| expr_207 | ExprNode | None (ram, 0x4bf0ac, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4bef28 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | load | 0x4bef30 | 105 |
| expr_211 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000942, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4bef30 | 106 |
| expr_213 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4bef30 | 107 |
| expr_215 | ExprNode | (unique, 0x10000942, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4bef34 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (unique, 0x4a500, 2) | — | — |
| stmt_218 | StmtNode | branch | 0x4bef38 | 109 |
| expr_219 | ExprNode | None (ram, 0x4bef58, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | load | 0x4bef40 | 110 |
| expr_221 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4bef40 | 111 |
| expr_223 | ExprNode | (unique, 0x10000952, 8) (register, 0x4058, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_224 | StmtNode | assignment | 0x4bef40 | 112 |
| expr_225 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000952, 8), (const, 0x2, 8) | — | — |
| stmt_226 | StmtNode | load | 0x4bef44 | 113 |
| expr_227 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4bef44 | 114 |
| expr_229 | ExprNode | (unique, 0x1000036d, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4bef44 | 115 |
| expr_231 | ExprNode | (unique, 0x100006fa, 8) (unique, 0x1000036d, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4bef44 | 116 |
| expr_233 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006fa, 8), (const, 0x2, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4bef48 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_236 | StmtNode | branch | 0x4bef4c | 118 |
| expr_237 | ExprNode | None (ram, 0x4bef58, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4bef50 | 119 |
| expr_239 | ExprNode | (register, 0x4058, 8) (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x4bef54 | 120 |
| expr_241 | ExprNode | None (ram, 0x4bf0ac, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4bef58 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x5, 8) | — | — |
| stmt_244 | StmtNode | load | 0x4bef60 | 122 |
| expr_245 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000972, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4bef60 | 123 |
| expr_247 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4bef60 | 124 |
| expr_249 | ExprNode | (unique, 0x10000972, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4bef64 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (unique, 0x4a500, 2) | — | — |
| stmt_252 | StmtNode | branch | 0x4bef68 | 126 |
| expr_253 | ExprNode | None (ram, 0x4bef88, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | load | 0x4bef70 | 127 |
| expr_255 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4bef70 | 128 |
| expr_257 | ExprNode | (unique, 0x10000982, 8) (register, 0x4058, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_258 | StmtNode | assignment | 0x4bef70 | 129 |
| expr_259 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000982, 8), (const, 0x2, 8) | — | — |
| stmt_260 | StmtNode | load | 0x4bef74 | 130 |
| expr_261 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4bef74 | 131 |
| expr_263 | ExprNode | (unique, 0x1000037d, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4bef74 | 132 |
| expr_265 | ExprNode | (unique, 0x1000070a, 8) (unique, 0x1000037d, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4bef74 | 133 |
| expr_267 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000070a, 8), (const, 0x2, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4bef78 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_270 | StmtNode | branch | 0x4bef7c | 135 |
| expr_271 | ExprNode | None (ram, 0x4bef88, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4bef80 | 136 |
| expr_273 | ExprNode | (register, 0x4058, 8) (const, 0x5, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x4bef84 | 137 |
| expr_275 | ExprNode | None (ram, 0x4bf0ac, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4bef88 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x6, 8) | — | — |
| stmt_278 | StmtNode | load | 0x4bef90 | 139 |
| expr_279 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x100009a2, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4bef90 | 140 |
| expr_281 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4bef90 | 141 |
| expr_283 | ExprNode | (unique, 0x100009a2, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4bef94 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (register, 0x4048, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4bef94 | 143 |
| expr_287 | ExprNode | (register, 0x4068, 4) (unique, 0x4a900, 2) | — | — |
| stmt_288 | StmtNode | branch | 0x4bef98 | 144 |
| expr_289 | ExprNode | None (ram, 0x4befb8, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | load | 0x4befa0 | 145 |
| expr_291 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4befa0 | 146 |
| expr_293 | ExprNode | (unique, 0x100009b2, 8) (register, 0x4058, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_294 | StmtNode | assignment | 0x4befa0 | 147 |
| expr_295 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100009b2, 8), (const, 0x2, 8) | — | — |
| stmt_296 | StmtNode | load | 0x4befa4 | 148 |
| expr_297 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4befa4 | 149 |
| expr_299 | ExprNode | (unique, 0x1000038d, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4befa4 | 150 |
| expr_301 | ExprNode | (unique, 0x1000071a, 8) (unique, 0x1000038d, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4befa4 | 151 |
| expr_303 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000071a, 8), (const, 0x2, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4befa8 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_306 | StmtNode | branch | 0x4befac | 153 |
| expr_307 | ExprNode | None (ram, 0x4befb8, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4befb0 | 154 |
| expr_309 | ExprNode | (register, 0x4058, 8) (const, 0x6, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x4befb4 | 155 |
| expr_311 | ExprNode | None (ram, 0x4bf0ac, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x4befb8 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x7, 8) | — | — |
| stmt_314 | StmtNode | load | 0x4befc0 | 157 |
| expr_315 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x100009d2, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4befc0 | 158 |
| expr_317 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4befc0 | 159 |
| expr_319 | ExprNode | (unique, 0x100009d2, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4befc4 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (register, 0x4048, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4befc4 | 161 |
| expr_323 | ExprNode | (register, 0x4068, 4) (unique, 0x4a900, 2) | — | — |
| stmt_324 | StmtNode | branch | 0x4befc8 | 162 |
| expr_325 | ExprNode | None (ram, 0x4befe8, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | load | 0x4befd0 | 163 |
| expr_327 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4befd0 | 164 |
| expr_329 | ExprNode | (unique, 0x100009e2, 8) (register, 0x4058, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_330 | StmtNode | assignment | 0x4befd0 | 165 |
| expr_331 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100009e2, 8), (const, 0x2, 8) | — | — |
| stmt_332 | StmtNode | load | 0x4befd4 | 166 |
| expr_333 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4befd4 | 167 |
| expr_335 | ExprNode | (unique, 0x1000039d, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4befd4 | 168 |
| expr_337 | ExprNode | (unique, 0x1000072a, 8) (unique, 0x1000039d, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4befd4 | 169 |
| expr_339 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000072a, 8), (const, 0x2, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x4befd8 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_342 | StmtNode | branch | 0x4befdc | 171 |
| expr_343 | ExprNode | None (ram, 0x4befe8, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x4befe0 | 172 |
| expr_345 | ExprNode | (register, 0x4058, 8) (const, 0x7, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x4befe4 | 173 |
| expr_347 | ExprNode | None (ram, 0x4bf0ac, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x4befe8 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | load | 0x4beff0 | 175 |
| expr_351 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000a02, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4beff0 | 176 |
| expr_353 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4beff0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000a02, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4beff4 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (register, 0x4048, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4beff4 | 179 |
| expr_359 | ExprNode | (register, 0x4068, 4) (unique, 0x4a900, 2) | — | — |
| stmt_360 | StmtNode | branch | 0x4beff8 | 180 |
| expr_361 | ExprNode | None (ram, 0x4bf018, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | load | 0x4bf000 | 181 |
| expr_363 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4bf000 | 182 |
| expr_365 | ExprNode | (unique, 0x10000a12, 8) (register, 0x4058, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_366 | StmtNode | assignment | 0x4bf000 | 183 |
| expr_367 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000a12, 8), (const, 0x2, 8) | — | — |
| stmt_368 | StmtNode | load | 0x4bf004 | 184 |
| expr_369 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4bf004 | 185 |
| expr_371 | ExprNode | (unique, 0x100003ad, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4bf004 | 186 |
| expr_373 | ExprNode | (unique, 0x1000073a, 8) (unique, 0x100003ad, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4bf004 | 187 |
| expr_375 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000073a, 8), (const, 0x2, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4bf008 | 188 |
| expr_377 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_378 | StmtNode | branch | 0x4bf00c | 189 |
| expr_379 | ExprNode | None (ram, 0x4bf018, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x4bf010 | 190 |
| expr_381 | ExprNode | (register, 0x4058, 8) (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x4bf014 | 191 |
| expr_383 | ExprNode | None (ram, 0x4bf0ac, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x4bf018 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x9, 8) | — | — |
| stmt_386 | StmtNode | load | 0x4bf020 | 193 |
| expr_387 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000a32, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4bf020 | 194 |
| expr_389 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4bf020 | 195 |
| expr_391 | ExprNode | (unique, 0x10000a32, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4bf024 | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (register, 0x4048, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4bf024 | 197 |
| expr_395 | ExprNode | (register, 0x4068, 4) (unique, 0x4a900, 2) | — | — |
| stmt_396 | StmtNode | branch | 0x4bf028 | 198 |
| expr_397 | ExprNode | None (ram, 0x4bf048, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | load | 0x4bf030 | 199 |
| expr_399 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4bf030 | 200 |
| expr_401 | ExprNode | (unique, 0x10000a42, 8) (register, 0x4058, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_402 | StmtNode | assignment | 0x4bf030 | 201 |
| expr_403 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000a42, 8), (const, 0x2, 8) | — | — |
| stmt_404 | StmtNode | load | 0x4bf034 | 202 |
| expr_405 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4bf034 | 203 |
| expr_407 | ExprNode | (unique, 0x100003bd, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4bf034 | 204 |
| expr_409 | ExprNode | (unique, 0x1000074a, 8) (unique, 0x100003bd, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4bf034 | 205 |
| expr_411 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000074a, 8), (const, 0x2, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4bf038 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_414 | StmtNode | branch | 0x4bf03c | 207 |
| expr_415 | ExprNode | None (ram, 0x4bf048, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x4bf040 | 208 |
| expr_417 | ExprNode | (register, 0x4058, 8) (const, 0x9, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x4bf044 | 209 |
| expr_419 | ExprNode | None (ram, 0x4bf0ac, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x4bf048 | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0xa, 8) | — | — |
| stmt_422 | StmtNode | load | 0x4bf050 | 211 |
| expr_423 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000a62, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4bf050 | 212 |
| expr_425 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4bf050 | 213 |
| expr_427 | ExprNode | (unique, 0x10000a62, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4bf054 | 214 |
| expr_429 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (register, 0x4048, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4bf054 | 215 |
| expr_431 | ExprNode | (register, 0x4068, 4) (unique, 0x4a900, 2) | — | — |
| stmt_432 | StmtNode | branch | 0x4bf058 | 216 |
| expr_433 | ExprNode | None (ram, 0x4bf078, 1), (register, 0x108, 1) | — | — |
| stmt_434 | StmtNode | load | 0x4bf060 | 217 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bee0c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x4bee2c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x4bee2c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59e, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x59e, 8) | inferred |
| 3 | 0x4bee30 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4bee30 | if ((unique, 0x31500, 1)) goto (ram, 0x4bee38, 1) |  | (ram, 0x4bee38, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4bee30 | (register, 0x4000, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4000, 4) | (unique, 0x4a500, 2) | inferred |
| 6 | 0x4bee34 | (ram, 0x31cb20, 8)((register, 0x4000, 4)) |  | (ram, 0x31cb20, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x4bee3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002ed, 8) | exact |
| 8 | 0x4bee3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 9 | 0x4bee3c | (unique, 0x100002ed, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4bee40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000069a, 8) | exact |
| 11 | 0x4bee40 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 12 | 0x4bee40 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 13 | 0x4bee40 | (unique, 0x100002fd, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4bee40 | (unique, 0x1000069a, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x1000069a, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4bee4c | (register, 0x4058, 8) = int_zext((unique, 0x1000012e, 4)) | (register, 0x4058, 8) | (unique, 0x1000012e, 4) | inferred |
| 16 | 0x4bee4c | (unique, 0x1000012e, 4) = int_right((unique, 0x10000cde, 4), (const, 0x10, 8)) | (unique, 0x1000012e, 4) | (unique, 0x10000cde, 4), (const, 0x10, 8) | inferred |
| 17 | 0x4bee4c | (unique, 0x10000cde, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000cde, 4) | (unique, 0x48f00, 4) | inferred |
| 18 | 0x4bee50 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 19 | 0x4bee50 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x4bee54 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x4bee54 | (unique, 0x100001f5, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001f5, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 22 | 0x4bee54 | (unique, 0x1000054d, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x1008, 8)) | (unique, 0x1000054d, 8) | (unique, 0x100001f5, 8), (const, 0x1008, 8) | inferred |
| 23 | 0x4bee54 | (unique, 0xc200, 8) = ptradd((unique, 0x1000054d, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000054d, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 24 | 0x4bee60 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x4bee60 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 26 | 0x4bee60 | (unique, 0x1000086a, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x1000086a, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 27 | 0x4bee60 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000086a, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000086a, 8), (const, 0x18, 8) | inferred |
| 28 | 0x4bee64 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x4bee64 | (unique, 0x10000275, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000275, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 30 | 0x4bee64 | (unique, 0x10000565, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x1488, 8)) | (unique, 0x10000565, 8) | (unique, 0x10000275, 8), (const, 0x1488, 8) | inferred |
| 31 | 0x4bee64 | (unique, 0xc200, 8) = ptradd((unique, 0x10000565, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000565, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 32 | 0x4bee68 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000325, 8) | exact |
| 33 | 0x4bee68 | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 34 | 0x4bee68 | (unique, 0x10000325, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4bee68 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000315, 8), (const, 0x4, 8) | inferred |
| 36 | 0x4bee70 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000882, 8) | exact |
| 37 | 0x4bee70 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 38 | 0x4bee70 | (unique, 0x10000882, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000882, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4bee74 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a500, 2) | inferred |
| 40 | 0x4bee78 | if ((register, 0x108, 1)) goto (ram, 0x4bee98, 1) |  | (ram, 0x4bee98, 1), (register, 0x108, 1) | inferred |
| 41 | 0x4bee78 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 42 | 0x4bee80 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x4bee80 | (unique, 0x10000892, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000892, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 44 | 0x4bee80 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000892, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000892, 8), (const, 0x2, 8) | inferred |
| 45 | 0x4bee84 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 46 | 0x4bee84 | (unique, 0x1000032d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000032d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 47 | 0x4bee84 | (unique, 0x100006ba, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x4, 8)) | (unique, 0x100006ba, 8) | (unique, 0x1000032d, 8), (const, 0x4, 8) | inferred |
| 48 | 0x4bee84 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006ba, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006ba, 8), (const, 0x2, 8) | inferred |
| 49 | 0x4bee88 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 50 | 0x4bee8c | if ((register, 0x108, 1)) goto (ram, 0x4bee98, 1) |  | (ram, 0x4bee98, 1), (register, 0x108, 1) | inferred |
| 51 | 0x4bee90 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 52 | 0x4bee94 | branch((ram, 0x4bf0ac, 1)) |  | (ram, 0x4bf0ac, 1) | inferred |
| 53 | 0x4bee98 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 54 | 0x4beea0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100008b2, 8) | exact |
| 55 | 0x4beea0 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 56 | 0x4beea0 | (unique, 0x100008b2, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100008b2, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4beea4 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a500, 2) | inferred |
| 58 | 0x4beea8 | if ((register, 0x108, 1)) goto (ram, 0x4beec8, 1) |  | (ram, 0x4beec8, 1), (register, 0x108, 1) | inferred |
| 59 | 0x4beeb0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 60 | 0x4beeb0 | (unique, 0x100008c2, 8) = ptradd((register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0x100008c2, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 61 | 0x4beeb0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100008c2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008c2, 8), (const, 0x2, 8) | inferred |
| 62 | 0x4beeb4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x4beeb4 | (unique, 0x1000033d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 64 | 0x4beeb4 | (unique, 0x100006ca, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x4, 8)) | (unique, 0x100006ca, 8) | (unique, 0x1000033d, 8), (const, 0x4, 8) | inferred |
| 65 | 0x4beeb4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006ca, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006ca, 8), (const, 0x2, 8) | inferred |
| 66 | 0x4beeb8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 67 | 0x4beebc | if ((register, 0x108, 1)) goto (ram, 0x4beec8, 1) |  | (ram, 0x4beec8, 1), (register, 0x108, 1) | inferred |
| 68 | 0x4beec0 | (register, 0x4058, 8) = copy((const, 0x1, 8)) | (register, 0x4058, 8) | (const, 0x1, 8) | inferred |
| 69 | 0x4beec4 | branch((ram, 0x4bf0ac, 1)) |  | (ram, 0x4bf0ac, 1) | inferred |
| 70 | 0x4beec8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x2, 8) | exact |
| 71 | 0x4beed0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100008e2, 8) | exact |
| 72 | 0x4beed0 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 73 | 0x4beed0 | (unique, 0x100008e2, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100008e2, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4beed4 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a500, 2) | inferred |
| 75 | 0x4beed8 | if ((register, 0x108, 1)) goto (ram, 0x4beef8, 1) |  | (ram, 0x4beef8, 1), (register, 0x108, 1) | inferred |
| 76 | 0x4beee0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 77 | 0x4beee0 | (unique, 0x100008f2, 8) = ptradd((register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0x100008f2, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 78 | 0x4beee0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100008f2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100008f2, 8), (const, 0x2, 8) | inferred |
| 79 | 0x4beee4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 80 | 0x4beee4 | (unique, 0x1000034d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 81 | 0x4beee4 | (unique, 0x100006da, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x4, 8)) | (unique, 0x100006da, 8) | (unique, 0x1000034d, 8), (const, 0x4, 8) | inferred |
| 82 | 0x4beee4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006da, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006da, 8), (const, 0x2, 8) | inferred |
| 83 | 0x4beee8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 84 | 0x4beeec | if ((register, 0x108, 1)) goto (ram, 0x4beef8, 1) |  | (ram, 0x4beef8, 1), (register, 0x108, 1) | inferred |
| 85 | 0x4beef0 | (register, 0x4058, 8) = copy((const, 0x2, 8)) | (register, 0x4058, 8) | (const, 0x2, 8) | inferred |
| 86 | 0x4beef4 | branch((ram, 0x4bf0ac, 1)) |  | (ram, 0x4bf0ac, 1) | inferred |
| 87 | 0x4beef8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x3, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x3, 8) | exact |
| 88 | 0x4bef00 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000912, 8) | exact |
| 89 | 0x4bef00 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 90 | 0x4bef00 | (unique, 0x10000912, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000912, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4bef04 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a500, 2) | inferred |
| 92 | 0x4bef08 | if ((register, 0x108, 1)) goto (ram, 0x4bef28, 1) |  | (ram, 0x4bef28, 1), (register, 0x108, 1) | inferred |
| 93 | 0x4bef10 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 94 | 0x4bef10 | (unique, 0x10000922, 8) = ptradd((register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0x10000922, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 95 | 0x4bef10 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000922, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000922, 8), (const, 0x2, 8) | inferred |
| 96 | 0x4bef14 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 97 | 0x4bef14 | (unique, 0x1000035d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000035d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 98 | 0x4bef14 | (unique, 0x100006ea, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x4, 8)) | (unique, 0x100006ea, 8) | (unique, 0x1000035d, 8), (const, 0x4, 8) | inferred |
| 99 | 0x4bef14 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006ea, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006ea, 8), (const, 0x2, 8) | inferred |
| 100 | 0x4bef18 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 101 | 0x4bef1c | if ((register, 0x108, 1)) goto (ram, 0x4bef28, 1) |  | (ram, 0x4bef28, 1), (register, 0x108, 1) | inferred |
| 102 | 0x4bef20 | (register, 0x4058, 8) = copy((const, 0x3, 8)) | (register, 0x4058, 8) | (const, 0x3, 8) | inferred |
| 103 | 0x4bef24 | branch((ram, 0x4bf0ac, 1)) |  | (ram, 0x4bf0ac, 1) | inferred |
| 104 | 0x4bef28 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8) | exact |
| 105 | 0x4bef30 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000942, 8) | exact |
| 106 | 0x4bef30 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 107 | 0x4bef30 | (unique, 0x10000942, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000942, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4bef34 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a500, 2) | inferred |
| 109 | 0x4bef38 | if ((register, 0x108, 1)) goto (ram, 0x4bef58, 1) |  | (ram, 0x4bef58, 1), (register, 0x108, 1) | inferred |
| 110 | 0x4bef40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 111 | 0x4bef40 | (unique, 0x10000952, 8) = ptradd((register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0x10000952, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 112 | 0x4bef40 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000952, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000952, 8), (const, 0x2, 8) | inferred |
| 113 | 0x4bef44 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 114 | 0x4bef44 | (unique, 0x1000036d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000036d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 115 | 0x4bef44 | (unique, 0x100006fa, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x4, 8)) | (unique, 0x100006fa, 8) | (unique, 0x1000036d, 8), (const, 0x4, 8) | inferred |
| 116 | 0x4bef44 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006fa, 8), (const, 0x2, 8) | inferred |
| 117 | 0x4bef48 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 118 | 0x4bef4c | if ((register, 0x108, 1)) goto (ram, 0x4bef58, 1) |  | (ram, 0x4bef58, 1), (register, 0x108, 1) | inferred |
| 119 | 0x4bef50 | (register, 0x4058, 8) = copy((const, 0x4, 8)) | (register, 0x4058, 8) | (const, 0x4, 8) | inferred |
| 120 | 0x4bef54 | branch((ram, 0x4bf0ac, 1)) |  | (ram, 0x4bf0ac, 1) | inferred |
| 121 | 0x4bef58 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x5, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x5, 8) | exact |
| 122 | 0x4bef60 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000972, 8) | exact |
| 123 | 0x4bef60 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 124 | 0x4bef60 | (unique, 0x10000972, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000972, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4bef64 | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (unique, 0x4a500, 2) | inferred |
| 126 | 0x4bef68 | if ((register, 0x108, 1)) goto (ram, 0x4bef88, 1) |  | (ram, 0x4bef88, 1), (register, 0x108, 1) | inferred |
| 127 | 0x4bef70 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 128 | 0x4bef70 | (unique, 0x10000982, 8) = ptradd((register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0x10000982, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 129 | 0x4bef70 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000982, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000982, 8), (const, 0x2, 8) | inferred |
| 130 | 0x4bef74 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 131 | 0x4bef74 | (unique, 0x1000037d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000037d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 132 | 0x4bef74 | (unique, 0x1000070a, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x4, 8)) | (unique, 0x1000070a, 8) | (unique, 0x1000037d, 8), (const, 0x4, 8) | inferred |
| 133 | 0x4bef74 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000070a, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000070a, 8), (const, 0x2, 8) | inferred |
| 134 | 0x4bef78 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 135 | 0x4bef7c | if ((register, 0x108, 1)) goto (ram, 0x4bef88, 1) |  | (ram, 0x4bef88, 1), (register, 0x108, 1) | inferred |
| 136 | 0x4bef80 | (register, 0x4058, 8) = copy((const, 0x5, 8)) | (register, 0x4058, 8) | (const, 0x5, 8) | inferred |
| 137 | 0x4bef84 | branch((ram, 0x4bf0ac, 1)) |  | (ram, 0x4bf0ac, 1) | inferred |
| 138 | 0x4bef88 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x6, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x6, 8) | exact |
| 139 | 0x4bef90 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100009a2, 8) | exact |
| 140 | 0x4bef90 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 141 | 0x4bef90 | (unique, 0x100009a2, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100009a2, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 142 | 0x4bef94 | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (register, 0x4048, 4) | inferred |
| 143 | 0x4bef94 | (register, 0x4068, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4068, 4) | (unique, 0x4a900, 2) | inferred |
| 144 | 0x4bef98 | if ((register, 0x108, 1)) goto (ram, 0x4befb8, 1) |  | (ram, 0x4befb8, 1), (register, 0x108, 1) | inferred |
| 145 | 0x4befa0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 146 | 0x4befa0 | (unique, 0x100009b2, 8) = ptradd((register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0x100009b2, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 147 | 0x4befa0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100009b2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100009b2, 8), (const, 0x2, 8) | inferred |
| 148 | 0x4befa4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 149 | 0x4befa4 | (unique, 0x1000038d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000038d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 150 | 0x4befa4 | (unique, 0x1000071a, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x4, 8)) | (unique, 0x1000071a, 8) | (unique, 0x1000038d, 8), (const, 0x4, 8) | inferred |
| 151 | 0x4befa4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000071a, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000071a, 8), (const, 0x2, 8) | inferred |
| 152 | 0x4befa8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 153 | 0x4befac | if ((register, 0x108, 1)) goto (ram, 0x4befb8, 1) |  | (ram, 0x4befb8, 1), (register, 0x108, 1) | inferred |
| 154 | 0x4befb0 | (register, 0x4058, 8) = copy((const, 0x6, 8)) | (register, 0x4058, 8) | (const, 0x6, 8) | inferred |
| 155 | 0x4befb4 | branch((ram, 0x4bf0ac, 1)) |  | (ram, 0x4bf0ac, 1) | inferred |
| 156 | 0x4befb8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x7, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x7, 8) | exact |
| 157 | 0x4befc0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100009d2, 8) | exact |
| 158 | 0x4befc0 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 159 | 0x4befc0 | (unique, 0x100009d2, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100009d2, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 160 | 0x4befc4 | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (register, 0x4048, 4) | inferred |
| 161 | 0x4befc4 | (register, 0x4068, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4068, 4) | (unique, 0x4a900, 2) | inferred |
| 162 | 0x4befc8 | if ((register, 0x108, 1)) goto (ram, 0x4befe8, 1) |  | (ram, 0x4befe8, 1), (register, 0x108, 1) | inferred |
| 163 | 0x4befd0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 164 | 0x4befd0 | (unique, 0x100009e2, 8) = ptradd((register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0x100009e2, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 165 | 0x4befd0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100009e2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100009e2, 8), (const, 0x2, 8) | inferred |
| 166 | 0x4befd4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 167 | 0x4befd4 | (unique, 0x1000039d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000039d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 168 | 0x4befd4 | (unique, 0x1000072a, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x4, 8)) | (unique, 0x1000072a, 8) | (unique, 0x1000039d, 8), (const, 0x4, 8) | inferred |
| 169 | 0x4befd4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000072a, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000072a, 8), (const, 0x2, 8) | inferred |
| 170 | 0x4befd8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 171 | 0x4befdc | if ((register, 0x108, 1)) goto (ram, 0x4befe8, 1) |  | (ram, 0x4befe8, 1), (register, 0x108, 1) | inferred |
| 172 | 0x4befe0 | (register, 0x4058, 8) = copy((const, 0x7, 8)) | (register, 0x4058, 8) | (const, 0x7, 8) | inferred |
| 173 | 0x4befe4 | branch((ram, 0x4bf0ac, 1)) |  | (ram, 0x4bf0ac, 1) | inferred |
| 174 | 0x4befe8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 175 | 0x4beff0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000a02, 8) | exact |
| 176 | 0x4beff0 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 177 | 0x4beff0 | (unique, 0x10000a02, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000a02, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4beff4 | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (register, 0x4048, 4) | inferred |
| 179 | 0x4beff4 | (register, 0x4068, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4068, 4) | (unique, 0x4a900, 2) | inferred |
| 180 | 0x4beff8 | if ((register, 0x108, 1)) goto (ram, 0x4bf018, 1) |  | (ram, 0x4bf018, 1), (register, 0x108, 1) | inferred |
| 181 | 0x4bf000 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 182 | 0x4bf000 | (unique, 0x10000a12, 8) = ptradd((register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0x10000a12, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 183 | 0x4bf000 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000a12, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a12, 8), (const, 0x2, 8) | inferred |
| 184 | 0x4bf004 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 185 | 0x4bf004 | (unique, 0x100003ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003ad, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 186 | 0x4bf004 | (unique, 0x1000073a, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x4, 8)) | (unique, 0x1000073a, 8) | (unique, 0x100003ad, 8), (const, 0x4, 8) | inferred |
| 187 | 0x4bf004 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000073a, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000073a, 8), (const, 0x2, 8) | inferred |
| 188 | 0x4bf008 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 189 | 0x4bf00c | if ((register, 0x108, 1)) goto (ram, 0x4bf018, 1) |  | (ram, 0x4bf018, 1), (register, 0x108, 1) | inferred |
| 190 | 0x4bf010 | (register, 0x4058, 8) = copy((const, 0x8, 8)) | (register, 0x4058, 8) | (const, 0x8, 8) | inferred |
| 191 | 0x4bf014 | branch((ram, 0x4bf0ac, 1)) |  | (ram, 0x4bf0ac, 1) | inferred |
| 192 | 0x4bf018 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x9, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x9, 8) | exact |
| 193 | 0x4bf020 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000a32, 8) | exact |
| 194 | 0x4bf020 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 195 | 0x4bf020 | (unique, 0x10000a32, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000a32, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 196 | 0x4bf024 | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (register, 0x4048, 4) | inferred |
| 197 | 0x4bf024 | (register, 0x4068, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4068, 4) | (unique, 0x4a900, 2) | inferred |
| 198 | 0x4bf028 | if ((register, 0x108, 1)) goto (ram, 0x4bf048, 1) |  | (ram, 0x4bf048, 1), (register, 0x108, 1) | inferred |
| 199 | 0x4bf030 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 200 | 0x4bf030 | (unique, 0x10000a42, 8) = ptradd((register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0x10000a42, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 201 | 0x4bf030 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000a42, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a42, 8), (const, 0x2, 8) | inferred |
| 202 | 0x4bf034 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 203 | 0x4bf034 | (unique, 0x100003bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003bd, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 204 | 0x4bf034 | (unique, 0x1000074a, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x4, 8)) | (unique, 0x1000074a, 8) | (unique, 0x100003bd, 8), (const, 0x4, 8) | inferred |
| 205 | 0x4bf034 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000074a, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000074a, 8), (const, 0x2, 8) | inferred |
| 206 | 0x4bf038 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 207 | 0x4bf03c | if ((register, 0x108, 1)) goto (ram, 0x4bf048, 1) |  | (ram, 0x4bf048, 1), (register, 0x108, 1) | inferred |
| 208 | 0x4bf040 | (register, 0x4058, 8) = copy((const, 0x9, 8)) | (register, 0x4058, 8) | (const, 0x9, 8) | inferred |
| 209 | 0x4bf044 | branch((ram, 0x4bf0ac, 1)) |  | (ram, 0x4bf0ac, 1) | inferred |
| 210 | 0x4bf048 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0xa, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0xa, 8) | exact |
| 211 | 0x4bf050 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000a62, 8) | exact |
| 212 | 0x4bf050 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 213 | 0x4bf050 | (unique, 0x10000a62, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000a62, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 214 | 0x4bf054 | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (register, 0x4048, 4) | inferred |
| 215 | 0x4bf054 | (register, 0x4068, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4068, 4) | (unique, 0x4a900, 2) | inferred |
| 216 | 0x4bf058 | if ((register, 0x108, 1)) goto (ram, 0x4bf078, 1) |  | (ram, 0x4bf078, 1), (register, 0x108, 1) | inferred |
| 217 | 0x4bf060 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 218 | 0x4bf060 | (unique, 0x10000a72, 8) = ptradd((register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0x10000a72, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 219 | 0x4bf060 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000a72, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000a72, 8), (const, 0x2, 8) | inferred |
| 220 | 0x4bf064 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 221 | 0x4bf064 | (unique, 0x100003cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003cd, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 222 | 0x4bf064 | (unique, 0x1000075a, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x4, 8)) | (unique, 0x1000075a, 8) | (unique, 0x100003cd, 8), (const, 0x4, 8) | inferred |
| 223 | 0x4bf064 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000075a, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000075a, 8), (const, 0x2, 8) | inferred |
| 224 | 0x4bf068 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 225 | 0x4bf06c | if ((register, 0x108, 1)) goto (ram, 0x4bf078, 1) |  | (ram, 0x4bf078, 1), (register, 0x108, 1) | inferred |
| 226 | 0x4bf070 | (register, 0x4058, 8) = copy((const, 0xa, 8)) | (register, 0x4058, 8) | (const, 0xa, 8) | inferred |
| 227 | 0x4bf074 | branch((ram, 0x4bf0ac, 1)) |  | (ram, 0x4bf0ac, 1) | inferred |
| 228 | 0x4bf078 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0xb, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0xb, 8) | exact |
| 229 | 0x4bf080 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000a92, 8) | exact |
| 230 | 0x4bf080 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 231 | 0x4bf080 | (unique, 0x10000a92, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000a92, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 232 | 0x4bf084 | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (register, 0x4048, 4) | inferred |
| 233 | 0x4bf084 | (register, 0x4068, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4068, 4) | (unique, 0x4a900, 2) | inferred |
| 234 | 0x4bf088 | if ((register, 0x108, 1)) goto (ram, 0x4bf0a8, 1) |  | (ram, 0x4bf0a8, 1), (register, 0x108, 1) | inferred |
| 235 | 0x4bf090 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 236 | 0x4bf090 | (unique, 0x10000aa2, 8) = ptradd((register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8)) | (unique, 0x10000aa2, 8) | (register, 0x4058, 8), (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 237 | 0x4bf090 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000aa2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000aa2, 8), (const, 0x2, 8) | inferred |
| 238 | 0x4bf094 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 239 | 0x4bf094 | (unique, 0x100003dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003dd, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 240 | 0x4bf094 | (unique, 0x1000076a, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x4, 8)) | (unique, 0x1000076a, 8) | (unique, 0x100003dd, 8), (const, 0x4, 8) | inferred |
| 241 | 0x4bf094 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000076a, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000076a, 8), (const, 0x2, 8) | inferred |
| 242 | 0x4bf098 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 243 | 0x4bf09c | if ((register, 0x108, 1)) goto (ram, 0x4bf0a8, 1) |  | (ram, 0x4bf0a8, 1), (register, 0x108, 1) | inferred |
| 244 | 0x4bf0a0 | (register, 0x4058, 8) = copy((const, 0xb, 8)) | (register, 0x4058, 8) | (const, 0xb, 8) | inferred |
| 245 | 0x4bf0a4 | branch((ram, 0x4bf0ac, 1)) |  | (ram, 0x4bf0ac, 1) | inferred |
| 246 | 0x4bf0a8 | (register, 0x4058, 8) = copy((const, 0xc, 8)) | (register, 0x4058, 8) | (const, 0xc, 8) | inferred |
| 247 | 0x4bf0ac | (unique, 0x24300, 4) = int_and((unique, 0x10000ce2, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000ce2, 4), (const, 0xffff, 4) | inferred |
| 248 | 0x4bf0ac | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (register, 0x4058, 8)... | inferred |
| 249 | 0x4bf0ac | (unique, 0x10000ce2, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000ce2, 4) | (unique, 0x48f00, 4) | inferred |
| 250 | 0x4bf0b0 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 251 | 0x4bf0b4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 252 | 0x4bf0b4 | (unique, 0x100002a5, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100002a5, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 253 | 0x4bf0b4 | (unique, 0x1000057d, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x1b48, 8)) | (unique, 0x1000057d, 8) | (unique, 0x100002a5, 8), (const, 0x1b48, 8) | inferred |
| 254 | 0x4bf0b4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000057d, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000057d, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 255 | 0x4bf0b8 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4050, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4050, 8) | exact |
| 256 | 0x4bf0c0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000ac2, 8) | exact |
| 257 | 0x4bf0c0 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (unique, 0x24100, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (unique, 0x24100, 8), (const, 0x2, 8) | inferred |
| 258 | 0x4bf0c0 | (unique, 0x10000ac2, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000ac2, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 259 | 0x4bf0c4 | *((unique, 0x10000405, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0x10000405, 8), (unique, 0x4a900, 2) | exact |
| 260 | 0x4bf0c4 | (unique, 0x100003f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003f5, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 261 | 0x4bf0c4 | (unique, 0x10000405, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 262 | 0x4bf0c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003f5, 8), (const, 0x16, 8) | inferred |
| 263 | 0x4bf0c8 | (unique, 0x2000, 1) = int_less((unique, 0x24300, 4), (register, 0x4048, 4)) | (unique, 0x2000, 1) | (unique, 0x24300, 4), (register, 0x4048, 4) | inferred |
| 264 | 0x4bf0c8 | if ((unique, 0x2000, 1)) goto (ram, 0x4bf0d4, 1) |  | (ram, 0x4bf0d4, 1), (unique, 0x2000, 1) | inferred |
| 265 | 0x4bf0d4 | (unique, 0x9700, 4) = int_and((unique, 0x10000ce6, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x10000ce6, 4), (const, 0xffff, 4) | inferred |
| 266 | 0x4bf0d4 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x9700, 4) | inferred |
| 267 | 0x4bf0d4 | (unique, 0x10000ce6, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000ce6, 4) | (unique, 0x48f00, 4) | inferred |
| 268 | 0x4bf0d8 | if ((register, 0x108, 1)) goto (ram, 0x4bf0f8, 1) |  | (ram, 0x4bf0f8, 1), (register, 0x108, 1) | inferred |
| 269 | 0x4bf0dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 270 | 0x4bf0dc | (unique, 0x1000040d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000040d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 271 | 0x4bf0dc | (unique, 0x1000078a, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x1000078a, 8) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 272 | 0x4bf0dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000078a, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000078a, 8), (const, 0x2, 8) | inferred |
| 273 | 0x4bf0e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 274 | 0x4bf0e0 | (unique, 0x1000041d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000041d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 275 | 0x4bf0e0 | (unique, 0x1000079a, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x4, 8)) | (unique, 0x1000079a, 8) | (unique, 0x1000041d, 8), (const, 0x4, 8) | inferred |
| 276 | 0x4bf0e0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000079a, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000079a, 8), (const, 0x2, 8) | inferred |
| 277 | 0x4bf0e4 | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 278 | 0x4bf0ec | if ((register, 0x105, 1)) goto (ram, 0x4bf0fc, 1) |  | (ram, 0x4bf0fc, 1), (register, 0x105, 1) | inferred |
| 279 | 0x4bf0f0 | (register, 0x4048, 1) = copy((const, 0xff, 1)) | (register, 0x4048, 1) | (const, 0xff, 1) | inferred |
| 280 | 0x4bf0f0 | (unique, 0x1000042d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000042d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 281 | 0x4bf0f0 | (register, 0x4040, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x26, 8)) | (register, 0x4040, 8) | (unique, 0x1000042d, 8), (const, 0x26, 8) | inferred |
| 282 | 0x4bf0f4 | branch((ram, 0x4bf100, 1)) |  | (ram, 0x4bf100, 1) | inferred |
| 283 | 0x4bf0fc | (register, 0x4048, 1) = copy((const, 0x1, 1)) | (register, 0x4048, 1) | (const, 0x1, 1) | inferred |
| 284 | 0x4bf100 | *((register, 0x4040, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 1) | exact |
| 285 | 0x4bf100 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 286 | 0x4bf104 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000445, 8) | exact |
| 287 | 0x4bf104 | (register, 0x4048, 8) = int_zext((unique, 0x10000cea, 4)) | (register, 0x4048, 8) | (unique, 0x10000cea, 4) | inferred |
| 288 | 0x4bf104 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 289 | 0x4bf104 | (unique, 0x10000445, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000445, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 290 | 0x4bf104 | (unique, 0x10000cea, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000cea, 4) | (unique, 0x48f00, 4) | inferred |
| 291 | 0x4bf10c | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 292 | 0x4bf10c | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 293 | 0x4bf110 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 294 | 0x4bf110 | (unique, 0x10000205, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000205, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 295 | 0x4bf110 | (unique, 0x10000595, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x1008, 8)) | (unique, 0x10000595, 8) | (unique, 0x10000205, 8), (const, 0x1008, 8) | inferred |
| 296 | 0x4bf110 | (unique, 0xc200, 8) = ptradd((unique, 0x10000595, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000595, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 297 | 0x4bf114 | (unique, 0x1000019a, 4) = int_right((unique, 0x10000cee, 4), (const, 0x10, 8)) | (unique, 0x1000019a, 4) | (unique, 0x10000cee, 4), (const, 0x10, 8) | inferred |
| 298 | 0x4bf114 | (register, 0x4058, 8) = int_zext((unique, 0x1000019a, 4)) | (register, 0x4058, 8) | (unique, 0x1000019a, 4) | inferred |
| 299 | 0x4bf114 | (register, 0x4058, 8) = int_zext((unique, 0x1000019a, 4)) | (register, 0x4058, 8) | (unique, 0x1000019a, 4) | inferred |
| 300 | 0x4bf114 | (unique, 0x10000cee, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000cee, 4) | (unique, 0x48f00, 4) | inferred |
| 301 | 0x4bf11c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000cf2, 8) | exact |
| 302 | 0x4bf11c | (unique, 0x10000ae2, 8) = ptradd((register, 0x4040, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000ae2, 8) | (register, 0x4040, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 303 | 0x4bf11c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000ae2, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000ae2, 8), (const, 0x20, 8) | inferred |
| 304 | 0x4bf11c | (unique, 0x10000cf2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000cf2, 8) | (unique, 0xbe00, 8) | inferred |
| 305 | 0x4bf120 | (unique, 0x100001d9, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x100001d9, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 306 | 0x4bf120 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 307 | 0x4bf124 | (unique, 0x31500, 1) = int_equal((unique, 0x100001d9, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x100001d9, 2), (const, 0x0, 2) | inferred |
| 308 | 0x4bf124 | if ((unique, 0x31500, 1)) goto (ram, 0x4bf158, 1) |  | (ram, 0x4bf158, 1), (unique, 0x31500, 1) | inferred |
| 309 | 0x4bf128 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x1, 2) | inferred |
| 310 | 0x4bf12c | if ((register, 0x108, 1)) goto (ram, 0x4bf164, 1) |  | (ram, 0x4bf164, 1), (register, 0x108, 1) | inferred |
| 311 | 0x4bf130 | (unique, 0x24300, 4) = int_and((unique, 0x10000cfa, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000cfa, 4), (const, 0xffff, 4) | inferred |
| 312 | 0x4bf130 | (unique, 0x10000cfa, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000cfa, 4) | (unique, 0x48f00, 4) | inferred |
| 313 | 0x4bf138 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 314 | 0x4bf140 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x4bf140 | (unique, 0x100002b5, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100002b5, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 316 | 0x4bf140 | (unique, 0x100005ad, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x1b48, 8)) | (unique, 0x100005ad, 8) | (unique, 0x100002b5, 8), (const, 0x1b48, 8) | inferred |
| 317 | 0x4bf140 | (unique, 0xc200, 8) = ptradd((unique, 0x100005ad, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ad, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 318 | 0x4bf144 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 319 | 0x4bf144 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 320 | 0x4bf144 | (unique, 0x10000afa, 8) = ptradd((register, 0x4040, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000afa, 8) | (register, 0x4040, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 321 | 0x4bf144 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000afa, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000afa, 8), (const, 0x18, 8) | inferred |
| 322 | 0x4bf148 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 323 | 0x4bf14c | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 324 | 0x4bf154 | branch((ram, 0x4bf2e8, 1)) |  | (ram, 0x4bf2e8, 1) | inferred |
| 325 | 0x4bf158 | (register, 0x40a8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a8, 4) | (const, 0xffffffff, 4) | inferred |
| 326 | 0x4bf160 | branch((ram, 0x4bf2b4, 1)) |  | (ram, 0x4bf2b4, 1) | inferred |
| 327 | 0x4bf168 | (register, 0x5120, 4) = copy((const, 0x497423fe, 4)) | (register, 0x5120, 4) | (const, 0x497423fe, 4) | inferred |
| 328 | 0x4bf16c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 329 | 0x4bf170 | (unique, 0x1000045d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 330 | 0x4bf170 | (unique, 0x100007c2, 8) = ptrsub((unique, 0x1000045d, 8), (const, 0x0, 8)) | (unique, 0x100007c2, 8) | (unique, 0x1000045d, 8), (const, 0x0, 8) | inferred |
| 331 | 0x4bf170 | (unique, 0x10000b12, 8) = ptrsub((unique, 0x100007c2, 8), (const, 0x0, 8)) | (unique, 0x10000b12, 8) | (unique, 0x100007c2, 8), (const, 0x0, 8) | inferred |
| 332 | 0x4bf170 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000b12, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b12, 8), (const, 0x8, 8) | inferred |
| 333 | 0x4bf174 | (register, 0x40a8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a8, 4) | (const, 0xffffffff, 4) | inferred |
| 334 | 0x4bf180 | (unique, 0x10000cd2, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000cd2, 4) | (register, 0x40a8, 4) | inferred |
| 335 | 0x4bf184 | (unique, 0xa900, 8) = int_and((register, 0x4048, 8), (const, 0xffff, 8)) | (unique, 0xa900, 8) | (register, 0x4048, 8), (const, 0xffff, 8) | inferred |
| 336 | 0x4bf184 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 337 | 0x4bf184 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 338 | 0x4bf184 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 339 | 0x4bf184 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 340 | 0x4bf184 | (register, 0x40a8, 4) = phi((unique, 0x10000cd2, 4), (unique, 0x10000cd6, 4)) | (register, 0x40a8, 4) | (unique, 0x10000cd2, 4), (unique, 0x10000cd6, 4) | inferred |
| 341 | 0x4bf188 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 342 | 0x4bf188 | (unique, 0x10000215, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000215, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 343 | 0x4bf188 | (unique, 0x100005c5, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x1008, 8)) | (unique, 0x100005c5, 8) | (unique, 0x10000215, 8), (const, 0x1008, 8) | inferred |
| 344 | 0x4bf188 | (unique, 0xc200, 8) = ptradd((unique, 0x100005c5, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005c5, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 345 | 0x4bf18c | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0x10, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 346 | 0x4bf190 | (unique, 0x24300, 4) = int_and((unique, 0x10000cfe, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000cfe, 4), (const, 0xffff, 4) | inferred |
| 347 | 0x4bf190 | (unique, 0x10000cfe, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000cfe, 4) | (register, 0x4040, 4) | inferred |
| 348 | 0x4bf194 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 349 | 0x4bf19c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 350 | 0x4bf19c | (unique, 0x10000b2a, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000b2a, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 351 | 0x4bf19c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b2a, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b2a, 8), (const, 0x18, 8) | inferred |
| 352 | 0x4bf1a0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 353 | 0x4bf1a0 | (unique, 0x10000285, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000285, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 354 | 0x4bf1a0 | (unique, 0x100005dd, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x1488, 8)) | (unique, 0x100005dd, 8) | (unique, 0x10000285, 8), (const, 0x1488, 8) | inferred |
| 355 | 0x4bf1a0 | (unique, 0xc200, 8) = ptradd((unique, 0x100005dd, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005dd, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 356 | 0x4bf1a4 | (unique, 0x23d00, 4) = (register, 0x40b0, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x40b0, 4), (register, 0x4048, 4) | exact |
| 357 | 0x4bf1a4 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 358 | 0x4bf1a8 | (unique, 0xb700, 8) = int_sext((unique, 0x10000d02, 4)) | (unique, 0xb700, 8) | (unique, 0x10000d02, 4) | inferred |
| 359 | 0x4bf1a8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 360 | 0x4bf1a8 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 361 | 0x4bf1a8 | (unique, 0x10000d02, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000d02, 4) | (unique, 0x23d00, 4) | inferred |
| 362 | 0x4bf1ac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000048d, 8) | exact |
| 363 | 0x4bf1ac | (unique, 0x1000047d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000047d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 364 | 0x4bf1ac | (unique, 0x1000048d, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000048d, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 365 | 0x4bf1ac | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000047d, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000047d, 8), (const, 0x4, 8) | inferred |
| 366 | 0x4bf1b0 | (unique, 0x9700, 4) = int_and((unique, 0x10000d06, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x10000d06, 4), (const, 0xffff, 4) | inferred |
| 367 | 0x4bf1b0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (unique, 0x9700, 4) | inferred |
| 368 | 0x4bf1b0 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 369 | 0x4bf1b0 | (unique, 0x10000d06, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000d06, 4) | (unique, 0x49a00, 4) | inferred |
| 370 | 0x4bf1b4 | if ((register, 0x108, 1)) goto (ram, 0x4bf1c4, 1) |  | (ram, 0x4bf1c4, 1), (register, 0x108, 1) | inferred |
| 371 | 0x4bf1b4 | (unique, 0x10000cda, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000cda, 4) | (register, 0x40a8, 4) | inferred |
| 372 | 0x4bf1b8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 373 | 0x4bf1b8 | (unique, 0x10000495, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000495, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 374 | 0x4bf1b8 | (unique, 0x100007ea, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x4, 8)) | (unique, 0x100007ea, 8) | (unique, 0x10000495, 8), (const, 0x4, 8) | inferred |
| 375 | 0x4bf1b8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100007ea, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007ea, 8), (const, 0x2, 8) | inferred |
| 376 | 0x4bf1bc | (unique, 0x7f00, 4) = int_right((unique, 0x10000d0a, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x10000d0a, 4), (const, 0x10, 4) | inferred |
| 377 | 0x4bf1bc | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (unique, 0x7f00, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (unique, 0x7f00, 4) | inferred |
| 378 | 0x4bf1bc | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 379 | 0x4bf1bc | (unique, 0x10000d0a, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000d0a, 4) | (unique, 0x49a00, 4) | inferred |
| 380 | 0x4bf1c0 | if ((register, 0x108, 1)) goto (ram, 0x4bf28c, 1) |  | (ram, 0x4bf28c, 1), (register, 0x108, 1) | inferred |
| 381 | 0x4bf1c4 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 382 | 0x4bf1c4 | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 383 | 0x4bf1c8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 384 | 0x4bf1c8 | (unique, 0x10000225, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000225, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 385 | 0x4bf1c8 | (unique, 0x100005f5, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x1008, 8)) | (unique, 0x100005f5, 8) | (unique, 0x10000225, 8), (const, 0x1008, 8) | inferred |
| 386 | 0x4bf1c8 | (unique, 0xc200, 8) = ptradd((unique, 0x100005f5, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f5, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 387 | 0x4bf1cc | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 388 | 0x4bf1cc | if ((unique, 0x31600, 1)) goto (ram, 0x4bf28c, 1) |  | (ram, 0x4bf28c, 1), (unique, 0x31600, 1) | inferred |
| 389 | 0x4bf1d4 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 390 | 0x4bf1d4 | (unique, 0xa700, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 391 | 0x4bf1d8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 392 | 0x4bf1d8 | (unique, 0x10000235, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000235, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 393 | 0x4bf1d8 | (unique, 0x1000060d, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x1008, 8)) | (unique, 0x1000060d, 8) | (unique, 0x10000235, 8), (const, 0x1008, 8) | inferred |
| 394 | 0x4bf1d8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000060d, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000060d, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 395 | 0x4bf1dc | (unique, 0x100001aa, 4) = int_right((unique, 0x10000d0e, 4), (const, 0x10, 8)) | (unique, 0x100001aa, 4) | (unique, 0x10000d0e, 4), (const, 0x10, 8) | inferred |
| 396 | 0x4bf1dc | (register, 0x4040, 8) = int_zext((unique, 0x100001aa, 4)) | (register, 0x4040, 8) | (unique, 0x100001aa, 4) | inferred |
| 397 | 0x4bf1dc | (register, 0x4040, 8) = int_zext((unique, 0x100001aa, 4)) | (register, 0x4040, 8) | (unique, 0x100001aa, 4) | inferred |
| 398 | 0x4bf1dc | (register, 0x4040, 8) = int_zext((unique, 0x100001aa, 4)) | (register, 0x4040, 8) | (unique, 0x100001aa, 4) | inferred |
| 399 | 0x4bf1dc | (unique, 0x10000d0e, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000d0e, 4) | (register, 0x4040, 4) | inferred |
| 400 | 0x4bf1e0 | (unique, 0x100001ae, 4) = int_right((unique, 0x10000d12, 4), (const, 0x10, 8)) | (unique, 0x100001ae, 4) | (unique, 0x10000d12, 4), (const, 0x10, 8) | inferred |
| 401 | 0x4bf1e0 | (register, 0x4048, 8) = int_zext((unique, 0x100001ae, 4)) | (register, 0x4048, 8) | (unique, 0x100001ae, 4) | inferred |
| 402 | 0x4bf1e0 | (register, 0x4048, 8) = int_zext((unique, 0x100001ae, 4)) | (register, 0x4048, 8) | (unique, 0x100001ae, 4) | inferred |
| 403 | 0x4bf1e0 | (register, 0x4048, 8) = int_zext((unique, 0x100001ae, 4)) | (register, 0x4048, 8) | (unique, 0x100001ae, 4) | inferred |
| 404 | 0x4bf1e0 | (unique, 0x10000d12, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000d12, 4) | (unique, 0x49a00, 4) | inferred |
| 405 | 0x4bf1e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 406 | 0x4bf1ec | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 407 | 0x4bf1ec | (unique, 0x10000b7a, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000b7a, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 408 | 0x4bf1ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b7a, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b7a, 8), (const, 0x10, 8) | inferred |
| 409 | 0x4bf1f0 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 410 | 0x4bf1f0 | (unique, 0x10000b8a, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000b8a, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 411 | 0x4bf1f0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b8a, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b8a, 8), (const, 0x12, 8) | inferred |
| 412 | 0x4bf1f4 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 413 | 0x4bf1f4 | (unique, 0x10000b9a, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000b9a, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 414 | 0x4bf1f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000b9a, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000b9a, 8), (const, 0x14, 8) | inferred |
| 415 | 0x4bf20c | (unique, 0x1000005a, 4) = int2float((unique, 0x10000012, 4)) | (unique, 0x1000005a, 4) | (unique, 0x10000012, 4) | inferred |
| 416 | 0x4bf20c | (unique, 0x10000012, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000012, 4) | (register, 0x5000, 2) | inferred |
| 417 | 0x4bf210 | (unique, 0x100000b2, 4) = int2float((unique, 0x1000007e, 4)) | (unique, 0x100000b2, 4) | (unique, 0x1000007e, 4) | inferred |
| 418 | 0x4bf210 | (unique, 0x1000007e, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x1000007e, 4) | (register, 0x5020, 2) | inferred |
| 419 | 0x4bf214 | (unique, 0x10000106, 4) = int2float((unique, 0x100000d2, 4)) | (unique, 0x10000106, 4) | (unique, 0x100000d2, 4) | inferred |
| 420 | 0x4bf214 | (unique, 0x100000d2, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100000d2, 4) | (register, 0x5040, 2) | inferred |
| 421 | 0x4bf218 | (unique, 0x1000005e, 4) = float_mult((unique, 0x1000005a, 4), (const, 0x3e000000, 4)) | (unique, 0x1000005e, 4) | (unique, 0x1000005a, 4), (const, 0x3e000000, 4) | inferred |
| 422 | 0x4bf21c | (unique, 0x100000b6, 4) = float_mult((unique, 0x100000b2, 4), (const, 0x3e000000, 4)) | (unique, 0x100000b6, 4) | (unique, 0x100000b2, 4), (const, 0x3e000000, 4) | inferred |
| 423 | 0x4bf220 | (unique, 0x1000010a, 4) = float_mult((unique, 0x10000106, 4), (const, 0x3e000000, 4)) | (unique, 0x1000010a, 4) | (unique, 0x10000106, 4), (const, 0x3e000000, 4) | inferred |
| 424 | 0x4bf22c | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 425 | 0x4bf22c | (unique, 0x10000bda, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000bda, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 426 | 0x4bf22c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000bda, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000bda, 8), (const, 0x10, 8) | inferred |
| 427 | 0x4bf230 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 428 | 0x4bf230 | (unique, 0x10000bea, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000bea, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 429 | 0x4bf230 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000bea, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000bea, 8), (const, 0x12, 8) | inferred |
| 430 | 0x4bf234 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 431 | 0x4bf234 | (unique, 0x10000bfa, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000bfa, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 432 | 0x4bf234 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000bfa, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000bfa, 8), (const, 0x14, 8) | inferred |
| 433 | 0x4bf248 | (unique, 0x10000066, 4) = int2float((unique, 0x1000001e, 4)) | (unique, 0x10000066, 4) | (unique, 0x1000001e, 4) | inferred |
| 434 | 0x4bf248 | (unique, 0x1000001e, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x1000001e, 4) | (register, 0x5000, 2) | inferred |
| 435 | 0x4bf24c | (unique, 0x100000be, 4) = int2float((unique, 0x1000008a, 4)) | (unique, 0x100000be, 4) | (unique, 0x1000008a, 4) | inferred |
| 436 | 0x4bf24c | (unique, 0x1000008a, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x1000008a, 4) | (register, 0x5020, 2) | inferred |
| 437 | 0x4bf250 | (unique, 0x10000112, 4) = int2float((unique, 0x100000de, 4)) | (unique, 0x10000112, 4) | (unique, 0x100000de, 4) | inferred |
| 438 | 0x4bf250 | (unique, 0x100000de, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100000de, 4) | (register, 0x5040, 2) | inferred |
| 439 | 0x4bf254 | (unique, 0x1000006a, 4) = float_mult((unique, 0x10000066, 4), (const, 0x3e000000, 4)) | (unique, 0x1000006a, 4) | (unique, 0x10000066, 4), (const, 0x3e000000, 4) | inferred |
| 440 | 0x4bf258 | (unique, 0x100000c2, 4) = float_mult((unique, 0x100000be, 4), (const, 0x3e000000, 4)) | (unique, 0x100000c2, 4) | (unique, 0x100000be, 4), (const, 0x3e000000, 4) | inferred |
| 441 | 0x4bf25c | (unique, 0x10000116, 4) = float_mult((unique, 0x10000112, 4), (const, 0x3e000000, 4)) | (unique, 0x10000116, 4) | (unique, 0x10000112, 4), (const, 0x3e000000, 4) | inferred |
| 442 | 0x4bf268 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 443 | 0x4bf268 | (unique, 0x100004bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 444 | 0x4bf268 | (unique, 0x1000080a, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0x0, 8)) | (unique, 0x1000080a, 8) | (unique, 0x100004bd, 8), (const, 0x0, 8) | inferred |
| 445 | 0x4bf268 | (unique, 0x10000c0a, 8) = ptrsub((unique, 0x1000080a, 8), (const, 0x0, 8)) | (unique, 0x10000c0a, 8) | (unique, 0x1000080a, 8), (const, 0x0, 8) | inferred |
| 446 | 0x4bf268 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c0a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c0a, 8), (const, 0x18, 8) | inferred |
| 447 | 0x4bf26c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 448 | 0x4bf270 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 449 | 0x4bf274 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 450 | 0x4bf274 | (unique, 0x3b500, 8) = phi((unique, 0x10000cb2, 8), (unique, 0x10000cba, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000cb2, 8), (unique, 0x10000cba, 8) | inferred |
| 451 | 0x4bf274 | (unique, 0x10000cb2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000cb2, 8) | (unique, 0x23700, 8) | inferred |
| 452 | 0x4bf274 | (unique, 0x10000cba, 8) = copy((unique, 0x10000d16, 8)) | (unique, 0x10000cba, 8) | (unique, 0x10000d16, 8) | inferred |
| 453 | 0x4bf274 | (unique, 0x10000d16, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d16, 8) | (unique, 0x23700, 8) | inferred |
| 454 | 0x4bf278 | (unique, 0x1000006e, 4) = (ram, 0x319cd0, 8)((unique, 0x23700, 8), (register, 0x8, 8), (unique, 0x10000d1e, 8)) | (unique, 0x1000006e, 4) | (ram, 0x319cd0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (uniq... | inferred |
| 455 | 0x4bf278 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x1000006a, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x1000006a, 4), (const, 0x302, 4) | inferred |
| 456 | 0x4bf278 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x100000c2, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x100000c2, 4), (const, 0x302, 4) | inferred |
| 457 | 0x4bf278 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x10000116, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000116, 4), (const, 0x302, 4) | inferred |
| 458 | 0x4bf278 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x1000005e, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x1000005e, 4), (const, 0x302, 4) | inferred |
| 459 | 0x4bf278 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x100000b6, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x100000b6, 4), (const, 0x302, 4) | inferred |
| 460 | 0x4bf278 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x1000010a, 4), (const, 0x302, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x1000010a, 4), (const, 0x302, 4) | inferred |
| 461 | 0x4bf278 | (unique, 0x10000d1e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000d1e, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 462 | 0x4bf27c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004dd, 8) | exact |
| 463 | 0x4bf27c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 464 | 0x4bf27c | (unique, 0x100004dd, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004dd, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 465 | 0x4bf280 | (register, 0x100, 1) = float_lessequal((register, 0x5120, 4), (unique, 0x1000006e, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (unique, 0x1000006e, 4) | inferred |
| 466 | 0x4bf284 | (unique, 0x10000d26, 4) = (const, 0xa9, 4)((unique, 0x1000006e, 4), (register, 0x5120, 4)) | (unique, 0x10000d26, 4) | (const, 0xa9, 4), (unique, 0x1000006e, 4), (register, 0x5120, 4) | inferred |
| 467 | 0x4bf284 | (register, 0x5120, 4) = cast((unique, 0x10000d26, 4)) | (register, 0x5120, 4) | (unique, 0x10000d26, 4) | inferred |
| 468 | 0x4bf288 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 469 | 0x4bf288 | (unique, 0x10000cca, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000cca, 4) | (register, 0x40b0, 4) | inferred |
| 470 | 0x4bf288 | (unique, 0x10000cce, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000cce, 4) | (register, 0x40a8, 4) | inferred |
| 471 | 0x4bf28c | (register, 0x4048, 8) = int_zext((unique, 0x10000d2a, 4)) | (register, 0x4048, 8) | (unique, 0x10000d2a, 4) | inferred |
| 472 | 0x4bf28c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 473 | 0x4bf28c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4),... | inferred |
| 474 | 0x4bf28c | (register, 0x40a8, 4) = phi((unique, 0x10000cda, 4), (unique, 0x10000cda, 4), (unique, 0x10000cca, 4), (unique, 0x10000cce, 4)) | (register, 0x40a8, 4) | (unique, 0x10000cda, 4), (unique, 0x10000cda, 4), (unique, 0x10000c... | inferred |
| 475 | 0x4bf28c | (unique, 0x10000d2a, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000d2a, 4) | (register, 0x4040, 4) | inferred |
| 476 | 0x4bf290 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 477 | 0x4bf290 | (unique, 0xa700, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 478 | 0x4bf294 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 479 | 0x4bf294 | (unique, 0x10000245, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000245, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 480 | 0x4bf294 | (unique, 0x10000625, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x1008, 8)) | (unique, 0x10000625, 8) | (unique, 0x10000245, 8), (const, 0x1008, 8) | inferred |
| 481 | 0x4bf294 | (unique, 0xc200, 8) = ptradd((unique, 0x10000625, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000625, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 482 | 0x4bf298 | (register, 0x4058, 8) = int_zext((unique, 0x100001bd, 4)) | (register, 0x4058, 8) | (unique, 0x100001bd, 4) | inferred |
| 483 | 0x4bf298 | (unique, 0x100001bd, 4) = int_right((unique, 0x10000d2e, 4), (const, 0x10, 8)) | (unique, 0x100001bd, 4) | (unique, 0x10000d2e, 4), (const, 0x10, 8) | inferred |
| 484 | 0x4bf298 | (unique, 0x10000d2e, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000d2e, 4) | (register, 0x4040, 4) | inferred |
| 485 | 0x4bf29c | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 486 | 0x4bf2a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000d32, 8) | exact |
| 487 | 0x4bf2a4 | (unique, 0x10000c22, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x10000c22, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 488 | 0x4bf2a4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000c22, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000c22, 8), (const, 0x20, 8) | inferred |
| 489 | 0x4bf2a4 | (unique, 0x10000d32, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000d32, 8) | (unique, 0xbe00, 8) | inferred |
| 490 | 0x4bf2a8 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xf, 4) | inferred |
| 491 | 0x4bf2a8 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 492 | 0x4bf2b0 | (unique, 0x2400, 1) = int_sless((unique, 0x10000d3a, 4), (unique, 0x10000d3e, 4)) | (unique, 0x2400, 1) | (unique, 0x10000d3a, 4), (unique, 0x10000d3e, 4) | inferred |
| 493 | 0x4bf2b0 | if ((unique, 0x2400, 1)) goto (ram, 0x4bf184, 1) |  | (ram, 0x4bf184, 1), (unique, 0x2400, 1) | inferred |
| 494 | 0x4bf2b0 | (unique, 0x10000cd6, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10000cd6, 4) | (register, 0x40a8, 4) | inferred |
| 495 | 0x4bf2b0 | (unique, 0x10000d3a, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000d3a, 4) | (unique, 0x22f00, 4) | inferred |
| 496 | 0x4bf2b0 | (unique, 0x10000d3e, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000d3e, 4) | (unique, 0x24300, 4) | inferred |
| 497 | 0x4bf2b4 | (unique, 0xa900, 8) = int_and((register, 0x4048, 8), (const, 0xffff, 8)) | (unique, 0xa900, 8) | (register, 0x4048, 8), (const, 0xffff, 8) | inferred |
| 498 | 0x4bf2b4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 499 | 0x4bf2b4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 102

```mermaid
flowchart TD
    BB0["Block 0\n0x4bee0c\n0x4bee30"]
    BB1["Block 1\n0x4bee34\n0x4bee34"]
    BB2["Block 2\n0x4bee38\n0x4bee78"]
    BB3["Block 3\n0x4bee7c\n0x4bee8c"]
    BB4["Block 4\n0x4bee98\n0x4beea8"]
    BB5["Block 5\n0x4beeac\n0x4beebc"]
    BB6["Block 6\n0x4beec8\n0x4beed8"]
    BB7["Block 7\n0x4beedc\n0x4beeec"]
    BB8["Block 8\n0x4beef8\n0x4bef08"]
    BB9["Block 9\n0x4bef0c\n0x4bef1c"]
    BB10["Block 10\n0x4bef28\n0x4bef38"]
    BB11["Block 11\n0x4bef3c\n0x4bef4c"]
    BB12["Block 12\n0x4bef58\n0x4bef68"]
    BB13["Block 13\n0x4bef6c\n0x4bef7c"]
    BB14["Block 14\n0x4bef88\n0x4bef98"]
    BB15["Block 15\n0x4bef9c\n0x4befac"]
    BB16["Block 16\n0x4befb8\n0x4befc8"]
    BB17["Block 17\n0x4befcc\n0x4befdc"]
    BB18["Block 18\n0x4befe8\n0x4beff8"]
    BB19["Block 19\n0x4beffc\n0x4bf00c"]
    BB20["Block 20\n0x4bf018\n0x4bf028"]
    BB21["Block 21\n0x4bf02c\n0x4bf03c"]
    BB22["Block 22\n0x4bf048\n0x4bf058"]
    BB23["Block 23\n0x4bf05c\n0x4bf06c"]
    BB24["Block 24\n0x4bf078\n0x4bf088"]
    BB25["Block 25\n0x4bf08c\n0x4bf09c"]
    BB26["Block 26\n0x4bf0a8\n0x4bf0a8"]
    BB27["Block 27\n0x4bf0a0\n0x4bf0a4"]
    BB28["Block 28\n0x4bf070\n0x4bf074"]
    BB29["Block 29\n0x4bf040\n0x4bf044"]
    BB30["Block 30\n0x4bf010\n0x4bf014"]
    BB31["Block 31\n0x4befe0\n0x4befe4"]
    BB32["Block 32\n0x4befb0\n0x4befb4"]
    BB33["Block 33\n0x4bef80\n0x4bef84"]
    BB34["Block 34\n0x4bef50\n0x4bef54"]
    BB35["Block 35\n0x4bef20\n0x4bef24"]
    BB36["Block 36\n0x4beef0\n0x4beef4"]
    BB37["Block 37\n0x4beec0\n0x4beec4"]
    BB38["Block 38\n0x4bee90\n0x4bee94"]
    BB39["Block 39\n0x4bf0ac\n0x4bf0c8"]
    BB40["Block 40\n0x4bf0d4\n0x4bf0d8"]
    BB41["Block 41\n0x4bf0dc\n0x4bf0ec"]
    BB42["Block 42\n0x4bf0f0\n0x4bf0f4"]
    BB43["Block 43\n0x4bf0fc\n0x4bf0fc"]
    BB44["Block 44\n0x4bf100\n0x4bf124"]
    BB45["Block 45\n0x4bf158\n0x4bf160"]
    BB46["Block 46\n0x4bf128\n0x4bf12c"]
    BB47["Block 47\n0x4bf130\n0x4bf154"]
    BB48["Block 48\n0x4bf164\n0x4bf180"]
    BB49["Block 49\n0x4bf184\n0x4bf1b4"]
    BB50["Block 50\n0x4bf1b8\n0x4bf1c0"]
    BB51["Block 51\n0x4bf1c4\n0x4bf1cc"]
    BB52["Block 52\n0x4bf1d0\n0x4bf274"]
    BB53["Block 53\n0x4bf274\n0x4bf274"]
    BB54["Block 54\n0x4bf274\n0x4bf288"]
    BB55["Block 55\n0x4bf288\n0x4bf288"]
    BB56["Block 56\n0x4bf28c\n0x4bf2b0"]
    BB57["Block 57\n0x4bf2b4\n0x4bf2e4"]
    BB58["Block 58\n0x4bf2e8\n0x4bf328"]
    BB59["Block 59\n0x4bf334\n0x4bf338"]
    BB60["Block 60\n0x4bf33c\n0x4bf354"]
    BB61["Block 61\n0x4bf358\n0x4bf35c"]
    BB62["Block 62\n0x4bf364\n0x4bf364"]
    BB63["Block 63\n0x4bf368\n0x4bf384"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB38
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB37
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB36
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB35
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB34
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB33
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB32
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB31
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB30
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB29
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB39
    BB27 -->|"fallthrough"| BB39
    BB28 -->|"fallthrough"| BB39
    BB29 -->|"fallthrough"| BB39
    BB30 -->|"fallthrough"| BB39
    BB31 -->|"fallthrough"| BB39
    BB32 -->|"fallthrough"| BB39
    BB33 -->|"fallthrough"| BB39
    BB34 -->|"fallthrough"| BB39
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB42
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB57
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB58
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"branch false"| BB56
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB56
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB49
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB61
    BB59 -->|"branch false"| BB62
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB63
    BB62 -->|"fallthrough"| BB63
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bee0c | 0x4bee30 | 0 | 2 |
| 1 | 0x4bee34 | 0x4bee34 | 1 | 1 |
| 2 | 0x4bee38 | 0x4bee78 | 2 | 2 |
| 3 | 0x4bee7c | 0x4bee8c | 1 | 2 |
| 4 | 0x4bee98 | 0x4beea8 | 2 | 2 |
| 5 | 0x4beeac | 0x4beebc | 1 | 2 |
| 6 | 0x4beec8 | 0x4beed8 | 2 | 2 |
| 7 | 0x4beedc | 0x4beeec | 1 | 2 |
| 8 | 0x4beef8 | 0x4bef08 | 2 | 2 |
| 9 | 0x4bef0c | 0x4bef1c | 1 | 2 |
| 10 | 0x4bef28 | 0x4bef38 | 2 | 2 |
| 11 | 0x4bef3c | 0x4bef4c | 1 | 2 |
| 12 | 0x4bef58 | 0x4bef68 | 2 | 2 |
| 13 | 0x4bef6c | 0x4bef7c | 1 | 2 |
| 14 | 0x4bef88 | 0x4bef98 | 2 | 2 |
| 15 | 0x4bef9c | 0x4befac | 1 | 2 |
| 16 | 0x4befb8 | 0x4befc8 | 2 | 2 |
| 17 | 0x4befcc | 0x4befdc | 1 | 2 |
| 18 | 0x4befe8 | 0x4beff8 | 2 | 2 |
| 19 | 0x4beffc | 0x4bf00c | 1 | 2 |
| 20 | 0x4bf018 | 0x4bf028 | 2 | 2 |
| 21 | 0x4bf02c | 0x4bf03c | 1 | 2 |
| 22 | 0x4bf048 | 0x4bf058 | 2 | 2 |
| 23 | 0x4bf05c | 0x4bf06c | 1 | 2 |
| 24 | 0x4bf078 | 0x4bf088 | 2 | 2 |
| 25 | 0x4bf08c | 0x4bf09c | 1 | 2 |
| 26 | 0x4bf0a8 | 0x4bf0a8 | 2 | 1 |
| 27 | 0x4bf0a0 | 0x4bf0a4 | 1 | 1 |
| 28 | 0x4bf070 | 0x4bf074 | 1 | 1 |
| 29 | 0x4bf040 | 0x4bf044 | 1 | 1 |
| 30 | 0x4bf010 | 0x4bf014 | 1 | 1 |
| 31 | 0x4befe0 | 0x4befe4 | 1 | 1 |
| 32 | 0x4befb0 | 0x4befb4 | 1 | 1 |
| 33 | 0x4bef80 | 0x4bef84 | 1 | 1 |
| 34 | 0x4bef50 | 0x4bef54 | 1 | 1 |
| 35 | 0x4bef20 | 0x4bef24 | 1 | 1 |
| 36 | 0x4beef0 | 0x4beef4 | 1 | 1 |
| 37 | 0x4beec0 | 0x4beec4 | 1 | 1 |
| 38 | 0x4bee90 | 0x4bee94 | 1 | 1 |
| 39 | 0x4bf0ac | 0x4bf0c8 | 13 | 2 |
| 40 | 0x4bf0d4 | 0x4bf0d8 | 1 | 2 |
| 41 | 0x4bf0dc | 0x4bf0ec | 1 | 2 |
| 42 | 0x4bf0f0 | 0x4bf0f4 | 2 | 1 |
| 43 | 0x4bf0fc | 0x4bf0fc | 2 | 1 |
| 44 | 0x4bf100 | 0x4bf124 | 2 | 2 |
| 45 | 0x4bf158 | 0x4bf160 | 1 | 1 |
| 46 | 0x4bf128 | 0x4bf12c | 1 | 2 |
| 47 | 0x4bf130 | 0x4bf154 | 1 | 1 |
| 48 | 0x4bf164 | 0x4bf180 | 1 | 1 |
| 49 | 0x4bf184 | 0x4bf1b4 | 2 | 2 |
| 50 | 0x4bf1b8 | 0x4bf1c0 | 1 | 2 |
| 51 | 0x4bf1c4 | 0x4bf1cc | 2 | 2 |
| 52 | 0x4bf1d0 | 0x4bf274 | 1 | 2 |
| 53 | 0x4bf274 | 0x4bf274 | 1 | 1 |
| 54 | 0x4bf274 | 0x4bf288 | 2 | 2 |
| 55 | 0x4bf288 | 0x4bf288 | 1 | 1 |
| 56 | 0x4bf28c | 0x4bf2b0 | 4 | 2 |
| 57 | 0x4bf2b4 | 0x4bf2e4 | 2 | 1 |
| 58 | 0x4bf2e8 | 0x4bf328 | 2 | 2 |
| 59 | 0x4bf334 | 0x4bf338 | 1 | 2 |
| 60 | 0x4bf33c | 0x4bf354 | 1 | 2 |
| 61 | 0x4bf358 | 0x4bf35c | 2 | 1 |
| 62 | 0x4bf364 | 0x4bf364 | 2 | 1 |
| 63 | 0x4bf368 | 0x4bf384 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 65 | **Edges:** 101

```mermaid
flowchart TD
    BB0["Block 0\n0x4bee0c\n0x4bee33"]
    BB1["Block 1\n0x4bee34\n0x4bee37"]
    BB2["Block 2\n0x4bee38\n0x4bee7b"]
    BB3["Block 3\n0x4bee7c\n0x4bee8f"]
    BB4["Block 4\n0x4bee90\n0x4bee97"]
    BB5["Block 5\n0x4bee98\n0x4beeab"]
    BB6["Block 6\n0x4beeac\n0x4beebf"]
    BB7["Block 7\n0x4beec0\n0x4beec7"]
    BB8["Block 8\n0x4beec8\n0x4beedb"]
    BB9["Block 9\n0x4beedc\n0x4beeef"]
    BB10["Block 10\n0x4beef0\n0x4beef7"]
    BB11["Block 11\n0x4beef8\n0x4bef0b"]
    BB12["Block 12\n0x4bef0c\n0x4bef1f"]
    BB13["Block 13\n0x4bef20\n0x4bef27"]
    BB14["Block 14\n0x4bef28\n0x4bef3b"]
    BB15["Block 15\n0x4bef3c\n0x4bef4f"]
    BB16["Block 16\n0x4bef50\n0x4bef57"]
    BB17["Block 17\n0x4bef58\n0x4bef6b"]
    BB18["Block 18\n0x4bef6c\n0x4bef7f"]
    BB19["Block 19\n0x4bef80\n0x4bef87"]
    BB20["Block 20\n0x4bef88\n0x4bef9b"]
    BB21["Block 21\n0x4bef9c\n0x4befaf"]
    BB22["Block 22\n0x4befb0\n0x4befb7"]
    BB23["Block 23\n0x4befb8\n0x4befcb"]
    BB24["Block 24\n0x4befcc\n0x4befdf"]
    BB25["Block 25\n0x4befe0\n0x4befe7"]
    BB26["Block 26\n0x4befe8\n0x4beffb"]
    BB27["Block 27\n0x4beffc\n0x4bf00f"]
    BB28["Block 28\n0x4bf010\n0x4bf017"]
    BB29["Block 29\n0x4bf018\n0x4bf02b"]
    BB30["Block 30\n0x4bf02c\n0x4bf03f"]
    BB31["Block 31\n0x4bf040\n0x4bf047"]
    BB32["Block 32\n0x4bf048\n0x4bf05b"]
    BB33["Block 33\n0x4bf05c\n0x4bf06f"]
    BB34["Block 34\n0x4bf070\n0x4bf077"]
    BB35["Block 35\n0x4bf078\n0x4bf08b"]
    BB36["Block 36\n0x4bf08c\n0x4bf09f"]
    BB37["Block 37\n0x4bf0a0\n0x4bf0a7"]
    BB38["Block 38\n0x4bf0a8\n0x4bf0ab"]
    BB39["Block 39\n0x4bf0ac\n0x4bf0cb"]
    BB40["Block 40\n0x4bf0cc\n0x4bf0d3"]
    BB41["Block 41\n0x4bf0d4\n0x4bf0db"]
    BB42["Block 42\n0x4bf0dc\n0x4bf0ef"]
    BB43["Block 43\n0x4bf0f0\n0x4bf0f7"]
    BB44["Block 44\n0x4bf0f8\n0x4bf0fb"]
    BB45["Block 45\n0x4bf0fc\n0x4bf0ff"]
    BB46["Block 46\n0x4bf100\n0x4bf127"]
    BB47["Block 47\n0x4bf128\n0x4bf12f"]
    BB48["Block 48\n0x4bf130\n0x4bf157"]
    BB49["Block 49\n0x4bf158\n0x4bf163"]
    BB50["Block 50\n0x4bf164\n0x4bf183"]
    BB51["Block 51\n0x4bf184\n0x4bf1b7"]
    BB52["Block 52\n0x4bf1b8\n0x4bf1c3"]
    BB53["Block 53\n0x4bf1c4\n0x4bf1cf"]
    BB54["Block 54\n0x4bf1d0\n0x4bf28b"]
    BB55["Block 55\n0x4bf28c\n0x4bf2b3"]
    BB56["Block 56\n0x4bf2b4\n0x4bf2e7"]
    BB57["Block 57\n0x4bf2e8\n0x4bf32b"]
    BB58["Block 58\n0x4bf32c\n0x4bf333"]
    BB59["Block 59\n0x4bf334\n0x4bf33b"]
    BB60["Block 60\n0x4bf33c\n0x4bf357"]
    BB61["Block 61\n0x4bf358\n0x4bf35f"]
    BB62["Block 62\n0x4bf360\n0x4bf363"]
    BB63["Block 63\n0x4bf364\n0x4bf367"]
    BB64["Block 64\n0x4bf368\n0x4bf387"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB39
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB39
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB39
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB39
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB39
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB39
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB39
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB39
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB39
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB39
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB39
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB39
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB43
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB57
    BB49 -->|"UNCONDITIONAL JUMP"| BB56
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB51
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB61
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB63
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bee0c | 0x4bee33 | 10 |
| 1 | 0x4bee34 | 0x4bee37 | 1 |
| 2 | 0x4bee38 | 0x4bee7b | 17 |
| 3 | 0x4bee7c | 0x4bee8f | 5 |
| 4 | 0x4bee90 | 0x4bee97 | 2 |
| 5 | 0x4bee98 | 0x4beeab | 5 |
| 6 | 0x4beeac | 0x4beebf | 5 |
| 7 | 0x4beec0 | 0x4beec7 | 2 |
| 8 | 0x4beec8 | 0x4beedb | 5 |
| 9 | 0x4beedc | 0x4beeef | 5 |
| 10 | 0x4beef0 | 0x4beef7 | 2 |
| 11 | 0x4beef8 | 0x4bef0b | 5 |
| 12 | 0x4bef0c | 0x4bef1f | 5 |
| 13 | 0x4bef20 | 0x4bef27 | 2 |
| 14 | 0x4bef28 | 0x4bef3b | 5 |
| 15 | 0x4bef3c | 0x4bef4f | 5 |
| 16 | 0x4bef50 | 0x4bef57 | 2 |
| 17 | 0x4bef58 | 0x4bef6b | 5 |
| 18 | 0x4bef6c | 0x4bef7f | 5 |
| 19 | 0x4bef80 | 0x4bef87 | 2 |
| 20 | 0x4bef88 | 0x4bef9b | 5 |
| 21 | 0x4bef9c | 0x4befaf | 5 |
| 22 | 0x4befb0 | 0x4befb7 | 2 |
| 23 | 0x4befb8 | 0x4befcb | 5 |
| 24 | 0x4befcc | 0x4befdf | 5 |
| 25 | 0x4befe0 | 0x4befe7 | 2 |
| 26 | 0x4befe8 | 0x4beffb | 5 |
| 27 | 0x4beffc | 0x4bf00f | 5 |
| 28 | 0x4bf010 | 0x4bf017 | 2 |
| 29 | 0x4bf018 | 0x4bf02b | 5 |
| 30 | 0x4bf02c | 0x4bf03f | 5 |
| 31 | 0x4bf040 | 0x4bf047 | 2 |
| 32 | 0x4bf048 | 0x4bf05b | 5 |
| 33 | 0x4bf05c | 0x4bf06f | 5 |
| 34 | 0x4bf070 | 0x4bf077 | 2 |
| 35 | 0x4bf078 | 0x4bf08b | 5 |
| 36 | 0x4bf08c | 0x4bf09f | 5 |
| 37 | 0x4bf0a0 | 0x4bf0a7 | 2 |
| 38 | 0x4bf0a8 | 0x4bf0ab | 1 |
| 39 | 0x4bf0ac | 0x4bf0cb | 8 |
| 40 | 0x4bf0cc | 0x4bf0d3 | 2 |
| 41 | 0x4bf0d4 | 0x4bf0db | 2 |
| 42 | 0x4bf0dc | 0x4bf0ef | 5 |
| 43 | 0x4bf0f0 | 0x4bf0f7 | 2 |
| 44 | 0x4bf0f8 | 0x4bf0fb | 1 |
| 45 | 0x4bf0fc | 0x4bf0ff | 1 |
| 46 | 0x4bf100 | 0x4bf127 | 10 |
| 47 | 0x4bf128 | 0x4bf12f | 2 |
| 48 | 0x4bf130 | 0x4bf157 | 10 |
| 49 | 0x4bf158 | 0x4bf163 | 3 |
| 50 | 0x4bf164 | 0x4bf183 | 8 |
| 51 | 0x4bf184 | 0x4bf1b7 | 13 |
| 52 | 0x4bf1b8 | 0x4bf1c3 | 3 |
| 53 | 0x4bf1c4 | 0x4bf1cf | 3 |
| 54 | 0x4bf1d0 | 0x4bf28b | 47 |
| 55 | 0x4bf28c | 0x4bf2b3 | 10 |
| 56 | 0x4bf2b4 | 0x4bf2e7 | 13 |
| 57 | 0x4bf2e8 | 0x4bf32b | 17 |
| 58 | 0x4bf32c | 0x4bf333 | 2 |
| 59 | 0x4bf334 | 0x4bf33b | 2 |
| 60 | 0x4bf33c | 0x4bf357 | 7 |
| 61 | 0x4bf358 | 0x4bf35f | 2 |
| 62 | 0x4bf360 | 0x4bf363 | 1 |
| 63 | 0x4bf364 | 0x4bf367 | 1 |
| 64 | 0x4bf368 | 0x4bf387 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 25 | 27 |
| 23 | 28 |
| 21 | 29 |
| 19 | 30 |
| 17 | 31 |
| 15 | 32 |
| 13 | 33 |
| 11 | 34 |
| 9 | 35 |
| 7 | 36 |
| 5 | 37 |
| 3 | 38 |
| 2 | 39 |
| 39 | 40 |
| 40 | 41 |
| 39 | 42 |
| 40 | 43 |
| 39 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 54 | 55 |
| 58 | 59 |
| 59 | 60 |
| 58 | 61 |
| 59 | 62 |
| 58 | 63 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cb20, 8) |
| global_write | addr: (unique, 0x10000405, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319cd0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x1000050d, 8) |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindLinksToGoWithTheseNodes["FindLinksToGoWithTheseNodes"]
    JoinCarWithRoadSystem_caller["JoinCarWithRoadSystem"]
    JoinCarWithRoadSystem_caller --> FindLinksToGoWithTheseNodes
    ReconsiderRoute_caller["ReconsiderRoute"]
    ReconsiderRoute_caller --> FindLinksToGoWithTheseNodes
    JoinCarWithRoadSystemGotoCoors_caller["JoinCarWithRoadSystemGotoCoors"]
    JoinCarWithRoadSystemGotoCoors_caller --> FindLinksToGoWithTheseNodes
    srand_callee["srand"]
    FindLinksToGoWithTheseNodes -->|"call"| srand_callee
    DistToLine_callee["DistToLine"]
    FindLinksToGoWithTheseNodes -->|"call"| DistToLine_callee
    None_callee[""]
    FindLinksToGoWithTheseNodes -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `JoinCarWithRoadSystem` | `CCarCtrl` | `0x4afdd8` |
| `ReconsiderRoute` | `CCarCtrl` | `0x4bf9e8` |
| `JoinCarWithRoadSystemGotoCoors` | `CCarCtrl` | `0x4b5e00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `srand` | `<EXTERNAL>` | `0x31cb20` | `0x4bee34` | No | Yes | srand |
| `DistToLine` | `CCollision` | `0x319cd0` | `0x4bf278` | No | Yes | DistToLine |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4bf284` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8715c0` | — | — | INDIRECTION | No | Yes |
| `0x8b3650` | — | — | DATA | No | Yes |
| `0x4affe8` | CCarCtrl::JoinCarWithRoadSystem | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5f2c` | CCarCtrl::JoinCarWithRoadSystemGotoCoors | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfd18` | CCarCtrl::ReconsiderRoute | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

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

