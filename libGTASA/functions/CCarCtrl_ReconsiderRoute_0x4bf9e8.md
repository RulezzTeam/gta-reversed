# Function: `ReconsiderRoute`

> **Qualified Name:** `CCarCtrl::ReconsiderRoute`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bf9e8` |
| **Signature** | `void ReconsiderRoute(CVehicle * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 247 |
| **Body Range** | `0x4bf9e8` .. `0x4bfdc3` |

## Function Metadata

**Comment:**

carctrl.cpp:12601
DWARF DIE: 503d8f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bf9e8
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void ReconsiderRoute(CVehicle * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindNodesThisCarIsNearestTo @ 0x4bfdc4 | CCarCtrl
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: DoPathSearch @ 0x32c0c0 | CPathFind
 * CALLEE: FindLinksToGoWithTheseNodes @ 0x4bee0c | CCarCtrl
 * CALLEE: RemoveOnePathNode @ 0x325ca0 | CAutoPilot
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwV3d * | RwV3d
 * TYPE: undefined1 * | undefined1
 * TYPE: float | float
 * TYPE: short[2] | short[2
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
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: ulong | ulong
 * TYPE: CEntity * | CEntity
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:12601
   DWARF DIE: 503d8f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::ReconsiderRoute(CVehicle *pVeh)

{
  undefined1 *puVar1;
  CSimpleTransform *pCVar2;
  RwV3d *pRVar3;
  RwV3d *pRVar4;
  ushort uVar5;
  ushort uVar6;
  byte bVar7;
  CNodeAddress StartNode;
  uint uVar8;
  ulong uVar9;
  CEntity *pCVar10;
  uint uVar11;
  CMatrix *pCVar12;
  uint uVar13;
  float unaff_s8;
  float unaff_s9;
  float unaff_s10;
  CVector CVar14;
  CVector TargetCoors;
  float local_68;
  short local_64 [2];
  CNodeAddress local_38;
  CNodeAddress local_34;
  
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline uint32 GetPreviousTimeInMilliseconds(void) */
  uVar11 = (uint)(pVeh->super_CPhysical).super_CEntity.RandomSeed;
  if ((CTimer::m_snTimeInMilliseconds + uVar11) / 2000 !=
      (CTimer::m_snPreviousTimeInMilliseconds + uVar11) / 2000) {
    bVar7 = (pVeh->AutoPilot).Mission;
    if ((bVar7 < 0x3e) && ((1L << ((long)(char)bVar7 & 0x3fU) & 0x2050080000028114U) != 0)) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CNodeAddress BestOldNode@[???]
                       Unresolved local var: CNodeAddress BestNewNode@[???] */
      local_34.Region = 0xffff;
      local_38.Region = 0xffff;
      FindNodesThisCarIsNearestTo(pVeh,&local_34,&local_38);
      if (((uint)local_34 & 0xffff) == 0xffff) {
        return;
      }
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
      uVar5 = (pVeh->AutoPilot).OldNode.Region;
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
      if (((((uint)uVar5 != ((uint)local_34 & 0xffff)) ||
           ((pVeh->AutoPilot).OldNode.Index != local_34.Index)) ||
          ((pVeh->AutoPilot).NewNode.Region != local_38.Region)) ||
         ((pVeh->AutoPilot).NewNode.Index != local_38.Index)) {
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
        uVar11 = (uint)local_34 & 0xffff;
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
        if ((((uint)uVar5 != ((uint)local_38 & 0xffff)) ||
            ((pVeh->AutoPilot).OldNode.Index != local_38.Index)) ||
           (((pVeh->AutoPilot).NewNode.Region != uVar11 ||
            ((pVeh->AutoPilot).NewNode.Index != local_34.Index)))) {
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
          uVar6 = (pVeh->AutoPilot).VeryOldNode.Region;
          uVar8 = (uint)uVar5;
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
          if ((((uVar6 != uVar11) || ((pVeh->AutoPilot).VeryOldNode.Index != local_34.Index)) ||
              ((uVar8 != ((uint)local_38 & 0xffff) ||
               ((pVeh->AutoPilot).OldNode.Index != local_38.Index)))) &&
             (((((uVar13 = (uint)local_38 & 0xffff, uVar6 != uVar13 ||
                 ((pVeh->AutoPilot).VeryOldNode.Index != local_38.Index)) || (uVar8 != uVar11)) ||
               ((pVeh->AutoPilot).OldNode.Index != local_34.Index)) &&
              (((uVar8 != uVar13 || ((pVeh->AutoPilot).OldNode.Index != local_38.Index)) &&
               ((uVar6 != uVar13 || ((pVeh->AutoPilot).VeryOldNode.Index != local_38.Index)))))))) {
            bVar7 = (pVeh->AutoPilot).NumTimesWantingToChangeNodes + 1;
            (pVeh->AutoPilot).NumTimesWantingToChangeNodes = bVar7;
            if (bVar7 < 5) {
              return;
            }
                    /* Begin: lexical_block_2_13
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: Int16 Temp@[???]
                       Unresolved local var: CVector TargetCoors@[???] */
            bVar7 = (pVeh->AutoPilot).Mission;
            uVar9 = (ulong)(char)bVar7;
            if (bVar7 < 0x3e) {
              if ((1L << (uVar9 & 0x3f) & 0x2050000000028000U) == 0) {
                if ((1L << (uVar9 & 0x3f) & 0x80000000014U) == 0) {
                  if (uVar9 == 8) {
                    unaff_s8 = (pVeh->AutoPilot).TargetCoors.super_RwV3d.x;
                    unaff_s9 = (pVeh->AutoPilot).TargetCoors.super_RwV3d.y;
                    unaff_s10 = (pVeh->AutoPilot).TargetCoors.super_RwV3d.z;
                  }
                }
                else {
                  CVar14 = FindPlayerCoors(-1);
                  unaff_s10 = CVar14.super_RwV3d.z;
                  unaff_s9 = CVar14.super_RwV3d.y;
                  unaff_s8 = CVar14.super_RwV3d.x;
                }
              }
              else {
                pCVar10 = (pVeh->AutoPilot).pTargetEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar12 = (pCVar10->super_CPlaceable).m_pMat;
                pCVar2 = &(pCVar10->super_CPlaceable).m_transform;
                if (pCVar12 != (CMatrix *)0x0) {
                  pCVar2 = (CSimpleTransform *)&pCVar12->tx;
                }
                unaff_s8 = (pCVar2->m_translate).super_RwV3d.x;
                unaff_s9 = (pCVar2->m_translate).super_RwV3d.y;
                unaff_s10 = (pCVar2->m_translate).super_RwV3d.z;
              }
            }
            StartNode = local_38;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar12 = (pVeh->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pRVar4 = (RwV3d *)&(pVeh->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            puVar1 = &(pVeh->AutoPilot).field_0x4b;
            pRVar3 = pRVar4;
            if (pCVar12 != (CMatrix *)0x0) {
              pRVar3 = (RwV3d *)&pCVar12->tx;
            }
            CVar14.super_RwV3d.y = unaff_s9;
            CVar14.super_RwV3d.x = unaff_s8;
            CVar14.super_RwV3d.z = unaff_s10;
            CPathFind::DoPathSearch
                      (&ThePaths,'\0',(CVector)*pRVar3,local_38,CVar14,(CNodeAddress *)0x0,local_64,
                       0,&local_68,999999.9,(CNodeAddress *)0x0,999999.9,
                       (bool)((byte)(*(ushort *)puVar1 >> 6) & 1),(pVeh->AutoPilot).OldNode,
                       (pVeh->super_CPhysical).super_CEntity.m_nModelIndex == 0x21b,false);
            if ((local_68 < 90000.0) && (1 < local_64[0])) {
              (pVeh->AutoPilot).NewNode = StartNode;
              (pVeh->AutoPilot).OldNode = local_34;
              FindLinksToGoWithTheseNodes(pVeh);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar12 = (pVeh->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              if (pCVar12 != (CMatrix *)0x0) {
                pRVar4 = (RwV3d *)&pCVar12->tx;
              }
              TargetCoors.super_RwV3d.y = unaff_s9;
              TargetCoors.super_RwV3d.x = unaff_s8;
              TargetCoors.super_RwV3d.z = unaff_s10;
              CPathFind::DoPathSearch
                        (&ThePaths,'\0',(CVector)*pRVar4,StartNode,TargetCoors,
                         (pVeh->AutoPilot).aPathNodeList,&(pVeh->AutoPilot).NumPathNodes,8,
                         (float *)0x0,999999.9,(CNodeAddress *)0x0,999999.9,
                         (bool)((byte)(*(ushort *)puVar1 >> 6) & 1),(pVeh->AutoPilot).OldNode,
                         (pVeh->super_CPhysical).super_CEntity.m_nModelIndex == 0x21b,false);
              CAutoPilot::RemoveOnePathNode(&pVeh->AutoPilot);
            }
          }
        }
      }
    }
    (pVeh->AutoPilot).NumTimesWantingToChangeNodes = '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bfa18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4bfa18` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4bfa18` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4bfa18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004c6, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4bfa30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4048, 4)` | Integer addition |
| 5 | `0x4bfa30` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x4bfa38` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc564, 4), (register, 0x4048, 4)` | Integer addition |
| 7 | `0x4bfa48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 8 | `0x4bfa48` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (const, 0x7d0, 4)` | Unsigned integer division |
| 9 | `0x4bfa48` | **INT_DIV** | `(register, 0x4048, 4)` | `(unique, 0x23d00, 4), (const, 0x7d0, 4)` | Unsigned integer division |
| 10 | `0x4bfa4c` | **CBRANCH** | `` | `(ram, 0x4bfda4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4bfa50` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x4bfa50` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100007e2, 1)` | Sign-extend integer to a larger bit-width |
| 13 | `0x4bfa50` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4bfa50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000020e, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4bfa50` | **CAST** | `(unique, 0x100007e2, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 16 | `0x4bfa58` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4ab00, 1), (const, 0x3e, 1)` | Unsigned integer less-than (<) |
| 17 | `0x4bfa58` | **CBRANCH** | `` | `(ram, 0x4bfda0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4bfa60` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 19 | `0x4bfa60` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 20 | `0x4bfa74` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2050080000028114, 8)` | Bitwise AND |
| 21 | `0x4bfa78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x4bfa78` | **CBRANCH** | `` | `(ram, 0x4bfda0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4bfa80` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4bfa84` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4bfa8c` | **SUBPIECE** | `(stack, 0xffffffffffffffce, 2)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x4bfa8c` | **PIECE** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffce, 2), (stack, 0xffffffffffffffcc, 2)` | Concatenate two values into a larger one |
| 27 | `0x4bfa8c` | **COPY** | `(stack, 0xffffffffffffffcc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 28 | `0x4bfa90` | **SUBPIECE** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x4bfa90` | **PIECE** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc8, 2)` | Concatenate two values into a larger one |
| 30 | `0x4bfa90` | **COPY** | `(stack, 0xffffffffffffffc8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 31 | `0x4bfa94` | **CALL** | `` | `(ram, 0x4bfdc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 32 | `0x4bfa94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4bfa94` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4bfa94` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4bfa94` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4bfa94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4bfa94` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4bfa9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Integer equality comparison (==) |
| 39 | `0x4bfa9c` | **INT_AND** | `(register, 0x4048, 4)` | `(unique, 0x100007e3, 4), (const, 0xffff, 4)` | Bitwise AND |
| 40 | `0x4bfa9c` | **CAST** | `(unique, 0x100007e3, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| 41 | `0x4bfaa0` | **CBRANCH** | `` | `(ram, 0x4bfda4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4bfaa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4bfaa8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100004de, 8)` | Load value from memory address |
| 44 | `0x4bfaa8` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4bfaa8` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4bfaac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 47 | `0x4bfaac` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 48 | `0x4bfab0` | **CBRANCH** | `` | `(ram, 0x4bfae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4bfab0` | **SUBPIECE** | `(stack, 0xffffffffffffffce, 2)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x4bfab0` | **SUBPIECE** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x4bfab0` | **SUBPIECE** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x4bfab4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 53 | `0x4bfab4` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4bfab4` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4bfab4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004e6, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4bfabc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (stack, 0xffffffffffffffce, 2)` | Integer inequality comparison (!=) |
| 57 | `0x4bfac0` | **CBRANCH** | `` | `(ram, 0x4bfae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4bfac4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8)` | Load value from memory address |
| 59 | `0x4bfac4` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4bfac4` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4bfac4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000024e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4bfacc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (stack, 0xffffffffffffffc8, 2)` | Integer inequality comparison (!=) |
| 63 | `0x4bfad0` | **CBRANCH** | `` | `(ram, 0x4bfae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4bfad4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 65 | `0x4bfad4` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4bfad4` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(unique, 0x10000266, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4bfad4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004fe, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4bfadc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2)` | Integer inequality comparison (!=) |
| 69 | `0x4bfae0` | **CBRANCH** | `` | `(ram, 0x4bfda0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4bfae8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 71 | `0x4bfae8` | **INT_AND** | `(register, 0x4050, 4)` | `(unique, 0x100007e7, 4), (const, 0xffff, 4)` | Bitwise AND |
| 72 | `0x4bfae8` | **CAST** | `(unique, 0x100007e7, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| 73 | `0x4bfaec` | **CBRANCH** | `` | `(ram, 0x4bfb1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4bfaec` | **INT_AND** | `(register, 0x4048, 4)` | `(unique, 0x100007eb, 4), (const, 0xffff, 4)` | Bitwise AND |
| 75 | `0x4bfaec` | **CAST** | `(unique, 0x100007eb, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| 76 | `0x4bfaf0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 77 | `0x4bfaf0` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4bfaf0` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4bfaf0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000050e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4bfaf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2)` | Integer inequality comparison (!=) |
| 81 | `0x4bfafc` | **CBRANCH** | `` | `(ram, 0x4bfb1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4bfb00` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000296, 8)` | Load value from memory address |
| 83 | `0x4bfb00` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4bfb00` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4bfb00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000286, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4bfb04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 87 | `0x4bfb04` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 88 | `0x4bfb08` | **CBRANCH** | `` | `(ram, 0x4bfb1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4bfb0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 90 | `0x4bfb0c` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4bfb0c` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(unique, 0x1000029e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4bfb0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000526, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4bfb14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (stack, 0xffffffffffffffce, 2)` | Integer inequality comparison (!=) |
| 94 | `0x4bfb18` | **CBRANCH** | `` | `(ram, 0x4bfda0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4bfb1c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100002be, 8)` | Load value from memory address |
| 96 | `0x4bfb1c` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4bfb1c` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4bfb1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4bfb20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 100 | `0x4bfb20` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 101 | `0x4bfb24` | **CBRANCH** | `` | `(ram, 0x4bfb50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x4bfb24` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 103 | `0x4bfb28` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 104 | `0x4bfb28` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4bfb28` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x100002c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4bfb28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000053e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4bfb30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (stack, 0xffffffffffffffce, 2)` | Integer inequality comparison (!=) |
| 108 | `0x4bfb34` | **CBRANCH** | `` | `(ram, 0x4bfb50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x4bfb38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 110 | `0x4bfb3c` | **CBRANCH** | `` | `(ram, 0x4bfb50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x4bfb40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 112 | `0x4bfb40` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4bfb40` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4bfb40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000054e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4bfb48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2)` | Integer inequality comparison (!=) |
| 116 | `0x4bfb4c` | **CBRANCH** | `` | `(ram, 0x4bfda0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x4bfb50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 118 | `0x4bfb50` | **INT_AND** | `(register, 0x4050, 4)` | `(unique, 0x100007ef, 4), (const, 0xffff, 4)` | Bitwise AND |
| 119 | `0x4bfb50` | **CAST** | `(unique, 0x100007ef, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| 120 | `0x4bfb54` | **CBRANCH** | `` | `(ram, 0x4bfb80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x4bfb58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 122 | `0x4bfb58` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4bfb58` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x100002e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4bfb58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000055e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4bfb60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2)` | Integer inequality comparison (!=) |
| 126 | `0x4bfb64` | **CBRANCH** | `` | `(ram, 0x4bfb80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x4bfb68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 128 | `0x4bfb6c` | **CBRANCH** | `` | `(ram, 0x4bfb80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x4bfb70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 130 | `0x4bfb70` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4bfb70` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(unique, 0x100002f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4bfb70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000056e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4bfb78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (stack, 0xffffffffffffffce, 2)` | Integer inequality comparison (!=) |
| 134 | `0x4bfb7c` | **CBRANCH** | `` | `(ram, 0x4bfda0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x4bfb80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 136 | `0x4bfb84` | **CBRANCH** | `` | `(ram, 0x4bfb98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x4bfb88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 138 | `0x4bfb88` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4bfb88` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4bfb88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000057e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4bfb90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2)` | Integer inequality comparison (!=) |
| 142 | `0x4bfb94` | **CBRANCH** | `` | `(ram, 0x4bfda0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x4bfb98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 144 | `0x4bfb98` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 145 | `0x4bfb9c` | **CBRANCH** | `` | `(ram, 0x4bfbb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x4bfba0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 147 | `0x4bfba0` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4bfba0` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0x10000316, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4bfba0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000058e, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4bfba8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2)` | Integer inequality comparison (!=) |
| 151 | `0x4bfbac` | **CBRANCH** | `` | `(ram, 0x4bfda0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x4bfbb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 153 | `0x4bfbb0` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4bfbb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000326, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4bfbb4` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 156 | `0x4bfbbc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| 157 | `0x4bfbc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 158 | `0x4bfbc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4bfbc0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4bfbc0` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4bfbc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000336, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4bfbc4` | **CBRANCH** | `` | `(ram, 0x4bfda4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 163 | `0x4bfbc8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x4bfbc8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100007f3, 1)` | Sign-extend integer to a larger bit-width |
| 165 | `0x4bfbc8` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4bfbc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000346, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4bfbc8` | **CAST** | `(unique, 0x100007f3, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 168 | `0x4bfbd0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4ab00, 1), (const, 0x3e, 1)` | Unsigned integer less-than (<) |
| 169 | `0x4bfbd0` | **CBRANCH** | `` | `(ram, 0x4bfc58, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x4bfbe0` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 171 | `0x4bfbe0` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 172 | `0x4bfbe8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2050000000028000, 8)` | Bitwise AND |
| 173 | `0x4bfbec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 174 | `0x4bfbec` | **CBRANCH** | `` | `(ram, 0x4bfc14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 175 | `0x4bfbf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x4bfbf0` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4bfbf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000356, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4bfbf4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x4bfbf4` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4bfbf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000366, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4bfbf8` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4bfbf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000376, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4bfbfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4bfc00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 185 | `0x4bfc04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x4bfc04` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007c2, 8), (unique, 0x100007ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x4bfc04` | **COPY** | `(unique, 0x100007c2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 188 | `0x4bfc04` | **COPY** | `(unique, 0x100007ca, 8)` | `(unique, 0x100007f4, 8)` | Direct copy/assignment of a value |
| 189 | `0x4bfc04` | **CAST** | `(unique, 0x100007f4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 190 | `0x4bfc08` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000070e, 8)` | Load value from memory address |
| 191 | `0x4bfc08` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 192 | `0x4bfc08` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4bfc08` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x4bfc08` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x1000038e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4bfc08` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4bfc08` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x100005ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4bfc08` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x4bfc0c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x4bfc0c` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4bfc0c` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4bfc0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4bfc10` | **BRANCH** | `` | `(ram, 0x4bfc58, 1)` | Unconditional jump to target address |
| 203 | `0x4bfc1c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 204 | `0x4bfc1c` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 205 | `0x4bfc24` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x80000000014, 8)` | Bitwise AND |
| 206 | `0x4bfc28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 207 | `0x4bfc28` | **CBRANCH** | `` | `(ram, 0x4bfc44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 208 | `0x4bfc30` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 209 | `0x4bfc30` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 210 | `0x4bfc30` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 211 | `0x4bfc30` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 212 | `0x4bfc30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4bfc30` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4bfc30` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4bfc30` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4bfc30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4bfc30` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4bfc40` | **BRANCH** | `` | `(ram, 0x4bfc58, 1)` | Unconditional jump to target address |
| 219 | `0x4bfc44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer equality comparison (==) |
| 220 | `0x4bfc48` | **CBRANCH** | `` | `(ram, 0x4bfc58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x4bfc4c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f6, 8)` | Load value from memory address |
| 222 | `0x4bfc4c` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4bfc4c` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4bfc4c` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x100003c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4bfc4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b6, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4bfc50` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x4bfc50` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4bfc50` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x100003ce, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x4bfc50` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(unique, 0x10000606, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x4bfc50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000726, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4bfc54` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 232 | `0x4bfc54` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4bfc54` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x100003de, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x4bfc54` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(unique, 0x10000616, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x4bfc54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000736, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4bfc58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x4bfc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x4bfc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x4bfc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x4bfc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x4bfc58` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x4bfc58` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x4bfc58` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x4bfc58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x4bfc58` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x4bfc58` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4bfc58` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x100003ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4bfc58` | **PTRSUB** | `(unique, 0x10000746, 8)` | `(unique, 0x10000626, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x4bfc58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000746, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4bfc58` | **COPY** | `(unique, 0x100007ae, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 251 | `0x4bfc5c` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x4bfc5c` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x100003fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4bfc5c` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(unique, 0x10000636, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x4bfc5c` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(unique, 0x10000756, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x4bfc5c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100007fc, 8)` | Type cast without changing bit representation |
| 256 | `0x4bfc60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 257 | `0x4bfc60` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x4bfc60` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x1000040e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x4bfc60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000646, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x4bfc64` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x4bfc64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000041e, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4bfc68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 263 | `0x4bfc6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4bfc70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 265 | `0x4bfc70` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007d2, 8), (unique, 0x100007da, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x4bfc70` | **COPY** | `(unique, 0x100007d2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 267 | `0x4bfc70` | **COPY** | `(unique, 0x100007da, 8)` | `(unique, 0x10000804, 8)` | Direct copy/assignment of a value |
| 268 | `0x4bfc70` | **CAST** | `(unique, 0x10000804, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 269 | `0x4bfc78` | **LOAD** | `(unique, 0x1000019b, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 270 | `0x4bfc7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000065e, 8)` | Load value from memory address |
| 271 | `0x4bfc7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x4bfc7c` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4bfc80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 274 | `0x4bfc84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000080c, 8)` | Load value from memory address |
| 275 | `0x4bfc84` | **CAST** | `(unique, 0x1000080c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 276 | `0x4bfcac` | **INT_RIGHT** | `(unique, 0x10000199, 2)` | `(unique, 0x4a500, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 277 | `0x4bfcac` | **INT_AND** | `(unique, 0x100001bf, 1)` | `(unique, 0x100001b7, 1), (const, 0x1, 1)` | Bitwise AND |
| 278 | `0x4bfcb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4bfcb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4bfce0` | **SUBPIECE** | `(unique, 0x100001b7, 1)` | `(unique, 0x10000199, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 281 | `0x4bfce4` | **CALL** | `` | `(ram, 0x32c0c0, 8), (unique, 0x100001ee, 8), (const, 0x0, 1), (unique...` | Direct function call |
| 282 | `0x4bfce4` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 283 | `0x4bfce4` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 284 | `0x4bfce4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4bfce4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4bfce4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4bfce4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4bfce4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4bfce4` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4bfce4` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4bfce4` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 292 | `0x4bfce4` | **COPY** | `(register, 0x5080, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 293 | `0x4bfce4` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 294 | `0x4bfce4` | **CAST** | `(unique, 0x10000814, 12)` | `(unique, 0x1000019b, 12)` | Type cast without changing bit representation |
| 295 | `0x4bfce4` | **CAST** | `(unique, 0x10000820, 1)` | `(unique, 0x100001bf, 1)` | Type cast without changing bit representation |
| 296 | `0x4bfcf4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff98, 4), (const, 0x47afc800, 4)` | Floating-point less-than |
| 297 | `0x4bfcf8` | **CBRANCH** | `` | `(ram, 0x4bfda0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 298 | `0x4bfd04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 2), (stack, 0xffffffffffffff9c, 2)` | Signed integer less-than (<) |
| 299 | `0x4bfd04` | **CBRANCH** | `` | `(ram, 0x4bfda0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 300 | `0x4bfd10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100007ae, 4)` | Store value to memory address |
| 301 | `0x4bfd10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4bfd10` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4bfd10` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x4bfd10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000044e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x4bfd14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066e, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 306 | `0x4bfd14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4bfd14` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4bfd14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4bfd14` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4bfd18` | **CALL** | `` | `(ram, 0x4bee0c, 8), (register, 0x4000, 8)` | Direct function call |
| 311 | `0x4bfd18` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4bfd18` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4bfd18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4bfd18` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4bfd1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 316 | `0x4bfd1c` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x4bfd1c` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0x10000466, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x4bfd1c` | **PTRSUB** | `(unique, 0x1000076e, 8)` | `(unique, 0x10000676, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4bfd1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000076e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x4bfd20` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 321 | `0x4bfd20` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x4bfd20` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(unique, 0x10000476, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4bfd20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000686, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x4bfd24` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000821, 8)` | Load value from memory address |
| 325 | `0x4bfd24` | **CAST** | `(unique, 0x10000821, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 326 | `0x4bfd2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x4bfd30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 328 | `0x4bfd34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 329 | `0x4bfd34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007b2, 8), (unique, 0x100007ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x4bfd34` | **COPY** | `(unique, 0x100007b2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 331 | `0x4bfd34` | **COPY** | `(unique, 0x100007ba, 8)` | `(unique, 0x10000829, 8)` | Direct copy/assignment of a value |
| 332 | `0x4bfd34` | **CAST** | `(unique, 0x10000829, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 333 | `0x4bfd3c` | **LOAD** | `(unique, 0x100001a9, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 334 | `0x4bfd40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000696, 8)` | Load value from memory address |
| 335 | `0x4bfd40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x4bfd40` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x4bfd44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 338 | `0x4bfd5c` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4bfd5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000496, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x4bfd60` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x4bfd60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004a6, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x4bfd64` | **INT_RIGHT** | `(unique, 0x100001a7, 2)` | `(unique, 0x4a500, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 343 | `0x4bfd64` | **INT_AND** | `(unique, 0x100001c1, 1)` | `(unique, 0x100001bc, 1), (const, 0x1, 1)` | Bitwise AND |
| 344 | `0x4bfd90` | **SUBPIECE** | `(unique, 0x100001bc, 1)` | `(unique, 0x100001a7, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 345 | `0x4bfd94` | **CALL** | `` | `(ram, 0x32c0c0, 8), (unique, 0x100001f6, 8), (const, 0x0, 1), (unique...` | Direct function call |
| 346 | `0x4bfd94` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 347 | `0x4bfd94` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 348 | `0x4bfd94` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4bfd94` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4bfd94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4bfd94` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4bfd94` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x4bfd94` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 354 | `0x4bfd94` | **COPY** | `(register, 0x5080, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 355 | `0x4bfd94` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 356 | `0x4bfd94` | **CAST** | `(unique, 0x10000831, 12)` | `(unique, 0x100001a9, 12)` | Type cast without changing bit representation |
| 357 | `0x4bfd94` | **CAST** | `(unique, 0x1000083d, 1)` | `(unique, 0x100001c1, 1)` | Type cast without changing bit representation |
| 358 | `0x4bfd9c` | **CALL** | `` | `(ram, 0x325ca0, 8), (unique, 0x23700, 8)` | Direct function call |
| 359 | `0x4bfd9c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4bfd9c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4bfd9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4bfd9c` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4bfda0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 364 | `0x4bfda0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4bfda0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x4bfda0` | **INDIRECT** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4bfda0` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x4bfda0` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x4bfda0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004b6, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x4bfda4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x4bfda4` | **MULTIEQUAL** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4), (ram, 0xcdc564, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x4bfdc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 373 | `0x4bfdc0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 374 | `0x4bfdc0` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 375 | `0x4bfdc0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 376 | `0x4bfdc0` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 377 | `0x4bfdc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 378 | `0x4bfdc0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 379 | `0x4bfdc0` | **COPY** | `(ram, 0xcdc564, 4)` | `(ram, 0xcdc564, 4)` | Direct copy/assignment of a value |
| 380 | `0x4bfdc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESS | Floating-point less-than |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1148 | 2610 | 1462 |
| pCVar2 | (unique, 0x100007c2, 8) | ? | — | 1148 | 2760 | 1612 |
| pCVar2 | (unique, 0x100007ca, 8) | ? | — | 1148 | 2761 | 1613 |
| pRVar3 | (unique, 0x3b500, 8) | ? | — | 1150 | 2260 | 1110 |
| pRVar3 | (unique, 0x100007d2, 8) | ? | — | 1150 | 2762 | 1612 |
| pRVar3 | (unique, 0x100007da, 8) | ? | — | 1150 | 2763 | 1613 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 2696 | 2776 | 80 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2316 | 2316 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2316 | 2323 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2317 | 2323 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2318 | 2323 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2243 | 2318 | 75 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2325 | 2325 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2325 | 2332 | 7 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2326 | 2332 | 6 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 2327 | 2332 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 734 | 2327 | 1593 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2403 | 2403 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2404 | 2405 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2405 | 2767 | 362 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2406 | 2412 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2407 | 2412 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 743 | 2408 | 1665 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2408 | 2409 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2409 | 2410 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 2410 | 2410 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2387 | 2387 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2388 | 2389 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2389 | 2768 | 379 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2390 | 2396 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 693 | 2757 | 2064 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2391 | 2392 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2392 | 2393 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2393 | 2394 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 2394 | 2394 | 0 |
| pVeh | (register, 0x4000, 8) | ? | — | 130 | 2644 | 2514 |
| unaff_s9 | (register, 0x5020, 4) | ? | — | 1001 | 2512 | 1511 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 2512 | 2755 | 243 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 2512 | 2512 | 0 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 536 | 2512 | 1976 |
| unaff_s9 | (register, 0x5120, 4) | ? | — | 964 | 2512 | 1548 |
| unaff_s10 | (register, 0x5040, 4) | ? | — | 999 | 2516 | 1517 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 2516 | 2754 | 238 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 2516 | 2516 | 0 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 542 | 2516 | 1974 |
| unaff_s10 | (register, 0x5140, 4) | ? | — | 970 | 2516 | 1546 |
| TargetCoors | (VARIABLE, 0x10, 12) | ? | — | 866 | 1021 | 155 |
| unaff_s8 | (register, 0x5000, 4) | ? | — | 1002 | 2508 | 1506 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 2508 | 2756 | 248 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 2508 | 2508 | 0 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 530 | 2508 | 1978 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 958 | 2508 | 1550 |
| uVar13 | (register, 0x4050, 4) | ? | — | 338 | 1551 | 1213 |
| CVar14 | (VARIABLE, 0x0, 12) | ? | — | 934 | 1002 | 68 |
| CVar14 | (VARIABLE, 0x10, 12) | ? | — | 693 | 1015 | 322 |
| uVar11 | (register, 0x4048, 4) | ? | — | 59 | 1480 | 1421 |
| uVar11 | (register, 0x4048, 4) | ? | — | 253 | 2183 | 1930 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 549 | 2627 | 2078 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 747 | 2638 | 1891 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 500 | 2606 | 2106 |
| uVar9 | (register, 0x4040, 8) | ? | — | 472 | 950 | 478 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 498 | 2604 | 2106 |
| StartNode | (unique, 0x100007ae, 4) | ? | — | 741 | 2757 | 2016 |
| uVar8 | (register, 0x4040, 4) | ? | — | 311 | 2185 | 1874 |
| uVar6 | (unique, 0x4a500, 2) | ? | — | 277 | 1603 | 1326 |
| bVar7 | (unique, 0x22f00, 1) | ? | — | 456 | 2207 | 1751 |
| bVar7 | (unique, 0x4ab00, 1) | ? | — | 89 | 2764 | 2675 |
| bVar7 | (unique, 0x4ab00, 1) | ? | — | 471 | 2769 | 2298 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 2758 | 2771 | 13 |
| pRVar4 | (unique, 0x3b500, 8) | ? | — | 1146 | 2262 | 1116 |
| pRVar4 | (unique, 0x100007b2, 8) | ? | — | 1146 | 2758 | 1612 |
| pRVar4 | (unique, 0x100007ba, 8) | ? | — | 1146 | 2759 | 1613 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 152 | 2185 | 2033 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x4bfc04 | PTRSUB@0x4bfc08, PTRSUB@0x4bfc08, PTRSUB@0x4bfc0c |
| pRVar3 | (unique, 0x3b500, 8) | 0x4bfc70 | LOAD@0x4bfc78 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x4bfc58 | INDIRECT@0x4bfce4 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | 0x4bfc58 | INDIRECT@0x4bfce4 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | 0x4bfc58 | INDIRECT@0x4bfce4 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | 0x4bfc58 | COPY@0x4bfc58, INDIRECT@0x4bfce4, CALL@0x4bfce4 |
| unaff_s9 | (register, 0x5120, 4) | 0x4bfc58 | COPY@0x4bfce4, COPY@0x4bfd94 |
| unaff_s10 | (register, 0x5140, 4) | 0x4bfc58 | COPY@0x4bfce4, COPY@0x4bfd94 |
| unaff_s8 | (register, 0x5100, 4) | 0x4bfc58 | COPY@0x4bfce4, COPY@0x4bfd94 |
| pRVar4 | (unique, 0x3b500, 8) | 0x4bfd34 | LOAD@0x4bfd3c |

### SSA Def-Use Graph

Nodes: 73 | Edges: 230

## Decompiler AST

Nodes: 808 | Edges: 807

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bf9e8 | — |
| block_1 | BlockNode | B1 | 0x4bfa50 | — |
| block_2 | BlockNode | B2 | 0x4bfa5c | — |
| block_3 | BlockNode | B3 | 0x4bfa7c | — |
| block_4 | BlockNode | B4 | 0x4bfda4 | — |
| block_5 | BlockNode | B5 | 0x4bfaa4 | — |
| block_6 | BlockNode | B6 | 0x4bfab4 | — |
| block_7 | BlockNode | B7 | 0x4bfac4 | — |
| block_8 | BlockNode | B8 | 0x4bfad4 | — |
| block_9 | BlockNode | B9 | 0x4bfae4 | — |
| block_10 | BlockNode | B10 | 0x4bfaf0 | — |
| block_11 | BlockNode | B11 | 0x4bfb00 | — |
| block_12 | BlockNode | B12 | 0x4bfb0c | — |
| block_13 | BlockNode | B13 | 0x4bfb1c | — |
| block_14 | BlockNode | B14 | 0x4bfb28 | — |
| block_15 | BlockNode | B15 | 0x4bfb38 | — |
| block_16 | BlockNode | B16 | 0x4bfb40 | — |
| block_17 | BlockNode | B17 | 0x4bfb50 | — |
| block_18 | BlockNode | B18 | 0x4bfb58 | — |
| block_19 | BlockNode | B19 | 0x4bfb68 | — |
| block_20 | BlockNode | B20 | 0x4bfb70 | — |
| block_21 | BlockNode | B21 | 0x4bfb80 | — |
| block_22 | BlockNode | B22 | 0x4bfb88 | — |
| block_23 | BlockNode | B23 | 0x4bfb98 | — |
| block_24 | BlockNode | B24 | 0x4bfba0 | — |
| block_25 | BlockNode | B25 | 0x4bfbb0 | — |
| block_26 | BlockNode | B26 | 0x4bfda4 | — |
| block_27 | BlockNode | B27 | 0x4bfbc8 | — |
| block_28 | BlockNode | B28 | 0x4bfbd4 | — |
| block_29 | BlockNode | B29 | 0x4bfc14 | — |
| block_30 | BlockNode | B30 | 0x4bfc44 | — |
| block_31 | BlockNode | B31 | 0x4bfc4c | — |
| block_32 | BlockNode | B32 | 0x4bfc2c | — |
| block_33 | BlockNode | B33 | 0x4bfbf0 | — |
| block_34 | BlockNode | B34 | 0x4bfc04 | — |
| block_35 | BlockNode | B35 | 0x4bfc04 | — |
| block_36 | BlockNode | B36 | 0x4bfc58 | — |
| block_37 | BlockNode | B37 | 0x4bfc70 | — |
| block_38 | BlockNode | B38 | 0x4bfc70 | — |
| block_39 | BlockNode | B39 | 0x4bfcfc | — |
| block_40 | BlockNode | B40 | 0x4bfd08 | — |
| block_41 | BlockNode | B41 | 0x4bfd34 | — |
| block_42 | BlockNode | B42 | 0x4bfd34 | — |
| block_43 | BlockNode | B43 | 0x4bfda0 | — |
| block_44 | BlockNode | B44 | 0x4bfda4 | — |
| stmt_0 | StmtNode | load | 0x4bfa18 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4bfa18 | 1 |
| expr_3 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bfa18 | 2 |
| expr_5 | ExprNode | (unique, 0x100004c6, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4bfa18 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004c6, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4bfa30 | 4 |
| expr_9 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (register, 0x4048, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4bfa30 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x4bfa38 | 6 |
| expr_13 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc564, 4), (register, 0x4048, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bfa48 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4bfa48 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x23d00, 4), (const, 0x7d0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4bfa48 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (unique, 0x23d00, 4), (const, 0x7d0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4bfa4c | 10 |
| expr_21 | ExprNode | None (ram, 0x4bfda4, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x4bfa50 | 11 |
| expr_23 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bfa50 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x100007e2, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4bfa50 | 13 |
| expr_27 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4bfa50 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000020e, 8), (const, 0x2a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4bfa50 | 15 |
| expr_31 | ExprNode | (unique, 0x100007e2, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bfa58 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4ab00, 1), (const, 0x3e, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x4bfa58 | 17 |
| expr_35 | ExprNode | None (ram, 0x4bfda0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4bfa60 | 18 |
| expr_37 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4bfa60 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4bfa74 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x2050080000028114, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4bfa78 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4bfa78 | 22 |
| expr_45 | ExprNode | None (ram, 0x4bfda0, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bfa80 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4bfa84 | 24 |
| expr_49 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4bfa8c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffce, 2) (stack, 0xffffffffffffffcc, 4), (const, 0x2, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4bfa8c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffce, 2), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x4bfa8c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffcc, 2) (const, 0xffff, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x4bfa90 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffca, 2) (stack, 0xffffffffffffffc8, 4), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4bfa90 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffca, 2), (stack, 0xffff... | — | — |
| stmt_60 | StmtNode | assignment | 0x4bfa90 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 2) (const, 0xffff, 2) | — | — |
| stmt_62 | StmtNode | call | 0x4bfa94 | 31 |
| expr_63 | ExprNode | None (ram, 0x4bfdc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_64 | StmtNode | assignment | 0x4bfa94 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x82, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4bfa94 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x82, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4bfa94 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x82, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4bfa94 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x82, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4bfa94 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x82, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4bfa94 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x82, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4bfa9c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0xffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4bfa9c | 39 |
| expr_79 | ExprNode | (register, 0x4048, 4) (unique, 0x100007e3, 4), (const, 0xffff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4bfa9c | 40 |
| expr_81 | ExprNode | (unique, 0x100007e3, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x4bfaa0 | 41 |
| expr_83 | ExprNode | None (ram, 0x4bfda4, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4bfaa4 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4bfaa8 | 43 |
| expr_87 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100004de, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4bfaa8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000236, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4bfaa8 | 45 |
| expr_91 | ExprNode | (unique, 0x100004de, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4bfaac | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4bfaac | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_96 | StmtNode | branch | 0x4bfab0 | 48 |
| expr_97 | ExprNode | None (ram, 0x4bfae4, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4bfab0 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffce, 2) (stack, 0xffffffffffffffcc, 4), (const, 0x2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4bfab0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffc8, 2) (stack, 0xffffffffffffffc8, 4), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4bfab0 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffca, 2) (stack, 0xffffffffffffffc8, 4), (const, 0x2, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4bfab4 | 52 |
| expr_105 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4bfab4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4bfab4 | 54 |
| expr_109 | ExprNode | (unique, 0x100004e6, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4bfab4 | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004e6, 8), (const, 0x2, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4bfabc | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (stack, 0xffffffffffffffce, 2) | — | — |
| stmt_114 | StmtNode | branch | 0x4bfac0 | 57 |
| expr_115 | ExprNode | None (ram, 0x4bfae4, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | load | 0x4bfac4 | 58 |
| expr_117 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000025e, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4bfac4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4bfac4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000025e, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4bfac4 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000024e, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4bfacc | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (stack, 0xffffffffffffffc8, 2) | — | — |
| stmt_126 | StmtNode | branch | 0x4bfad0 | 63 |
| expr_127 | ExprNode | None (ram, 0x4bfae4, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | load | 0x4bfad4 | 64 |
| expr_129 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4bfad4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4bfad4 | 66 |
| expr_133 | ExprNode | (unique, 0x100004fe, 8) (unique, 0x10000266, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4bfad4 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004fe, 8), (const, 0x2, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4bfadc | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2) | — | — |
| stmt_138 | StmtNode | branch | 0x4bfae0 | 69 |
| expr_139 | ExprNode | None (ram, 0x4bfda0, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4bfae8 | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4bfae8 | 71 |
| expr_143 | ExprNode | (register, 0x4050, 4) (unique, 0x100007e7, 4), (const, 0xffff, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4bfae8 | 72 |
| expr_145 | ExprNode | (unique, 0x100007e7, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x4bfaec | 73 |
| expr_147 | ExprNode | None (ram, 0x4bfb1c, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4bfaec | 74 |
| expr_149 | ExprNode | (register, 0x4048, 4) (unique, 0x100007eb, 4), (const, 0xffff, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4bfaec | 75 |
| expr_151 | ExprNode | (unique, 0x100007eb, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_152 | StmtNode | load | 0x4bfaf0 | 76 |
| expr_153 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4bfaf0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4bfaf0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000050e, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4bfaf0 | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000050e, 8), (const, 0x2, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4bfaf8 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2) | — | — |
| stmt_162 | StmtNode | branch | 0x4bfafc | 81 |
| expr_163 | ExprNode | None (ram, 0x4bfb1c, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | load | 0x4bfb00 | 82 |
| expr_165 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000296, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4bfb00 | 83 |
| expr_167 | ExprNode | (unique, 0x10000286, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4bfb00 | 84 |
| expr_169 | ExprNode | (unique, 0x10000296, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4bfb00 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000286, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4bfb04 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (register, 0x4048, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4bfb04 | 87 |
| expr_175 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_176 | StmtNode | branch | 0x4bfb08 | 88 |
| expr_177 | ExprNode | None (ram, 0x4bfb1c, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | load | 0x4bfb0c | 89 |
| expr_179 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4bfb0c | 90 |
| expr_181 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4bfb0c | 91 |
| expr_183 | ExprNode | (unique, 0x10000526, 8) (unique, 0x1000029e, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4bfb0c | 92 |
| expr_185 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000526, 8), (const, 0x2, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4bfb14 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (stack, 0xffffffffffffffce, 2) | — | — |
| stmt_188 | StmtNode | branch | 0x4bfb18 | 94 |
| expr_189 | ExprNode | None (ram, 0x4bfda0, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | load | 0x4bfb1c | 95 |
| expr_191 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100002be, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4bfb1c | 96 |
| expr_193 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4bfb1c | 97 |
| expr_195 | ExprNode | (unique, 0x100002be, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4bfb1c | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002ae, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4bfb20 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (register, 0x4048, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4bfb20 | 100 |
| expr_201 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_202 | StmtNode | branch | 0x4bfb24 | 101 |
| expr_203 | ExprNode | None (ram, 0x4bfb50, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4bfb24 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_206 | StmtNode | load | 0x4bfb28 | 103 |
| expr_207 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4bfb28 | 104 |
| expr_209 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4bfb28 | 105 |
| expr_211 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x100002c6, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4bfb28 | 106 |
| expr_213 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000053e, 8), (const, 0x2, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4bfb30 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (stack, 0xffffffffffffffce, 2) | — | — |
| stmt_216 | StmtNode | branch | 0x4bfb34 | 108 |
| expr_217 | ExprNode | None (ram, 0x4bfb50, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4bfb38 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x4bfb3c | 110 |
| expr_221 | ExprNode | None (ram, 0x4bfb50, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | load | 0x4bfb40 | 111 |
| expr_223 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4bfb40 | 112 |
| expr_225 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4bfb40 | 113 |
| expr_227 | ExprNode | (unique, 0x1000054e, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4bfb40 | 114 |
| expr_229 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000054e, 8), (const, 0x2, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4bfb48 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2) | — | — |
| stmt_232 | StmtNode | branch | 0x4bfb4c | 116 |
| expr_233 | ExprNode | None (ram, 0x4bfda0, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4bfb50 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (register, 0x4050, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4bfb50 | 118 |
| expr_237 | ExprNode | (register, 0x4050, 4) (unique, 0x100007ef, 4), (const, 0xffff, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4bfb50 | 119 |
| expr_239 | ExprNode | (unique, 0x100007ef, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x4bfb54 | 120 |
| expr_241 | ExprNode | None (ram, 0x4bfb80, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | load | 0x4bfb58 | 121 |
| expr_243 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4bfb58 | 122 |
| expr_245 | ExprNode | (unique, 0x100002e6, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4bfb58 | 123 |
| expr_247 | ExprNode | (unique, 0x1000055e, 8) (unique, 0x100002e6, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4bfb58 | 124 |
| expr_249 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000055e, 8), (const, 0x2, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4bfb60 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2) | — | — |
| stmt_252 | StmtNode | branch | 0x4bfb64 | 126 |
| expr_253 | ExprNode | None (ram, 0x4bfb80, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4bfb68 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x4bfb6c | 128 |
| expr_257 | ExprNode | None (ram, 0x4bfb80, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | load | 0x4bfb70 | 129 |
| expr_259 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4bfb70 | 130 |
| expr_261 | ExprNode | (unique, 0x100002f6, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4bfb70 | 131 |
| expr_263 | ExprNode | (unique, 0x1000056e, 8) (unique, 0x100002f6, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4bfb70 | 132 |
| expr_265 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000056e, 8), (const, 0x2, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4bfb78 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (stack, 0xffffffffffffffce, 2) | — | — |
| stmt_268 | StmtNode | branch | 0x4bfb7c | 134 |
| expr_269 | ExprNode | None (ram, 0x4bfda0, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4bfb80 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x4bfb84 | 136 |
| expr_273 | ExprNode | None (ram, 0x4bfb98, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | load | 0x4bfb88 | 137 |
| expr_275 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4bfb88 | 138 |
| expr_277 | ExprNode | (unique, 0x10000306, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4bfb88 | 139 |
| expr_279 | ExprNode | (unique, 0x1000057e, 8) (unique, 0x10000306, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4bfb88 | 140 |
| expr_281 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000057e, 8), (const, 0x2, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4bfb90 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2) | — | — |
| stmt_284 | StmtNode | branch | 0x4bfb94 | 142 |
| expr_285 | ExprNode | None (ram, 0x4bfda0, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4bfb98 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (register, 0x4050, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4bfb98 | 144 |
| expr_289 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_290 | StmtNode | branch | 0x4bfb9c | 145 |
| expr_291 | ExprNode | None (ram, 0x4bfbb0, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | load | 0x4bfba0 | 146 |
| expr_293 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4bfba0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000316, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4bfba0 | 148 |
| expr_297 | ExprNode | (unique, 0x1000058e, 8) (unique, 0x10000316, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4bfba0 | 149 |
| expr_299 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000058e, 8), (const, 0x2, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4bfba8 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2) | — | — |
| stmt_302 | StmtNode | branch | 0x4bfbac | 151 |
| expr_303 | ExprNode | None (ram, 0x4bfda0, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | load | 0x4bfbb0 | 152 |
| expr_305 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4bfbb0 | 153 |
| expr_307 | ExprNode | (unique, 0x10000326, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4bfbb0 | 154 |
| expr_309 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000326, 8), (const, 0x35, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4bfbb4 | 155 |
| expr_311 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x4bfbbc | 156 |
| expr_313 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 1), (const, 0x5, 1) | — | — |
| stmt_314 | StmtNode | store | 0x4bfbc0 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x4bfbc0 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d3, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4bfbc0 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x1d3, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4bfbc0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000336, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4bfbc0 | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000336, 8), (const, 0x35, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x4bfbc4 | 162 |
| expr_325 | ExprNode | None (ram, 0x4bfda4, 1), (register, 0x105, 1) | — | — |
| stmt_326 | StmtNode | load | 0x4bfbc8 | 163 |
| expr_327 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4bfbc8 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (unique, 0x100007f3, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x4bfbc8 | 165 |
| expr_331 | ExprNode | (unique, 0x10000346, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4bfbc8 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000346, 8), (const, 0x2a, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4bfbc8 | 167 |
| expr_335 | ExprNode | (unique, 0x100007f3, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x4bfbd0 | 168 |
| expr_337 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4ab00, 1), (const, 0x3e, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x4bfbd0 | 169 |
| expr_339 | ExprNode | None (ram, 0x4bfc58, 1), (unique, 0x1d00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x4bfbe0 | 170 |
| expr_341 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4bfbe0 | 171 |
| expr_343 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4bfbe8 | 172 |
| expr_345 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x2050000000028000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4bfbec | 173 |
| expr_347 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x4bfbec | 174 |
| expr_349 | ExprNode | None (ram, 0x4bfc14, 1), (unique, 0x31600, 1) | — | — |
| stmt_350 | StmtNode | load | 0x4bfbf0 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4bfbf0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000356, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4bfbf0 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000356, 8), (const, 0x90, 8) | — | — |
| stmt_356 | StmtNode | load | 0x4bfbf4 | 178 |
| expr_357 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4bfbf4 | 179 |
| expr_359 | ExprNode | (unique, 0x10000366, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4bfbf4 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000366, 8), (const, 0x18, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4bfbf8 | 181 |
| expr_363 | ExprNode | (unique, 0x10000376, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4bfbf8 | 182 |
| expr_365 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000376, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4bfbfc | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4bfc00 | 184 |
| expr_369 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x4bfc04 | 185 |
| expr_371 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x4bfc04 | 186 |
| expr_373 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007c2, 8), (unique, 0x100007ca, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4bfc04 | 187 |
| expr_375 | ExprNode | (unique, 0x100007c2, 8) (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4bfc04 | 188 |
| expr_377 | ExprNode | (unique, 0x100007ca, 8) (unique, 0x100007f4, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4bfc04 | 189 |
| expr_379 | ExprNode | (unique, 0x100007f4, 8) (unique, 0x23700, 8) | — | — |
| stmt_380 | StmtNode | load | 0x4bfc08 | 190 |
| expr_381 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1000070e, 8) | — | — |
| stmt_382 | StmtNode | load | 0x4bfc08 | 191 |
| expr_383 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4bfc08 | 192 |
| expr_385 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4bfc08 | 193 |
| expr_387 | ExprNode | (unique, 0x10000396, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4bfc08 | 194 |
| expr_389 | ExprNode | (unique, 0x100005ce, 8) (unique, 0x1000038e, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4bfc08 | 195 |
| expr_391 | ExprNode | (unique, 0x100005d6, 8) (unique, 0x10000396, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4bfc08 | 196 |
| expr_393 | ExprNode | (unique, 0x1000070e, 8) (unique, 0x100005ce, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4bfc08 | 197 |
| expr_395 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005d6, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | load | 0x4bfc0c | 198 |
| expr_397 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4bfc0c | 199 |
| expr_399 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4bfc0c | 200 |
| expr_401 | ExprNode | (unique, 0x100005e6, 8) (unique, 0x100003a6, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4bfc0c | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005e6, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x4bfc10 | 202 |
| expr_405 | ExprNode | None (ram, 0x4bfc58, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x4bfc1c | 203 |
| expr_407 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4bfc1c | 204 |
| expr_409 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4bfc24 | 205 |
| expr_411 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x80000000014, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4bfc28 | 206 |
| expr_413 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x4bfc28 | 207 |
| expr_415 | ExprNode | None (ram, 0x4bfc44, 1), (unique, 0x31600, 1) | — | — |
| stmt_416 | StmtNode | call | 0x4bfc30 | 208 |
| expr_417 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4bfc30 | 209 |
| expr_419 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4bfc30 | 210 |
| expr_421 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4bfc30 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4bfc30 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x3a6, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4bfc30 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff9c, 2) (stack, 0xffffffffffffff9c, 2), (const, 0x3a6, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4bfc30 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x3a6, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4bfc30 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x3a6, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4bfc30 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a6, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4bfc30 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc564, 4) (ram, 0xcdc564, 4), (const, 0x3a6, 4) | — | — |
| stmt_436 | StmtNode | branch | 0x4bfc40 | 218 |
| expr_437 | ExprNode | None (ram, 0x4bfc58, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x4bfc44 | 219 |
| expr_439 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | branch | 0x4bfc48 | 220 |
| expr_441 | ExprNode | None (ram, 0x4bfc58, 1), (register, 0x108, 1) | — | — |
| stmt_442 | StmtNode | load | 0x4bfc4c | 221 |
| expr_443 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x100005f6, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4bfc4c | 222 |
| expr_445 | ExprNode | (unique, 0x100003b6, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4bfc4c | 223 |
| expr_447 | ExprNode | (unique, 0x100003c6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4bfc4c | 224 |
| expr_449 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x100003c6, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4bfc4c | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b6, 8), (const, 0x5c, 8) | — | — |
| stmt_452 | StmtNode | load | 0x4bfc50 | 226 |
| expr_453 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bfa18 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4bfa18 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4bfa18 | (unique, 0x100004c6, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x100004c6, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4bfa18 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004c6, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004c6, 8), (const, 0x30, 8) | inferred |
| 4 | 0x4bfa30 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (register, 0x4048, 4) | exact |
| 5 | 0x4bfa30 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 6 | 0x4bfa38 | (unique, 0x23d00, 4) = (ram, 0xcdc564, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc564, 4), (register, 0x4048, 4) | exact |
| 7 | 0x4bfa48 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 8 | 0x4bfa48 | (register, 0x4040, 4) = int_div((unique, 0x23d00, 4), (const, 0x7d0, 4)) | (register, 0x4040, 4) | (unique, 0x23d00, 4), (const, 0x7d0, 4) | inferred |
| 9 | 0x4bfa48 | (register, 0x4048, 4) = int_div((unique, 0x23d00, 4), (const, 0x7d0, 4)) | (register, 0x4048, 4) | (unique, 0x23d00, 4), (const, 0x7d0, 4) | inferred |
| 10 | 0x4bfa4c | if ((register, 0x108, 1)) goto (ram, 0x4bfda4, 1) |  | (ram, 0x4bfda4, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4bfa50 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x4bfa50 | (register, 0x4040, 8) = int_sext((unique, 0x100007e2, 1)) | (register, 0x4040, 8) | (unique, 0x100007e2, 1) | inferred |
| 13 | 0x4bfa50 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 14 | 0x4bfa50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000020e, 8), (const, 0x2a, 8) | inferred |
| 15 | 0x4bfa50 | (unique, 0x100007e2, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x100007e2, 1) | (unique, 0x4ab00, 1) | inferred |
| 16 | 0x4bfa58 | (unique, 0x1d00, 1) = int_less((unique, 0x4ab00, 1), (const, 0x3e, 1)) | (unique, 0x1d00, 1) | (unique, 0x4ab00, 1), (const, 0x3e, 1) | inferred |
| 17 | 0x4bfa58 | if ((unique, 0x1d00, 1)) goto (ram, 0x4bfda0, 1) |  | (ram, 0x4bfda0, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x4bfa60 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 19 | 0x4bfa60 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 20 | 0x4bfa74 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x2050080000028114, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x2050080000028114, 8) | inferred |
| 21 | 0x4bfa78 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4bfa78 | if ((unique, 0x31600, 1)) goto (ram, 0x4bfda0, 1) |  | (ram, 0x4bfda0, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x4bfa80 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 24 | 0x4bfa84 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 25 | 0x4bfa8c | (stack, 0xffffffffffffffce, 2) = subpiece((stack, 0xffffffffffffffcc, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffffce, 2) | (stack, 0xffffffffffffffcc, 4), (const, 0x2, 8) | inferred |
| 26 | 0x4bfa8c | (stack, 0xffffffffffffffcc, 4) = piece((stack, 0xffffffffffffffce, 2), (stack, 0xffffffffffffffcc, 2)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffce, 2), (stack, 0xffffffffffffffcc, 2) | inferred |
| 27 | 0x4bfa8c | (stack, 0xffffffffffffffcc, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffffcc, 2) | (const, 0xffff, 2) | inferred |
| 28 | 0x4bfa90 | (stack, 0xffffffffffffffca, 2) = subpiece((stack, 0xffffffffffffffc8, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffffca, 2) | (stack, 0xffffffffffffffc8, 4), (const, 0x2, 8) | inferred |
| 29 | 0x4bfa90 | (stack, 0xffffffffffffffc8, 4) = piece((stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc8, 2)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffca, 2), (stack, 0xffffffffffffffc8, 2) | inferred |
| 30 | 0x4bfa90 | (stack, 0xffffffffffffffc8, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffffc8, 2) | (const, 0xffff, 2) | inferred |
| 31 | 0x4bfa94 | (ram, 0x4bfdc4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x4bfdc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 32 | 0x4bfa94 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x82, 4) | inferred |
| 33 | 0x4bfa94 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x82, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x82, 4) | inferred |
| 34 | 0x4bfa94 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x82, 4) | inferred |
| 35 | 0x4bfa94 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x82, 4) | inferred |
| 36 | 0x4bfa94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x82, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x82, 4) | inferred |
| 37 | 0x4bfa94 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x82, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x82, 4) | inferred |
| 38 | 0x4bfa9c | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0xffff, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0xffff, 4) | inferred |
| 39 | 0x4bfa9c | (register, 0x4048, 4) = int_and((unique, 0x100007e3, 4), (const, 0xffff, 4)) | (register, 0x4048, 4) | (unique, 0x100007e3, 4), (const, 0xffff, 4) | inferred |
| 40 | 0x4bfa9c | (unique, 0x100007e3, 4) = cast((stack, 0xffffffffffffffcc, 4)) | (unique, 0x100007e3, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 41 | 0x4bfaa0 | if ((register, 0x108, 1)) goto (ram, 0x4bfda4, 1) |  | (ram, 0x4bfda4, 1), (register, 0x108, 1) | inferred |
| 42 | 0x4bfaa4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 43 | 0x4bfaa8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100004de, 8) | exact |
| 44 | 0x4bfaa8 | (unique, 0x10000236, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4bfaa8 | (unique, 0x100004de, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4bfaac | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 47 | 0x4bfaac | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 48 | 0x4bfab0 | if ((register, 0x108, 1)) goto (ram, 0x4bfae4, 1) |  | (ram, 0x4bfae4, 1), (register, 0x108, 1) | inferred |
| 49 | 0x4bfab0 | (stack, 0xffffffffffffffce, 2) = subpiece((stack, 0xffffffffffffffcc, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffffce, 2) | (stack, 0xffffffffffffffcc, 4), (const, 0x2, 8) | inferred |
| 50 | 0x4bfab0 | (stack, 0xffffffffffffffc8, 2) = subpiece((stack, 0xffffffffffffffc8, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffffc8, 2) | (stack, 0xffffffffffffffc8, 4), (const, 0x0, 8) | inferred |
| 51 | 0x4bfab0 | (stack, 0xffffffffffffffca, 2) = subpiece((stack, 0xffffffffffffffc8, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffffca, 2) | (stack, 0xffffffffffffffc8, 4), (const, 0x2, 8) | inferred |
| 52 | 0x4bfab4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 53 | 0x4bfab4 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000023e, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 54 | 0x4bfab4 | (unique, 0x100004e6, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4bfab4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004e6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004e6, 8), (const, 0x2, 8) | inferred |
| 56 | 0x4bfabc | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (stack, 0xffffffffffffffce, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (stack, 0xffffffffffffffce, 2) | inferred |
| 57 | 0x4bfac0 | if ((register, 0x108, 1)) goto (ram, 0x4bfae4, 1) |  | (ram, 0x4bfae4, 1), (register, 0x108, 1) | inferred |
| 58 | 0x4bfac4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000025e, 8) | exact |
| 59 | 0x4bfac4 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 60 | 0x4bfac4 | (unique, 0x1000025e, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4bfac4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000024e, 8), (const, 0x4, 8) | inferred |
| 62 | 0x4bfacc | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (stack, 0xffffffffffffffc8, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (stack, 0xffffffffffffffc8, 2) | inferred |
| 63 | 0x4bfad0 | if ((register, 0x108, 1)) goto (ram, 0x4bfae4, 1) |  | (ram, 0x4bfae4, 1), (register, 0x108, 1) | inferred |
| 64 | 0x4bfad4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 65 | 0x4bfad4 | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 66 | 0x4bfad4 | (unique, 0x100004fe, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x4, 8)) | (unique, 0x100004fe, 8) | (unique, 0x10000266, 8), (const, 0x4, 8) | inferred |
| 67 | 0x4bfad4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004fe, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004fe, 8), (const, 0x2, 8) | inferred |
| 68 | 0x4bfadc | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2) | inferred |
| 69 | 0x4bfae0 | if ((register, 0x108, 1)) goto (ram, 0x4bfda0, 1) |  | (ram, 0x4bfda0, 1), (register, 0x108, 1) | inferred |
| 70 | 0x4bfae8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 71 | 0x4bfae8 | (register, 0x4050, 4) = int_and((unique, 0x100007e7, 4), (const, 0xffff, 4)) | (register, 0x4050, 4) | (unique, 0x100007e7, 4), (const, 0xffff, 4) | inferred |
| 72 | 0x4bfae8 | (unique, 0x100007e7, 4) = cast((stack, 0xffffffffffffffc8, 4)) | (unique, 0x100007e7, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 73 | 0x4bfaec | if ((register, 0x108, 1)) goto (ram, 0x4bfb1c, 1) |  | (ram, 0x4bfb1c, 1), (register, 0x108, 1) | inferred |
| 74 | 0x4bfaec | (register, 0x4048, 4) = int_and((unique, 0x100007eb, 4), (const, 0xffff, 4)) | (register, 0x4048, 4) | (unique, 0x100007eb, 4), (const, 0xffff, 4) | inferred |
| 75 | 0x4bfaec | (unique, 0x100007eb, 4) = cast((stack, 0xffffffffffffffcc, 4)) | (unique, 0x100007eb, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 76 | 0x4bfaf0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 77 | 0x4bfaf0 | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 78 | 0x4bfaf0 | (unique, 0x1000050e, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4bfaf0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000050e, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000050e, 8), (const, 0x2, 8) | inferred |
| 80 | 0x4bfaf8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2) | inferred |
| 81 | 0x4bfafc | if ((register, 0x108, 1)) goto (ram, 0x4bfb1c, 1) |  | (ram, 0x4bfb1c, 1), (register, 0x108, 1) | inferred |
| 82 | 0x4bfb00 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000296, 8) | exact |
| 83 | 0x4bfb00 | (unique, 0x10000286, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000286, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 84 | 0x4bfb00 | (unique, 0x10000296, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4bfb00 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000286, 8), (const, 0x4, 8) | inferred |
| 86 | 0x4bfb04 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (register, 0x4048, 4) | inferred |
| 87 | 0x4bfb04 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 88 | 0x4bfb08 | if ((register, 0x108, 1)) goto (ram, 0x4bfb1c, 1) |  | (ram, 0x4bfb1c, 1), (register, 0x108, 1) | inferred |
| 89 | 0x4bfb0c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 90 | 0x4bfb0c | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 91 | 0x4bfb0c | (unique, 0x10000526, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x4, 8)) | (unique, 0x10000526, 8) | (unique, 0x1000029e, 8), (const, 0x4, 8) | inferred |
| 92 | 0x4bfb0c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000526, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000526, 8), (const, 0x2, 8) | inferred |
| 93 | 0x4bfb14 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (stack, 0xffffffffffffffce, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (stack, 0xffffffffffffffce, 2) | inferred |
| 94 | 0x4bfb18 | if ((register, 0x108, 1)) goto (ram, 0x4bfda0, 1) |  | (ram, 0x4bfda0, 1), (register, 0x108, 1) | inferred |
| 95 | 0x4bfb1c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100002be, 8) | exact |
| 96 | 0x4bfb1c | (unique, 0x100002ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 97 | 0x4bfb1c | (unique, 0x100002be, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4bfb1c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ae, 8), (const, 0x8, 8) | inferred |
| 99 | 0x4bfb20 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (register, 0x4048, 4) | inferred |
| 100 | 0x4bfb20 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 101 | 0x4bfb24 | if ((register, 0x108, 1)) goto (ram, 0x4bfb50, 1) |  | (ram, 0x4bfb50, 1), (register, 0x108, 1) | inferred |
| 102 | 0x4bfb24 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 103 | 0x4bfb28 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 104 | 0x4bfb28 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 105 | 0x4bfb28 | (unique, 0x1000053e, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x8, 8)) | (unique, 0x1000053e, 8) | (unique, 0x100002c6, 8), (const, 0x8, 8) | inferred |
| 106 | 0x4bfb28 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000053e, 8), (const, 0x2, 8) | inferred |
| 107 | 0x4bfb30 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (stack, 0xffffffffffffffce, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (stack, 0xffffffffffffffce, 2) | inferred |
| 108 | 0x4bfb34 | if ((register, 0x108, 1)) goto (ram, 0x4bfb50, 1) |  | (ram, 0x4bfb50, 1), (register, 0x108, 1) | inferred |
| 109 | 0x4bfb38 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 110 | 0x4bfb3c | if ((register, 0x108, 1)) goto (ram, 0x4bfb50, 1) |  | (ram, 0x4bfb50, 1), (register, 0x108, 1) | inferred |
| 111 | 0x4bfb40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 112 | 0x4bfb40 | (unique, 0x100002d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 113 | 0x4bfb40 | (unique, 0x1000054e, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x1000054e, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 114 | 0x4bfb40 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000054e, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000054e, 8), (const, 0x2, 8) | inferred |
| 115 | 0x4bfb48 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2) | inferred |
| 116 | 0x4bfb4c | if ((register, 0x108, 1)) goto (ram, 0x4bfda0, 1) |  | (ram, 0x4bfda0, 1), (register, 0x108, 1) | inferred |
| 117 | 0x4bfb50 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (register, 0x4050, 4) | inferred |
| 118 | 0x4bfb50 | (register, 0x4050, 4) = int_and((unique, 0x100007ef, 4), (const, 0xffff, 4)) | (register, 0x4050, 4) | (unique, 0x100007ef, 4), (const, 0xffff, 4) | inferred |
| 119 | 0x4bfb50 | (unique, 0x100007ef, 4) = cast((stack, 0xffffffffffffffc8, 4)) | (unique, 0x100007ef, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 120 | 0x4bfb54 | if ((register, 0x108, 1)) goto (ram, 0x4bfb80, 1) |  | (ram, 0x4bfb80, 1), (register, 0x108, 1) | inferred |
| 121 | 0x4bfb58 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 122 | 0x4bfb58 | (unique, 0x100002e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100002e6, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 123 | 0x4bfb58 | (unique, 0x1000055e, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x8, 8)) | (unique, 0x1000055e, 8) | (unique, 0x100002e6, 8), (const, 0x8, 8) | inferred |
| 124 | 0x4bfb58 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000055e, 8), (const, 0x2, 8) | inferred |
| 125 | 0x4bfb60 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2) | inferred |
| 126 | 0x4bfb64 | if ((register, 0x108, 1)) goto (ram, 0x4bfb80, 1) |  | (ram, 0x4bfb80, 1), (register, 0x108, 1) | inferred |
| 127 | 0x4bfb68 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 128 | 0x4bfb6c | if ((register, 0x108, 1)) goto (ram, 0x4bfb80, 1) |  | (ram, 0x4bfb80, 1), (register, 0x108, 1) | inferred |
| 129 | 0x4bfb70 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 130 | 0x4bfb70 | (unique, 0x100002f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100002f6, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 131 | 0x4bfb70 | (unique, 0x1000056e, 8) = ptrsub((unique, 0x100002f6, 8), (const, 0x0, 8)) | (unique, 0x1000056e, 8) | (unique, 0x100002f6, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4bfb70 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000056e, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000056e, 8), (const, 0x2, 8) | inferred |
| 133 | 0x4bfb78 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (stack, 0xffffffffffffffce, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (stack, 0xffffffffffffffce, 2) | inferred |
| 134 | 0x4bfb7c | if ((register, 0x108, 1)) goto (ram, 0x4bfda0, 1) |  | (ram, 0x4bfda0, 1), (register, 0x108, 1) | inferred |
| 135 | 0x4bfb80 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 136 | 0x4bfb84 | if ((register, 0x108, 1)) goto (ram, 0x4bfb98, 1) |  | (ram, 0x4bfb98, 1), (register, 0x108, 1) | inferred |
| 137 | 0x4bfb88 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 138 | 0x4bfb88 | (unique, 0x10000306, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 139 | 0x4bfb88 | (unique, 0x1000057e, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x1000057e, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4bfb88 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000057e, 8), (const, 0x2, 8) | inferred |
| 141 | 0x4bfb90 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2) | inferred |
| 142 | 0x4bfb94 | if ((register, 0x108, 1)) goto (ram, 0x4bfda0, 1) |  | (ram, 0x4bfda0, 1), (register, 0x108, 1) | inferred |
| 143 | 0x4bfb98 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (register, 0x4050, 4) | inferred |
| 144 | 0x4bfb98 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 145 | 0x4bfb9c | if ((register, 0x108, 1)) goto (ram, 0x4bfbb0, 1) |  | (ram, 0x4bfbb0, 1), (register, 0x108, 1) | inferred |
| 146 | 0x4bfba0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 147 | 0x4bfba0 | (unique, 0x10000316, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000316, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 148 | 0x4bfba0 | (unique, 0x1000058e, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x8, 8)) | (unique, 0x1000058e, 8) | (unique, 0x10000316, 8), (const, 0x8, 8) | inferred |
| 149 | 0x4bfba0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000058e, 8), (const, 0x2, 8) | inferred |
| 150 | 0x4bfba8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (stack, 0xffffffffffffffca, 2) | inferred |
| 151 | 0x4bfbac | if ((register, 0x108, 1)) goto (ram, 0x4bfda0, 1) |  | (ram, 0x4bfda0, 1), (register, 0x108, 1) | inferred |
| 152 | 0x4bfbb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 153 | 0x4bfbb0 | (unique, 0x10000326, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000326, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 154 | 0x4bfbb0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000326, 8), (const, 0x35, 8) | inferred |
| 155 | 0x4bfbb4 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 156 | 0x4bfbbc | (register, 0x105, 1) = int_less((unique, 0x22f00, 1), (const, 0x5, 1)) | (register, 0x105, 1) | (unique, 0x22f00, 1), (const, 0x5, 1) | inferred |
| 157 | 0x4bfbc0 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 158 | 0x4bfbc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d3, 4) | inferred |
| 159 | 0x4bfbc0 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x1d3, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x1d3, 4) | inferred |
| 160 | 0x4bfbc0 | (unique, 0x10000336, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000336, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 161 | 0x4bfbc0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000336, 8), (const, 0x35, 8) | inferred |
| 162 | 0x4bfbc4 | if ((register, 0x105, 1)) goto (ram, 0x4bfda4, 1) |  | (ram, 0x4bfda4, 1), (register, 0x105, 1) | inferred |
| 163 | 0x4bfbc8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x4bfbc8 | (register, 0x4040, 8) = int_sext((unique, 0x100007f3, 1)) | (register, 0x4040, 8) | (unique, 0x100007f3, 1) | inferred |
| 165 | 0x4bfbc8 | (unique, 0x10000346, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000346, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 166 | 0x4bfbc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000346, 8), (const, 0x2a, 8) | inferred |
| 167 | 0x4bfbc8 | (unique, 0x100007f3, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x100007f3, 1) | (unique, 0x4ab00, 1) | inferred |
| 168 | 0x4bfbd0 | (unique, 0x1d00, 1) = int_less((unique, 0x4ab00, 1), (const, 0x3e, 1)) | (unique, 0x1d00, 1) | (unique, 0x4ab00, 1), (const, 0x3e, 1) | inferred |
| 169 | 0x4bfbd0 | if ((unique, 0x1d00, 1)) goto (ram, 0x4bfc58, 1) |  | (ram, 0x4bfc58, 1), (unique, 0x1d00, 1) | inferred |
| 170 | 0x4bfbe0 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 171 | 0x4bfbe0 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 172 | 0x4bfbe8 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x2050000000028000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2050000000028000, 8) | inferred |
| 173 | 0x4bfbec | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 174 | 0x4bfbec | if ((unique, 0x31600, 1)) goto (ram, 0x4bfc14, 1) |  | (ram, 0x4bfc14, 1), (unique, 0x31600, 1) | inferred |
| 175 | 0x4bfbf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x4bfbf0 | (unique, 0x10000356, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000356, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 177 | 0x4bfbf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x10000356, 8), (const, 0x90, 8) | inferred |
| 178 | 0x4bfbf4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x4bfbf4 | (unique, 0x10000366, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 180 | 0x4bfbf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000366, 8), (const, 0x18, 8) | inferred |
| 181 | 0x4bfbf8 | (unique, 0x10000376, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 182 | 0x4bfbf8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000376, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000376, 8), (const, 0x8, 8) | inferred |
| 183 | 0x4bfbfc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 184 | 0x4bfc00 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 185 | 0x4bfc04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 186 | 0x4bfc04 | (unique, 0x3b500, 8) = phi((unique, 0x100007c2, 8), (unique, 0x100007ca, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007c2, 8), (unique, 0x100007ca, 8) | inferred |
| 187 | 0x4bfc04 | (unique, 0x100007c2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007c2, 8) | (unique, 0x23700, 8) | inferred |
| 188 | 0x4bfc04 | (unique, 0x100007ca, 8) = copy((unique, 0x100007f4, 8)) | (unique, 0x100007ca, 8) | (unique, 0x100007f4, 8) | inferred |
| 189 | 0x4bfc04 | (unique, 0x100007f4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007f4, 8) | (unique, 0x23700, 8) | inferred |
| 190 | 0x4bfc08 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1000070e, 8) | exact |
| 191 | 0x4bfc08 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 192 | 0x4bfc08 | (unique, 0x1000038e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 193 | 0x4bfc08 | (unique, 0x10000396, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 194 | 0x4bfc08 | (unique, 0x100005ce, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x0, 8)) | (unique, 0x100005ce, 8) | (unique, 0x1000038e, 8), (const, 0x0, 8) | inferred |
| 195 | 0x4bfc08 | (unique, 0x100005d6, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 196 | 0x4bfc08 | (unique, 0x1000070e, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x0, 8)) | (unique, 0x1000070e, 8) | (unique, 0x100005ce, 8), (const, 0x0, 8) | inferred |
| 197 | 0x4bfc08 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005d6, 8), (const, 0x4, 8) | inferred |
| 198 | 0x4bfc0c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x4bfc0c | (unique, 0x100003a6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 200 | 0x4bfc0c | (unique, 0x100005e6, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 201 | 0x4bfc0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e6, 8), (const, 0x8, 8) | inferred |
| 202 | 0x4bfc10 | branch((ram, 0x4bfc58, 1)) |  | (ram, 0x4bfc58, 1) | inferred |
| 203 | 0x4bfc1c | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 204 | 0x4bfc1c | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 205 | 0x4bfc24 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x80000000014, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x80000000014, 8) | inferred |
| 206 | 0x4bfc28 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 207 | 0x4bfc28 | if ((unique, 0x31600, 1)) goto (ram, 0x4bfc44, 1) |  | (ram, 0x4bfc44, 1), (unique, 0x31600, 1) | inferred |
| 208 | 0x4bfc30 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 209 | 0x4bfc30 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 210 | 0x4bfc30 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 211 | 0x4bfc30 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 212 | 0x4bfc30 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x3a6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3a6, 4) | inferred |
| 213 | 0x4bfc30 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x3a6, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x3a6, 4) | inferred |
| 214 | 0x4bfc30 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x3a6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x3a6, 4) | inferred |
| 215 | 0x4bfc30 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x3a6, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x3a6, 4) | inferred |
| 216 | 0x4bfc30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a6, 4) | inferred |
| 217 | 0x4bfc30 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x3a6, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x3a6, 4) | inferred |
| 218 | 0x4bfc40 | branch((ram, 0x4bfc58, 1)) |  | (ram, 0x4bfc58, 1) | inferred |
| 219 | 0x4bfc44 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 220 | 0x4bfc48 | if ((register, 0x108, 1)) goto (ram, 0x4bfc58, 1) |  | (ram, 0x4bfc58, 1), (register, 0x108, 1) | inferred |
| 221 | 0x4bfc4c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x100005f6, 8) | exact |
| 222 | 0x4bfc4c | (unique, 0x100003b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003b6, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 223 | 0x4bfc4c | (unique, 0x100003c6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x4bfc4c | (unique, 0x100005f6, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (unique, 0x100003c6, 8), (const, 0x0, 8) | inferred |
| 225 | 0x4bfc4c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b6, 8), (const, 0x5c, 8) | inferred |
| 226 | 0x4bfc50 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x4bfc50 | (unique, 0x100003ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003ce, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 228 | 0x4bfc50 | (unique, 0x10000606, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x5c, 8)) | (unique, 0x10000606, 8) | (unique, 0x100003ce, 8), (const, 0x5c, 8) | inferred |
| 229 | 0x4bfc50 | (unique, 0x10000726, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x0, 8)) | (unique, 0x10000726, 8) | (unique, 0x10000606, 8), (const, 0x0, 8) | inferred |
| 230 | 0x4bfc50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000726, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000726, 8), (const, 0x4, 8) | inferred |
| 231 | 0x4bfc54 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 232 | 0x4bfc54 | (unique, 0x100003de, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100003de, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 233 | 0x4bfc54 | (unique, 0x10000616, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x5c, 8)) | (unique, 0x10000616, 8) | (unique, 0x100003de, 8), (const, 0x5c, 8) | inferred |
| 234 | 0x4bfc54 | (unique, 0x10000736, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x0, 8)) | (unique, 0x10000736, 8) | (unique, 0x10000616, 8), (const, 0x0, 8) | inferred |
| 235 | 0x4bfc54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000736, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000736, 8), (const, 0x8, 8) | inferred |
| 236 | 0x4bfc58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x4bfc58 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 238 | 0x4bfc58 | (stack, 0xffffffffffffff9c, 2) = phi((stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2), (st... | inferred |
| 239 | 0x4bfc58 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 240 | 0x4bfc58 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4), (st... | inferred |
| 241 | 0x4bfc58 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5000, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5000, 4)... | inferred |
| 242 | 0x4bfc58 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5020, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5020, 4)... | inferred |
| 243 | 0x4bfc58 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5040, 4), (register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5040, 4)... | inferred |
| 244 | 0x4bfc58 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 245 | 0x4bfc58 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0... | inferred |
| 246 | 0x4bfc58 | (unique, 0x100003ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x4bfc58 | (unique, 0x10000626, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x0, 8)) | (unique, 0x10000626, 8) | (unique, 0x100003ee, 8), (const, 0x0, 8) | inferred |
| 248 | 0x4bfc58 | (unique, 0x10000746, 8) = ptrsub((unique, 0x10000626, 8), (const, 0x0, 8)) | (unique, 0x10000746, 8) | (unique, 0x10000626, 8), (const, 0x0, 8) | inferred |
| 249 | 0x4bfc58 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000746, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000746, 8), (const, 0x18, 8) | inferred |
| 250 | 0x4bfc58 | (unique, 0x100007ae, 4) = copy((stack, 0xffffffffffffffc8, 4)) | (unique, 0x100007ae, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 251 | 0x4bfc5c | (unique, 0x100003fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 252 | 0x4bfc5c | (unique, 0x10000636, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x0, 8)) | (unique, 0x10000636, 8) | (unique, 0x100003fe, 8), (const, 0x0, 8) | inferred |
| 253 | 0x4bfc5c | (unique, 0x10000756, 8) = ptrsub((unique, 0x10000636, 8), (const, 0x0, 8)) | (unique, 0x10000756, 8) | (unique, 0x10000636, 8), (const, 0x0, 8) | inferred |
| 254 | 0x4bfc5c | (unique, 0x100007fc, 8) = ptrsub((unique, 0x10000756, 8), (const, 0x8, 8)) | (unique, 0x100007fc, 8) | (unique, 0x10000756, 8), (const, 0x8, 8) | inferred |
| 255 | 0x4bfc5c | (unique, 0x23700, 8) = cast((unique, 0x100007fc, 8)) | (unique, 0x23700, 8) | (unique, 0x100007fc, 8) | inferred |
| 256 | 0x4bfc60 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 257 | 0x4bfc60 | (unique, 0x1000040e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x4bfc60 | (unique, 0x10000646, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (unique, 0x1000040e, 8), (const, 0x0, 8) | inferred |
| 259 | 0x4bfc60 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000646, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000646, 8), (const, 0x32, 8) | inferred |
| 260 | 0x4bfc64 | (unique, 0x1000041e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000041e, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 261 | 0x4bfc64 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x4b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000041e, 8), (const, 0x4b, 8) | inferred |
| 262 | 0x4bfc68 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 263 | 0x4bfc6c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 264 | 0x4bfc70 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 265 | 0x4bfc70 | (unique, 0x3b500, 8) = phi((unique, 0x100007d2, 8), (unique, 0x100007da, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007d2, 8), (unique, 0x100007da, 8) | inferred |
| 266 | 0x4bfc70 | (unique, 0x100007d2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007d2, 8) | (unique, 0x23700, 8) | inferred |
| 267 | 0x4bfc70 | (unique, 0x100007da, 8) = copy((unique, 0x10000804, 8)) | (unique, 0x100007da, 8) | (unique, 0x10000804, 8) | inferred |
| 268 | 0x4bfc70 | (unique, 0x10000804, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000804, 8) | (unique, 0x23700, 8) | inferred |
| 269 | 0x4bfc78 | (unique, 0x1000019b, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000019b, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 270 | 0x4bfc7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000065e, 8) | exact |
| 271 | 0x4bfc7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 272 | 0x4bfc7c | (unique, 0x1000065e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000065e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x4bfc80 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x21b, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x21b, 2) | inferred |
| 274 | 0x4bfc84 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000080c, 8) | exact |
| 275 | 0x4bfc84 | (unique, 0x1000080c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000080c, 8) | (unique, 0x23700, 8) | inferred |
| 276 | 0x4bfcac | (unique, 0x10000199, 2) = int_right((unique, 0x4a500, 2), (const, 0x6, 4)) | (unique, 0x10000199, 2) | (unique, 0x4a500, 2), (const, 0x6, 4) | inferred |
| 277 | 0x4bfcac | (unique, 0x100001bf, 1) = int_and((unique, 0x100001b7, 1), (const, 0x1, 1)) | (unique, 0x100001bf, 1) | (unique, 0x100001b7, 1), (const, 0x1, 1) | inferred |
| 278 | 0x4bfcb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 279 | 0x4bfcb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 280 | 0x4bfce0 | (unique, 0x100001b7, 1) = subpiece((unique, 0x10000199, 2), (const, 0x0, 4)) | (unique, 0x100001b7, 1) | (unique, 0x10000199, 2), (const, 0x0, 4) | inferred |
| 281 | 0x4bfce4 | (ram, 0x32c0c0, 8)((unique, 0x100001ee, 8), (const, 0x0, 1), (unique, 0x10000814, 12), (stack, 0xffffffffffffffc8, 4), (VARIABLE, 0x10, 12), (const, 0x0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (unique, 0x23700, 8), (const, 0x497423fe, 4), (const, 0x0, 8), (const, 0x497423fe, 4), (unique, 0x10000820, 1), (unique, 0x48f00, 4), (register, 0x108, 1), (const, 0x0, 1)) |  | (ram, 0x32c0c0, 8), (unique, 0x100001ee, 8), (const, 0x0, 1), (uniq... | inferred |
| 282 | 0x4bfce4 | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x20, 8) | inferred |
| 283 | 0x4bfce4 | (VARIABLE, 0x20, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 284 | 0x4bfce4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2b5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2b5, 4) | inferred |
| 285 | 0x4bfce4 | (stack, 0xffffffffffffff9c, 2) = indirect((stack, 0xffffffffffffff9c, 2), (const, 0x2b5, 4)) | (stack, 0xffffffffffffff9c, 2) | (stack, 0xffffffffffffff9c, 2), (const, 0x2b5, 4) | inferred |
| 286 | 0x4bfce4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2b5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2b5, 4) | inferred |
| 287 | 0x4bfce4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2b5, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2b5, 4) | inferred |
| 288 | 0x4bfce4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b5, 4) | inferred |
| 289 | 0x4bfce4 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x2b5, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x2b5, 4) | inferred |
| 290 | 0x4bfce4 | (unique, 0x100001ee, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001ee, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 291 | 0x4bfce4 | (register, 0x50a0, 4) = copy((register, 0x5140, 4)) | (register, 0x50a0, 4) | (register, 0x5140, 4) | inferred |
| 292 | 0x4bfce4 | (register, 0x5080, 4) = copy((register, 0x5120, 4)) | (register, 0x5080, 4) | (register, 0x5120, 4) | inferred |
| 293 | 0x4bfce4 | (register, 0x5060, 4) = copy((register, 0x5100, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4) | inferred |
| 294 | 0x4bfce4 | (unique, 0x10000814, 12) = cast((unique, 0x1000019b, 12)) | (unique, 0x10000814, 12) | (unique, 0x1000019b, 12) | inferred |
| 295 | 0x4bfce4 | (unique, 0x10000820, 1) = cast((unique, 0x100001bf, 1)) | (unique, 0x10000820, 1) | (unique, 0x100001bf, 1) | inferred |
| 296 | 0x4bfcf4 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff98, 4), (const, 0x47afc800, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff98, 4), (const, 0x47afc800, 4) | inferred |
| 297 | 0x4bfcf8 | if ((register, 0x100, 1)) goto (ram, 0x4bfda0, 1) |  | (ram, 0x4bfda0, 1), (register, 0x100, 1) | inferred |
| 298 | 0x4bfd04 | (unique, 0x2400, 1) = int_sless((const, 0x1, 2), (stack, 0xffffffffffffff9c, 2)) | (unique, 0x2400, 1) | (const, 0x1, 2), (stack, 0xffffffffffffff9c, 2) | inferred |
| 299 | 0x4bfd04 | if ((unique, 0x2400, 1)) goto (ram, 0x4bfda0, 1) |  | (ram, 0x4bfda0, 1), (unique, 0x2400, 1) | inferred |
| 300 | 0x4bfd10 | *((unique, 0xc000, 8)) = (unique, 0x100007ae, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100007ae, 4) | exact |
| 301 | 0x4bfd10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e5, 4) | inferred |
| 302 | 0x4bfd10 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x2e5, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x2e5, 4) | inferred |
| 303 | 0x4bfd10 | (unique, 0x1000044e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000044e, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 304 | 0x4bfd10 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000044e, 8), (const, 0x4, 8) | inferred |
| 305 | 0x4bfd14 | *((unique, 0x1000066e, 8)) = (stack, 0xffffffffffffffcc, 4) |  | (const, 0x1b1, 4), (unique, 0x1000066e, 8), (stack, 0xfffffffffffff... | exact |
| 306 | 0x4bfd14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e7, 4) | inferred |
| 307 | 0x4bfd14 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x2e7, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x2e7, 4) | inferred |
| 308 | 0x4bfd14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 309 | 0x4bfd14 | (unique, 0x1000066e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000066e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x4bfd18 | (ram, 0x4bee0c, 8)((register, 0x4000, 8)) |  | (ram, 0x4bee0c, 8), (register, 0x4000, 8) | inferred |
| 311 | 0x4bfd18 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2e9, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2e9, 4) | inferred |
| 312 | 0x4bfd18 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x2e9, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x2e9, 4) | inferred |
| 313 | 0x4bfd18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e9, 4) | inferred |
| 314 | 0x4bfd18 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x2e9, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x2e9, 4) | inferred |
| 315 | 0x4bfd1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 316 | 0x4bfd1c | (unique, 0x10000466, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x4bfd1c | (unique, 0x10000676, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x0, 8)) | (unique, 0x10000676, 8) | (unique, 0x10000466, 8), (const, 0x0, 8) | inferred |
| 318 | 0x4bfd1c | (unique, 0x1000076e, 8) = ptrsub((unique, 0x10000676, 8), (const, 0x0, 8)) | (unique, 0x1000076e, 8) | (unique, 0x10000676, 8), (const, 0x0, 8) | inferred |
| 319 | 0x4bfd1c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000076e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000076e, 8), (const, 0x18, 8) | inferred |
| 320 | 0x4bfd20 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 321 | 0x4bfd20 | (unique, 0x10000476, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000476, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 322 | 0x4bfd20 | (unique, 0x10000686, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x0, 8)) | (unique, 0x10000686, 8) | (unique, 0x10000476, 8), (const, 0x0, 8) | inferred |
| 323 | 0x4bfd20 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000686, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000686, 8), (const, 0x32, 8) | inferred |
| 324 | 0x4bfd24 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000821, 8) | exact |
| 325 | 0x4bfd24 | (unique, 0x10000821, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000821, 8) | (unique, 0x23700, 8) | inferred |
| 326 | 0x4bfd2c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 327 | 0x4bfd30 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 328 | 0x4bfd34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 329 | 0x4bfd34 | (unique, 0x3b500, 8) = phi((unique, 0x100007b2, 8), (unique, 0x100007ba, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007b2, 8), (unique, 0x100007ba, 8) | inferred |
| 330 | 0x4bfd34 | (unique, 0x100007b2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007b2, 8) | (unique, 0x23700, 8) | inferred |
| 331 | 0x4bfd34 | (unique, 0x100007ba, 8) = copy((unique, 0x10000829, 8)) | (unique, 0x100007ba, 8) | (unique, 0x10000829, 8) | inferred |
| 332 | 0x4bfd34 | (unique, 0x10000829, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000829, 8) | (unique, 0x23700, 8) | inferred |
| 333 | 0x4bfd3c | (unique, 0x100001a9, 12) = *((const, 0x1b1, 4)) | (unique, 0x100001a9, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 334 | 0x4bfd40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000696, 8) | exact |
| 335 | 0x4bfd40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 336 | 0x4bfd40 | (unique, 0x10000696, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000696, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x4bfd44 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x21b, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x21b, 2) | inferred |
| 338 | 0x4bfd5c | (unique, 0x10000496, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000496, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 339 | 0x4bfd5c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (unique, 0x10000496, 8), (const, 0x68, 8) | inferred |
| 340 | 0x4bfd60 | (unique, 0x100004a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100004a6, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 341 | 0x4bfd60 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x88, 8)) | (unique, 0x23700, 8) | (unique, 0x100004a6, 8), (const, 0x88, 8) | inferred |
| 342 | 0x4bfd64 | (unique, 0x100001a7, 2) = int_right((unique, 0x4a500, 2), (const, 0x6, 4)) | (unique, 0x100001a7, 2) | (unique, 0x4a500, 2), (const, 0x6, 4) | inferred |
| 343 | 0x4bfd64 | (unique, 0x100001c1, 1) = int_and((unique, 0x100001bc, 1), (const, 0x1, 1)) | (unique, 0x100001c1, 1) | (unique, 0x100001bc, 1), (const, 0x1, 1) | inferred |
| 344 | 0x4bfd90 | (unique, 0x100001bc, 1) = subpiece((unique, 0x100001a7, 2), (const, 0x0, 4)) | (unique, 0x100001bc, 1) | (unique, 0x100001a7, 2), (const, 0x0, 4) | inferred |
| 345 | 0x4bfd94 | (ram, 0x32c0c0, 8)((unique, 0x100001f6, 8), (const, 0x0, 1), (unique, 0x10000831, 12), (unique, 0x100007ae, 4), (VARIABLE, 0x10, 12), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x8, 4), (const, 0x0, 8), (const, 0x497423fe, 4), (const, 0x0, 8), (const, 0x497423fe, 4), (unique, 0x1000083d, 1), (unique, 0x48f00, 4), (register, 0x108, 1), (const, 0x0, 1)) |  | (ram, 0x32c0c0, 8), (unique, 0x100001f6, 8), (const, 0x0, 1), (uniq... | inferred |
| 346 | 0x4bfd94 | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x20, 8) | inferred |
| 347 | 0x4bfd94 | (VARIABLE, 0x20, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 348 | 0x4bfd94 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x362, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x362, 4) | inferred |
| 349 | 0x4bfd94 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x362, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x362, 4) | inferred |
| 350 | 0x4bfd94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x362, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x362, 4) | inferred |
| 351 | 0x4bfd94 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x362, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x362, 4) | inferred |
| 352 | 0x4bfd94 | (unique, 0x100001f6, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100001f6, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 353 | 0x4bfd94 | (register, 0x50a0, 4) = copy((register, 0x5140, 4)) | (register, 0x50a0, 4) | (register, 0x5140, 4) | inferred |
| 354 | 0x4bfd94 | (register, 0x5080, 4) = copy((register, 0x5120, 4)) | (register, 0x5080, 4) | (register, 0x5120, 4) | inferred |
| 355 | 0x4bfd94 | (register, 0x5060, 4) = copy((register, 0x5100, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4) | inferred |
| 356 | 0x4bfd94 | (unique, 0x10000831, 12) = cast((unique, 0x100001a9, 12)) | (unique, 0x10000831, 12) | (unique, 0x100001a9, 12) | inferred |
| 357 | 0x4bfd94 | (unique, 0x1000083d, 1) = cast((unique, 0x100001c1, 1)) | (unique, 0x1000083d, 1) | (unique, 0x100001c1, 1) | inferred |
| 358 | 0x4bfd9c | (ram, 0x325ca0, 8)((unique, 0x23700, 8)) |  | (ram, 0x325ca0, 8), (unique, 0x23700, 8) | inferred |
| 359 | 0x4bfd9c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x365, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x365, 4) | inferred |
| 360 | 0x4bfd9c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x365, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x365, 4) | inferred |
| 361 | 0x4bfd9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x365, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x365, 4) | inferred |
| 362 | 0x4bfd9c | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x365, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x365, 4) | inferred |
| 363 | 0x4bfda0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 364 | 0x4bfda0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x369, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x369, 4) | inferred |
| 365 | 0x4bfda0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 366 | 0x4bfda0 | (ram, 0xcdc564, 4) = indirect((ram, 0xcdc564, 4), (const, 0x369, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (const, 0x369, 4) | inferred |
| 367 | 0x4bfda0 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0xcdc564, 4), (ram, 0... | inferred |
| 368 | 0x4bfda0 | (unique, 0x100004b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100004b6, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 369 | 0x4bfda0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004b6, 8), (const, 0x35, 8) | inferred |
| 370 | 0x4bfda4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 371 | 0x4bfda4 | (ram, 0xcdc564, 4) = phi((ram, 0xcdc564, 4), (ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4), (ram, 0xcdc564, 4) | inferred |
| 372 | 0x4bfdc0 | return  |  | (const, 0x0, 8) | inferred |
| 373 | 0x4bfdc0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 374 | 0x4bfdc0 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4) | inferred |
| 375 | 0x4bfdc0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 376 | 0x4bfdc0 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4) | inferred |
| 377 | 0x4bfdc0 | return  |  | (const, 0x0, 8) | inferred |
| 378 | 0x4bfdc0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 379 | 0x4bfdc0 | (ram, 0xcdc564, 4) = copy((ram, 0xcdc564, 4)) | (ram, 0xcdc564, 4) | (ram, 0xcdc564, 4) | inferred |
| 380 | 0x4bfdc0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined2 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x4bf9e8\n0x4bfa4c"]
    BB1["Block 1\n0x4bfa50\n0x4bfa58"]
    BB2["Block 2\n0x4bfa5c\n0x4bfa78"]
    BB3["Block 3\n0x4bfa7c\n0x4bfaa0"]
    BB4["Block 4\n0x4bfda4\n0x4bfdc0"]
    BB5["Block 5\n0x4bfaa4\n0x4bfab0"]
    BB6["Block 6\n0x4bfab4\n0x4bfac0"]
    BB7["Block 7\n0x4bfac4\n0x4bfad0"]
    BB8["Block 8\n0x4bfad4\n0x4bfae0"]
    BB9["Block 9\n0x4bfae4\n0x4bfaec"]
    BB10["Block 10\n0x4bfaf0\n0x4bfafc"]
    BB11["Block 11\n0x4bfb00\n0x4bfb08"]
    BB12["Block 12\n0x4bfb0c\n0x4bfb18"]
    BB13["Block 13\n0x4bfb1c\n0x4bfb24"]
    BB14["Block 14\n0x4bfb28\n0x4bfb34"]
    BB15["Block 15\n0x4bfb38\n0x4bfb3c"]
    BB16["Block 16\n0x4bfb40\n0x4bfb4c"]
    BB17["Block 17\n0x4bfb50\n0x4bfb54"]
    BB18["Block 18\n0x4bfb58\n0x4bfb64"]
    BB19["Block 19\n0x4bfb68\n0x4bfb6c"]
    BB20["Block 20\n0x4bfb70\n0x4bfb7c"]
    BB21["Block 21\n0x4bfb80\n0x4bfb84"]
    BB22["Block 22\n0x4bfb88\n0x4bfb94"]
    BB23["Block 23\n0x4bfb98\n0x4bfb9c"]
    BB24["Block 24\n0x4bfba0\n0x4bfbac"]
    BB25["Block 25\n0x4bfbb0\n0x4bfbc4"]
    BB26["Block 26\n0x4bfda4\n0x4bfdc0"]
    BB27["Block 27\n0x4bfbc8\n0x4bfbd0"]
    BB28["Block 28\n0x4bfbd4\n0x4bfbec"]
    BB29["Block 29\n0x4bfc14\n0x4bfc28"]
    BB30["Block 30\n0x4bfc44\n0x4bfc48"]
    BB31["Block 31\n0x4bfc4c\n0x4bfc54"]
    BB32["Block 32\n0x4bfc2c\n0x4bfc40"]
    BB33["Block 33\n0x4bfbf0\n0x4bfc04"]
    BB34["Block 34\n0x4bfc04\n0x4bfc04"]
    BB35["Block 35\n0x4bfc04\n0x4bfc10"]
    BB36["Block 36\n0x4bfc58\n0x4bfc70"]
    BB37["Block 37\n0x4bfc70\n0x4bfc70"]
    BB38["Block 38\n0x4bfc70\n0x4bfcf8"]
    BB39["Block 39\n0x4bfcfc\n0x4bfd04"]
    BB40["Block 40\n0x4bfd08\n0x4bfd34"]
    BB41["Block 41\n0x4bfd34\n0x4bfd34"]
    BB42["Block 42\n0x4bfd34\n0x4bfd9c"]
    BB43["Block 43\n0x4bfda0\n0x4bfda0"]
    BB44["Block 44\n0x4bfda4\n0x4bfdc0"]
    BB0 -->|"branch false"| BB44
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB43
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB43
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB44
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB43
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB43
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB43
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB43
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB43
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB43
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB44
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB36
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bf9e8 | 0x4bfa4c | 0 | 2 |
| 1 | 0x4bfa50 | 0x4bfa58 | 1 | 2 |
| 2 | 0x4bfa5c | 0x4bfa78 | 1 | 2 |
| 3 | 0x4bfa7c | 0x4bfaa0 | 1 | 2 |
| 4 | 0x4bfda4 | 0x4bfdc0 | 1 | 0 |
| 5 | 0x4bfaa4 | 0x4bfab0 | 1 | 2 |
| 6 | 0x4bfab4 | 0x4bfac0 | 1 | 2 |
| 7 | 0x4bfac4 | 0x4bfad0 | 1 | 2 |
| 8 | 0x4bfad4 | 0x4bfae0 | 1 | 2 |
| 9 | 0x4bfae4 | 0x4bfaec | 4 | 2 |
| 10 | 0x4bfaf0 | 0x4bfafc | 1 | 2 |
| 11 | 0x4bfb00 | 0x4bfb08 | 1 | 2 |
| 12 | 0x4bfb0c | 0x4bfb18 | 1 | 2 |
| 13 | 0x4bfb1c | 0x4bfb24 | 4 | 2 |
| 14 | 0x4bfb28 | 0x4bfb34 | 1 | 2 |
| 15 | 0x4bfb38 | 0x4bfb3c | 1 | 2 |
| 16 | 0x4bfb40 | 0x4bfb4c | 1 | 2 |
| 17 | 0x4bfb50 | 0x4bfb54 | 4 | 2 |
| 18 | 0x4bfb58 | 0x4bfb64 | 1 | 2 |
| 19 | 0x4bfb68 | 0x4bfb6c | 1 | 2 |
| 20 | 0x4bfb70 | 0x4bfb7c | 1 | 2 |
| 21 | 0x4bfb80 | 0x4bfb84 | 4 | 2 |
| 22 | 0x4bfb88 | 0x4bfb94 | 1 | 2 |
| 23 | 0x4bfb98 | 0x4bfb9c | 2 | 2 |
| 24 | 0x4bfba0 | 0x4bfbac | 1 | 2 |
| 25 | 0x4bfbb0 | 0x4bfbc4 | 2 | 2 |
| 26 | 0x4bfda4 | 0x4bfdc0 | 1 | 0 |
| 27 | 0x4bfbc8 | 0x4bfbd0 | 1 | 2 |
| 28 | 0x4bfbd4 | 0x4bfbec | 1 | 2 |
| 29 | 0x4bfc14 | 0x4bfc28 | 1 | 2 |
| 30 | 0x4bfc44 | 0x4bfc48 | 1 | 2 |
| 31 | 0x4bfc4c | 0x4bfc54 | 1 | 1 |
| 32 | 0x4bfc2c | 0x4bfc40 | 1 | 1 |
| 33 | 0x4bfbf0 | 0x4bfc04 | 1 | 2 |
| 34 | 0x4bfc04 | 0x4bfc04 | 1 | 1 |
| 35 | 0x4bfc04 | 0x4bfc10 | 2 | 1 |
| 36 | 0x4bfc58 | 0x4bfc70 | 5 | 2 |
| 37 | 0x4bfc70 | 0x4bfc70 | 1 | 1 |
| 38 | 0x4bfc70 | 0x4bfcf8 | 2 | 2 |
| 39 | 0x4bfcfc | 0x4bfd04 | 1 | 2 |
| 40 | 0x4bfd08 | 0x4bfd34 | 1 | 2 |
| 41 | 0x4bfd34 | 0x4bfd34 | 1 | 1 |
| 42 | 0x4bfd34 | 0x4bfd9c | 2 | 1 |
| 43 | 0x4bfda0 | 0x4bfda0 | 11 | 1 |
| 44 | 0x4bfda4 | 0x4bfdc0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x4bf9e8\n0x4bfa4f"]
    BB1["Block 1\n0x4bfa50\n0x4bfa5b"]
    BB2["Block 2\n0x4bfa5c\n0x4bfa7b"]
    BB3["Block 3\n0x4bfa7c\n0x4bfaa3"]
    BB4["Block 4\n0x4bfaa4\n0x4bfab3"]
    BB5["Block 5\n0x4bfab4\n0x4bfac3"]
    BB6["Block 6\n0x4bfac4\n0x4bfad3"]
    BB7["Block 7\n0x4bfad4\n0x4bfae3"]
    BB8["Block 8\n0x4bfae4\n0x4bfaef"]
    BB9["Block 9\n0x4bfaf0\n0x4bfaff"]
    BB10["Block 10\n0x4bfb00\n0x4bfb0b"]
    BB11["Block 11\n0x4bfb0c\n0x4bfb1b"]
    BB12["Block 12\n0x4bfb1c\n0x4bfb27"]
    BB13["Block 13\n0x4bfb28\n0x4bfb37"]
    BB14["Block 14\n0x4bfb38\n0x4bfb3f"]
    BB15["Block 15\n0x4bfb40\n0x4bfb4f"]
    BB16["Block 16\n0x4bfb50\n0x4bfb57"]
    BB17["Block 17\n0x4bfb58\n0x4bfb67"]
    BB18["Block 18\n0x4bfb68\n0x4bfb6f"]
    BB19["Block 19\n0x4bfb70\n0x4bfb7f"]
    BB20["Block 20\n0x4bfb80\n0x4bfb87"]
    BB21["Block 21\n0x4bfb88\n0x4bfb97"]
    BB22["Block 22\n0x4bfb98\n0x4bfb9f"]
    BB23["Block 23\n0x4bfba0\n0x4bfbaf"]
    BB24["Block 24\n0x4bfbb0\n0x4bfbc7"]
    BB25["Block 25\n0x4bfbc8\n0x4bfbd3"]
    BB26["Block 26\n0x4bfbd4\n0x4bfbef"]
    BB27["Block 27\n0x4bfbf0\n0x4bfc13"]
    BB28["Block 28\n0x4bfc14\n0x4bfc2b"]
    BB29["Block 29\n0x4bfc2c\n0x4bfc43"]
    BB30["Block 30\n0x4bfc44\n0x4bfc4b"]
    BB31["Block 31\n0x4bfc4c\n0x4bfc57"]
    BB32["Block 32\n0x4bfc58\n0x4bfcfb"]
    BB33["Block 33\n0x4bfcfc\n0x4bfd07"]
    BB34["Block 34\n0x4bfd08\n0x4bfd9f"]
    BB35["Block 35\n0x4bfda0\n0x4bfda3"]
    BB36["Block 36\n0x4bfda4\n0x4bfdc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB36
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB35
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB35
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB36
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB35
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB35
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB35
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB35
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB35
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB35
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB36
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB32
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB32
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bf9e8 | 0x4bfa4f | 26 |
| 1 | 0x4bfa50 | 0x4bfa5b | 3 |
| 2 | 0x4bfa5c | 0x4bfa7b | 8 |
| 3 | 0x4bfa7c | 0x4bfaa3 | 10 |
| 4 | 0x4bfaa4 | 0x4bfab3 | 4 |
| 5 | 0x4bfab4 | 0x4bfac3 | 4 |
| 6 | 0x4bfac4 | 0x4bfad3 | 4 |
| 7 | 0x4bfad4 | 0x4bfae3 | 4 |
| 8 | 0x4bfae4 | 0x4bfaef | 3 |
| 9 | 0x4bfaf0 | 0x4bfaff | 4 |
| 10 | 0x4bfb00 | 0x4bfb0b | 3 |
| 11 | 0x4bfb0c | 0x4bfb1b | 4 |
| 12 | 0x4bfb1c | 0x4bfb27 | 3 |
| 13 | 0x4bfb28 | 0x4bfb37 | 4 |
| 14 | 0x4bfb38 | 0x4bfb3f | 2 |
| 15 | 0x4bfb40 | 0x4bfb4f | 4 |
| 16 | 0x4bfb50 | 0x4bfb57 | 2 |
| 17 | 0x4bfb58 | 0x4bfb67 | 4 |
| 18 | 0x4bfb68 | 0x4bfb6f | 2 |
| 19 | 0x4bfb70 | 0x4bfb7f | 4 |
| 20 | 0x4bfb80 | 0x4bfb87 | 2 |
| 21 | 0x4bfb88 | 0x4bfb97 | 4 |
| 22 | 0x4bfb98 | 0x4bfb9f | 2 |
| 23 | 0x4bfba0 | 0x4bfbaf | 4 |
| 24 | 0x4bfbb0 | 0x4bfbc7 | 6 |
| 25 | 0x4bfbc8 | 0x4bfbd3 | 3 |
| 26 | 0x4bfbd4 | 0x4bfbef | 7 |
| 27 | 0x4bfbf0 | 0x4bfc13 | 9 |
| 28 | 0x4bfc14 | 0x4bfc2b | 6 |
| 29 | 0x4bfc2c | 0x4bfc43 | 6 |
| 30 | 0x4bfc44 | 0x4bfc4b | 2 |
| 31 | 0x4bfc4c | 0x4bfc57 | 3 |
| 32 | 0x4bfc58 | 0x4bfcfb | 41 |
| 33 | 0x4bfcfc | 0x4bfd07 | 3 |
| 34 | 0x4bfd08 | 0x4bfd9f | 38 |
| 35 | 0x4bfda0 | 0x4bfda3 | 1 |
| 36 | 0x4bfda4 | 0x4bfdc3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 17 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 28 | 33 |
| 38 | 39 |
| 39 | 40 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4bfdc4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x32c0c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000066e, 8) |
| call_arg | callee: (ram, 0x4bee0c, 8) |
| call_arg | callee: (ram, 0x32c0c0, 8) |
| call_arg | callee: (ram, 0x325ca0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReconsiderRoute["ReconsiderRoute"]
    ReconsiderRoute_caller["ReconsiderRoute"]
    ReconsiderRoute_caller --> ReconsiderRoute
    FindNodesThisCarIsNearestTo_callee["FindNodesThisCarIsNearestTo"]
    ReconsiderRoute -->|"call"| FindNodesThisCarIsNearestTo_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    ReconsiderRoute -->|"call"| FindPlayerCoors_callee
    DoPathSearch_callee["DoPathSearch"]
    ReconsiderRoute -->|"call"| DoPathSearch_callee
    FindLinksToGoWithTheseNodes_callee["FindLinksToGoWithTheseNodes"]
    ReconsiderRoute -->|"call"| FindLinksToGoWithTheseNodes_callee
    DoPathSearch_callee["DoPathSearch"]
    ReconsiderRoute -->|"call"| DoPathSearch_callee
    RemoveOnePathNode_callee["RemoveOnePathNode"]
    ReconsiderRoute -->|"call"| RemoveOnePathNode_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReconsiderRoute` | `CCarCtrl` | `0x322be0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindNodesThisCarIsNearestTo` | `CCarCtrl` | `0x4bfdc4` | `0x4bfa94` | No | No |  |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4bfc30` | No | Yes | FindPlayerCoors |
| `DoPathSearch` | `CPathFind` | `0x32c0c0` | `0x4bfce4` | No | Yes | DoPathSearch |
| `FindLinksToGoWithTheseNodes` | `CCarCtrl` | `0x4bee0c` | `0x4bfd18` | No | No |  |
| `DoPathSearch` | `CPathFind` | `0x32c0c0` | `0x4bfd94` | No | Yes | DoPathSearch |
| `RemoveOnePathNode` | `CAutoPilot` | `0x325ca0` | `0x4bfd9c` | No | Yes | RemoveOnePathNode |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9426a0` | — | — | DATA | No | Yes |
| `0x322bec` | CCarCtrl::ReconsiderRoute | CCarCtrl | COMPUTED_CALL | Yes | Yes |
| `0x8715f0` | — | — | INDIRECTION | No | Yes |
| `0x8b3728` | — | — | DATA | No | Yes |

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

