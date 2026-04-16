# Function: `RegisterRope`

> **Qualified Name:** `CRopes::RegisterRope`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f96d8` |
| **Signature** | `Int32 RegisterRope(u_native ID, UInt32 ArgRopeType, CVector Coors, bool bKeepAliveForAWhile, UInt8 ArgFixedAtNode, bool bArgSitOnGround, CPhysical * pArgConnectedTo, Int32 LifeTime)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CRopes` |
| **Class** | `CRopes` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 308 |
| **Body Range** | `0x5f96d8` .. `0x5f9ba7` |

## Function Metadata

**Comment:**

Ropes.cpp:118
DWARF DIE: a8ffcb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f96d8
 * Qualified namespace: CRopes
 * Class / struct (namespace): CRopes
 * Signature: Int32 RegisterRope(u_native ID, UInt32 ArgRopeType, CVector Coors, bool bKeepAliveForAWhile, UInt8 ArgFixedAtNode, bool bArgSitOnGround, CPhysical * pArgConnectedTo, Int32 LifeTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateHookObjectForRope @ 0x5f9ba8 | CRope
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: uint | uint
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: CRope * | CRope
 * TYPE: long | long
 * TYPE: float * | float
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: RwReal * | RwReal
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
 * TYPE: ulong | ulong
 * TYPE: char | char
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CPhysical * | CPhysical
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Ropes.cpp:118
   DWARF DIE: a8ffcb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int32 CRopes::RegisterRope
                (u_native ID,UInt32 ArgRopeType,CVector Coors,bool bKeepAliveForAWhile,
                UInt8 ArgFixedAtNode,bool bArgSitOnGround,CPhysical *pArgConnectedTo,Int32 LifeTime)

{
  UInt32 UVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  CRope *this;
  long lVar10;
  float *pfVar11;
  long lVar12;
  CRope *pCVar13;
  char cVar14;
  ulong uVar15;
  RwReal *pRVar16;
  RwReal *pRVar17;
  RwReal RVar18;
  float fVar19;
  RwReal RVar20;
  float fVar21;
  RwReal RVar22;
  float fVar23;
  float fVar24;
  
                    /* Unresolved local var: Int32 Point@[???]
                       Unresolved local var: Int32 C@[???] */
  RVar22 = Coors.super_RwV3d.z;
  RVar20 = Coors.super_RwV3d.y;
  RVar18 = Coors.super_RwV3d.x;
  if ((aRopes[0].ID == ID) && (aRopes[0].RopeType != '\0')) {
    lVar10 = 0;
  }
  else if ((aRopes[1].ID == ID) && (aRopes[1].RopeType != '\0')) {
    lVar10 = 1;
  }
  else if ((aRopes[2].ID == ID) && (aRopes[2].RopeType != '\0')) {
    lVar10 = 2;
  }
  else if ((aRopes[3].ID == ID) && (aRopes[3].RopeType != '\0')) {
    lVar10 = 3;
  }
  else if ((aRopes[4].ID == ID) && (aRopes[4].RopeType != '\0')) {
    lVar10 = 4;
  }
  else if ((aRopes[5].ID == ID) && (aRopes[5].RopeType != '\0')) {
    lVar10 = 5;
  }
  else if ((aRopes[6].ID == ID) && (aRopes[6].RopeType != '\0')) {
    lVar10 = 6;
  }
  else {
    if ((aRopes[7].ID != ID) || (aRopes[7].RopeType == '\0')) {
      bVar4 = aRopes[5].RopeType != '\0';
      bVar5 = aRopes[4].RopeType != '\0';
      bVar6 = aRopes[3].RopeType != '\0';
      bVar7 = aRopes[2].RopeType != '\0';
      bVar8 = aRopes[1].RopeType != '\0';
      bVar9 = aRopes[0].RopeType != '\0';
      pCVar13 = aRopes;
      if (bVar9) {
        pCVar13 = aRopes + 1;
      }
      uVar15 = (ulong)bVar9;
      if (bVar9 && bVar8) {
        uVar15 = 2;
        pCVar13 = aRopes + 2;
      }
      if ((bVar9 && bVar8) && bVar7) {
        uVar15 = 3;
        pCVar13 = aRopes + 3;
      }
      if (((bVar9 && bVar8) && bVar7) && bVar6) {
        uVar15 = 4;
      }
      if (((bVar9 && bVar8) && bVar7) && bVar6) {
        pCVar13 = aRopes + 4;
      }
      if ((((bVar9 && bVar8) && bVar7) && bVar6) && bVar5) {
        uVar15 = 5;
      }
      if ((((bVar9 && bVar8) && bVar7) && bVar6) && bVar5) {
        pCVar13 = aRopes + 5;
      }
      if (((((bVar9 && bVar8) && bVar7) && bVar6) && bVar5) && bVar4) {
        uVar15 = 6;
      }
      if (((((bVar9 && bVar8) && bVar7) && bVar6) && bVar5) && bVar4) {
        pCVar13 = aRopes + 6;
      }
      if (((((((bVar9 && bVar8) && bVar7) && bVar6) && bVar5) && bVar4) &&
           aRopes[6].RopeType != '\0') &&
         (uVar15 = 7, pCVar13 = aRopes + 7, aRopes[7].RopeType != '\0')) {
        return 0;
      }
      this = aRopes + uVar15;
      aRopes[uVar15].ID = ID;
      this->aCoors[0].super_RwV3d.x = RVar18;
      pRVar16 = &aRopes[uVar15].aCoors[0].super_RwV3d.y;
      *pRVar16 = RVar20;
      pRVar17 = &aRopes[uVar15].aCoors[0].super_RwV3d.z;
      *pRVar17 = RVar22;
      aRopes[uVar15].aSpeeds[0].super_RwV3d.x = 0.0;
      aRopes[uVar15].aSpeeds[0].super_RwV3d.y = 0.0;
      aRopes[uVar15].aSpeeds[0].super_RwV3d.z = 0.0;
      bVar3 = aRopes[uVar15].field_0x33b;
      aRopes[uVar15].FixedAtNode = ArgFixedAtNode;
      aRopes[uVar15].GroundHeight = 0.0;
      aRopes[uVar15].field_0x33b = bVar3 & 0xf8 | bArgSitOnGround << 2 | 1;
      aRopes[uVar15].m_pWinchCarriedObject = (CPhysical *)0x0;
      aRopes[uVar15].m_pWinchHookObject = (CObject *)0x0;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
      if ((pArgConnectedTo == (CPhysical *)0x0) ||
         (((byte)(pArgConnectedTo->super_CEntity).m_info & 7) != 2)) {
        fVar19 = 0.5;
      }
      else {
        fVar19 = 0.9;
      }
      aRopes[uVar15].m_fWinchHeight = fVar19;
      aRopes[uVar15].m_WinchDisabled = '\0';
      aRopes[uVar15].pConnectedTo = pArgConnectedTo;
      pCVar13->RopeType = (UInt8)ArgRopeType;
      if (pArgConnectedTo != (CPhysical *)0x0) {
        CEntity::RegisterReference
                  (&pArgConnectedTo->super_CEntity,(CEntity **)&aRopes[uVar15].pConnectedTo);
        ArgRopeType = (UInt32)pCVar13->RopeType;
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      uVar2 = ArgRopeType & 0xff;
      UVar1 = CTimer::m_snTimeInMilliseconds + LifeTime;
      if (!bKeepAliveForAWhile) {
        UVar1 = 0;
      }
      aRopes[uVar15].TimeToBeKeptAliveTill = UVar1;
      if (uVar2 - 5 < 3) {
        fVar19 = 2.1935484;
        fVar21 = 68.0;
LAB_005f9ac0:
        pfVar11 = &aRopes[uVar15].m_SegmentLength;
        aRopes[uVar15].m_RopeLength = fVar21;
        aRopes[uVar15].m_SegmentLength = fVar19;
        if ((ArgRopeType & 0xfc) != 4) {
LAB_005f9b2c:
          pCVar13 = aRopes + uVar15;
          fVar21 = pCVar13->aCoors[0].super_RwV3d.x;
          lVar10 = 0;
          cVar14 = '\x01';
          do {
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
            fVar21 = fVar19 + fVar21;
            fVar23 = *(float *)((long)&pCVar13->aCoors[0].super_RwV3d.y + lVar10) + 0.0;
            fVar24 = *(float *)((long)&pCVar13->aCoors[0].super_RwV3d.z + lVar10) + 0.0;
            lVar12 = lVar10;
            while( true ) {
              *(float *)((long)&pCVar13->aCoors[1].super_RwV3d.x + lVar12) = fVar21;
              *(float *)((long)&pCVar13->aCoors[1].super_RwV3d.y + lVar12) = fVar23;
              *(float *)((long)&pCVar13->aCoors[1].super_RwV3d.z + lVar12) = fVar24;
              *(undefined8 *)((long)&pCVar13->aSpeeds[1].super_RwV3d.x + lVar12) = 0;
              *(undefined4 *)((long)&pCVar13->aSpeeds[1].super_RwV3d.z + lVar12) = 0;
              if (lVar12 == 0x168) goto LAB_005f9848;
              fVar19 = *pfVar11;
              cVar14 = cVar14 + '\x01';
              lVar10 = lVar12 + 0xc;
              if (cVar14 != '\0') break;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              fVar23 = *(float *)((long)&pCVar13->aCoors[1].super_RwV3d.y + lVar12);
              fVar24 = *(float *)((long)&pCVar13->aCoors[1].super_RwV3d.z + lVar12);
              fVar21 = fVar21 - fVar19;
              lVar12 = lVar10;
            }
          } while( true );
        }
      }
      else {
        if (uVar2 == 3) {
          fVar19 = 0.32258064;
          aRopes[uVar15].m_RopeLength = 10.0;
          aRopes[uVar15].m_SegmentLength = 0.32258064;
          pfVar11 = &aRopes[uVar15].m_SegmentLength;
          goto LAB_005f9b2c;
        }
        if (uVar2 != 4) {
          fVar19 = 0.6451613;
          fVar21 = 20.0;
          goto LAB_005f9ac0;
        }
        fVar19 = 1.6129032;
        pfVar11 = &aRopes[uVar15].m_SegmentLength;
        aRopes[uVar15].m_RopeLength = 50.0;
        aRopes[uVar15].m_SegmentLength = 1.6129032;
      }
      pCVar13 = aRopes + uVar15;
      RVar18 = pCVar13->aCoors[0].super_RwV3d.x;
      RVar20 = *pRVar16;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar19 = *pRVar17 - fVar19;
      aRopes[uVar15].aCoors[1].super_RwV3d.z = fVar19;
      aRopes[uVar15].aCoors[1].super_RwV3d.x = RVar18;
      aRopes[uVar15].aCoors[1].super_RwV3d.y = RVar20;
      lVar10 = 0;
      do {
        lVar12 = lVar10 + 0xc;
        fVar19 = fVar19 - *pfVar11;
        *(RwReal *)((long)&pCVar13->aCoors[2].super_RwV3d.x + lVar10) = RVar18;
        *(RwReal *)((long)&pCVar13->aCoors[2].super_RwV3d.y + lVar10) = RVar20;
        *(float *)((long)&pCVar13->aCoors[2].super_RwV3d.z + lVar10) = fVar19;
        lVar10 = lVar12;
      } while (lVar12 != 0x168);
      goto LAB_005f9848;
    }
    lVar10 = 7;
  }
  this = aRopes + lVar10;
  this->aCoors[0].super_RwV3d.x = RVar18;
  aRopes[lVar10].aCoors[0].super_RwV3d.y = RVar20;
  aRopes[lVar10].aCoors[0].super_RwV3d.z = RVar22;
  aRopes[lVar10].aSpeeds[0].super_RwV3d.x = 0.0;
  aRopes[lVar10].aSpeeds[0].super_RwV3d.y = 0.0;
  aRopes[lVar10].aSpeeds[0].super_RwV3d.z = 0.0;
  bVar3 = aRopes[lVar10].field_0x33b;
  aRopes[lVar10].FixedAtNode = ArgFixedAtNode;
  aRopes[lVar10].field_0x33b = bVar3 | 1;
  lVar12 = -1;
  pCVar13 = this;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 i@[???] */
    pCVar13->aCoors[0].super_RwV3d.x = RVar18;
    pCVar13->aCoors[0].super_RwV3d.y = RVar20;
    pCVar13->aCoors[0].super_RwV3d.z = RVar22;
    pCVar13->aSpeeds[0].super_RwV3d.x = 0.0;
    pCVar13->aSpeeds[0].super_RwV3d.y = 0.0;
    pCVar13->aSpeeds[0].super_RwV3d.z = 0.0;
    lVar12 = lVar12 + 1;
    pCVar13 = (CRope *)(pCVar13->aCoors + 1);
  } while (lVar12 < (long)(ulong)aRopes[lVar10].FixedAtNode);
LAB_005f9848:
  CRope::CreateHookObjectForRope(this);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f96d8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x5f96d8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x5f96d8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5f9708` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd4150, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 4 | `0x5f970c` | **CBRANCH** | `` | `(ram, 0x5f971c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5f9710` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4189, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x5f9710` | **CBRANCH** | `` | `(ram, 0x5f971c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5f9714` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x5f9718` | **BRANCH** | `` | `(ram, 0x5f97ec, 1)` | Unconditional jump to target address |
| 9 | `0x5f9724` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd4490, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 10 | `0x5f9728` | **CBRANCH** | `` | `(ram, 0x5f9738, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5f972c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd44c9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x5f972c` | **CBRANCH** | `` | `(ram, 0x5f9738, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5f9730` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 14 | `0x5f9734` | **BRANCH** | `` | `(ram, 0x5f97ec, 1)` | Unconditional jump to target address |
| 15 | `0x5f9740` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd47d0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 16 | `0x5f9744` | **CBRANCH** | `` | `(ram, 0x5f9754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5f9748` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4809, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x5f9748` | **CBRANCH** | `` | `(ram, 0x5f9754, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5f974c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 20 | `0x5f9750` | **BRANCH** | `` | `(ram, 0x5f97ec, 1)` | Unconditional jump to target address |
| 21 | `0x5f975c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd4b10, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 22 | `0x5f9760` | **CBRANCH** | `` | `(ram, 0x5f9770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5f9764` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4b49, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x5f9764` | **CBRANCH** | `` | `(ram, 0x5f9770, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5f9768` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 26 | `0x5f976c` | **BRANCH** | `` | `(ram, 0x5f97ec, 1)` | Unconditional jump to target address |
| 27 | `0x5f977c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd4e50, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 28 | `0x5f9780` | **CBRANCH** | `` | `(ram, 0x5f9790, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5f9784` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd4e89, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x5f9784` | **CBRANCH** | `` | `(ram, 0x5f9790, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x5f9788` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 32 | `0x5f978c` | **BRANCH** | `` | `(ram, 0x5f97ec, 1)` | Unconditional jump to target address |
| 33 | `0x5f979c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5190, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 34 | `0x5f97a0` | **CBRANCH** | `` | `(ram, 0x5f97b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5f97a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd51c9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0x5f97a4` | **CBRANCH** | `` | `(ram, 0x5f97b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5f97a8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 38 | `0x5f97ac` | **BRANCH** | `` | `(ram, 0x5f97ec, 1)` | Unconditional jump to target address |
| 39 | `0x5f97bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd54d0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 40 | `0x5f97c0` | **CBRANCH** | `` | `(ram, 0x5f97d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5f97c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd5509, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x5f97c4` | **CBRANCH** | `` | `(ram, 0x5f97d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5f97c8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 44 | `0x5f97cc` | **BRANCH** | `` | `(ram, 0x5f97ec, 1)` | Unconditional jump to target address |
| 45 | `0x5f97dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5810, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 46 | `0x5f97e0` | **CBRANCH** | `` | `(ram, 0x5f9868, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5f97e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd5849, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x5f97e4` | **CBRANCH** | `` | `(ram, 0x5f9868, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5f97e8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 50 | `0x5f97ec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5f97f0` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5f97f0` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100001cc, 8), (register, 0x4040, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5f97f4` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5f97f4` | **PTRADD** | `(unique, 0x100006cc, 8)` | `(unique, 0x1000027c, 8), (register, 0x4040, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5f97f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b5c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 56 | `0x5f97f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 57 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5f97f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5f97f8` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5f97f8` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5f97f8` | **PTRADD** | `(unique, 0x100006e4, 8)` | `(unique, 0x100001ec, 8), (register, 0x4040, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x5f97f8` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(unique, 0x100006e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5f97f8` | **PTRSUB** | `(unique, 0x1000097c, 8)` | `(unique, 0x1000045c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5f97f8` | **PTRSUB** | `(unique, 0x10000984, 8)` | `(unique, 0x100006ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5f97f8` | **PTRSUB** | `(unique, 0x10000b5c, 8)` | `(unique, 0x1000097c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5f97f8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000984, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5f97fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 100 | `0x5f97fc` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5f97fc` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5f97fc` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5f97fc` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5f97fc` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5f97fc` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5f97fc` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5f97fc` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5f97fc` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5f97fc` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5f97fc` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5f97fc` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5f97fc` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5f97fc` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5f97fc` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5f97fc` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5f97fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5f97fc` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5f97fc` | **PTRADD** | `(unique, 0x100006fc, 8)` | `(unique, 0x1000020c, 8), (register, 0x4040, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x5f97fc` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(unique, 0x100006fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5f97fc` | **PTRSUB** | `(unique, 0x10000994, 8)` | `(unique, 0x10000704, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5f97fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000994, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5f9800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b74, 8), (const, 0x0, 4)` | Store value to memory address |
| 123 | `0x5f9800` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5f9800` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5f9800` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5f9800` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5f9800` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5f9800` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5f9800` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5f9800` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5f9800` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5f9800` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5f9800` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5f9800` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5f9800` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5f9800` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5f9800` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5f9800` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5f9800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5f9800` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5f9800` | **PTRADD** | `(unique, 0x10000714, 8)` | `(unique, 0x1000025c, 8), (register, 0x4040, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x5f9800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000714, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5f9800` | **PTRSUB** | `(unique, 0x100009a4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5f9800` | **PTRSUB** | `(unique, 0x10000b74, 8)` | `(unique, 0x100009a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5f9804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e7a, 8), (const, 0x0, 4)` | Store value to memory address |
| 146 | `0x5f9804` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5f9804` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5f9804` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5f9804` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5f9804` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5f9804` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5f9804` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5f9804` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5f9804` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5f9804` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5f9804` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5f9804` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5f9804` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5f9804` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5f9804` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5f9804` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5f9804` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5f9804` | **PTRSUB** | `(unique, 0x10000e62, 8)` | `(unique, 0x100006cc, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5f9804` | **PTRADD** | `(unique, 0x10000e6a, 8)` | `(unique, 0x10000e62, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x5f9804` | **PTRSUB** | `(unique, 0x10000e72, 8)` | `(unique, 0x10000e6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5f9804` | **PTRSUB** | `(unique, 0x10000e7a, 8)` | `(unique, 0x10000e72, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5f9804` | **PTRSUB** | `(unique, 0x10000e82, 8)` | `(unique, 0x100006cc, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5f9804` | **PTRADD** | `(unique, 0x10000e8a, 8)` | `(unique, 0x10000e82, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x5f9804` | **PTRSUB** | `(unique, 0x10000e92, 8)` | `(unique, 0x10000e8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5f9804` | **PTRSUB** | `(unique, 0x10000e9a, 8)` | `(unique, 0x10000e92, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5f9804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e9a, 8), (const, 0x0, 4)` | Store value to memory address |
| 172 | `0x5f9808` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 173 | `0x5f9808` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5f9808` | **PTRADD** | `(unique, 0x10000724, 8)` | `(unique, 0x100003d4, 8), (register, 0x4040, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x5f9808` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000724, 8), (const, 0x33b, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5f980c` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5f980c` | **PTRADD** | `(unique, 0x10000734, 8)` | `(unique, 0x1000038c, 8), (register, 0x4040, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x5f980c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000734, 8), (const, 0x338, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x5f9814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 180 | `0x5f9814` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5f9814` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5f9814` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5f9814` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5f9814` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5f9814` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5f9814` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5f9814` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5f9814` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5f9814` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5f9814` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5f9814` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5f9814` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5f9814` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5f9814` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5f9814` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5f9814` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5f9814` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5f9814` | **PTRADD** | `(unique, 0x10000744, 8)` | `(unique, 0x1000039c, 8), (register, 0x4040, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x5f9814` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000744, 8), (const, 0x338, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5f9818` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 201 | `0x5f981c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 202 | `0x5f981c` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5f981c` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5f981c` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5f981c` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5f981c` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5f981c` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5f981c` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5f981c` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5f981c` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5f981c` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5f981c` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5f981c` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5f981c` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5f981c` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5f981c` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5f981c` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5f981c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5f981c` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5f981c` | **PTRADD** | `(unique, 0x10000754, 8)` | `(unique, 0x100003e4, 8), (register, 0x4040, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x5f981c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000754, 8), (const, 0x33b, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5f9820` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 223 | `0x5f9820` | **COPY** | `(unique, 0x10000f62, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 224 | `0x5f9824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b7c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 225 | `0x5f9824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 226 | `0x5f9824` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5f9824` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000f62, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5f9824` | **MULTIEQUAL** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (ram, 0xcd4150, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5f9824` | **MULTIEQUAL** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (ram, 0xcd4189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5f9824` | **MULTIEQUAL** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (ram, 0xcd4490, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5f9824` | **MULTIEQUAL** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5f9824` | **MULTIEQUAL** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (ram, 0xcd47d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5f9824` | **MULTIEQUAL** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (ram, 0xcd4809, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5f9824` | **MULTIEQUAL** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (ram, 0xcd4b10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5f9824` | **MULTIEQUAL** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5f9824` | **MULTIEQUAL** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (ram, 0xcd4e50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5f9824` | **MULTIEQUAL** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5f9824` | **MULTIEQUAL** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (ram, 0xcd5190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5f9824` | **MULTIEQUAL** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5f9824` | **MULTIEQUAL** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (ram, 0xcd54d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5f9824` | **MULTIEQUAL** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (ram, 0xcd5509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5f9824` | **MULTIEQUAL** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (ram, 0xcd5810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5f9824` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5f9824` | **MULTIEQUAL** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (ram, 0xcd5849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x5f9824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5f9824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5f9824` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x5f9824` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5f9824` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5f9824` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(unique, 0x1000049c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5f9824` | **PTRSUB** | `(unique, 0x100009b4, 8)` | `(unique, 0x100004a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5f9824` | **PTRSUB** | `(unique, 0x10000b7c, 8)` | `(unique, 0x100009ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5f9824` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100009b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5f9828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 286 | `0x5f9828` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5f9828` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5f9828` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5f9828` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5f9828` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5f9828` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5f9828` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5f9828` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5f9828` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5f9828` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5f9828` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5f9828` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5f9828` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5f9828` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5f9828` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5f9828` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5f9828` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5f9828` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x5f9828` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(unique, 0x100004b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5f9828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5f982c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eba, 8), (const, 0x0, 4)` | Store value to memory address |
| 307 | `0x5f982c` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5f982c` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5f982c` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5f982c` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5f982c` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5f982c` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5f982c` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5f982c` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5f982c` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5f982c` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5f982c` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5f982c` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5f982c` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5f982c` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5f982c` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5f982c` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5f982c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5f982c` | **PTRSUB** | `(unique, 0x10000ea2, 8)` | `(register, 0x4050, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x5f982c` | **PTRADD** | `(unique, 0x10000eaa, 8)` | `(unique, 0x10000ea2, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x5f982c` | **PTRSUB** | `(unique, 0x10000eb2, 8)` | `(unique, 0x10000eaa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5f982c` | **PTRSUB** | `(unique, 0x10000eba, 8)` | `(unique, 0x10000eb2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5f982c` | **PTRSUB** | `(unique, 0x10000ec2, 8)` | `(register, 0x4050, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5f982c` | **PTRADD** | `(unique, 0x10000eca, 8)` | `(unique, 0x10000ec2, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x5f982c` | **PTRSUB** | `(unique, 0x10000ed2, 8)` | `(unique, 0x10000eca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x5f982c` | **PTRSUB** | `(unique, 0x10000eda, 8)` | `(unique, 0x10000ed2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x5f982c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eda, 8), (const, 0x0, 4)` | Store value to memory address |
| 333 | `0x5f9830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 334 | `0x5f9830` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5f9830` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5f9830` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5f9830` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5f9830` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5f9830` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5f9830` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5f9830` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5f9830` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5f9830` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5f9830` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5f9830` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5f9830` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5f9830` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5f9830` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5f9830` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5f9830` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5f9830` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(register, 0x4050, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x5f9830` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(unique, 0x100004d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x5f9830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x5f9834` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 355 | `0x5f9834` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 356 | `0x5f9838` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 357 | `0x5f983c` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x5f983c` | **PTRADD** | `(unique, 0x100010ab, 8)` | `(unique, 0x100004e4, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x5f983c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100010ab, 8)` | Type cast without changing bit representation |
| 360 | `0x5f9844` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100010b3, 8)` | Signed integer less-than (<) |
| 361 | `0x5f9844` | **CBRANCH** | `` | `(ram, 0x5f9824, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 362 | `0x5f9844` | **CAST** | `(unique, 0x100010b3, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 363 | `0x5f9848` | **CALL** | `` | `(ram, 0x5f9ba8, 8), (register, 0x4000, 8)` | Direct function call |
| 364 | `0x5f9848` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x5f9848` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5f9848` | **MULTIEQUAL** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (ram, 0xcd4150, 8), (ram, 0xcd4150, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x5f9848` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5f9848` | **MULTIEQUAL** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (ram, 0xcd4189, 1), (ram, 0xcd4189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x5f9848` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5f9848` | **MULTIEQUAL** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (ram, 0xcd4490, 8), (ram, 0xcd4490, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x5f9848` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5f9848` | **MULTIEQUAL** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x5f9848` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5f9848` | **MULTIEQUAL** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (ram, 0xcd47d0, 8), (ram, 0xcd47d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5f9848` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5f9848` | **MULTIEQUAL** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (ram, 0xcd4809, 1), (ram, 0xcd4809, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x5f9848` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5f9848` | **MULTIEQUAL** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (ram, 0xcd4b10, 8), (ram, 0xcd4b10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5f9848` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5f9848` | **MULTIEQUAL** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5f9848` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5f9848` | **MULTIEQUAL** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (ram, 0xcd4e50, 8), (ram, 0xcd4e50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5f9848` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5f9848` | **MULTIEQUAL** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x5f9848` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5f9848` | **MULTIEQUAL** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (ram, 0xcd5190, 8), (ram, 0xcd5190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5f9848` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5f9848` | **MULTIEQUAL** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x5f9848` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5f9848` | **MULTIEQUAL** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (ram, 0xcd54d0, 8), (ram, 0xcd54d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x5f9848` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5f9848` | **MULTIEQUAL** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (ram, 0xcd5509, 1), (ram, 0xcd5509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x5f9848` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5f9848` | **MULTIEQUAL** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (ram, 0xcd5810, 8), (ram, 0xcd5810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x5f9848` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5f9848` | **MULTIEQUAL** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (ram, 0xcd5849, 1), (ram, 0xcd5849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x5f9848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5f9848` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x5f9850` | **COPY** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8)` | Direct copy/assignment of a value |
| 400 | `0x5f9850` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 401 | `0x5f9850` | **COPY** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8)` | Direct copy/assignment of a value |
| 402 | `0x5f9850` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 403 | `0x5f9850` | **COPY** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8)` | Direct copy/assignment of a value |
| 404 | `0x5f9850` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 405 | `0x5f9850` | **COPY** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8)` | Direct copy/assignment of a value |
| 406 | `0x5f9850` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 407 | `0x5f9850` | **COPY** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8)` | Direct copy/assignment of a value |
| 408 | `0x5f9850` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 409 | `0x5f9850` | **COPY** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8)` | Direct copy/assignment of a value |
| 410 | `0x5f9850` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 411 | `0x5f9850` | **COPY** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8)` | Direct copy/assignment of a value |
| 412 | `0x5f9850` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 413 | `0x5f9850` | **COPY** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8)` | Direct copy/assignment of a value |
| 414 | `0x5f9850` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |
| 415 | `0x5f9850` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 416 | `0x5f9864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 417 | `0x5f9864` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 418 | `0x5f9864` | **COPY** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8)` | Direct copy/assignment of a value |
| 419 | `0x5f9864` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 420 | `0x5f9864` | **COPY** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8)` | Direct copy/assignment of a value |
| 421 | `0x5f9864` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 422 | `0x5f9864` | **COPY** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8)` | Direct copy/assignment of a value |
| 423 | `0x5f9864` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 424 | `0x5f9864` | **COPY** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8)` | Direct copy/assignment of a value |
| 425 | `0x5f9864` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 426 | `0x5f9864` | **COPY** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8)` | Direct copy/assignment of a value |
| 427 | `0x5f9864` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 428 | `0x5f9864` | **COPY** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8)` | Direct copy/assignment of a value |
| 429 | `0x5f9864` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 430 | `0x5f9864` | **COPY** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8)` | Direct copy/assignment of a value |
| 431 | `0x5f9864` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 432 | `0x5f9864` | **COPY** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8)` | Direct copy/assignment of a value |
| 433 | `0x5f9864` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |
| 434 | `0x5f9864` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 435 | `0x5f9864` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 436 | `0x5f9864` | **COPY** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8)` | Direct copy/assignment of a value |
| 437 | `0x5f9864` | **COPY** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1)` | Direct copy/assignment of a value |
| 438 | `0x5f9864` | **COPY** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8)` | Direct copy/assignment of a value |
| 439 | `0x5f9864` | **COPY** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1)` | Direct copy/assignment of a value |
| 440 | `0x5f9864` | **COPY** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8)` | Direct copy/assignment of a value |
| 441 | `0x5f9864` | **COPY** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1)` | Direct copy/assignment of a value |
| 442 | `0x5f9864` | **COPY** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8)` | Direct copy/assignment of a value |
| 443 | `0x5f9864` | **COPY** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1)` | Direct copy/assignment of a value |
| 444 | `0x5f9864` | **COPY** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8)` | Direct copy/assignment of a value |
| 445 | `0x5f9864` | **COPY** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1)` | Direct copy/assignment of a value |
| 446 | `0x5f9864` | **COPY** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8)` | Direct copy/assignment of a value |
| 447 | `0x5f9864` | **COPY** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1)` | Direct copy/assignment of a value |
| 448 | `0x5f9864` | **COPY** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8)` | Direct copy/assignment of a value |
| 449 | `0x5f9864` | **COPY** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1)` | Direct copy/assignment of a value |
| 450 | `0x5f9864` | **COPY** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8)` | Direct copy/assignment of a value |
| 451 | `0x5f9864` | **COPY** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1)` | Direct copy/assignment of a value |
| 452 | `0x5f9864` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 453 | `0x5f9864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 454 | `0x5f9868` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd5509, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 455 | `0x5f9870` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd51c9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 456 | `0x5f9878` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd4e89, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 457 | `0x5f9880` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd4b49, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 458 | `0x5f9888` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd4809, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 459 | `0x5f9890` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd44c9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 460 | `0x5f9894` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x5f9894` | **PTRADD** | `(unique, 0x100004f4, 8)` | `(unique, 0x10000414, 8), (const, 0x1, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x5f9898` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5f9898` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000964, 8), (const, 0x339, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x5f98a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcd4189, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 465 | `0x5f98a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 466 | `0x5f98a4` | **MULTIEQUAL** | `(unique, 0x10000934, 8)` | `(unique, 0x10000f6a, 8), (unique, 0x10000f72, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x5f98a4` | **COPY** | `(unique, 0x10000f6a, 8)` | `(unique, 0x100003bc, 8)` | Direct copy/assignment of a value |
| 468 | `0x5f98a4` | **COPY** | `(unique, 0x10000f72, 8)` | `(unique, 0x100004f4, 8)` | Direct copy/assignment of a value |
| 469 | `0x5f98b4` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 470 | `0x5f98c0` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x5f98c0` | **PTRADD** | `(unique, 0x1000050c, 8)` | `(unique, 0x1000041c, 8), (const, 0x2, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x5f98c4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000017d, 1)` | Conditional branch based on boolean condition |
| 473 | `0x5f98c4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 474 | `0x5f98c4` | **BOOL_AND** | `(unique, 0x1000017d, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 475 | `0x5f98c4` | **COPY** | `(unique, 0x10000f7a, 8)` | `(unique, 0x10000934, 8)` | Direct copy/assignment of a value |
| 476 | `0x5f98cc` | **MULTIEQUAL** | `(unique, 0x10000146, 8)` | `(register, 0x4080, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x5f98cc` | **MULTIEQUAL** | `(unique, 0x1000093c, 8)` | `(unique, 0x10000f7a, 8), (unique, 0x10000f82, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x5f98cc` | **COPY** | `(unique, 0x10000f82, 8)` | `(unique, 0x1000050c, 8)` | Direct copy/assignment of a value |
| 479 | `0x5f98d4` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x5f98d4` | **PTRADD** | `(unique, 0x1000051c, 8)` | `(unique, 0x10000424, 8), (const, 0x3, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x5f98dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000180, 1)` | Conditional branch based on boolean condition |
| 482 | `0x5f98dc` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 483 | `0x5f98dc` | **BOOL_AND** | `(unique, 0x10000180, 1)` | `(unique, 0x10000181, 1), (register, 0x108, 1)` | Boolean AND |
| 484 | `0x5f98dc` | **BOOL_AND** | `(unique, 0x10000181, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 485 | `0x5f98dc` | **COPY** | `(unique, 0x10000f8a, 8)` | `(unique, 0x1000093c, 8)` | Direct copy/assignment of a value |
| 486 | `0x5f98e8` | **MULTIEQUAL** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000146, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x5f98e8` | **MULTIEQUAL** | `(unique, 0x10000944, 8)` | `(unique, 0x10000f8a, 8), (unique, 0x10000f92, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x5f98e8` | **COPY** | `(unique, 0x10000f92, 8)` | `(unique, 0x1000051c, 8)` | Direct copy/assignment of a value |
| 489 | `0x5f98f8` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x5f98f8` | **PTRADD** | `(unique, 0x1000052c, 8)` | `(unique, 0x1000042c, 8), (const, 0x4, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x5f9900` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000185, 1)` | Conditional branch based on boolean condition |
| 492 | `0x5f9900` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 493 | `0x5f9900` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000014e, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x5f9900` | **BOOL_AND** | `(unique, 0x10000185, 1)` | `(unique, 0x10000186, 1), (register, 0x108, 1)` | Boolean AND |
| 495 | `0x5f9900` | **BOOL_AND** | `(unique, 0x10000186, 1)` | `(unique, 0x10000188, 1), (register, 0x108, 1)` | Boolean AND |
| 496 | `0x5f9900` | **BOOL_AND** | `(unique, 0x10000188, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 497 | `0x5f9904` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000018c, 1)` | Conditional branch based on boolean condition |
| 498 | `0x5f9904` | **BOOL_AND** | `(unique, 0x1000018c, 1)` | `(unique, 0x1000018d, 1), (register, 0x108, 1)` | Boolean AND |
| 499 | `0x5f9904` | **BOOL_AND** | `(unique, 0x1000018d, 1)` | `(unique, 0x1000018f, 1), (register, 0x108, 1)` | Boolean AND |
| 500 | `0x5f9904` | **BOOL_AND** | `(unique, 0x1000018f, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 501 | `0x5f9904` | **MULTIEQUAL** | `(unique, 0x1000094c, 8)` | `(unique, 0x10000f9a, 8), (unique, 0x10000fa2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x5f9904` | **COPY** | `(unique, 0x10000f9a, 8)` | `(unique, 0x10000944, 8)` | Direct copy/assignment of a value |
| 503 | `0x5f9904` | **COPY** | `(unique, 0x10000fa2, 8)` | `(unique, 0x1000052c, 8)` | Direct copy/assignment of a value |
| 504 | `0x5f9914` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x5f9914` | **PTRADD** | `(unique, 0x1000053c, 8)` | `(unique, 0x10000434, 8), (const, 0x5, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x5f991c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000193, 1)` | Conditional branch based on boolean condition |
| 507 | `0x5f991c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 508 | `0x5f991c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x5f991c` | **BOOL_AND** | `(unique, 0x10000193, 1)` | `(unique, 0x10000194, 1), (register, 0x108, 1)` | Boolean AND |
| 510 | `0x5f991c` | **BOOL_AND** | `(unique, 0x10000194, 1)` | `(unique, 0x10000196, 1), (register, 0x108, 1)` | Boolean AND |
| 511 | `0x5f991c` | **BOOL_AND** | `(unique, 0x10000196, 1)` | `(unique, 0x10000198, 1), (register, 0x108, 1)` | Boolean AND |
| 512 | `0x5f991c` | **BOOL_AND** | `(unique, 0x10000198, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 513 | `0x5f9924` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x5f9924` | **PTRADD** | `(unique, 0x1000054c, 8)` | `(unique, 0x1000043c, 8), (const, 0x6, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x5f9928` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000019c, 1)` | Conditional branch based on boolean condition |
| 516 | `0x5f9928` | **BOOL_AND** | `(unique, 0x1000019c, 1)` | `(unique, 0x1000019d, 1), (register, 0x108, 1)` | Boolean AND |
| 517 | `0x5f9928` | **BOOL_AND** | `(unique, 0x1000019d, 1)` | `(unique, 0x1000019f, 1), (register, 0x108, 1)` | Boolean AND |
| 518 | `0x5f9928` | **BOOL_AND** | `(unique, 0x1000019f, 1)` | `(unique, 0x100001a1, 1), (register, 0x108, 1)` | Boolean AND |
| 519 | `0x5f9928` | **BOOL_AND** | `(unique, 0x100001a1, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 520 | `0x5f9928` | **MULTIEQUAL** | `(unique, 0x10000954, 8)` | `(unique, 0x10000faa, 8), (unique, 0x10000fb2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x5f9928` | **COPY** | `(unique, 0x10000faa, 8)` | `(unique, 0x1000094c, 8)` | Direct copy/assignment of a value |
| 522 | `0x5f9928` | **COPY** | `(unique, 0x10000fb2, 8)` | `(unique, 0x1000053c, 8)` | Direct copy/assignment of a value |
| 523 | `0x5f9938` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x5f9938` | **PTRADD** | `(unique, 0x1000055c, 8)` | `(unique, 0x10000444, 8), (const, 0x7, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x5f993c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100001a5, 1)` | Conditional branch based on boolean condition |
| 526 | `0x5f993c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 527 | `0x5f993c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x5f993c` | **BOOL_AND** | `(unique, 0x100001a5, 1)` | `(unique, 0x100001a6, 1), (register, 0x108, 1)` | Boolean AND |
| 529 | `0x5f993c` | **BOOL_AND** | `(unique, 0x100001a6, 1)` | `(unique, 0x100001a8, 1), (register, 0x108, 1)` | Boolean AND |
| 530 | `0x5f993c` | **BOOL_AND** | `(unique, 0x100001a8, 1)` | `(unique, 0x100001aa, 1), (register, 0x108, 1)` | Boolean AND |
| 531 | `0x5f993c` | **BOOL_AND** | `(unique, 0x100001aa, 1)` | `(unique, 0x100001ac, 1), (register, 0x108, 1)` | Boolean AND |
| 532 | `0x5f993c` | **BOOL_AND** | `(unique, 0x100001ac, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 533 | `0x5f9940` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100001b0, 1)` | Conditional branch based on boolean condition |
| 534 | `0x5f9940` | **BOOL_AND** | `(unique, 0x100001b0, 1)` | `(unique, 0x100001b1, 1), (register, 0x108, 1)` | Boolean AND |
| 535 | `0x5f9940` | **BOOL_AND** | `(unique, 0x100001b1, 1)` | `(unique, 0x100001b3, 1), (register, 0x108, 1)` | Boolean AND |
| 536 | `0x5f9940` | **BOOL_AND** | `(unique, 0x100001b3, 1)` | `(unique, 0x100001b5, 1), (register, 0x108, 1)` | Boolean AND |
| 537 | `0x5f9940` | **BOOL_AND** | `(unique, 0x100001b5, 1)` | `(unique, 0x100001b7, 1), (register, 0x108, 1)` | Boolean AND |
| 538 | `0x5f9940` | **BOOL_AND** | `(unique, 0x100001b7, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 539 | `0x5f9940` | **MULTIEQUAL** | `(unique, 0x1000095c, 8)` | `(unique, 0x10000fba, 8), (unique, 0x10000fc2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x5f9940` | **COPY** | `(unique, 0x10000fba, 8)` | `(unique, 0x10000954, 8)` | Direct copy/assignment of a value |
| 541 | `0x5f9940` | **COPY** | `(unique, 0x10000fc2, 8)` | `(unique, 0x1000054c, 8)` | Direct copy/assignment of a value |
| 542 | `0x5f9948` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100001bb, 1)` | Conditional branch based on boolean condition |
| 543 | `0x5f9948` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 544 | `0x5f9948` | **BOOL_AND** | `(unique, 0x100001bb, 1)` | `(unique, 0x100001bc, 1), (register, 0x108, 1)` | Boolean AND |
| 545 | `0x5f9948` | **BOOL_AND** | `(unique, 0x100001bc, 1)` | `(unique, 0x100001be, 1), (register, 0x108, 1)` | Boolean AND |
| 546 | `0x5f9948` | **BOOL_AND** | `(unique, 0x100001be, 1)` | `(unique, 0x100001c0, 1), (register, 0x108, 1)` | Boolean AND |
| 547 | `0x5f9948` | **BOOL_AND** | `(unique, 0x100001c0, 1)` | `(unique, 0x100001c2, 1), (register, 0x108, 1)` | Boolean AND |
| 548 | `0x5f9948` | **BOOL_AND** | `(unique, 0x100001c2, 1)` | `(unique, 0x100001c4, 1), (register, 0x108, 1)` | Boolean AND |
| 549 | `0x5f9948` | **BOOL_AND** | `(unique, 0x100001c4, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 550 | `0x5f9948` | **COPY** | `(unique, 0x10000fca, 8)` | `(unique, 0x1000095c, 8)` | Direct copy/assignment of a value |
| 551 | `0x5f9954` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcd5849, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 552 | `0x5f9954` | **CBRANCH** | `` | `(ram, 0x5f9960, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 553 | `0x5f9954` | **COPY** | `(unique, 0x10000fd2, 8)` | `(unique, 0x1000055c, 8)` | Direct copy/assignment of a value |
| 554 | `0x5f9960` | **MULTIEQUAL** | `(unique, 0x10000166, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x5f9960` | **MULTIEQUAL** | `(unique, 0x10000964, 8)` | `(unique, 0x10000fca, 8), (unique, 0x10000fd2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x5f9964` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x5f9964` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x100001d4, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x5f9970` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x5f9970` | **PTRADD** | `(unique, 0x10000764, 8)` | `(unique, 0x1000028c, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x5f9974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 561 | `0x5f9974` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5f9974` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5f9974` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5f9974` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5f9974` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5f9974` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5f9974` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5f9974` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5f9974` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5f9974` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5f9974` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5f9974` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5f9974` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5f9974` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5f9974` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5f9974` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5f9974` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5f9974` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x5f9974` | **PTRADD** | `(unique, 0x1000077c, 8)` | `(unique, 0x1000029c, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x5f9974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000077c, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x5f9978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bac, 8), (register, 0x5000, 4)` | Store value to memory address |
| 582 | `0x5f9978` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5f9978` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5f9978` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5f9978` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5f9978` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5f9978` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5f9978` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5f9978` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5f9978` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5f9978` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5f9978` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5f9978` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5f9978` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5f9978` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5f9978` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5f9978` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5f9978` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5f9978` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x5f9978` | **PTRSUB** | `(unique, 0x100009fc, 8)` | `(unique, 0x10000584, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x5f9978` | **PTRSUB** | `(unique, 0x10000bac, 8)` | `(unique, 0x100009fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x5f997c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5020, 4)` | Store value to memory address |
| 603 | `0x5f997c` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5f997c` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5f997c` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5f997c` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5f997c` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5f997c` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5f997c` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5f997c` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5f997c` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5f997c` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5f997c` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5f997c` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5f997c` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5f997c` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5f997c` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5f997c` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5f997c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5f997c` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x5f997c` | **PTRADD** | `(unique, 0x1000078c, 8)` | `(unique, 0x100001fc, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x5f997c` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(unique, 0x1000078c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x5f997c` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(unique, 0x10000794, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x5f997c` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000a04, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x5f9980` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x5040, 4)` | Store value to memory address |
| 626 | `0x5f9980` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5f9980` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5f9980` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5f9980` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5f9980` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5f9980` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5f9980` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5f9980` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5f9980` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5f9980` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5f9980` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5f9980` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5f9980` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5f9980` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5f9980` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5f9980` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5f9980` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5f9980` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x5f9980` | **PTRADD** | `(unique, 0x100007a4, 8)` | `(unique, 0x1000021c, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x5f9980` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(unique, 0x100007a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x5f9980` | **PTRSUB** | `(unique, 0x10000a14, 8)` | `(unique, 0x100007ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x5f9980` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x10000a14, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x5f9984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bc4, 8), (const, 0x0, 4)` | Store value to memory address |
| 649 | `0x5f9984` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5f9984` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5f9984` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5f9984` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5f9984` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5f9984` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5f9984` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5f9984` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5f9984` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5f9984` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5f9984` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5f9984` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5f9984` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5f9984` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5f9984` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5f9984` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5f9984` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5f9984` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x5f9984` | **PTRADD** | `(unique, 0x100007bc, 8)` | `(unique, 0x1000026c, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x5f9984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007bc, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x5f9984` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x5f9984` | **PTRSUB** | `(unique, 0x10000bc4, 8)` | `(unique, 0x10000a24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x5f9988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000efa, 8), (const, 0x0, 4)` | Store value to memory address |
| 672 | `0x5f9988` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5f9988` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5f9988` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5f9988` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x5f9988` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5f9988` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5f9988` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5f9988` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5f9988` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5f9988` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5f9988` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5f9988` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5f9988` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5f9988` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5f9988` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5f9988` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5f9988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5f9988` | **PTRSUB** | `(unique, 0x10000ee2, 8)` | `(unique, 0x10000764, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x5f9988` | **PTRADD** | `(unique, 0x10000eea, 8)` | `(unique, 0x10000ee2, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 691 | `0x5f9988` | **PTRSUB** | `(unique, 0x10000ef2, 8)` | `(unique, 0x10000eea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x5f9988` | **PTRSUB** | `(unique, 0x10000efa, 8)` | `(unique, 0x10000ef2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x5f9988` | **PTRSUB** | `(unique, 0x10000f02, 8)` | `(unique, 0x10000764, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x5f9988` | **PTRADD** | `(unique, 0x10000f0a, 8)` | `(unique, 0x10000f02, 8), (const, 0x0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x5f9988` | **PTRSUB** | `(unique, 0x10000f12, 8)` | `(unique, 0x10000f0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x5f9988` | **PTRSUB** | `(unique, 0x10000f1a, 8)` | `(unique, 0x10000f12, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x5f9988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f1a, 8), (const, 0x0, 4)` | Store value to memory address |
| 698 | `0x5f998c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 699 | `0x5f998c` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x5f998c` | **PTRADD** | `(unique, 0x100007cc, 8)` | `(unique, 0x100003f4, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 701 | `0x5f998c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007cc, 8), (const, 0x33b, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x5f9998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 703 | `0x5f9998` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5f9998` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5f9998` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5f9998` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5f9998` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5f9998` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5f9998` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5f9998` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5f9998` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5f9998` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5f9998` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5f9998` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5f9998` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5f9998` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5f9998` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5f9998` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5f9998` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5f9998` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x5f9998` | **PTRADD** | `(unique, 0x100007dc, 8)` | `(unique, 0x100003ac, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 722 | `0x5f9998` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007dc, 8), (const, 0x338, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x5f99a0` | **INT_AND** | `(unique, 0x10000140, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 724 | `0x5f99a0` | **INT_OR** | `(unique, 0x1000013e, 1)` | `(unique, 0x10000140, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 725 | `0x5f99a0` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4020, 1), (const, 0x2, 1)` | Left bit shift |
| 726 | `0x5f99a4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000013e, 1), (const, 0x1, 1)` | Bitwise OR |
| 727 | `0x5f99a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 728 | `0x5f99a8` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5f99a8` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5f99a8` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5f99a8` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5f99a8` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5f99a8` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5f99a8` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5f99a8` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5f99a8` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5f99a8` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5f99a8` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5f99a8` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5f99a8` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5f99a8` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5f99a8` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x5f99a8` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x5f99a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5f99a8` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x5f99a8` | **PTRADD** | `(unique, 0x100007ec, 8)` | `(unique, 0x100002ac, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 747 | `0x5f99a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ec, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x5f99ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 749 | `0x5f99ac` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x5f99ac` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5f99ac` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5f99ac` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5f99ac` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5f99ac` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5f99ac` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5f99ac` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5f99ac` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5f99ac` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5f99ac` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5f99ac` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5f99ac` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5f99ac` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5f99ac` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5f99ac` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5f99ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5f99ac` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x5f99ac` | **PTRADD** | `(unique, 0x100007fc, 8)` | `(unique, 0x10000404, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 768 | `0x5f99ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007fc, 8), (const, 0x33b, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x5f99b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8), (const, 0x0, 8)` | Store value to memory address |
| 770 | `0x5f99b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 771 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x5f99b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5f99b0` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x5f99b0` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x5f99b0` | **PTRADD** | `(unique, 0x1000080c, 8)` | `(unique, 0x1000034c, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 808 | `0x5f99b0` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x1000080c, 8), (const, 0x320, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x5f99b0` | **PTRADD** | `(unique, 0x1000081c, 8)` | `(unique, 0x1000035c, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 810 | `0x5f99b0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0x1000081c, 8), (const, 0x328, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x5f99b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 812 | `0x5f99b4` | **CBRANCH** | `` | `(ram, 0x5f99d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 813 | `0x5f99b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 814 | `0x5f99b8` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x5f99b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005d4, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x5f99bc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000fda, 1), (const, 0x7, 1)` | Bitwise AND |
| 817 | `0x5f99bc` | **CAST** | `(unique, 0x10000fda, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 818 | `0x5f99c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 819 | `0x5f99c4` | **CBRANCH** | `` | `(ram, 0x5f99d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 820 | `0x5f99cc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f666666, 4)` | Direct copy/assignment of a value |
| 821 | `0x5f99d0` | **BRANCH** | `` | `(ram, 0x5f99d8, 1)` | Unconditional jump to target address |
| 822 | `0x5f99d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 823 | `0x5f99d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x5f99e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 825 | `0x5f99e0` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5f99e0` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5f99e0` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5f99e0` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5f99e0` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5f99e0` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5f99e0` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5f99e0` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5f99e0` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5f99e0` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5f99e0` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5f99e0` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5f99e0` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5f99e0` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5f99e0` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5f99e0` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5f99e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5f99e0` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x5f99e0` | **PTRADD** | `(unique, 0x1000082c, 8)` | `(unique, 0x1000036c, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 844 | `0x5f99e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000082c, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x5f99e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 846 | `0x5f99e4` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x5f99e4` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x5f99e4` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x5f99e4` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5f99e4` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5f99e4` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5f99e4` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5f99e4` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5f99e4` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5f99e4` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5f99e4` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5f99e4` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5f99e4` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5f99e4` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5f99e4` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5f99e4` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5f99e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5f99e4` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x5f99e4` | **PTRADD** | `(unique, 0x1000083c, 8)` | `(unique, 0x100003c4, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 865 | `0x5f99e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000083c, 8), (const, 0x33a, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x5f99e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4028, 8)` | Store value to memory address |
| 867 | `0x5f99e8` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5f99e8` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5f99e8` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5f99e8` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5f99e8` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5f99e8` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5f99e8` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5f99e8` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5f99e8` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5f99e8` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5f99e8` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5f99e8` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x5f99e8` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5f99e8` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5f99e8` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5f99e8` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5f99e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5f99e8` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x5f99e8` | **PTRADD** | `(unique, 0x1000084c, 8)` | `(unique, 0x1000032c, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 886 | `0x5f99e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084c, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x5f99ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 888 | `0x5f99ec` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 889 | `0x5f99ec` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5f99ec` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5f99ec` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5f99ec` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5f99ec` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5f99ec` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5f99ec` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5f99ec` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5f99ec` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5f99ec` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5f99ec` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5f99ec` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5f99ec` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5f99ec` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5f99ec` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5f99ec` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5f99ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5f99f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 907 | `0x5f99f0` | **CBRANCH** | `` | `(ram, 0x5f9a04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 908 | `0x5f99f4` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x5f99f4` | **PTRADD** | `(unique, 0x1000085c, 8)` | `(unique, 0x1000033c, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 910 | `0x5f99f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000085c, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x5f99fc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000fdb, 8), (unique, 0x10000fe3, 8)` | Direct function call |
| 912 | `0x5f99fc` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5f99fc` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5f99fc` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5f99fc` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5f99fc` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5f99fc` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5f99fc` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5f99fc` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5f99fc` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5f99fc` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5f99fc` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5f99fc` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5f99fc` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5f99fc` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5f99fc` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5f99fc` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5f99fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5f99fc` | **PTRSUB** | `(unique, 0x10000fdb, 8)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 930 | `0x5f99fc` | **CAST** | `(unique, 0x10000fe3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 931 | `0x5f9a00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8)` | Load value from memory address |
| 932 | `0x5f9a00` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 933 | `0x5f9a04` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x5f9a04` | **MULTIEQUAL** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (ram, 0xcd4150, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x5f9a04` | **MULTIEQUAL** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (ram, 0xcd4189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x5f9a04` | **MULTIEQUAL** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (ram, 0xcd4490, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x5f9a04` | **MULTIEQUAL** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x5f9a04` | **MULTIEQUAL** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (ram, 0xcd47d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x5f9a04` | **MULTIEQUAL** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (ram, 0xcd4809, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x5f9a04` | **MULTIEQUAL** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (ram, 0xcd4b10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x5f9a04` | **MULTIEQUAL** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x5f9a04` | **MULTIEQUAL** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (ram, 0xcd4e50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x5f9a04` | **MULTIEQUAL** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x5f9a04` | **MULTIEQUAL** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (ram, 0xcd5190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x5f9a04` | **MULTIEQUAL** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x5f9a04` | **MULTIEQUAL** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (ram, 0xcd54d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x5f9a04` | **MULTIEQUAL** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (ram, 0xcd5509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x5f9a04` | **MULTIEQUAL** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (ram, 0xcd5810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x5f9a04` | **MULTIEQUAL** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (ram, 0xcd5849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x5f9a04` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x5f9a1c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xff, 4)` | Bitwise AND |
| 952 | `0x5f9a20` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x5, 4)` | Integer subtraction |
| 953 | `0x5f9a24` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4030, 4)` | Integer addition |
| 954 | `0x5f9a28` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100001ca, 1)` | Conditional branch based on boolean condition |
| 955 | `0x5f9a28` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 956 | `0x5f9a28` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x23d00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x5f9a28` | **BOOL_NEGATE** | `(unique, 0x100001ca, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 958 | `0x5f9a2c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 959 | `0x5f9a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 960 | `0x5f9a30` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5f9a30` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5f9a30` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5f9a30` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5f9a30` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5f9a30` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x5f9a30` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5f9a30` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5f9a30` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5f9a30` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5f9a30` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5f9a30` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5f9a30` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5f9a30` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x5f9a30` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x5f9a30` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5f9a30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5f9a30` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x5f9a30` | **PTRADD** | `(unique, 0x1000086c, 8)` | `(unique, 0x1000037c, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 979 | `0x5f9a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000086c, 8), (const, 0x334, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x5f9a34` | **CBRANCH** | `` | `(ram, 0x5f9a4c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 981 | `0x5f9a40` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x400c6319, 4)` | Direct copy/assignment of a value |
| 982 | `0x5f9a44` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x42880000, 4)` | Direct copy/assignment of a value |
| 983 | `0x5f9a48` | **BRANCH** | `` | `(ram, 0x5f9ac0, 1)` | Unconditional jump to target address |
| 984 | `0x5f9a4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 985 | `0x5f9a50` | **CBRANCH** | `` | `(ram, 0x5f9a88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 986 | `0x5f9a54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 987 | `0x5f9a58` | **CBRANCH** | `` | `(ram, 0x5f9ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 988 | `0x5f9a60` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fce739d, 4)` | Direct copy/assignment of a value |
| 989 | `0x5f9a74` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x5f9a74` | **PTRADD** | `(unique, 0x1000087c, 8)` | `(unique, 0x100002bc, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 991 | `0x5f9a7c` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x5f9a7c` | **PTRADD** | `(unique, 0x1000088c, 8)` | `(unique, 0x100002ec, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 993 | `0x5f9a7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000088c, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x5f9a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f22, 8), (const, 0x42480000, 4)` | Store value to memory address |
| 995 | `0x5f9a80` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5f9a80` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5f9a80` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5f9a80` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5f9a80` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5f9a80` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5f9a80` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5f9a80` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5f9a80` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5f9a80` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5f9a80` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5f9a80` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5f9a80` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5f9a80` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5f9a80` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5f9a80` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5f9a80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5f9a80` | **PTRSUB** | `(unique, 0x10000f22, 8)` | `(unique, 0x1000087c, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x5f9a80` | **PTRSUB** | `(unique, 0x10000f2a, 8)` | `(unique, 0x1000087c, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x5f9a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f2a, 8), (const, 0x3fce739d, 4)` | Store value to memory address |
| 1015 | `0x5f9a84` | **BRANCH** | `` | `(ram, 0x5f9ae0, 1)` | Unconditional jump to target address |
| 1016 | `0x5f9a90` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3ea5294a, 4)` | Direct copy/assignment of a value |
| 1017 | `0x5f9aa0` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x5f9aa0` | **PTRADD** | `(unique, 0x1000089c, 8)` | `(unique, 0x100002cc, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 1019 | `0x5f9aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f32, 8), (const, 0x41200000, 4)` | Store value to memory address |
| 1020 | `0x5f9aa8` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5f9aa8` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5f9aa8` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x5f9aa8` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x5f9aa8` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5f9aa8` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5f9aa8` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5f9aa8` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5f9aa8` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x5f9aa8` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x5f9aa8` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x5f9aa8` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x5f9aa8` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x5f9aa8` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x5f9aa8` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x5f9aa8` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5f9aa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5f9aa8` | **PTRSUB** | `(unique, 0x10000f32, 8)` | `(unique, 0x1000089c, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x5f9aa8` | **PTRSUB** | `(unique, 0x10000f3a, 8)` | `(unique, 0x1000089c, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x5f9aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f3a, 8), (const, 0x3ea5294a, 4)` | Store value to memory address |
| 1040 | `0x5f9aac` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x5f9aac` | **PTRADD** | `(unique, 0x100008ac, 8)` | `(unique, 0x100002fc, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 1042 | `0x5f9aac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008ac, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x5f9ab0` | **BRANCH** | `` | `(ram, 0x5f9b2c, 1)` | Unconditional jump to target address |
| 1044 | `0x5f9ab8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f25294a, 4)` | Direct copy/assignment of a value |
| 1045 | `0x5f9abc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 1046 | `0x5f9ac0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x5f9ac0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x5f9ac4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xfc, 4)` | Bitwise AND |
| 1049 | `0x5f9acc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 1050 | `0x5f9ad0` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x5f9ad0` | **PTRADD** | `(unique, 0x100008bc, 8)` | `(unique, 0x1000030c, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 1052 | `0x5f9ad0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008bc, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x5f9ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1054 | `0x5f9ad4` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5f9ad4` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5f9ad4` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5f9ad4` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5f9ad4` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5f9ad4` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5f9ad4` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5f9ad4` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5f9ad4` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5f9ad4` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5f9ad4` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5f9ad4` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5f9ad4` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5f9ad4` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5f9ad4` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5f9ad4` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5f9ad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5f9ad4` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x5f9ad4` | **PTRADD** | `(unique, 0x100008cc, 8)` | `(unique, 0x100002dc, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 1073 | `0x5f9ad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008cc, 8), (const, 0x30c, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x5f9ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1075 | `0x5f9ad8` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5f9ad8` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x5f9ad8` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x5f9ad8` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x5f9ad8` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x5f9ad8` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5f9ad8` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5f9ad8` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5f9ad8` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5f9ad8` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5f9ad8` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5f9ad8` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5f9ad8` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5f9ad8` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5f9ad8` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5f9ad8` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5f9ad8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5f9ad8` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x5f9ad8` | **PTRADD** | `(unique, 0x100008dc, 8)` | `(unique, 0x1000031c, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 1094 | `0x5f9ad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008dc, 8), (const, 0x310, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x5f9adc` | **CBRANCH** | `` | `(ram, 0x5f9b2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1096 | `0x5f9ae0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x5f9ae0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x5f9ae0` | **MULTIEQUAL** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (ram, 0xcd4150, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x5f9ae0` | **MULTIEQUAL** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (ram, 0xcd4189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x5f9ae0` | **MULTIEQUAL** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (ram, 0xcd4490, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x5f9ae0` | **MULTIEQUAL** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x5f9ae0` | **MULTIEQUAL** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (ram, 0xcd47d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x5f9ae0` | **MULTIEQUAL** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (ram, 0xcd4809, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x5f9ae0` | **MULTIEQUAL** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (ram, 0xcd4b10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x5f9ae0` | **MULTIEQUAL** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x5f9ae0` | **MULTIEQUAL** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (ram, 0xcd4e50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x5f9ae0` | **MULTIEQUAL** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x5f9ae0` | **MULTIEQUAL** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (ram, 0xcd5190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x5f9ae0` | **MULTIEQUAL** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x5f9ae0` | **MULTIEQUAL** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (ram, 0xcd54d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x5f9ae0` | **MULTIEQUAL** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (ram, 0xcd5509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x5f9ae0` | **MULTIEQUAL** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (ram, 0xcd5810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x5f9ae0` | **MULTIEQUAL** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (ram, 0xcd5849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x5f9ae0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x5f9ae4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1116 | `0x5f9aec` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x5f9aec` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100001dc, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 1118 | `0x5f9af0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d3c, 8)` | Load value from memory address |
| 1119 | `0x5f9af0` | **PTRSUB** | `(unique, 0x10000a34, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x5f9af0` | **PTRSUB** | `(unique, 0x10000bcc, 8)` | `(unique, 0x10000a34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x5f9af0` | **PTRSUB** | `(unique, 0x10000d3c, 8)` | `(unique, 0x10000bcc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x5f9af4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1123 | `0x5f9af8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1124 | `0x5f9afc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1125 | `0x5f9b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1126 | `0x5f9b00` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5f9b00` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5f9b00` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5f9b00` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5f9b00` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5f9b00` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x5f9b00` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x5f9b00` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5f9b00` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x5f9b00` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x5f9b00` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x5f9b00` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x5f9b00` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x5f9b00` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5f9b00` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5f9b00` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5f9b00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5f9b00` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x5f9b00` | **PTRADD** | `(unique, 0x100008ec, 8)` | `(unique, 0x1000024c, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 1145 | `0x5f9b00` | **PTRSUB** | `(unique, 0x100008f4, 8)` | `(unique, 0x100008ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x5f9b00` | **PTRADD** | `(unique, 0x10000a3c, 8)` | `(unique, 0x100008f4, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1147 | `0x5f9b00` | **PTRSUB** | `(unique, 0x10000a44, 8)` | `(unique, 0x10000a3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x5f9b00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a44, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x5f9b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bdc, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1150 | `0x5f9b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1151 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x5f9b04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x5f9b04` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x5f9b04` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x5f9b04` | **PTRADD** | `(unique, 0x10000904, 8)` | `(unique, 0x1000022c, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 1188 | `0x5f9b04` | **PTRSUB** | `(unique, 0x1000090c, 8)` | `(unique, 0x10000904, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x5f9b04` | **PTRADD** | `(unique, 0x1000091c, 8)` | `(unique, 0x1000023c, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 1190 | `0x5f9b04` | **PTRSUB** | `(unique, 0x10000924, 8)` | `(unique, 0x1000091c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x5f9b04` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x5f9b04` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000090c, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1193 | `0x5f9b04` | **PTRADD** | `(unique, 0x10000a64, 8)` | `(unique, 0x10000924, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1194 | `0x5f9b04` | **PTRSUB** | `(unique, 0x10000a6c, 8)` | `(unique, 0x10000a64, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x5f9b04` | **PTRSUB** | `(unique, 0x10000bdc, 8)` | `(unique, 0x10000a54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x5f9b04` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000a6c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1197 | `0x5f9b04` | **COPY** | `(unique, 0x10000f52, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1198 | `0x5f9b08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1199 | `0x5f9b08` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000f52, 8), (unique, 0x10000f5a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x5f9b08` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x5f9b08` | **MULTIEQUAL** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (ram, 0xcd4150, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x5f9b08` | **MULTIEQUAL** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (ram, 0xcd4189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x5f9b08` | **MULTIEQUAL** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (ram, 0xcd4490, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x5f9b08` | **MULTIEQUAL** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x5f9b08` | **MULTIEQUAL** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (ram, 0xcd47d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x5f9b08` | **MULTIEQUAL** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (ram, 0xcd4809, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x5f9b08` | **MULTIEQUAL** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (ram, 0xcd4b10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x5f9b08` | **MULTIEQUAL** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x5f9b08` | **MULTIEQUAL** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (ram, 0xcd4e50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x5f9b08` | **MULTIEQUAL** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x5f9b08` | **MULTIEQUAL** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (ram, 0xcd5190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x5f9b08` | **MULTIEQUAL** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x5f9b08` | **MULTIEQUAL** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (ram, 0xcd54d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x5f9b08` | **MULTIEQUAL** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (ram, 0xcd5509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x5f9b08` | **MULTIEQUAL** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (ram, 0xcd5810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x5f9b08` | **MULTIEQUAL** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (ram, 0xcd5849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x5f9b08` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x5f9b10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer addition |
| 1219 | `0x5f9b14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x168, 8)` | Integer inequality comparison (!=) |
| 1220 | `0x5f9b18` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1221 | `0x5f9b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1222 | `0x5f9b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1223 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x5f9b1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5f9b1c` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x5f9b1c` | **PTRSUB** | `(unique, 0x10000a8c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x5f9b1c` | **PTRADD** | `(unique, 0x10000bec, 8)` | `(unique, 0x10000a7c, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1260 | `0x5f9b1c` | **PTRSUB** | `(unique, 0x10000bf4, 8)` | `(unique, 0x10000bec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x5f9b1c` | **PTRADD** | `(unique, 0x10000c0c, 8)` | `(unique, 0x10000a8c, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1262 | `0x5f9b1c` | **PTRSUB** | `(unique, 0x10000c14, 8)` | `(unique, 0x10000c0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x5f9b1c` | **PTRSUB** | `(unique, 0x10000d44, 8)` | `(unique, 0x10000bf4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x5f9b1c` | **INT_ADD** | `(unique, 0x10001083, 8)` | `(unique, 0x1000107b, 8), (register, 0x4048, 8)` | Integer addition |
| 1265 | `0x5f9b1c` | **PTRSUB** | `(unique, 0x10000d5c, 8)` | `(unique, 0x10000c14, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x5f9b1c` | **INT_ADD** | `(unique, 0x10001093, 8)` | `(unique, 0x1000108b, 8), (register, 0x4048, 8)` | Integer addition |
| 1267 | `0x5f9b1c` | **CAST** | `(unique, 0x1000107b, 8)` | `(unique, 0x10000d44, 8)` | Type cast without changing bit representation |
| 1268 | `0x5f9b1c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001083, 8)` | Type cast without changing bit representation |
| 1269 | `0x5f9b1c` | **CAST** | `(unique, 0x1000108b, 8)` | `(unique, 0x10000d5c, 8)` | Type cast without changing bit representation |
| 1270 | `0x5f9b1c` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10001093, 8)` | Type cast without changing bit representation |
| 1271 | `0x5f9b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1272 | `0x5f9b20` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5f9b20` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5f9b20` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5f9b20` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5f9b20` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5f9b20` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5f9b20` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5f9b20` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5f9b20` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5f9b20` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5f9b20` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5f9b20` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5f9b20` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5f9b20` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5f9b20` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5f9b20` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5f9b20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5f9b20` | **PTRSUB** | `(unique, 0x10000a9c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x5f9b20` | **PTRADD** | `(unique, 0x10000c2c, 8)` | `(unique, 0x10000a9c, 8), (const, 0x2, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1291 | `0x5f9b20` | **PTRSUB** | `(unique, 0x10000c34, 8)` | `(unique, 0x10000c2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x5f9b20` | **PTRSUB** | `(unique, 0x10000d74, 8)` | `(unique, 0x10000c34, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x5f9b20` | **INT_ADD** | `(unique, 0x100010a3, 8)` | `(unique, 0x1000109b, 8), (register, 0x4048, 8)` | Integer addition |
| 1294 | `0x5f9b20` | **CAST** | `(unique, 0x1000109b, 8)` | `(unique, 0x10000d74, 8)` | Type cast without changing bit representation |
| 1295 | `0x5f9b20` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100010a3, 8)` | Type cast without changing bit representation |
| 1296 | `0x5f9b24` | **CBRANCH** | `` | `(ram, 0x5f9b08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1297 | `0x5f9b24` | **COPY** | `(unique, 0x10000f5a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1298 | `0x5f9b2c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x5f9b2c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x5f9b2c` | **MULTIEQUAL** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (ram, 0xcd4150, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x5f9b2c` | **MULTIEQUAL** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (ram, 0xcd4189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x5f9b2c` | **MULTIEQUAL** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (ram, 0xcd4490, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x5f9b2c` | **MULTIEQUAL** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x5f9b2c` | **MULTIEQUAL** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (ram, 0xcd47d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x5f9b2c` | **MULTIEQUAL** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (ram, 0xcd4809, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x5f9b2c` | **MULTIEQUAL** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (ram, 0xcd4b10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x5f9b2c` | **MULTIEQUAL** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x5f9b2c` | **MULTIEQUAL** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (ram, 0xcd4e50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x5f9b2c` | **MULTIEQUAL** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x5f9b2c` | **MULTIEQUAL** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (ram, 0xcd5190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x5f9b2c` | **MULTIEQUAL** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x5f9b2c` | **MULTIEQUAL** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (ram, 0xcd54d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x5f9b2c` | **MULTIEQUAL** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (ram, 0xcd5509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x5f9b2c` | **MULTIEQUAL** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (ram, 0xcd5810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x5f9b2c` | **MULTIEQUAL** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (ram, 0xcd5849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x5f9b2c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x5f9b30` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(const, 0x0, 8), (const, 0xcd3e50, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x5f9b30` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100001e4, 8), (unique, 0x10000166, 8), (const, 0x340, 8)` | Pointer arithmetic with element-size scaling |
| 1319 | `0x5f9b34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d84, 8)` | Load value from memory address |
| 1320 | `0x5f9b34` | **PTRSUB** | `(unique, 0x10000aac, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x5f9b34` | **PTRSUB** | `(unique, 0x10000c44, 8)` | `(unique, 0x10000aac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x5f9b34` | **PTRSUB** | `(unique, 0x10000d84, 8)` | `(unique, 0x10000c44, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1323 | `0x5f9b38` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1324 | `0x5f9b3c` | **COPY** | `(register, 0x4058, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1325 | `0x5f9b48` | **BRANCH** | `` | `(ram, 0x5f9b6c, 1)` | Unconditional jump to target address |
| 1326 | `0x5f9b4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1327 | `0x5f9b50` | **INT_ADD** | `(unique, 0x23700, 1)` | `(register, 0x4058, 1), (const, 0x1, 1)` | Integer addition |
| 1328 | `0x5f9b54` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer addition |
| 1329 | `0x5f9b58` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x23700, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1330 | `0x5f9b58` | **CBRANCH** | `` | `(ram, 0x5f9b6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1331 | `0x5f9b60` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1332 | `0x5f9b60` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1333 | `0x5f9b60` | **PTRSUB** | `(unique, 0x10000ab4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x5f9b60` | **PTRSUB** | `(unique, 0x10000ac4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x5f9b60` | **PTRADD** | `(unique, 0x10000c54, 8)` | `(unique, 0x10000ab4, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1336 | `0x5f9b60` | **PTRSUB** | `(unique, 0x10000c5c, 8)` | `(unique, 0x10000c54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x5f9b60` | **PTRADD** | `(unique, 0x10000c74, 8)` | `(unique, 0x10000ac4, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1338 | `0x5f9b60` | **PTRSUB** | `(unique, 0x10000c7c, 8)` | `(unique, 0x10000c74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x5f9b60` | **PTRSUB** | `(unique, 0x10000d94, 8)` | `(unique, 0x10000c5c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x5f9b60` | **INT_ADD** | `(unique, 0x10001063, 8)` | `(unique, 0x1000105b, 8), (register, 0x4048, 8)` | Integer addition |
| 1341 | `0x5f9b60` | **PTRSUB** | `(unique, 0x10000dac, 8)` | `(unique, 0x10000c7c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x5f9b60` | **INT_ADD** | `(unique, 0x10001073, 8)` | `(unique, 0x1000106b, 8), (register, 0x4048, 8)` | Integer addition |
| 1343 | `0x5f9b60` | **CAST** | `(unique, 0x1000105b, 8)` | `(unique, 0x10000d94, 8)` | Type cast without changing bit representation |
| 1344 | `0x5f9b60` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001063, 8)` | Type cast without changing bit representation |
| 1345 | `0x5f9b60` | **CAST** | `(unique, 0x1000106b, 8)` | `(unique, 0x10000dac, 8)` | Type cast without changing bit representation |
| 1346 | `0x5f9b60` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001073, 8)` | Type cast without changing bit representation |
| 1347 | `0x5f9b64` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1348 | `0x5f9b68` | **BRANCH** | `` | `(ram, 0x5f9b80, 1)` | Unconditional jump to target address |
| 1349 | `0x5f9b68` | **COPY** | `(unique, 0x10000f4a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1350 | `0x5f9b6c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x5f9b6c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x5f9b6c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x5f9b6c` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(register, 0x4058, 1), (unique, 0x23700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x5f9b6c` | **MULTIEQUAL** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (ram, 0xcd4150, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x5f9b6c` | **MULTIEQUAL** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (ram, 0xcd4189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x5f9b6c` | **MULTIEQUAL** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (ram, 0xcd4490, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x5f9b6c` | **MULTIEQUAL** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x5f9b6c` | **MULTIEQUAL** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (ram, 0xcd47d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x5f9b6c` | **MULTIEQUAL** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (ram, 0xcd4809, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x5f9b6c` | **MULTIEQUAL** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (ram, 0xcd4b10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x5f9b6c` | **MULTIEQUAL** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x5f9b6c` | **MULTIEQUAL** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (ram, 0xcd4e50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x5f9b6c` | **MULTIEQUAL** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x5f9b6c` | **MULTIEQUAL** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (ram, 0xcd5190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x5f9b6c` | **MULTIEQUAL** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x5f9b6c` | **MULTIEQUAL** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (ram, 0xcd54d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x5f9b6c` | **MULTIEQUAL** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (ram, 0xcd5509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x5f9b6c` | **MULTIEQUAL** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (ram, 0xcd5810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x5f9b6c` | **MULTIEQUAL** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (ram, 0xcd5849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x5f9b6c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x5f9b70` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1372 | `0x5f9b70` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1373 | `0x5f9b70` | **PTRSUB** | `(unique, 0x10000ad4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x5f9b70` | **PTRSUB** | `(unique, 0x10000ae4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x5f9b70` | **PTRSUB** | `(unique, 0x10000c8c, 8)` | `(unique, 0x10000ad4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x5f9b70` | **PTRSUB** | `(unique, 0x10000c9c, 8)` | `(unique, 0x10000ae4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x5f9b70` | **PTRSUB** | `(unique, 0x10000dc4, 8)` | `(unique, 0x10000c8c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x5f9b70` | **INT_ADD** | `(unique, 0x10000ff3, 8)` | `(unique, 0x10000feb, 8), (register, 0x4048, 8)` | Integer addition |
| 1379 | `0x5f9b70` | **PTRSUB** | `(unique, 0x10000ddc, 8)` | `(unique, 0x10000c9c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x5f9b70` | **INT_ADD** | `(unique, 0x10001003, 8)` | `(unique, 0x10000ffb, 8), (register, 0x4048, 8)` | Integer addition |
| 1381 | `0x5f9b70` | **CAST** | `(unique, 0x10000feb, 8)` | `(unique, 0x10000dc4, 8)` | Type cast without changing bit representation |
| 1382 | `0x5f9b70` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000ff3, 8)` | Type cast without changing bit representation |
| 1383 | `0x5f9b70` | **CAST** | `(unique, 0x10000ffb, 8)` | `(unique, 0x10000ddc, 8)` | Type cast without changing bit representation |
| 1384 | `0x5f9b70` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001003, 8)` | Type cast without changing bit representation |
| 1385 | `0x5f9b74` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1386 | `0x5f9b78` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point addition |
| 1387 | `0x5f9b7c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point addition |
| 1388 | `0x5f9b7c` | **COPY** | `(unique, 0x10000f42, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1389 | `0x5f9b80` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000f42, 8), (unique, 0x10000f4a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x5f9b80` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x5f9b80` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x5f9b80` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x5f9b80` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(register, 0x4058, 1), (unique, 0x23700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x5f9b80` | **MULTIEQUAL** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (ram, 0xcd4150, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x5f9b80` | **MULTIEQUAL** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (ram, 0xcd4189, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x5f9b80` | **MULTIEQUAL** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (ram, 0xcd4490, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x5f9b80` | **MULTIEQUAL** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x5f9b80` | **MULTIEQUAL** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (ram, 0xcd47d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x5f9b80` | **MULTIEQUAL** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (ram, 0xcd4809, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x5f9b80` | **MULTIEQUAL** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (ram, 0xcd4b10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x5f9b80` | **MULTIEQUAL** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x5f9b80` | **MULTIEQUAL** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (ram, 0xcd4e50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x5f9b80` | **MULTIEQUAL** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x5f9b80` | **MULTIEQUAL** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (ram, 0xcd5190, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x5f9b80` | **MULTIEQUAL** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x5f9b80` | **MULTIEQUAL** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (ram, 0xcd54d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x5f9b80` | **MULTIEQUAL** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (ram, 0xcd5509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x5f9b80` | **MULTIEQUAL** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (ram, 0xcd5810, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x5f9b80` | **MULTIEQUAL** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (ram, 0xcd5849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x5f9b80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x5f9b84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x168, 8)` | Integer equality comparison (==) |
| 1412 | `0x5f9b88` | **PTRSUB** | `(unique, 0x10000afc, 8)` | `(register, 0x4050, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 1413 | `0x5f9b88` | **PTRADD** | `(unique, 0x10000cac, 8)` | `(unique, 0x10000afc, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1414 | `0x5f9b88` | **PTRSUB** | `(unique, 0x10000cb4, 8)` | `(unique, 0x10000cac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x5f9b88` | **PTRSUB** | `(unique, 0x10000dec, 8)` | `(unique, 0x10000cb4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x5f9b88` | **INT_ADD** | `(unique, 0x10001013, 8)` | `(unique, 0x1000100b, 8), (register, 0x4048, 8)` | Integer addition |
| 1417 | `0x5f9b88` | **CAST** | `(unique, 0x1000100b, 8)` | `(unique, 0x10000dec, 8)` | Type cast without changing bit representation |
| 1418 | `0x5f9b88` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001013, 8)` | Type cast without changing bit representation |
| 1419 | `0x5f9b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1420 | `0x5f9b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1421 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5f9b8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5f9b8c` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1456 | `0x5f9b8c` | **PTRSUB** | `(unique, 0x10000b1c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x5f9b8c` | **PTRADD** | `(unique, 0x10000cc4, 8)` | `(unique, 0x10000b0c, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1458 | `0x5f9b8c` | **PTRSUB** | `(unique, 0x10000ccc, 8)` | `(unique, 0x10000cc4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x5f9b8c` | **PTRADD** | `(unique, 0x10000ce4, 8)` | `(unique, 0x10000b1c, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1460 | `0x5f9b8c` | **PTRSUB** | `(unique, 0x10000cec, 8)` | `(unique, 0x10000ce4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x5f9b8c` | **PTRSUB** | `(unique, 0x10000dfc, 8)` | `(unique, 0x10000ccc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x5f9b8c` | **INT_ADD** | `(unique, 0x10001023, 8)` | `(unique, 0x1000101b, 8), (register, 0x4048, 8)` | Integer addition |
| 1463 | `0x5f9b8c` | **PTRSUB** | `(unique, 0x10000e14, 8)` | `(unique, 0x10000cec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x5f9b8c` | **INT_ADD** | `(unique, 0x10001033, 8)` | `(unique, 0x1000102b, 8), (register, 0x4048, 8)` | Integer addition |
| 1465 | `0x5f9b8c` | **CAST** | `(unique, 0x1000101b, 8)` | `(unique, 0x10000dfc, 8)` | Type cast without changing bit representation |
| 1466 | `0x5f9b8c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001023, 8)` | Type cast without changing bit representation |
| 1467 | `0x5f9b8c` | **CAST** | `(unique, 0x1000102b, 8)` | `(unique, 0x10000e14, 8)` | Type cast without changing bit representation |
| 1468 | `0x5f9b8c` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10001033, 8)` | Type cast without changing bit representation |
| 1469 | `0x5f9b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 1470 | `0x5f9b90` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5f9b90` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x5f9b90` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x5f9b90` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x5f9b90` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x5f9b90` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x5f9b90` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x5f9b90` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x5f9b90` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x5f9b90` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x5f9b90` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x5f9b90` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x5f9b90` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x5f9b90` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x5f9b90` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x5f9b90` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x5f9b90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x5f9b90` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x5f9b90` | **PTRADD** | `(unique, 0x10000d04, 8)` | `(unique, 0x10000b2c, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1489 | `0x5f9b90` | **PTRSUB** | `(unique, 0x10000d0c, 8)` | `(unique, 0x10000d04, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1490 | `0x5f9b90` | **PTRSUB** | `(unique, 0x10000e2c, 8)` | `(unique, 0x10000d0c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1491 | `0x5f9b90` | **INT_ADD** | `(unique, 0x10001043, 8)` | `(unique, 0x1000103b, 8), (register, 0x4048, 8)` | Integer addition |
| 1492 | `0x5f9b90` | **CAST** | `(unique, 0x1000103b, 8)` | `(unique, 0x10000e2c, 8)` | Type cast without changing bit representation |
| 1493 | `0x5f9b90` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001043, 8)` | Type cast without changing bit representation |
| 1494 | `0x5f9b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 1495 | `0x5f9b94` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x5f9b94` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x5f9b94` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x5f9b94` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x5f9b94` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x5f9b94` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x5f9b94` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x5f9b94` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x5f9b94` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x5f9b94` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x5f9b94` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x5f9b94` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x5f9b94` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x5f9b94` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x5f9b94` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x5f9b94` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x5f9b94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x5f9b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1513 | `0x5f9b98` | **INDIRECT** | `(ram, 0xcd4150, 8)` | `(ram, 0xcd4150, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x5f9b98` | **INDIRECT** | `(ram, 0xcd4189, 1)` | `(ram, 0xcd4189, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x5f9b98` | **INDIRECT** | `(ram, 0xcd4490, 8)` | `(ram, 0xcd4490, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x5f9b98` | **INDIRECT** | `(ram, 0xcd44c9, 1)` | `(ram, 0xcd44c9, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x5f9b98` | **INDIRECT** | `(ram, 0xcd47d0, 8)` | `(ram, 0xcd47d0, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x5f9b98` | **INDIRECT** | `(ram, 0xcd4809, 1)` | `(ram, 0xcd4809, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x5f9b98` | **INDIRECT** | `(ram, 0xcd4b10, 8)` | `(ram, 0xcd4b10, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x5f9b98` | **INDIRECT** | `(ram, 0xcd4b49, 1)` | `(ram, 0xcd4b49, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x5f9b98` | **INDIRECT** | `(ram, 0xcd4e50, 8)` | `(ram, 0xcd4e50, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x5f9b98` | **INDIRECT** | `(ram, 0xcd4e89, 1)` | `(ram, 0xcd4e89, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x5f9b98` | **INDIRECT** | `(ram, 0xcd5190, 8)` | `(ram, 0xcd5190, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x5f9b98` | **INDIRECT** | `(ram, 0xcd51c9, 1)` | `(ram, 0xcd51c9, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x5f9b98` | **INDIRECT** | `(ram, 0xcd54d0, 8)` | `(ram, 0xcd54d0, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x5f9b98` | **INDIRECT** | `(ram, 0xcd5509, 1)` | `(ram, 0xcd5509, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x5f9b98` | **INDIRECT** | `(ram, 0xcd5810, 8)` | `(ram, 0xcd5810, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x5f9b98` | **INDIRECT** | `(ram, 0xcd5849, 1)` | `(ram, 0xcd5849, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x5f9b98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x5f9b98` | **PTRSUB** | `(unique, 0x10000b44, 8)` | `(register, 0x4050, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x5f9b98` | **PTRADD** | `(unique, 0x10000d24, 8)` | `(unique, 0x10000b44, 8), (const, 0x1, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1532 | `0x5f9b98` | **PTRSUB** | `(unique, 0x10000d2c, 8)` | `(unique, 0x10000d24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x5f9b98` | **PTRSUB** | `(unique, 0x10000e44, 8)` | `(unique, 0x10000d2c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x5f9b98` | **INT_ADD** | `(unique, 0x10001053, 8)` | `(unique, 0x1000104b, 8), (register, 0x4048, 8)` | Integer addition |
| 1535 | `0x5f9b98` | **CAST** | `(unique, 0x1000104b, 8)` | `(unique, 0x10000e44, 8)` | Type cast without changing bit representation |
| 1536 | `0x5f9b98` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001053, 8)` | Type cast without changing bit representation |
| 1537 | `0x5f9b9c` | **CBRANCH** | `` | `(ram, 0x5f9b4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| RETURN | Return from current function |
| BOOL_AND | Boolean AND |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_SUB | Integer subtraction |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x24300, 4) | ? | — | 775 | 1086 | 311 |
| UVar1 | (unique, 0x23d00, 4) | ? | — | 782 | 1436 | 654 |
| UVar1 | (unique, 0x3b200, 4) | ? | — | 803 | 1436 | 633 |
| UVar1 | (unique, 0x3b200, 4) | ? | — | 790 | 1436 | 646 |
| bVar6 | (register, 0x108, 1) | ? | — | 379 | 2570 | 2191 |
| bVar5 | (register, 0x108, 1) | ? | — | 368 | 2568 | 2200 |
| bVar4 | (register, 0x108, 1) | ? | — | 357 | 2566 | 2209 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 662 | 689 | 27 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 85 | 2231 | 2146 |
| this | (register, 0x4000, 8) | ? | — | 145 | 1666 | 1521 |
| this | (register, 0x4000, 8) | ? | — | 1666 | 4036 | 2370 |
| this | (register, 0x4098, 8) | ? | — | 1666 | 3666 | 2000 |
| bVar9 | (register, 0x108, 1) | ? | — | 426 | 2574 | 2148 |
| bVar8 | (register, 0x108, 1) | ? | — | 401 | 2574 | 2173 |
| bVar7 | (register, 0x108, 1) | ? | — | 390 | 2572 | 2182 |
| pCVar13 | (unique, 0x23700, 8) | ? | — | 1795 | 4078 | 2283 |
| pCVar13 | (unique, 0x10000934, 8) | ? | — | 3784 | 4039 | 255 |
| pCVar13 | (unique, 0x1000093c, 8) | ? | — | 3785 | 4041 | 256 |
| pCVar13 | (unique, 0x10000944, 8) | ? | — | 3786 | 4043 | 257 |
| pCVar13 | (unique, 0x1000094c, 8) | ? | — | 3787 | 4045 | 258 |
| pCVar13 | (unique, 0x10000954, 8) | ? | — | 3788 | 4047 | 259 |
| pCVar13 | (unique, 0x1000095c, 8) | ? | — | 3789 | 4049 | 260 |
| pCVar13 | (unique, 0x10000964, 8) | ? | — | 3790 | 3861 | 71 |
| pCVar13 | (unique, 0x10000f62, 8) | ? | — | 1795 | 4036 | 2241 |
| pCVar13 | (unique, 0x10000f6a, 8) | ? | — | 3784 | 4037 | 253 |
| pCVar13 | (unique, 0x10000f72, 8) | ? | — | 3784 | 4038 | 254 |
| pCVar13 | (unique, 0x10000f7a, 8) | ? | — | 3785 | 4039 | 254 |
| pCVar13 | (unique, 0x10000f82, 8) | ? | — | 3785 | 4040 | 255 |
| pCVar13 | (unique, 0x10000f8a, 8) | ? | — | 3786 | 4041 | 255 |
| pCVar13 | (unique, 0x10000f92, 8) | ? | — | 3786 | 4042 | 256 |
| pCVar13 | (unique, 0x10000f9a, 8) | ? | — | 3787 | 4043 | 256 |
| pCVar13 | (unique, 0x10000fa2, 8) | ? | — | 3787 | 4044 | 257 |
| pCVar13 | (unique, 0x10000faa, 8) | ? | — | 3788 | 4045 | 257 |
| pCVar13 | (unique, 0x10000fb2, 8) | ? | — | 3788 | 4046 | 258 |
| pCVar13 | (unique, 0x10000fba, 8) | ? | — | 3789 | 4047 | 258 |
| pCVar13 | (unique, 0x10000fc2, 8) | ? | — | 3789 | 4048 | 259 |
| pCVar13 | (unique, 0x10000fca, 8) | ? | — | 3790 | 4049 | 259 |
| pCVar13 | (unique, 0x10000fd2, 8) | ? | — | 3790 | 4050 | 260 |
| pCVar13 | (register, 0x4050, 8) | ? | — | 3697 | 3850 | 153 |
| pCVar13 | (register, 0x4050, 8) | ? | — | 3690 | 3829 | 139 |
| pCVar13 | (register, 0x4050, 8) | ? | — | 1795 | 4012 | 2217 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 893 | 4035 | 3142 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 122 | 1771 | 1649 |
| lVar12 | (unique, 0x10000f42, 8) | ? | — | 1763 | 4032 | 2269 |
| lVar12 | (unique, 0x10000f4a, 8) | ? | — | 1763 | 4033 | 2270 |
| lVar12 | (register, 0x4048, 8) | ? | — | 994 | 3947 | 2953 |
| lVar12 | (register, 0x4048, 8) | ? | — | 122 | 1771 | 1649 |
| lVar12 | (register, 0x4048, 8) | ? | — | 103 | 1771 | 1668 |
| pfVar11 | (unique, 0x23700, 8) | ? | — | 1732 | 3770 | 2038 |
| pfVar11 | (unique, 0x23700, 8) | ? | — | 1732 | 3764 | 2032 |
| pfVar11 | (unique, 0x23700, 8) | ? | — | 1733 | 3768 | 2035 |
| pfVar11 | (register, 0x4040, 8) | ? | — | 1021 | 1733 | 712 |
| pfVar11 | (register, 0x4040, 8) | ? | — | 878 | 1732 | 854 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 1036 | 4033 | 2997 |
| lVar10 | (unique, 0x10000f52, 8) | ? | — | 1765 | 4034 | 2269 |
| lVar10 | (unique, 0x10000f5a, 8) | ? | — | 1765 | 4035 | 2270 |
| lVar10 | (register, 0x4040, 8) | ? | — | 1740 | 3724 | 1984 |
| lVar10 | (register, 0x4040, 8) | ? | — | 60 | 1740 | 1680 |
| lVar10 | (register, 0x4040, 8) | ? | — | 198 | 1740 | 1542 |
| lVar10 | (register, 0x4040, 8) | ? | — | 218 | 1740 | 1522 |
| lVar10 | (register, 0x4040, 8) | ? | — | 240 | 1740 | 1500 |
| lVar10 | (register, 0x4040, 8) | ? | — | 264 | 1740 | 1476 |
| lVar10 | (register, 0x4040, 8) | ? | — | 288 | 1740 | 1452 |
| lVar10 | (register, 0x4040, 8) | ? | — | 314 | 1740 | 1426 |
| lVar10 | (register, 0x4040, 8) | ? | — | 340 | 1740 | 1400 |
| lVar10 | (register, 0x4048, 8) | ? | — | 1760 | 4032 | 2272 |
| lVar10 | (register, 0x4048, 8) | ? | — | 934 | 1760 | 826 |
| lVar10 | (register, 0x4048, 8) | ? | — | 893 | 3921 | 3028 |
| ID | (register, 0x4000, 8) | ? | — | 51 | 648 | 597 |
| pRVar17 | (register, 0x40c8, 8) | ? | — | 654 | 3865 | 3211 |
| pRVar16 | (register, 0x40c0, 8) | ? | — | 652 | 3864 | 3212 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 1183 | 1186 | 3 |
| uVar15 | (unique, 0x3b500, 8) | ? | — | 1444 | 2437 | 993 |
| uVar15 | (unique, 0x3b500, 8) | ? | — | 1444 | 1446 | 2 |
| uVar15 | (unique, 0x3b500, 8) | ? | — | 601 | 1444 | 843 |
| uVar15 | (unique, 0x3b500, 8) | ? | — | 1446 | 1448 | 2 |
| uVar15 | (unique, 0x3b500, 8) | ? | — | 561 | 1446 | 885 |
| uVar15 | (unique, 0x3b500, 8) | ? | — | 528 | 1448 | 920 |
| uVar15 | (unique, 0x3b500, 8) | ? | — | 463 | 2433 | 1970 |
| uVar15 | (unique, 0x3b500, 8) | ? | — | 495 | 2434 | 1939 |
| uVar15 | (unique, 0x3b500, 8) | ? | — | 618 | 2437 | 1819 |
| uVar15 | (unique, 0x10000146, 8) | ? | — | 2433 | 2434 | 1 |
| uVar15 | (unique, 0x1000014e, 8) | ? | — | 1448 | 2434 | 986 |
| uVar15 | (unique, 0x10000166, 8) | ? | — | 2437 | 3781 | 1344 |
| uVar15 | (register, 0x4080, 8) | ? | — | 440 | 2433 | 1993 |
| ArgRopeType | (register, 0x4008, 4) | ? | — | 775 | 2205 | 1430 |
| ArgRopeType | (register, 0x4008, 4) | ? | — | 1494 | 2205 | 711 |
| ArgRopeType | (register, 0x4008, 4) | ? | — | 758 | 2205 | 1447 |
| cVar14 | (unique, 0x23700, 1) | ? | — | 1042 | 2317 | 1275 |
| cVar14 | (register, 0x4058, 1) | ? | — | 2316 | 2317 | 1 |
| cVar14 | (register, 0x4058, 1) | ? | — | 2315 | 2316 | 1 |
| cVar14 | (register, 0x4058, 1) | ? | — | 2313 | 2315 | 2 |
| ArgFixedAtNode | (register, 0x4018, 1) | ? | — | 97 | 673 | 576 |
| fVar21 | (register, 0x5020, 4) | ? | — | 843 | 2020 | 1177 |
| fVar21 | (register, 0x5020, 4) | ? | — | 814 | 2020 | 1206 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1132 | 2020 | 888 |
| fVar21 | (register, 0x5020, 4) | ? | — | 967 | 2023 | 1056 |
| fVar21 | (register, 0x5020, 4) | ? | — | 929 | 2023 | 1094 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1007 | 2023 | 1016 |
| fVar21 | (register, 0x5020, 4) | ? | — | 967 | 2021 | 1054 |
| fVar21 | (register, 0x5020, 4) | ? | — | 1064 | 2021 | 957 |
| RVar20 | (unique, 0x48f00, 4) | ? | — | 861 | 917 | 56 |
| RVar20 | (register, 0x5020, 4) | ? | — | 75 | 1185 | 1110 |
| bKeepAliveForAWhile | (register, 0x4010, 1) | ? | — | 2585 | 2585 | 0 |
| fVar19 | (register, 0x5000, 4) | ? | — | 734 | 2272 | 1538 |
| fVar19 | (register, 0x5000, 4) | ? | — | 724 | 2272 | 1548 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2272 | 2273 | 1 |
| fVar19 | (register, 0x5000, 4) | ? | — | 907 | 2304 | 1397 |
| fVar19 | (register, 0x5000, 4) | ? | — | 864 | 2304 | 1440 |
| fVar19 | (register, 0x5000, 4) | ? | — | 907 | 2304 | 1397 |
| fVar19 | (register, 0x5000, 4) | ? | — | 967 | 2287 | 1320 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2285 | 2287 | 2 |
| fVar19 | (register, 0x5000, 4) | ? | — | 864 | 2284 | 1420 |
| fVar19 | (register, 0x5000, 4) | ? | — | 845 | 2297 | 1452 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1095 | 2284 | 1189 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1140 | 2285 | 1145 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1021 | 2287 | 1266 |
| fVar19 | (register, 0x5000, 4) | ? | — | 808 | 2297 | 1489 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1127 | 2297 | 1170 |
| pArgConnectedTo | (register, 0x4028, 8) | ? | — | 703 | 4052 | 3349 |
| RVar18 | (unique, 0x48f00, 4) | ? | — | 858 | 915 | 57 |
| RVar18 | (register, 0x5000, 4) | ? | — | 73 | 1186 | 1113 |
| bArgSitOnGround | (register, 0x4020, 1) | ? | — | 2579 | 2579 | 0 |
| LifeTime | (register, 0x4030, 4) | ? | — | 782 | 782 | 0 |
| fVar24 | (register, 0x5080, 4) | ? | — | 1011 | 2160 | 1149 |
| fVar24 | (register, 0x5080, 4) | ? | — | 977 | 2160 | 1183 |
| fVar24 | (register, 0x5080, 4) | ? | — | 1059 | 2160 | 1101 |
| fVar23 | (register, 0x5060, 4) | ? | — | 1009 | 2115 | 1106 |
| fVar23 | (register, 0x5060, 4) | ? | — | 972 | 2115 | 1143 |
| fVar23 | (register, 0x5060, 4) | ? | — | 1053 | 2115 | 1062 |
| RVar22 | (register, 0x5040, 4) | ? | — | 77 | 1183 | 1106 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ID | typedef u_native ulong | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| ArgRopeType | typedef UInt32 dword | 3 |
| ArgFixedAtNode | typedef UInt8 uchar | 1 |
| bKeepAliveForAWhile | bool | 1 |
| pArgConnectedTo | CPhysical * | 1 |
| bArgSitOnGround | bool | 1 |
| LifeTime | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| UVar1 | (unique, 0x3b200, 4) | 0x5f9a28 | STORE@0x5f9a30 |
| this | (register, 0x4000, 8) | 0x5f9848 | CALL@0x5f9848 |
| pCVar13 | (unique, 0x10000934, 8) | 0x5f98a4 | COPY@0x5f98c4 |
| pCVar13 | (unique, 0x1000093c, 8) | 0x5f98cc | COPY@0x5f98dc |
| pCVar13 | (unique, 0x10000944, 8) | 0x5f98e8 | COPY@0x5f9904 |
| pCVar13 | (unique, 0x1000094c, 8) | 0x5f9904 | COPY@0x5f9928 |
| pCVar13 | (unique, 0x10000954, 8) | 0x5f9928 | COPY@0x5f9940 |
| pCVar13 | (unique, 0x1000095c, 8) | 0x5f9940 | COPY@0x5f9948 |
| pCVar13 | (unique, 0x10000964, 8) | 0x5f9960 | PTRSUB@0x5f9898 |
| pCVar13 | (register, 0x4050, 8) | 0x5f9824 | PTRSUB@0x5f9824, PTRSUB@0x5f9824, PTRSUB@0x5f9828, PTRSUB@0x5f982c, PTRSUB@0x5f982c, PT... |
| lVar12 | (register, 0x4048, 8) | 0x5f9b80 | INT_EQUAL@0x5f9b84, INT_ADD@0x5f9b88, INT_ADD@0x5f9b8c, INT_ADD@0x5f9b8c, INT_ADD@0x5f9... |
| lVar12 | (register, 0x4048, 8) | 0x5f9824 | INT_ADD@0x5f9838 |
| pfVar11 | (register, 0x4040, 8) | 0x5f9b2c | LOAD@0x5f9b4c |
| pfVar11 | (register, 0x4040, 8) | 0x5f9ae0 | LOAD@0x5f9b08 |
| lVar10 | (register, 0x4040, 8) | 0x5f97ec | PTRADD@0x5f97f0, PTRADD@0x5f97f4, PTRADD@0x5f97f8, PTRADD@0x5f97fc, PTRADD@0x5f9800, PT... |
| lVar10 | (register, 0x4048, 8) | 0x5f9b6c | INT_ADD@0x5f9b70, INT_ADD@0x5f9b70, COPY@0x5f9b7c |
| lVar10 | (register, 0x4048, 8) | 0x5f9b08 | INT_ADD@0x5f9b10, INT_ADD@0x5f9b1c, INT_ADD@0x5f9b1c, INT_ADD@0x5f9b20 |
| uVar15 | (unique, 0x3b500, 8) | 0x5f993c | MULTIEQUAL@0x5f9960 |
| uVar15 | (unique, 0x3b500, 8) | 0x5f991c | MULTIEQUAL@0x5f993c |
| uVar15 | (unique, 0x3b500, 8) | 0x5f9900 | MULTIEQUAL@0x5f991c |
| uVar15 | (unique, 0x10000146, 8) | 0x5f98cc | MULTIEQUAL@0x5f98e8 |
| uVar15 | (unique, 0x1000014e, 8) | 0x5f98e8 | MULTIEQUAL@0x5f9900 |
| uVar15 | (unique, 0x10000166, 8) | 0x5f9960 | PTRADD@0x5f9964, PTRADD@0x5f9970, PTRADD@0x5f9974, PTRADD@0x5f997c, PTRADD@0x5f9980, PT... |
| ArgRopeType | (register, 0x4008, 4) | 0x5f9a04 | INT_AND@0x5f9a1c, INT_AND@0x5f9ac4 |
| cVar14 | (register, 0x4058, 1) | 0x5f9b80 | INT_ADD@0x5f9b50 |
| cVar14 | (register, 0x4058, 1) | 0x5f9b6c | MULTIEQUAL@0x5f9b80 |
| fVar21 | (register, 0x5020, 4) | 0x5f9ac0 | STORE@0x5f9ad4 |
| fVar21 | (register, 0x5020, 4) | 0x5f9b6c | FLOAT_ADD@0x5f9b74 |
| fVar21 | (register, 0x5020, 4) | 0x5f9b80 | MULTIEQUAL@0x5f9b6c, STORE@0x5f9b8c, FLOAT_SUB@0x5f9b64 |
| fVar19 | (register, 0x5000, 4) | 0x5f99d8 | STORE@0x5f99e0 |
| fVar19 | (register, 0x5000, 4) | 0x5f9b08 | FLOAT_SUB@0x5f9b18 |
| fVar19 | (register, 0x5000, 4) | 0x5f9b6c | FLOAT_ADD@0x5f9b74 |
| fVar19 | (register, 0x5000, 4) | 0x5f9b2c | MULTIEQUAL@0x5f9b6c |
| fVar19 | (register, 0x5000, 4) | 0x5f9ae0 | FLOAT_SUB@0x5f9afc |
| fVar19 | (register, 0x5000, 4) | 0x5f9ac0 | STORE@0x5f9ad8, MULTIEQUAL@0x5f9b2c, MULTIEQUAL@0x5f9ae0 |
| fVar24 | (register, 0x5080, 4) | 0x5f9b80 | STORE@0x5f9b90 |
| fVar23 | (register, 0x5060, 4) | 0x5f9b80 | STORE@0x5f9b8c |

### SSA Def-Use Graph

Nodes: 131 | Edges: 404

## Decompiler AST

Nodes: 3148 | Edges: 3147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f96d8 | — |
| block_1 | BlockNode | B1 | 0x5f9710 | — |
| block_2 | BlockNode | B2 | 0x5f971c | — |
| block_3 | BlockNode | B3 | 0x5f972c | — |
| block_4 | BlockNode | B4 | 0x5f9730 | — |
| block_5 | BlockNode | B5 | 0x5f9738 | — |
| block_6 | BlockNode | B6 | 0x5f9748 | — |
| block_7 | BlockNode | B7 | 0x5f974c | — |
| block_8 | BlockNode | B8 | 0x5f9754 | — |
| block_9 | BlockNode | B9 | 0x5f9764 | — |
| block_10 | BlockNode | B10 | 0x5f9768 | — |
| block_11 | BlockNode | B11 | 0x5f9770 | — |
| block_12 | BlockNode | B12 | 0x5f9784 | — |
| block_13 | BlockNode | B13 | 0x5f9788 | — |
| block_14 | BlockNode | B14 | 0x5f9790 | — |
| block_15 | BlockNode | B15 | 0x5f97a4 | — |
| block_16 | BlockNode | B16 | 0x5f97a8 | — |
| block_17 | BlockNode | B17 | 0x5f97b0 | — |
| block_18 | BlockNode | B18 | 0x5f97c4 | — |
| block_19 | BlockNode | B19 | 0x5f97c8 | — |
| block_20 | BlockNode | B20 | 0x5f97d0 | — |
| block_21 | BlockNode | B21 | 0x5f97e4 | — |
| block_22 | BlockNode | B22 | 0x5f97e8 | — |
| block_23 | BlockNode | B23 | 0x5f9868 | — |
| block_24 | BlockNode | B24 | 0x5f98a4 | — |
| block_25 | BlockNode | B25 | 0x5f98a4 | — |
| block_26 | BlockNode | B26 | 0x5f98c4 | — |
| block_27 | BlockNode | B27 | 0x5f98cc | — |
| block_28 | BlockNode | B28 | 0x5f98dc | — |
| block_29 | BlockNode | B29 | 0x5f98e8 | — |
| block_30 | BlockNode | B30 | 0x5f9900 | — |
| block_31 | BlockNode | B31 | 0x5f9900 | — |
| block_32 | BlockNode | B32 | 0x5f9904 | — |
| block_33 | BlockNode | B33 | 0x5f9904 | — |
| block_34 | BlockNode | B34 | 0x5f991c | — |
| block_35 | BlockNode | B35 | 0x5f991c | — |
| block_36 | BlockNode | B36 | 0x5f9928 | — |
| block_37 | BlockNode | B37 | 0x5f9928 | — |
| block_38 | BlockNode | B38 | 0x5f993c | — |
| block_39 | BlockNode | B39 | 0x5f993c | — |
| block_40 | BlockNode | B40 | 0x5f9940 | — |
| block_41 | BlockNode | B41 | 0x5f9940 | — |
| block_42 | BlockNode | B42 | 0x5f9948 | — |
| block_43 | BlockNode | B43 | 0x5f9850 | — |
| block_44 | BlockNode | B44 | 0x5f9960 | — |
| block_45 | BlockNode | B45 | 0x5f99b8 | — |
| block_46 | BlockNode | B46 | 0x5f99d4 | — |
| block_47 | BlockNode | B47 | 0x5f99c8 | — |
| block_48 | BlockNode | B48 | 0x5f99d8 | — |
| block_49 | BlockNode | B49 | 0x5f99f4 | — |
| block_50 | BlockNode | B50 | 0x5f9a04 | — |
| block_51 | BlockNode | B51 | 0x5f9a28 | — |
| block_52 | BlockNode | B52 | 0x5f9a28 | — |
| block_53 | BlockNode | B53 | 0x5f9a4c | — |
| block_54 | BlockNode | B54 | 0x5f9a88 | — |
| block_55 | BlockNode | B55 | 0x5f9a54 | — |
| block_56 | BlockNode | B56 | 0x5f9ab4 | — |
| block_57 | BlockNode | B57 | 0x5f9a5c | — |
| block_58 | BlockNode | B58 | 0x5f9a38 | — |
| block_59 | BlockNode | B59 | 0x5f9ac0 | — |
| block_60 | BlockNode | B60 | 0x5f9b2c | — |
| block_61 | BlockNode | B61 | 0x5f9b6c | — |
| block_62 | BlockNode | B62 | 0x5f9b80 | — |
| block_63 | BlockNode | B63 | 0x5f9b4c | — |
| block_64 | BlockNode | B64 | 0x5f9b5c | — |
| block_65 | BlockNode | B65 | 0x5f9ae0 | — |
| block_66 | BlockNode | B66 | 0x5f9b08 | — |
| block_67 | BlockNode | B67 | 0x5f9714 | — |
| block_68 | BlockNode | B68 | 0x5f97ec | — |
| block_69 | BlockNode | B69 | 0x5f9824 | — |
| block_70 | BlockNode | B70 | 0x5f9848 | — |
| stmt_0 | StmtNode | assignment | 0x5f96d8 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f96d8 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f96d8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f9708 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (ram, 0xcd4150, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5f970c | 4 |
| expr_9 | ExprNode | None (ram, 0x5f971c, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5f9710 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4189, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x5f9710 | 6 |
| expr_13 | ExprNode | None (ram, 0x5f971c, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f9714 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x5f9718 | 8 |
| expr_17 | ExprNode | None (ram, 0x5f97ec, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5f9724 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (ram, 0xcd4490, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5f9728 | 10 |
| expr_21 | ExprNode | None (ram, 0x5f9738, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f972c | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd44c9, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x5f972c | 12 |
| expr_25 | ExprNode | None (ram, 0x5f9738, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5f9730 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x5f9734 | 14 |
| expr_29 | ExprNode | None (ram, 0x5f97ec, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5f9740 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (ram, 0xcd47d0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x5f9744 | 16 |
| expr_33 | ExprNode | None (ram, 0x5f9754, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5f9748 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4809, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x5f9748 | 18 |
| expr_37 | ExprNode | None (ram, 0x5f9754, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5f974c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x5f9750 | 20 |
| expr_41 | ExprNode | None (ram, 0x5f97ec, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x5f975c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (ram, 0xcd4b10, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x5f9760 | 22 |
| expr_45 | ExprNode | None (ram, 0x5f9770, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5f9764 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4b49, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x5f9764 | 24 |
| expr_49 | ExprNode | None (ram, 0x5f9770, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5f9768 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x5f976c | 26 |
| expr_53 | ExprNode | None (ram, 0x5f97ec, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5f977c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (ram, 0xcd4e50, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x5f9780 | 28 |
| expr_57 | ExprNode | None (ram, 0x5f9790, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5f9784 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd4e89, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x5f9784 | 30 |
| expr_61 | ExprNode | None (ram, 0x5f9790, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5f9788 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x5f978c | 32 |
| expr_65 | ExprNode | None (ram, 0x5f97ec, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5f979c | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (ram, 0xcd5190, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x5f97a0 | 34 |
| expr_69 | ExprNode | None (ram, 0x5f97b0, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5f97a4 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd51c9, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x5f97a4 | 36 |
| expr_73 | ExprNode | None (ram, 0x5f97b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5f97a8 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x5, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x5f97ac | 38 |
| expr_77 | ExprNode | None (ram, 0x5f97ec, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5f97bc | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (ram, 0xcd54d0, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x5f97c0 | 40 |
| expr_81 | ExprNode | None (ram, 0x5f97d0, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5f97c4 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd5509, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x5f97c4 | 42 |
| expr_85 | ExprNode | None (ram, 0x5f97d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5f97c8 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x6, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x5f97cc | 44 |
| expr_89 | ExprNode | None (ram, 0x5f97ec, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5f97dc | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (ram, 0xcd5810, 8), (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x5f97e0 | 46 |
| expr_93 | ExprNode | None (ram, 0x5f9868, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5f97e4 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (ram, 0xcd5849, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x5f97e4 | 48 |
| expr_97 | ExprNode | None (ram, 0x5f9868, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5f97e8 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x7, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5f97ec | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_102 | StmtNode | assignment | 0x5f97f0 | 51 |
| expr_103 | ExprNode | (unique, 0x100001cc, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5f97f0 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (unique, 0x100001cc, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_106 | StmtNode | assignment | 0x5f97f4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000027c, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5f97f4 | 54 |
| expr_109 | ExprNode | (unique, 0x100006cc, 8) (unique, 0x1000027c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_110 | StmtNode | store | 0x5f97f8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b5c, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | store | 0x5f97f8 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5f97f8 | 57 |
| expr_115 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8), (const, 0x49, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5f97f8 | 58 |
| expr_117 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8), (const, 0x4b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5f97f8 | 59 |
| expr_119 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x49, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5f97f8 | 60 |
| expr_121 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x4b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5f97f8 | 61 |
| expr_123 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8), (const, 0x49, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5f97f8 | 62 |
| expr_125 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8), (const, 0x4b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5f97f8 | 63 |
| expr_127 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x49, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5f97f8 | 64 |
| expr_129 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x4b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5f97f8 | 65 |
| expr_131 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8), (const, 0x49, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5f97f8 | 66 |
| expr_133 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8), (const, 0x4b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5f97f8 | 67 |
| expr_135 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x49, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5f97f8 | 68 |
| expr_137 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x4b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5f97f8 | 69 |
| expr_139 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8), (const, 0x49, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5f97f8 | 70 |
| expr_141 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8), (const, 0x4b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5f97f8 | 71 |
| expr_143 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x49, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5f97f8 | 72 |
| expr_145 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x4b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5f97f8 | 73 |
| expr_147 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8), (const, 0x49, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5f97f8 | 74 |
| expr_149 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8), (const, 0x4b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5f97f8 | 75 |
| expr_151 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x49, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5f97f8 | 76 |
| expr_153 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x4b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5f97f8 | 77 |
| expr_155 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8), (const, 0x49, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5f97f8 | 78 |
| expr_157 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8), (const, 0x4b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5f97f8 | 79 |
| expr_159 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x49, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5f97f8 | 80 |
| expr_161 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x4b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5f97f8 | 81 |
| expr_163 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8), (const, 0x49, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5f97f8 | 82 |
| expr_165 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8), (const, 0x4b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5f97f8 | 83 |
| expr_167 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x49, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5f97f8 | 84 |
| expr_169 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x4b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5f97f8 | 85 |
| expr_171 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8), (const, 0x49, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5f97f8 | 86 |
| expr_173 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8), (const, 0x4b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5f97f8 | 87 |
| expr_175 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x49, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5f97f8 | 88 |
| expr_177 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x4b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5f97f8 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5f97f8 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5f97f8 | 91 |
| expr_183 | ExprNode | (unique, 0x100001ec, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5f97f8 | 92 |
| expr_185 | ExprNode | (unique, 0x1000045c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5f97f8 | 93 |
| expr_187 | ExprNode | (unique, 0x100006e4, 8) (unique, 0x100001ec, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_188 | StmtNode | assignment | 0x5f97f8 | 94 |
| expr_189 | ExprNode | (unique, 0x100006ec, 8) (unique, 0x100006e4, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5f97f8 | 95 |
| expr_191 | ExprNode | (unique, 0x1000097c, 8) (unique, 0x1000045c, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5f97f8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000984, 8) (unique, 0x100006ec, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5f97f8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000b5c, 8) (unique, 0x1000097c, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5f97f8 | 98 |
| expr_197 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000984, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | store | 0x5f97fc | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5f97fc | 100 |
| expr_201 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8), (const, 0x4d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5f97fc | 101 |
| expr_203 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x4d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5f97fc | 102 |
| expr_205 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8), (const, 0x4d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5f97fc | 103 |
| expr_207 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x4d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5f97fc | 104 |
| expr_209 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8), (const, 0x4d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5f97fc | 105 |
| expr_211 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x4d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5f97fc | 106 |
| expr_213 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8), (const, 0x4d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5f97fc | 107 |
| expr_215 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x4d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5f97fc | 108 |
| expr_217 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8), (const, 0x4d, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5f97fc | 109 |
| expr_219 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x4d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5f97fc | 110 |
| expr_221 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8), (const, 0x4d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5f97fc | 111 |
| expr_223 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x4d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5f97fc | 112 |
| expr_225 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8), (const, 0x4d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5f97fc | 113 |
| expr_227 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x4d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5f97fc | 114 |
| expr_229 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8), (const, 0x4d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5f97fc | 115 |
| expr_231 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x4d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5f97fc | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5f97fc | 117 |
| expr_235 | ExprNode | (unique, 0x1000020c, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5f97fc | 118 |
| expr_237 | ExprNode | (unique, 0x100006fc, 8) (unique, 0x1000020c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_238 | StmtNode | assignment | 0x5f97fc | 119 |
| expr_239 | ExprNode | (unique, 0x10000704, 8) (unique, 0x100006fc, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5f97fc | 120 |
| expr_241 | ExprNode | (unique, 0x10000994, 8) (unique, 0x10000704, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5f97fc | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000994, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | store | 0x5f9800 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b74, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5f9800 | 123 |
| expr_247 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8), (const, 0x50, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5f9800 | 124 |
| expr_249 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x50, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5f9800 | 125 |
| expr_251 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8), (const, 0x50, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5f9800 | 126 |
| expr_253 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x50, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5f9800 | 127 |
| expr_255 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8), (const, 0x50, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5f9800 | 128 |
| expr_257 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x50, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5f9800 | 129 |
| expr_259 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8), (const, 0x50, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5f9800 | 130 |
| expr_261 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x50, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5f9800 | 131 |
| expr_263 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8), (const, 0x50, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5f9800 | 132 |
| expr_265 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x50, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5f9800 | 133 |
| expr_267 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8), (const, 0x50, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5f9800 | 134 |
| expr_269 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x50, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5f9800 | 135 |
| expr_271 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8), (const, 0x50, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5f9800 | 136 |
| expr_273 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x50, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5f9800 | 137 |
| expr_275 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8), (const, 0x50, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5f9800 | 138 |
| expr_277 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x50, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5f9800 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5f9800 | 140 |
| expr_281 | ExprNode | (unique, 0x1000025c, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5f9800 | 141 |
| expr_283 | ExprNode | (unique, 0x10000714, 8) (unique, 0x1000025c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_284 | StmtNode | assignment | 0x5f9800 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000714, 8), (const, 0x180, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5f9800 | 143 |
| expr_287 | ExprNode | (unique, 0x100009a4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5f9800 | 144 |
| expr_289 | ExprNode | (unique, 0x10000b74, 8) (unique, 0x100009a4, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | store | 0x5f9804 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e7a, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5f9804 | 146 |
| expr_293 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8), (const, 0x53, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5f9804 | 147 |
| expr_295 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x53, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5f9804 | 148 |
| expr_297 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8), (const, 0x53, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5f9804 | 149 |
| expr_299 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x53, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5f9804 | 150 |
| expr_301 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8), (const, 0x53, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5f9804 | 151 |
| expr_303 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x53, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5f9804 | 152 |
| expr_305 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8), (const, 0x53, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5f9804 | 153 |
| expr_307 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x53, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5f9804 | 154 |
| expr_309 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8), (const, 0x53, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5f9804 | 155 |
| expr_311 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x53, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5f9804 | 156 |
| expr_313 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8), (const, 0x53, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5f9804 | 157 |
| expr_315 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x53, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5f9804 | 158 |
| expr_317 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8), (const, 0x53, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5f9804 | 159 |
| expr_319 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x53, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5f9804 | 160 |
| expr_321 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8), (const, 0x53, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5f9804 | 161 |
| expr_323 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x53, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5f9804 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5f9804 | 163 |
| expr_327 | ExprNode | (unique, 0x10000e62, 8) (unique, 0x100006cc, 8), (const, 0x180, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5f9804 | 164 |
| expr_329 | ExprNode | (unique, 0x10000e6a, 8) (unique, 0x10000e62, 8), (const, 0x0, 8), (const, 0xc... | — | — |
| stmt_330 | StmtNode | assignment | 0x5f9804 | 165 |
| expr_331 | ExprNode | (unique, 0x10000e72, 8) (unique, 0x10000e6a, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5f9804 | 166 |
| expr_333 | ExprNode | (unique, 0x10000e7a, 8) (unique, 0x10000e72, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5f9804 | 167 |
| expr_335 | ExprNode | (unique, 0x10000e82, 8) (unique, 0x100006cc, 8), (const, 0x180, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5f9804 | 168 |
| expr_337 | ExprNode | (unique, 0x10000e8a, 8) (unique, 0x10000e82, 8), (const, 0x0, 8), (const, 0xc... | — | — |
| stmt_338 | StmtNode | assignment | 0x5f9804 | 169 |
| expr_339 | ExprNode | (unique, 0x10000e92, 8) (unique, 0x10000e8a, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5f9804 | 170 |
| expr_341 | ExprNode | (unique, 0x10000e9a, 8) (unique, 0x10000e92, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | store | 0x5f9804 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e9a, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | load | 0x5f9808 | 172 |
| expr_345 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5f9808 | 173 |
| expr_347 | ExprNode | (unique, 0x100003d4, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5f9808 | 174 |
| expr_349 | ExprNode | (unique, 0x10000724, 8) (unique, 0x100003d4, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_350 | StmtNode | assignment | 0x5f9808 | 175 |
| expr_351 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000724, 8), (const, 0x33b, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5f980c | 176 |
| expr_353 | ExprNode | (unique, 0x1000038c, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5f980c | 177 |
| expr_355 | ExprNode | (unique, 0x10000734, 8) (unique, 0x1000038c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_356 | StmtNode | assignment | 0x5f980c | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000734, 8), (const, 0x338, 8) | — | — |
| stmt_358 | StmtNode | store | 0x5f9814 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x5f9814 | 180 |
| expr_361 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8), (const, 0x61, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5f9814 | 181 |
| expr_363 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x61, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5f9814 | 182 |
| expr_365 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8), (const, 0x61, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5f9814 | 183 |
| expr_367 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x61, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5f9814 | 184 |
| expr_369 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8), (const, 0x61, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5f9814 | 185 |
| expr_371 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x61, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5f9814 | 186 |
| expr_373 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8), (const, 0x61, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5f9814 | 187 |
| expr_375 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x61, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5f9814 | 188 |
| expr_377 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8), (const, 0x61, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5f9814 | 189 |
| expr_379 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x61, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5f9814 | 190 |
| expr_381 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8), (const, 0x61, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5f9814 | 191 |
| expr_383 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x61, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5f9814 | 192 |
| expr_385 | ExprNode | (ram, 0xcd54d0, 8) (ram, 0xcd54d0, 8), (const, 0x61, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5f9814 | 193 |
| expr_387 | ExprNode | (ram, 0xcd5509, 1) (ram, 0xcd5509, 1), (const, 0x61, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5f9814 | 194 |
| expr_389 | ExprNode | (ram, 0xcd5810, 8) (ram, 0xcd5810, 8), (const, 0x61, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5f9814 | 195 |
| expr_391 | ExprNode | (ram, 0xcd5849, 1) (ram, 0xcd5849, 1), (const, 0x61, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5f9814 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x61, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5f9814 | 197 |
| expr_395 | ExprNode | (unique, 0x1000039c, 8) (const, 0x0, 8), (const, 0xcd3e50, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5f9814 | 198 |
| expr_397 | ExprNode | (unique, 0x10000744, 8) (unique, 0x1000039c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_398 | StmtNode | assignment | 0x5f9814 | 199 |
| expr_399 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000744, 8), (const, 0x338, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5f9818 | 200 |
| expr_401 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_402 | StmtNode | store | 0x5f981c | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x5f981c | 202 |
| expr_405 | ExprNode | (ram, 0xcd4150, 8) (ram, 0xcd4150, 8), (const, 0x66, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5f981c | 203 |
| expr_407 | ExprNode | (ram, 0xcd4189, 1) (ram, 0xcd4189, 1), (const, 0x66, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5f981c | 204 |
| expr_409 | ExprNode | (ram, 0xcd4490, 8) (ram, 0xcd4490, 8), (const, 0x66, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5f981c | 205 |
| expr_411 | ExprNode | (ram, 0xcd44c9, 1) (ram, 0xcd44c9, 1), (const, 0x66, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5f981c | 206 |
| expr_413 | ExprNode | (ram, 0xcd47d0, 8) (ram, 0xcd47d0, 8), (const, 0x66, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5f981c | 207 |
| expr_415 | ExprNode | (ram, 0xcd4809, 1) (ram, 0xcd4809, 1), (const, 0x66, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5f981c | 208 |
| expr_417 | ExprNode | (ram, 0xcd4b10, 8) (ram, 0xcd4b10, 8), (const, 0x66, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5f981c | 209 |
| expr_419 | ExprNode | (ram, 0xcd4b49, 1) (ram, 0xcd4b49, 1), (const, 0x66, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5f981c | 210 |
| expr_421 | ExprNode | (ram, 0xcd4e50, 8) (ram, 0xcd4e50, 8), (const, 0x66, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5f981c | 211 |
| expr_423 | ExprNode | (ram, 0xcd4e89, 1) (ram, 0xcd4e89, 1), (const, 0x66, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5f981c | 212 |
| expr_425 | ExprNode | (ram, 0xcd5190, 8) (ram, 0xcd5190, 8), (const, 0x66, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5f981c | 213 |
| expr_427 | ExprNode | (ram, 0xcd51c9, 1) (ram, 0xcd51c9, 1), (const, 0x66, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f96d8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x5f96d8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x5f96d8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x5f9708 | (register, 0x108, 1) = int_equal((ram, 0xcd4150, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd4150, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x5f970c | if ((register, 0x108, 1)) goto (ram, 0x5f971c, 1) |  | (ram, 0x5f971c, 1), (register, 0x108, 1) | inferred |
| 5 | 0x5f9710 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd4189, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4189, 1), (const, 0x0, 1) | inferred |
| 6 | 0x5f9710 | if ((unique, 0x31500, 1)) goto (ram, 0x5f971c, 1) |  | (ram, 0x5f971c, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x5f9714 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x5f9718 | branch((ram, 0x5f97ec, 1)) |  | (ram, 0x5f97ec, 1) | inferred |
| 9 | 0x5f9724 | (register, 0x108, 1) = int_equal((ram, 0xcd4490, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd4490, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x5f9728 | if ((register, 0x108, 1)) goto (ram, 0x5f9738, 1) |  | (ram, 0x5f9738, 1), (register, 0x108, 1) | inferred |
| 11 | 0x5f972c | (unique, 0x31500, 1) = int_notequal((ram, 0xcd44c9, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd44c9, 1), (const, 0x0, 1) | inferred |
| 12 | 0x5f972c | if ((unique, 0x31500, 1)) goto (ram, 0x5f9738, 1) |  | (ram, 0x5f9738, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x5f9730 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 14 | 0x5f9734 | branch((ram, 0x5f97ec, 1)) |  | (ram, 0x5f97ec, 1) | inferred |
| 15 | 0x5f9740 | (register, 0x108, 1) = int_equal((ram, 0xcd47d0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd47d0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x5f9744 | if ((register, 0x108, 1)) goto (ram, 0x5f9754, 1) |  | (ram, 0x5f9754, 1), (register, 0x108, 1) | inferred |
| 17 | 0x5f9748 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd4809, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4809, 1), (const, 0x0, 1) | inferred |
| 18 | 0x5f9748 | if ((unique, 0x31500, 1)) goto (ram, 0x5f9754, 1) |  | (ram, 0x5f9754, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x5f974c | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 20 | 0x5f9750 | branch((ram, 0x5f97ec, 1)) |  | (ram, 0x5f97ec, 1) | inferred |
| 21 | 0x5f975c | (register, 0x108, 1) = int_equal((ram, 0xcd4b10, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd4b10, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x5f9760 | if ((register, 0x108, 1)) goto (ram, 0x5f9770, 1) |  | (ram, 0x5f9770, 1), (register, 0x108, 1) | inferred |
| 23 | 0x5f9764 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd4b49, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4b49, 1), (const, 0x0, 1) | inferred |
| 24 | 0x5f9764 | if ((unique, 0x31500, 1)) goto (ram, 0x5f9770, 1) |  | (ram, 0x5f9770, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x5f9768 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 26 | 0x5f976c | branch((ram, 0x5f97ec, 1)) |  | (ram, 0x5f97ec, 1) | inferred |
| 27 | 0x5f977c | (register, 0x108, 1) = int_equal((ram, 0xcd4e50, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd4e50, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x5f9780 | if ((register, 0x108, 1)) goto (ram, 0x5f9790, 1) |  | (ram, 0x5f9790, 1), (register, 0x108, 1) | inferred |
| 29 | 0x5f9784 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd4e89, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd4e89, 1), (const, 0x0, 1) | inferred |
| 30 | 0x5f9784 | if ((unique, 0x31500, 1)) goto (ram, 0x5f9790, 1) |  | (ram, 0x5f9790, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x5f9788 | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 32 | 0x5f978c | branch((ram, 0x5f97ec, 1)) |  | (ram, 0x5f97ec, 1) | inferred |
| 33 | 0x5f979c | (register, 0x108, 1) = int_equal((ram, 0xcd5190, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd5190, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x5f97a0 | if ((register, 0x108, 1)) goto (ram, 0x5f97b0, 1) |  | (ram, 0x5f97b0, 1), (register, 0x108, 1) | inferred |
| 35 | 0x5f97a4 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd51c9, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd51c9, 1), (const, 0x0, 1) | inferred |
| 36 | 0x5f97a4 | if ((unique, 0x31500, 1)) goto (ram, 0x5f97b0, 1) |  | (ram, 0x5f97b0, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x5f97a8 | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 38 | 0x5f97ac | branch((ram, 0x5f97ec, 1)) |  | (ram, 0x5f97ec, 1) | inferred |
| 39 | 0x5f97bc | (register, 0x108, 1) = int_equal((ram, 0xcd54d0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd54d0, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x5f97c0 | if ((register, 0x108, 1)) goto (ram, 0x5f97d0, 1) |  | (ram, 0x5f97d0, 1), (register, 0x108, 1) | inferred |
| 41 | 0x5f97c4 | (unique, 0x31500, 1) = int_notequal((ram, 0xcd5509, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd5509, 1), (const, 0x0, 1) | inferred |
| 42 | 0x5f97c4 | if ((unique, 0x31500, 1)) goto (ram, 0x5f97d0, 1) |  | (ram, 0x5f97d0, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x5f97c8 | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 44 | 0x5f97cc | branch((ram, 0x5f97ec, 1)) |  | (ram, 0x5f97ec, 1) | inferred |
| 45 | 0x5f97dc | (register, 0x108, 1) = int_notequal((ram, 0xcd5810, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0xcd5810, 8), (register, 0x4000, 8) | inferred |
| 46 | 0x5f97e0 | if ((register, 0x108, 1)) goto (ram, 0x5f9868, 1) |  | (ram, 0x5f9868, 1), (register, 0x108, 1) | inferred |
| 47 | 0x5f97e4 | (unique, 0x31500, 1) = int_equal((ram, 0xcd5849, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcd5849, 1), (const, 0x0, 1) | inferred |
| 48 | 0x5f97e4 | if ((unique, 0x31500, 1)) goto (ram, 0x5f9868, 1) |  | (ram, 0x5f9868, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x5f97e8 | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 50 | 0x5f97ec | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 51 | 0x5f97f0 | (unique, 0x100001cc, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x100001cc, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 52 | 0x5f97f0 | (register, 0x4000, 8) = ptradd((unique, 0x100001cc, 8), (register, 0x4040, 8), (const, 0x340, 8)) | (register, 0x4000, 8) | (unique, 0x100001cc, 8), (register, 0x4040, 8), (const, 0x340, 8) | inferred |
| 53 | 0x5f97f4 | (unique, 0x1000027c, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x1000027c, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 54 | 0x5f97f4 | (unique, 0x100006cc, 8) = ptradd((unique, 0x1000027c, 8), (register, 0x4040, 8), (const, 0x340, 8)) | (unique, 0x100006cc, 8) | (unique, 0x1000027c, 8), (register, 0x4040, 8), (const, 0x340, 8) | inferred |
| 55 | 0x5f97f8 | *((unique, 0x10000b5c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b5c, 8), (register, 0x5000, 4) | exact |
| 56 | 0x5f97f8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 57 | 0x5f97f8 | (ram, 0xcd4150, 8) = indirect((ram, 0xcd4150, 8), (const, 0x49, 4)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (const, 0x49, 4) | inferred |
| 58 | 0x5f97f8 | (ram, 0xcd4150, 8) = indirect((ram, 0xcd4150, 8), (const, 0x4b, 4)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (const, 0x4b, 4) | inferred |
| 59 | 0x5f97f8 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x49, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x49, 4) | inferred |
| 60 | 0x5f97f8 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x4b, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x4b, 4) | inferred |
| 61 | 0x5f97f8 | (ram, 0xcd4490, 8) = indirect((ram, 0xcd4490, 8), (const, 0x49, 4)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (const, 0x49, 4) | inferred |
| 62 | 0x5f97f8 | (ram, 0xcd4490, 8) = indirect((ram, 0xcd4490, 8), (const, 0x4b, 4)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (const, 0x4b, 4) | inferred |
| 63 | 0x5f97f8 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x49, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x49, 4) | inferred |
| 64 | 0x5f97f8 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x4b, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x4b, 4) | inferred |
| 65 | 0x5f97f8 | (ram, 0xcd47d0, 8) = indirect((ram, 0xcd47d0, 8), (const, 0x49, 4)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (const, 0x49, 4) | inferred |
| 66 | 0x5f97f8 | (ram, 0xcd47d0, 8) = indirect((ram, 0xcd47d0, 8), (const, 0x4b, 4)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (const, 0x4b, 4) | inferred |
| 67 | 0x5f97f8 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x49, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x49, 4) | inferred |
| 68 | 0x5f97f8 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x4b, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x4b, 4) | inferred |
| 69 | 0x5f97f8 | (ram, 0xcd4b10, 8) = indirect((ram, 0xcd4b10, 8), (const, 0x49, 4)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (const, 0x49, 4) | inferred |
| 70 | 0x5f97f8 | (ram, 0xcd4b10, 8) = indirect((ram, 0xcd4b10, 8), (const, 0x4b, 4)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (const, 0x4b, 4) | inferred |
| 71 | 0x5f97f8 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x49, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x49, 4) | inferred |
| 72 | 0x5f97f8 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x4b, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x4b, 4) | inferred |
| 73 | 0x5f97f8 | (ram, 0xcd4e50, 8) = indirect((ram, 0xcd4e50, 8), (const, 0x49, 4)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (const, 0x49, 4) | inferred |
| 74 | 0x5f97f8 | (ram, 0xcd4e50, 8) = indirect((ram, 0xcd4e50, 8), (const, 0x4b, 4)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (const, 0x4b, 4) | inferred |
| 75 | 0x5f97f8 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x49, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x49, 4) | inferred |
| 76 | 0x5f97f8 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x4b, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x4b, 4) | inferred |
| 77 | 0x5f97f8 | (ram, 0xcd5190, 8) = indirect((ram, 0xcd5190, 8), (const, 0x49, 4)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (const, 0x49, 4) | inferred |
| 78 | 0x5f97f8 | (ram, 0xcd5190, 8) = indirect((ram, 0xcd5190, 8), (const, 0x4b, 4)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (const, 0x4b, 4) | inferred |
| 79 | 0x5f97f8 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x49, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x49, 4) | inferred |
| 80 | 0x5f97f8 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x4b, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x4b, 4) | inferred |
| 81 | 0x5f97f8 | (ram, 0xcd54d0, 8) = indirect((ram, 0xcd54d0, 8), (const, 0x49, 4)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (const, 0x49, 4) | inferred |
| 82 | 0x5f97f8 | (ram, 0xcd54d0, 8) = indirect((ram, 0xcd54d0, 8), (const, 0x4b, 4)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (const, 0x4b, 4) | inferred |
| 83 | 0x5f97f8 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x49, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x49, 4) | inferred |
| 84 | 0x5f97f8 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x4b, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x4b, 4) | inferred |
| 85 | 0x5f97f8 | (ram, 0xcd5810, 8) = indirect((ram, 0xcd5810, 8), (const, 0x49, 4)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (const, 0x49, 4) | inferred |
| 86 | 0x5f97f8 | (ram, 0xcd5810, 8) = indirect((ram, 0xcd5810, 8), (const, 0x4b, 4)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (const, 0x4b, 4) | inferred |
| 87 | 0x5f97f8 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x49, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x49, 4) | inferred |
| 88 | 0x5f97f8 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x4b, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x4b, 4) | inferred |
| 89 | 0x5f97f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 90 | 0x5f97f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 91 | 0x5f97f8 | (unique, 0x100001ec, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x100001ec, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 92 | 0x5f97f8 | (unique, 0x1000045c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x5f97f8 | (unique, 0x100006e4, 8) = ptradd((unique, 0x100001ec, 8), (register, 0x4040, 8), (const, 0x340, 8)) | (unique, 0x100006e4, 8) | (unique, 0x100001ec, 8), (register, 0x4040, 8), (const, 0x340, 8) | inferred |
| 94 | 0x5f97f8 | (unique, 0x100006ec, 8) = ptrsub((unique, 0x100006e4, 8), (const, 0x0, 8)) | (unique, 0x100006ec, 8) | (unique, 0x100006e4, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5f97f8 | (unique, 0x1000097c, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x0, 8)) | (unique, 0x1000097c, 8) | (unique, 0x1000045c, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5f97f8 | (unique, 0x10000984, 8) = ptrsub((unique, 0x100006ec, 8), (const, 0x0, 8)) | (unique, 0x10000984, 8) | (unique, 0x100006ec, 8), (const, 0x0, 8) | inferred |
| 97 | 0x5f97f8 | (unique, 0x10000b5c, 8) = ptrsub((unique, 0x1000097c, 8), (const, 0x0, 8)) | (unique, 0x10000b5c, 8) | (unique, 0x1000097c, 8), (const, 0x0, 8) | inferred |
| 98 | 0x5f97f8 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000984, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000984, 8), (const, 0x4, 8) | inferred |
| 99 | 0x5f97fc | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 100 | 0x5f97fc | (ram, 0xcd4150, 8) = indirect((ram, 0xcd4150, 8), (const, 0x4d, 4)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (const, 0x4d, 4) | inferred |
| 101 | 0x5f97fc | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x4d, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x4d, 4) | inferred |
| 102 | 0x5f97fc | (ram, 0xcd4490, 8) = indirect((ram, 0xcd4490, 8), (const, 0x4d, 4)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (const, 0x4d, 4) | inferred |
| 103 | 0x5f97fc | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x4d, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x4d, 4) | inferred |
| 104 | 0x5f97fc | (ram, 0xcd47d0, 8) = indirect((ram, 0xcd47d0, 8), (const, 0x4d, 4)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (const, 0x4d, 4) | inferred |
| 105 | 0x5f97fc | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x4d, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x4d, 4) | inferred |
| 106 | 0x5f97fc | (ram, 0xcd4b10, 8) = indirect((ram, 0xcd4b10, 8), (const, 0x4d, 4)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (const, 0x4d, 4) | inferred |
| 107 | 0x5f97fc | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x4d, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x4d, 4) | inferred |
| 108 | 0x5f97fc | (ram, 0xcd4e50, 8) = indirect((ram, 0xcd4e50, 8), (const, 0x4d, 4)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (const, 0x4d, 4) | inferred |
| 109 | 0x5f97fc | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x4d, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x4d, 4) | inferred |
| 110 | 0x5f97fc | (ram, 0xcd5190, 8) = indirect((ram, 0xcd5190, 8), (const, 0x4d, 4)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (const, 0x4d, 4) | inferred |
| 111 | 0x5f97fc | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x4d, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x4d, 4) | inferred |
| 112 | 0x5f97fc | (ram, 0xcd54d0, 8) = indirect((ram, 0xcd54d0, 8), (const, 0x4d, 4)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (const, 0x4d, 4) | inferred |
| 113 | 0x5f97fc | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x4d, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x4d, 4) | inferred |
| 114 | 0x5f97fc | (ram, 0xcd5810, 8) = indirect((ram, 0xcd5810, 8), (const, 0x4d, 4)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (const, 0x4d, 4) | inferred |
| 115 | 0x5f97fc | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x4d, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x4d, 4) | inferred |
| 116 | 0x5f97fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4d, 4) | inferred |
| 117 | 0x5f97fc | (unique, 0x1000020c, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x1000020c, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 118 | 0x5f97fc | (unique, 0x100006fc, 8) = ptradd((unique, 0x1000020c, 8), (register, 0x4040, 8), (const, 0x340, 8)) | (unique, 0x100006fc, 8) | (unique, 0x1000020c, 8), (register, 0x4040, 8), (const, 0x340, 8) | inferred |
| 119 | 0x5f97fc | (unique, 0x10000704, 8) = ptrsub((unique, 0x100006fc, 8), (const, 0x0, 8)) | (unique, 0x10000704, 8) | (unique, 0x100006fc, 8), (const, 0x0, 8) | inferred |
| 120 | 0x5f97fc | (unique, 0x10000994, 8) = ptrsub((unique, 0x10000704, 8), (const, 0x0, 8)) | (unique, 0x10000994, 8) | (unique, 0x10000704, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5f97fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000994, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000994, 8), (const, 0x8, 8) | inferred |
| 122 | 0x5f9800 | *((unique, 0x10000b74, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b74, 8), (const, 0x0, 4) | exact |
| 123 | 0x5f9800 | (ram, 0xcd4150, 8) = indirect((ram, 0xcd4150, 8), (const, 0x50, 4)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (const, 0x50, 4) | inferred |
| 124 | 0x5f9800 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x50, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x50, 4) | inferred |
| 125 | 0x5f9800 | (ram, 0xcd4490, 8) = indirect((ram, 0xcd4490, 8), (const, 0x50, 4)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (const, 0x50, 4) | inferred |
| 126 | 0x5f9800 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x50, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x50, 4) | inferred |
| 127 | 0x5f9800 | (ram, 0xcd47d0, 8) = indirect((ram, 0xcd47d0, 8), (const, 0x50, 4)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (const, 0x50, 4) | inferred |
| 128 | 0x5f9800 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x50, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x50, 4) | inferred |
| 129 | 0x5f9800 | (ram, 0xcd4b10, 8) = indirect((ram, 0xcd4b10, 8), (const, 0x50, 4)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (const, 0x50, 4) | inferred |
| 130 | 0x5f9800 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x50, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x50, 4) | inferred |
| 131 | 0x5f9800 | (ram, 0xcd4e50, 8) = indirect((ram, 0xcd4e50, 8), (const, 0x50, 4)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (const, 0x50, 4) | inferred |
| 132 | 0x5f9800 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x50, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x50, 4) | inferred |
| 133 | 0x5f9800 | (ram, 0xcd5190, 8) = indirect((ram, 0xcd5190, 8), (const, 0x50, 4)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (const, 0x50, 4) | inferred |
| 134 | 0x5f9800 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x50, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x50, 4) | inferred |
| 135 | 0x5f9800 | (ram, 0xcd54d0, 8) = indirect((ram, 0xcd54d0, 8), (const, 0x50, 4)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (const, 0x50, 4) | inferred |
| 136 | 0x5f9800 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x50, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x50, 4) | inferred |
| 137 | 0x5f9800 | (ram, 0xcd5810, 8) = indirect((ram, 0xcd5810, 8), (const, 0x50, 4)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (const, 0x50, 4) | inferred |
| 138 | 0x5f9800 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x50, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x50, 4) | inferred |
| 139 | 0x5f9800 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 140 | 0x5f9800 | (unique, 0x1000025c, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x1000025c, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 141 | 0x5f9800 | (unique, 0x10000714, 8) = ptradd((unique, 0x1000025c, 8), (register, 0x4040, 8), (const, 0x340, 8)) | (unique, 0x10000714, 8) | (unique, 0x1000025c, 8), (register, 0x4040, 8), (const, 0x340, 8) | inferred |
| 142 | 0x5f9800 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000714, 8), (const, 0x180, 8)) | (unique, 0xc000, 8) | (unique, 0x10000714, 8), (const, 0x180, 8) | inferred |
| 143 | 0x5f9800 | (unique, 0x100009a4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100009a4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x5f9800 | (unique, 0x10000b74, 8) = ptrsub((unique, 0x100009a4, 8), (const, 0x0, 8)) | (unique, 0x10000b74, 8) | (unique, 0x100009a4, 8), (const, 0x0, 8) | inferred |
| 145 | 0x5f9804 | *((unique, 0x10000e7a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e7a, 8), (const, 0x0, 4) | exact |
| 146 | 0x5f9804 | (ram, 0xcd4150, 8) = indirect((ram, 0xcd4150, 8), (const, 0x53, 4)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (const, 0x53, 4) | inferred |
| 147 | 0x5f9804 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x53, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x53, 4) | inferred |
| 148 | 0x5f9804 | (ram, 0xcd4490, 8) = indirect((ram, 0xcd4490, 8), (const, 0x53, 4)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (const, 0x53, 4) | inferred |
| 149 | 0x5f9804 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x53, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x53, 4) | inferred |
| 150 | 0x5f9804 | (ram, 0xcd47d0, 8) = indirect((ram, 0xcd47d0, 8), (const, 0x53, 4)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (const, 0x53, 4) | inferred |
| 151 | 0x5f9804 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x53, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x53, 4) | inferred |
| 152 | 0x5f9804 | (ram, 0xcd4b10, 8) = indirect((ram, 0xcd4b10, 8), (const, 0x53, 4)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (const, 0x53, 4) | inferred |
| 153 | 0x5f9804 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x53, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x53, 4) | inferred |
| 154 | 0x5f9804 | (ram, 0xcd4e50, 8) = indirect((ram, 0xcd4e50, 8), (const, 0x53, 4)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (const, 0x53, 4) | inferred |
| 155 | 0x5f9804 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x53, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x53, 4) | inferred |
| 156 | 0x5f9804 | (ram, 0xcd5190, 8) = indirect((ram, 0xcd5190, 8), (const, 0x53, 4)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (const, 0x53, 4) | inferred |
| 157 | 0x5f9804 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x53, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x53, 4) | inferred |
| 158 | 0x5f9804 | (ram, 0xcd54d0, 8) = indirect((ram, 0xcd54d0, 8), (const, 0x53, 4)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (const, 0x53, 4) | inferred |
| 159 | 0x5f9804 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x53, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x53, 4) | inferred |
| 160 | 0x5f9804 | (ram, 0xcd5810, 8) = indirect((ram, 0xcd5810, 8), (const, 0x53, 4)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (const, 0x53, 4) | inferred |
| 161 | 0x5f9804 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x53, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x53, 4) | inferred |
| 162 | 0x5f9804 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 163 | 0x5f9804 | (unique, 0x10000e62, 8) = ptrsub((unique, 0x100006cc, 8), (const, 0x180, 8)) | (unique, 0x10000e62, 8) | (unique, 0x100006cc, 8), (const, 0x180, 8) | inferred |
| 164 | 0x5f9804 | (unique, 0x10000e6a, 8) = ptradd((unique, 0x10000e62, 8), (const, 0x0, 8), (const, 0xc, 8)) | (unique, 0x10000e6a, 8) | (unique, 0x10000e62, 8), (const, 0x0, 8), (const, 0xc, 8) | inferred |
| 165 | 0x5f9804 | (unique, 0x10000e72, 8) = ptrsub((unique, 0x10000e6a, 8), (const, 0x0, 8)) | (unique, 0x10000e72, 8) | (unique, 0x10000e6a, 8), (const, 0x0, 8) | inferred |
| 166 | 0x5f9804 | (unique, 0x10000e7a, 8) = ptrsub((unique, 0x10000e72, 8), (const, 0x4, 8)) | (unique, 0x10000e7a, 8) | (unique, 0x10000e72, 8), (const, 0x4, 8) | inferred |
| 167 | 0x5f9804 | (unique, 0x10000e82, 8) = ptrsub((unique, 0x100006cc, 8), (const, 0x180, 8)) | (unique, 0x10000e82, 8) | (unique, 0x100006cc, 8), (const, 0x180, 8) | inferred |
| 168 | 0x5f9804 | (unique, 0x10000e8a, 8) = ptradd((unique, 0x10000e82, 8), (const, 0x0, 8), (const, 0xc, 8)) | (unique, 0x10000e8a, 8) | (unique, 0x10000e82, 8), (const, 0x0, 8), (const, 0xc, 8) | inferred |
| 169 | 0x5f9804 | (unique, 0x10000e92, 8) = ptrsub((unique, 0x10000e8a, 8), (const, 0x0, 8)) | (unique, 0x10000e92, 8) | (unique, 0x10000e8a, 8), (const, 0x0, 8) | inferred |
| 170 | 0x5f9804 | (unique, 0x10000e9a, 8) = ptrsub((unique, 0x10000e92, 8), (const, 0x8, 8)) | (unique, 0x10000e9a, 8) | (unique, 0x10000e92, 8), (const, 0x8, 8) | inferred |
| 171 | 0x5f9804 | *((unique, 0x10000e9a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e9a, 8), (const, 0x0, 4) | exact |
| 172 | 0x5f9808 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 173 | 0x5f9808 | (unique, 0x100003d4, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x100003d4, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 174 | 0x5f9808 | (unique, 0x10000724, 8) = ptradd((unique, 0x100003d4, 8), (register, 0x4040, 8), (const, 0x340, 8)) | (unique, 0x10000724, 8) | (unique, 0x100003d4, 8), (register, 0x4040, 8), (const, 0x340, 8) | inferred |
| 175 | 0x5f9808 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000724, 8), (const, 0x33b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000724, 8), (const, 0x33b, 8) | inferred |
| 176 | 0x5f980c | (unique, 0x1000038c, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x1000038c, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 177 | 0x5f980c | (unique, 0x10000734, 8) = ptradd((unique, 0x1000038c, 8), (register, 0x4040, 8), (const, 0x340, 8)) | (unique, 0x10000734, 8) | (unique, 0x1000038c, 8), (register, 0x4040, 8), (const, 0x340, 8) | inferred |
| 178 | 0x5f980c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000734, 8), (const, 0x338, 8)) | (unique, 0x23700, 8) | (unique, 0x10000734, 8), (const, 0x338, 8) | inferred |
| 179 | 0x5f9814 | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 180 | 0x5f9814 | (ram, 0xcd4150, 8) = indirect((ram, 0xcd4150, 8), (const, 0x61, 4)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (const, 0x61, 4) | inferred |
| 181 | 0x5f9814 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x61, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x61, 4) | inferred |
| 182 | 0x5f9814 | (ram, 0xcd4490, 8) = indirect((ram, 0xcd4490, 8), (const, 0x61, 4)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (const, 0x61, 4) | inferred |
| 183 | 0x5f9814 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x61, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x61, 4) | inferred |
| 184 | 0x5f9814 | (ram, 0xcd47d0, 8) = indirect((ram, 0xcd47d0, 8), (const, 0x61, 4)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (const, 0x61, 4) | inferred |
| 185 | 0x5f9814 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x61, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x61, 4) | inferred |
| 186 | 0x5f9814 | (ram, 0xcd4b10, 8) = indirect((ram, 0xcd4b10, 8), (const, 0x61, 4)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (const, 0x61, 4) | inferred |
| 187 | 0x5f9814 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x61, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x61, 4) | inferred |
| 188 | 0x5f9814 | (ram, 0xcd4e50, 8) = indirect((ram, 0xcd4e50, 8), (const, 0x61, 4)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (const, 0x61, 4) | inferred |
| 189 | 0x5f9814 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x61, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x61, 4) | inferred |
| 190 | 0x5f9814 | (ram, 0xcd5190, 8) = indirect((ram, 0xcd5190, 8), (const, 0x61, 4)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (const, 0x61, 4) | inferred |
| 191 | 0x5f9814 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x61, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x61, 4) | inferred |
| 192 | 0x5f9814 | (ram, 0xcd54d0, 8) = indirect((ram, 0xcd54d0, 8), (const, 0x61, 4)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (const, 0x61, 4) | inferred |
| 193 | 0x5f9814 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x61, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x61, 4) | inferred |
| 194 | 0x5f9814 | (ram, 0xcd5810, 8) = indirect((ram, 0xcd5810, 8), (const, 0x61, 4)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (const, 0x61, 4) | inferred |
| 195 | 0x5f9814 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x61, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x61, 4) | inferred |
| 196 | 0x5f9814 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x61, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x61, 4) | inferred |
| 197 | 0x5f9814 | (unique, 0x1000039c, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x1000039c, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 198 | 0x5f9814 | (unique, 0x10000744, 8) = ptradd((unique, 0x1000039c, 8), (register, 0x4040, 8), (const, 0x340, 8)) | (unique, 0x10000744, 8) | (unique, 0x1000039c, 8), (register, 0x4040, 8), (const, 0x340, 8) | inferred |
| 199 | 0x5f9814 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000744, 8), (const, 0x338, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000744, 8), (const, 0x338, 8) | inferred |
| 200 | 0x5f9818 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 201 | 0x5f981c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 202 | 0x5f981c | (ram, 0xcd4150, 8) = indirect((ram, 0xcd4150, 8), (const, 0x66, 4)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (const, 0x66, 4) | inferred |
| 203 | 0x5f981c | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x66, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x66, 4) | inferred |
| 204 | 0x5f981c | (ram, 0xcd4490, 8) = indirect((ram, 0xcd4490, 8), (const, 0x66, 4)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (const, 0x66, 4) | inferred |
| 205 | 0x5f981c | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x66, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x66, 4) | inferred |
| 206 | 0x5f981c | (ram, 0xcd47d0, 8) = indirect((ram, 0xcd47d0, 8), (const, 0x66, 4)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (const, 0x66, 4) | inferred |
| 207 | 0x5f981c | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x66, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x66, 4) | inferred |
| 208 | 0x5f981c | (ram, 0xcd4b10, 8) = indirect((ram, 0xcd4b10, 8), (const, 0x66, 4)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (const, 0x66, 4) | inferred |
| 209 | 0x5f981c | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x66, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x66, 4) | inferred |
| 210 | 0x5f981c | (ram, 0xcd4e50, 8) = indirect((ram, 0xcd4e50, 8), (const, 0x66, 4)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (const, 0x66, 4) | inferred |
| 211 | 0x5f981c | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x66, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x66, 4) | inferred |
| 212 | 0x5f981c | (ram, 0xcd5190, 8) = indirect((ram, 0xcd5190, 8), (const, 0x66, 4)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (const, 0x66, 4) | inferred |
| 213 | 0x5f981c | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x66, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x66, 4) | inferred |
| 214 | 0x5f981c | (ram, 0xcd54d0, 8) = indirect((ram, 0xcd54d0, 8), (const, 0x66, 4)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (const, 0x66, 4) | inferred |
| 215 | 0x5f981c | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x66, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x66, 4) | inferred |
| 216 | 0x5f981c | (ram, 0xcd5810, 8) = indirect((ram, 0xcd5810, 8), (const, 0x66, 4)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (const, 0x66, 4) | inferred |
| 217 | 0x5f981c | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x66, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x66, 4) | inferred |
| 218 | 0x5f981c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 219 | 0x5f981c | (unique, 0x100003e4, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x100003e4, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 220 | 0x5f981c | (unique, 0x10000754, 8) = ptradd((unique, 0x100003e4, 8), (register, 0x4040, 8), (const, 0x340, 8)) | (unique, 0x10000754, 8) | (unique, 0x100003e4, 8), (register, 0x4040, 8), (const, 0x340, 8) | inferred |
| 221 | 0x5f981c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000754, 8), (const, 0x33b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000754, 8), (const, 0x33b, 8) | inferred |
| 222 | 0x5f9820 | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 223 | 0x5f9820 | (unique, 0x10000f62, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000f62, 8) | (register, 0x4000, 8) | inferred |
| 224 | 0x5f9824 | *((unique, 0x10000b7c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b7c, 8), (register, 0x5000, 4) | exact |
| 225 | 0x5f9824 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 226 | 0x5f9824 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 227 | 0x5f9824 | (register, 0x4050, 8) = phi((unique, 0x10000f62, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x10000f62, 8), (unique, 0x23700, 8) | inferred |
| 228 | 0x5f9824 | (ram, 0xcd4150, 8) = indirect((ram, 0xcd4150, 8), (const, 0x69, 4)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (const, 0x69, 4) | inferred |
| 229 | 0x5f9824 | (ram, 0xcd4150, 8) = indirect((ram, 0xcd4150, 8), (const, 0x6b, 4)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (const, 0x6b, 4) | inferred |
| 230 | 0x5f9824 | (ram, 0xcd4150, 8) = phi((ram, 0xcd4150, 8), (ram, 0xcd4150, 8)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (ram, 0xcd4150, 8) | inferred |
| 231 | 0x5f9824 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x69, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x69, 4) | inferred |
| 232 | 0x5f9824 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x6b, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x6b, 4) | inferred |
| 233 | 0x5f9824 | (ram, 0xcd4189, 1) = phi((ram, 0xcd4189, 1), (ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | inferred |
| 234 | 0x5f9824 | (ram, 0xcd4490, 8) = indirect((ram, 0xcd4490, 8), (const, 0x69, 4)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (const, 0x69, 4) | inferred |
| 235 | 0x5f9824 | (ram, 0xcd4490, 8) = indirect((ram, 0xcd4490, 8), (const, 0x6b, 4)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (const, 0x6b, 4) | inferred |
| 236 | 0x5f9824 | (ram, 0xcd4490, 8) = phi((ram, 0xcd4490, 8), (ram, 0xcd4490, 8)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (ram, 0xcd4490, 8) | inferred |
| 237 | 0x5f9824 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x69, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x69, 4) | inferred |
| 238 | 0x5f9824 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x6b, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x6b, 4) | inferred |
| 239 | 0x5f9824 | (ram, 0xcd44c9, 1) = phi((ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | inferred |
| 240 | 0x5f9824 | (ram, 0xcd47d0, 8) = indirect((ram, 0xcd47d0, 8), (const, 0x69, 4)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (const, 0x69, 4) | inferred |
| 241 | 0x5f9824 | (ram, 0xcd47d0, 8) = indirect((ram, 0xcd47d0, 8), (const, 0x6b, 4)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (const, 0x6b, 4) | inferred |
| 242 | 0x5f9824 | (ram, 0xcd47d0, 8) = phi((ram, 0xcd47d0, 8), (ram, 0xcd47d0, 8)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (ram, 0xcd47d0, 8) | inferred |
| 243 | 0x5f9824 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x69, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x69, 4) | inferred |
| 244 | 0x5f9824 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x6b, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x6b, 4) | inferred |
| 245 | 0x5f9824 | (ram, 0xcd4809, 1) = phi((ram, 0xcd4809, 1), (ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | inferred |
| 246 | 0x5f9824 | (ram, 0xcd4b10, 8) = indirect((ram, 0xcd4b10, 8), (const, 0x69, 4)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (const, 0x69, 4) | inferred |
| 247 | 0x5f9824 | (ram, 0xcd4b10, 8) = indirect((ram, 0xcd4b10, 8), (const, 0x6b, 4)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (const, 0x6b, 4) | inferred |
| 248 | 0x5f9824 | (ram, 0xcd4b10, 8) = phi((ram, 0xcd4b10, 8), (ram, 0xcd4b10, 8)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (ram, 0xcd4b10, 8) | inferred |
| 249 | 0x5f9824 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x69, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x69, 4) | inferred |
| 250 | 0x5f9824 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x6b, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x6b, 4) | inferred |
| 251 | 0x5f9824 | (ram, 0xcd4b49, 1) = phi((ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | inferred |
| 252 | 0x5f9824 | (ram, 0xcd4e50, 8) = indirect((ram, 0xcd4e50, 8), (const, 0x69, 4)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (const, 0x69, 4) | inferred |
| 253 | 0x5f9824 | (ram, 0xcd4e50, 8) = indirect((ram, 0xcd4e50, 8), (const, 0x6b, 4)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (const, 0x6b, 4) | inferred |
| 254 | 0x5f9824 | (ram, 0xcd4e50, 8) = phi((ram, 0xcd4e50, 8), (ram, 0xcd4e50, 8)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (ram, 0xcd4e50, 8) | inferred |
| 255 | 0x5f9824 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x69, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x69, 4) | inferred |
| 256 | 0x5f9824 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x6b, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x6b, 4) | inferred |
| 257 | 0x5f9824 | (ram, 0xcd4e89, 1) = phi((ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | inferred |
| 258 | 0x5f9824 | (ram, 0xcd5190, 8) = indirect((ram, 0xcd5190, 8), (const, 0x69, 4)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (const, 0x69, 4) | inferred |
| 259 | 0x5f9824 | (ram, 0xcd5190, 8) = indirect((ram, 0xcd5190, 8), (const, 0x6b, 4)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (const, 0x6b, 4) | inferred |
| 260 | 0x5f9824 | (ram, 0xcd5190, 8) = phi((ram, 0xcd5190, 8), (ram, 0xcd5190, 8)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (ram, 0xcd5190, 8) | inferred |
| 261 | 0x5f9824 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x69, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x69, 4) | inferred |
| 262 | 0x5f9824 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x6b, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x6b, 4) | inferred |
| 263 | 0x5f9824 | (ram, 0xcd51c9, 1) = phi((ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | inferred |
| 264 | 0x5f9824 | (ram, 0xcd54d0, 8) = indirect((ram, 0xcd54d0, 8), (const, 0x69, 4)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (const, 0x69, 4) | inferred |
| 265 | 0x5f9824 | (ram, 0xcd54d0, 8) = indirect((ram, 0xcd54d0, 8), (const, 0x6b, 4)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (const, 0x6b, 4) | inferred |
| 266 | 0x5f9824 | (ram, 0xcd54d0, 8) = phi((ram, 0xcd54d0, 8), (ram, 0xcd54d0, 8)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (ram, 0xcd54d0, 8) | inferred |
| 267 | 0x5f9824 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x69, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x69, 4) | inferred |
| 268 | 0x5f9824 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x6b, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x6b, 4) | inferred |
| 269 | 0x5f9824 | (ram, 0xcd5509, 1) = phi((ram, 0xcd5509, 1), (ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | inferred |
| 270 | 0x5f9824 | (ram, 0xcd5810, 8) = indirect((ram, 0xcd5810, 8), (const, 0x69, 4)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (const, 0x69, 4) | inferred |
| 271 | 0x5f9824 | (ram, 0xcd5810, 8) = indirect((ram, 0xcd5810, 8), (const, 0x6b, 4)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (const, 0x6b, 4) | inferred |
| 272 | 0x5f9824 | (ram, 0xcd5810, 8) = phi((ram, 0xcd5810, 8), (ram, 0xcd5810, 8)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (ram, 0xcd5810, 8) | inferred |
| 273 | 0x5f9824 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x69, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x69, 4) | inferred |
| 274 | 0x5f9824 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x6b, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x6b, 4) | inferred |
| 275 | 0x5f9824 | (ram, 0xcd5849, 1) = phi((ram, 0xcd5849, 1), (ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | inferred |
| 276 | 0x5f9824 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 277 | 0x5f9824 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b, 4) | inferred |
| 278 | 0x5f9824 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 279 | 0x5f9824 | (unique, 0x1000049c, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000049c, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 280 | 0x5f9824 | (unique, 0x100004a4, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100004a4, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 281 | 0x5f9824 | (unique, 0x100009ac, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0x0, 8)) | (unique, 0x100009ac, 8) | (unique, 0x1000049c, 8), (const, 0x0, 8) | inferred |
| 282 | 0x5f9824 | (unique, 0x100009b4, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x0, 8)) | (unique, 0x100009b4, 8) | (unique, 0x100004a4, 8), (const, 0x0, 8) | inferred |
| 283 | 0x5f9824 | (unique, 0x10000b7c, 8) = ptrsub((unique, 0x100009ac, 8), (const, 0x0, 8)) | (unique, 0x10000b7c, 8) | (unique, 0x100009ac, 8), (const, 0x0, 8) | inferred |
| 284 | 0x5f9824 | (unique, 0x282500, 8) = ptrsub((unique, 0x100009b4, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100009b4, 8), (const, 0x4, 8) | inferred |
| 285 | 0x5f9828 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 286 | 0x5f9828 | (ram, 0xcd4150, 8) = indirect((ram, 0xcd4150, 8), (const, 0x6d, 4)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (const, 0x6d, 4) | inferred |
| 287 | 0x5f9828 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x6d, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x6d, 4) | inferred |
| 288 | 0x5f9828 | (ram, 0xcd4490, 8) = indirect((ram, 0xcd4490, 8), (const, 0x6d, 4)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (const, 0x6d, 4) | inferred |
| 289 | 0x5f9828 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x6d, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x6d, 4) | inferred |
| 290 | 0x5f9828 | (ram, 0xcd47d0, 8) = indirect((ram, 0xcd47d0, 8), (const, 0x6d, 4)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (const, 0x6d, 4) | inferred |
| 291 | 0x5f9828 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x6d, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x6d, 4) | inferred |
| 292 | 0x5f9828 | (ram, 0xcd4b10, 8) = indirect((ram, 0xcd4b10, 8), (const, 0x6d, 4)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (const, 0x6d, 4) | inferred |
| 293 | 0x5f9828 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x6d, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x6d, 4) | inferred |
| 294 | 0x5f9828 | (ram, 0xcd4e50, 8) = indirect((ram, 0xcd4e50, 8), (const, 0x6d, 4)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (const, 0x6d, 4) | inferred |
| 295 | 0x5f9828 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x6d, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x6d, 4) | inferred |
| 296 | 0x5f9828 | (ram, 0xcd5190, 8) = indirect((ram, 0xcd5190, 8), (const, 0x6d, 4)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (const, 0x6d, 4) | inferred |
| 297 | 0x5f9828 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x6d, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x6d, 4) | inferred |
| 298 | 0x5f9828 | (ram, 0xcd54d0, 8) = indirect((ram, 0xcd54d0, 8), (const, 0x6d, 4)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (const, 0x6d, 4) | inferred |
| 299 | 0x5f9828 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x6d, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x6d, 4) | inferred |
| 300 | 0x5f9828 | (ram, 0xcd5810, 8) = indirect((ram, 0xcd5810, 8), (const, 0x6d, 4)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (const, 0x6d, 4) | inferred |
| 301 | 0x5f9828 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x6d, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x6d, 4) | inferred |
| 302 | 0x5f9828 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 303 | 0x5f9828 | (unique, 0x100004b4, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100004b4, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 304 | 0x5f9828 | (unique, 0x100009c4, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x0, 8)) | (unique, 0x100009c4, 8) | (unique, 0x100004b4, 8), (const, 0x0, 8) | inferred |
| 305 | 0x5f9828 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009c4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009c4, 8), (const, 0x8, 8) | inferred |
| 306 | 0x5f982c | *((unique, 0x10000eba, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000eba, 8), (const, 0x0, 4) | exact |
| 307 | 0x5f982c | (ram, 0xcd4150, 8) = indirect((ram, 0xcd4150, 8), (const, 0x70, 4)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (const, 0x70, 4) | inferred |
| 308 | 0x5f982c | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x70, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x70, 4) | inferred |
| 309 | 0x5f982c | (ram, 0xcd4490, 8) = indirect((ram, 0xcd4490, 8), (const, 0x70, 4)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (const, 0x70, 4) | inferred |
| 310 | 0x5f982c | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x70, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x70, 4) | inferred |
| 311 | 0x5f982c | (ram, 0xcd47d0, 8) = indirect((ram, 0xcd47d0, 8), (const, 0x70, 4)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (const, 0x70, 4) | inferred |
| 312 | 0x5f982c | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x70, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x70, 4) | inferred |
| 313 | 0x5f982c | (ram, 0xcd4b10, 8) = indirect((ram, 0xcd4b10, 8), (const, 0x70, 4)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (const, 0x70, 4) | inferred |
| 314 | 0x5f982c | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x70, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x70, 4) | inferred |
| 315 | 0x5f982c | (ram, 0xcd4e50, 8) = indirect((ram, 0xcd4e50, 8), (const, 0x70, 4)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (const, 0x70, 4) | inferred |
| 316 | 0x5f982c | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x70, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x70, 4) | inferred |
| 317 | 0x5f982c | (ram, 0xcd5190, 8) = indirect((ram, 0xcd5190, 8), (const, 0x70, 4)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (const, 0x70, 4) | inferred |
| 318 | 0x5f982c | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x70, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x70, 4) | inferred |
| 319 | 0x5f982c | (ram, 0xcd54d0, 8) = indirect((ram, 0xcd54d0, 8), (const, 0x70, 4)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (const, 0x70, 4) | inferred |
| 320 | 0x5f982c | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x70, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x70, 4) | inferred |
| 321 | 0x5f982c | (ram, 0xcd5810, 8) = indirect((ram, 0xcd5810, 8), (const, 0x70, 4)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (const, 0x70, 4) | inferred |
| 322 | 0x5f982c | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x70, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x70, 4) | inferred |
| 323 | 0x5f982c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x70, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x70, 4) | inferred |
| 324 | 0x5f982c | (unique, 0x10000ea2, 8) = ptrsub((register, 0x4050, 8), (const, 0x180, 8)) | (unique, 0x10000ea2, 8) | (register, 0x4050, 8), (const, 0x180, 8) | inferred |
| 325 | 0x5f982c | (unique, 0x10000eaa, 8) = ptradd((unique, 0x10000ea2, 8), (const, 0x0, 8), (const, 0xc, 8)) | (unique, 0x10000eaa, 8) | (unique, 0x10000ea2, 8), (const, 0x0, 8), (const, 0xc, 8) | inferred |
| 326 | 0x5f982c | (unique, 0x10000eb2, 8) = ptrsub((unique, 0x10000eaa, 8), (const, 0x0, 8)) | (unique, 0x10000eb2, 8) | (unique, 0x10000eaa, 8), (const, 0x0, 8) | inferred |
| 327 | 0x5f982c | (unique, 0x10000eba, 8) = ptrsub((unique, 0x10000eb2, 8), (const, 0x0, 8)) | (unique, 0x10000eba, 8) | (unique, 0x10000eb2, 8), (const, 0x0, 8) | inferred |
| 328 | 0x5f982c | (unique, 0x10000ec2, 8) = ptrsub((register, 0x4050, 8), (const, 0x180, 8)) | (unique, 0x10000ec2, 8) | (register, 0x4050, 8), (const, 0x180, 8) | inferred |
| 329 | 0x5f982c | (unique, 0x10000eca, 8) = ptradd((unique, 0x10000ec2, 8), (const, 0x0, 8), (const, 0xc, 8)) | (unique, 0x10000eca, 8) | (unique, 0x10000ec2, 8), (const, 0x0, 8), (const, 0xc, 8) | inferred |
| 330 | 0x5f982c | (unique, 0x10000ed2, 8) = ptrsub((unique, 0x10000eca, 8), (const, 0x0, 8)) | (unique, 0x10000ed2, 8) | (unique, 0x10000eca, 8), (const, 0x0, 8) | inferred |
| 331 | 0x5f982c | (unique, 0x10000eda, 8) = ptrsub((unique, 0x10000ed2, 8), (const, 0x4, 8)) | (unique, 0x10000eda, 8) | (unique, 0x10000ed2, 8), (const, 0x4, 8) | inferred |
| 332 | 0x5f982c | *((unique, 0x10000eda, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000eda, 8), (const, 0x0, 4) | exact |
| 333 | 0x5f9830 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 334 | 0x5f9830 | (ram, 0xcd4150, 8) = indirect((ram, 0xcd4150, 8), (const, 0x73, 4)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (const, 0x73, 4) | inferred |
| 335 | 0x5f9830 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x73, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x73, 4) | inferred |
| 336 | 0x5f9830 | (ram, 0xcd4490, 8) = indirect((ram, 0xcd4490, 8), (const, 0x73, 4)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (const, 0x73, 4) | inferred |
| 337 | 0x5f9830 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x73, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x73, 4) | inferred |
| 338 | 0x5f9830 | (ram, 0xcd47d0, 8) = indirect((ram, 0xcd47d0, 8), (const, 0x73, 4)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (const, 0x73, 4) | inferred |
| 339 | 0x5f9830 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x73, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x73, 4) | inferred |
| 340 | 0x5f9830 | (ram, 0xcd4b10, 8) = indirect((ram, 0xcd4b10, 8), (const, 0x73, 4)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (const, 0x73, 4) | inferred |
| 341 | 0x5f9830 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x73, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x73, 4) | inferred |
| 342 | 0x5f9830 | (ram, 0xcd4e50, 8) = indirect((ram, 0xcd4e50, 8), (const, 0x73, 4)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (const, 0x73, 4) | inferred |
| 343 | 0x5f9830 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x73, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x73, 4) | inferred |
| 344 | 0x5f9830 | (ram, 0xcd5190, 8) = indirect((ram, 0xcd5190, 8), (const, 0x73, 4)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (const, 0x73, 4) | inferred |
| 345 | 0x5f9830 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x73, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x73, 4) | inferred |
| 346 | 0x5f9830 | (ram, 0xcd54d0, 8) = indirect((ram, 0xcd54d0, 8), (const, 0x73, 4)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (const, 0x73, 4) | inferred |
| 347 | 0x5f9830 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x73, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x73, 4) | inferred |
| 348 | 0x5f9830 | (ram, 0xcd5810, 8) = indirect((ram, 0xcd5810, 8), (const, 0x73, 4)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (const, 0x73, 4) | inferred |
| 349 | 0x5f9830 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x73, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x73, 4) | inferred |
| 350 | 0x5f9830 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x73, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x73, 4) | inferred |
| 351 | 0x5f9830 | (unique, 0x100004d4, 8) = ptrsub((register, 0x4050, 8), (const, 0x180, 8)) | (unique, 0x100004d4, 8) | (register, 0x4050, 8), (const, 0x180, 8) | inferred |
| 352 | 0x5f9830 | (unique, 0x100009d4, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x0, 8)) | (unique, 0x100009d4, 8) | (unique, 0x100004d4, 8), (const, 0x0, 8) | inferred |
| 353 | 0x5f9830 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009d4, 8), (const, 0x8, 8) | inferred |
| 354 | 0x5f9834 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 355 | 0x5f9834 | (register, 0x4058, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 8) | (unique, 0x4a100, 1) | inferred |
| 356 | 0x5f9838 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 357 | 0x5f983c | (unique, 0x100004e4, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 358 | 0x5f983c | (unique, 0x100010ab, 8) = ptradd((unique, 0x100004e4, 8), (const, 0x1, 8), (const, 0xc, 8)) | (unique, 0x100010ab, 8) | (unique, 0x100004e4, 8), (const, 0x1, 8), (const, 0xc, 8) | inferred |
| 359 | 0x5f983c | (unique, 0x23700, 8) = cast((unique, 0x100010ab, 8)) | (unique, 0x23700, 8) | (unique, 0x100010ab, 8) | inferred |
| 360 | 0x5f9844 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100010b3, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100010b3, 8) | inferred |
| 361 | 0x5f9844 | if ((unique, 0x2400, 1)) goto (ram, 0x5f9824, 1) |  | (ram, 0x5f9824, 1), (unique, 0x2400, 1) | inferred |
| 362 | 0x5f9844 | (unique, 0x100010b3, 8) = cast((register, 0x4058, 8)) | (unique, 0x100010b3, 8) | (register, 0x4058, 8) | inferred |
| 363 | 0x5f9848 | (ram, 0x5f9ba8, 8)((register, 0x4000, 8)) |  | (ram, 0x5f9ba8, 8), (register, 0x4000, 8) | inferred |
| 364 | 0x5f9848 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 365 | 0x5f9848 | (ram, 0xcd4150, 8) = indirect((ram, 0xcd4150, 8), (const, 0x91, 4)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (const, 0x91, 4) | inferred |
| 366 | 0x5f9848 | (ram, 0xcd4150, 8) = phi((ram, 0xcd4150, 8), (ram, 0xcd4150, 8), (ram, 0xcd4150, 8)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8), (ram, 0xcd4150, 8), (ram, 0xcd4150, 8) | inferred |
| 367 | 0x5f9848 | (ram, 0xcd4189, 1) = indirect((ram, 0xcd4189, 1), (const, 0x91, 4)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (const, 0x91, 4) | inferred |
| 368 | 0x5f9848 | (ram, 0xcd4189, 1) = phi((ram, 0xcd4189, 1), (ram, 0xcd4189, 1), (ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1), (ram, 0xcd4189, 1), (ram, 0xcd4189, 1) | inferred |
| 369 | 0x5f9848 | (ram, 0xcd4490, 8) = indirect((ram, 0xcd4490, 8), (const, 0x91, 4)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (const, 0x91, 4) | inferred |
| 370 | 0x5f9848 | (ram, 0xcd4490, 8) = phi((ram, 0xcd4490, 8), (ram, 0xcd4490, 8), (ram, 0xcd4490, 8)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8), (ram, 0xcd4490, 8), (ram, 0xcd4490, 8) | inferred |
| 371 | 0x5f9848 | (ram, 0xcd44c9, 1) = indirect((ram, 0xcd44c9, 1), (const, 0x91, 4)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (const, 0x91, 4) | inferred |
| 372 | 0x5f9848 | (ram, 0xcd44c9, 1) = phi((ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1), (ram, 0xcd44c9, 1) | inferred |
| 373 | 0x5f9848 | (ram, 0xcd47d0, 8) = indirect((ram, 0xcd47d0, 8), (const, 0x91, 4)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (const, 0x91, 4) | inferred |
| 374 | 0x5f9848 | (ram, 0xcd47d0, 8) = phi((ram, 0xcd47d0, 8), (ram, 0xcd47d0, 8), (ram, 0xcd47d0, 8)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8), (ram, 0xcd47d0, 8), (ram, 0xcd47d0, 8) | inferred |
| 375 | 0x5f9848 | (ram, 0xcd4809, 1) = indirect((ram, 0xcd4809, 1), (const, 0x91, 4)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (const, 0x91, 4) | inferred |
| 376 | 0x5f9848 | (ram, 0xcd4809, 1) = phi((ram, 0xcd4809, 1), (ram, 0xcd4809, 1), (ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1), (ram, 0xcd4809, 1), (ram, 0xcd4809, 1) | inferred |
| 377 | 0x5f9848 | (ram, 0xcd4b10, 8) = indirect((ram, 0xcd4b10, 8), (const, 0x91, 4)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (const, 0x91, 4) | inferred |
| 378 | 0x5f9848 | (ram, 0xcd4b10, 8) = phi((ram, 0xcd4b10, 8), (ram, 0xcd4b10, 8), (ram, 0xcd4b10, 8)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8), (ram, 0xcd4b10, 8), (ram, 0xcd4b10, 8) | inferred |
| 379 | 0x5f9848 | (ram, 0xcd4b49, 1) = indirect((ram, 0xcd4b49, 1), (const, 0x91, 4)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (const, 0x91, 4) | inferred |
| 380 | 0x5f9848 | (ram, 0xcd4b49, 1) = phi((ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1), (ram, 0xcd4b49, 1) | inferred |
| 381 | 0x5f9848 | (ram, 0xcd4e50, 8) = indirect((ram, 0xcd4e50, 8), (const, 0x91, 4)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (const, 0x91, 4) | inferred |
| 382 | 0x5f9848 | (ram, 0xcd4e50, 8) = phi((ram, 0xcd4e50, 8), (ram, 0xcd4e50, 8), (ram, 0xcd4e50, 8)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8), (ram, 0xcd4e50, 8), (ram, 0xcd4e50, 8) | inferred |
| 383 | 0x5f9848 | (ram, 0xcd4e89, 1) = indirect((ram, 0xcd4e89, 1), (const, 0x91, 4)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (const, 0x91, 4) | inferred |
| 384 | 0x5f9848 | (ram, 0xcd4e89, 1) = phi((ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1), (ram, 0xcd4e89, 1) | inferred |
| 385 | 0x5f9848 | (ram, 0xcd5190, 8) = indirect((ram, 0xcd5190, 8), (const, 0x91, 4)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (const, 0x91, 4) | inferred |
| 386 | 0x5f9848 | (ram, 0xcd5190, 8) = phi((ram, 0xcd5190, 8), (ram, 0xcd5190, 8), (ram, 0xcd5190, 8)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8), (ram, 0xcd5190, 8), (ram, 0xcd5190, 8) | inferred |
| 387 | 0x5f9848 | (ram, 0xcd51c9, 1) = indirect((ram, 0xcd51c9, 1), (const, 0x91, 4)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (const, 0x91, 4) | inferred |
| 388 | 0x5f9848 | (ram, 0xcd51c9, 1) = phi((ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1), (ram, 0xcd51c9, 1) | inferred |
| 389 | 0x5f9848 | (ram, 0xcd54d0, 8) = indirect((ram, 0xcd54d0, 8), (const, 0x91, 4)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (const, 0x91, 4) | inferred |
| 390 | 0x5f9848 | (ram, 0xcd54d0, 8) = phi((ram, 0xcd54d0, 8), (ram, 0xcd54d0, 8), (ram, 0xcd54d0, 8)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8), (ram, 0xcd54d0, 8), (ram, 0xcd54d0, 8) | inferred |
| 391 | 0x5f9848 | (ram, 0xcd5509, 1) = indirect((ram, 0xcd5509, 1), (const, 0x91, 4)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (const, 0x91, 4) | inferred |
| 392 | 0x5f9848 | (ram, 0xcd5509, 1) = phi((ram, 0xcd5509, 1), (ram, 0xcd5509, 1), (ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1), (ram, 0xcd5509, 1), (ram, 0xcd5509, 1) | inferred |
| 393 | 0x5f9848 | (ram, 0xcd5810, 8) = indirect((ram, 0xcd5810, 8), (const, 0x91, 4)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (const, 0x91, 4) | inferred |
| 394 | 0x5f9848 | (ram, 0xcd5810, 8) = phi((ram, 0xcd5810, 8), (ram, 0xcd5810, 8), (ram, 0xcd5810, 8)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8), (ram, 0xcd5810, 8), (ram, 0xcd5810, 8) | inferred |
| 395 | 0x5f9848 | (ram, 0xcd5849, 1) = indirect((ram, 0xcd5849, 1), (const, 0x91, 4)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (const, 0x91, 4) | inferred |
| 396 | 0x5f9848 | (ram, 0xcd5849, 1) = phi((ram, 0xcd5849, 1), (ram, 0xcd5849, 1), (ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1), (ram, 0xcd5849, 1), (ram, 0xcd5849, 1) | inferred |
| 397 | 0x5f9848 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x91, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x91, 4) | inferred |
| 398 | 0x5f9848 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 399 | 0x5f9850 | (ram, 0xcd4150, 8) = copy((ram, 0xcd4150, 8)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8) | inferred |
| 400 | 0x5f9850 | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 401 | 0x5f9850 | (ram, 0xcd4490, 8) = copy((ram, 0xcd4490, 8)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8) | inferred |
| 402 | 0x5f9850 | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 403 | 0x5f9850 | (ram, 0xcd47d0, 8) = copy((ram, 0xcd47d0, 8)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8) | inferred |
| 404 | 0x5f9850 | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 405 | 0x5f9850 | (ram, 0xcd4b10, 8) = copy((ram, 0xcd4b10, 8)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8) | inferred |
| 406 | 0x5f9850 | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 407 | 0x5f9850 | (ram, 0xcd4e50, 8) = copy((ram, 0xcd4e50, 8)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8) | inferred |
| 408 | 0x5f9850 | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 409 | 0x5f9850 | (ram, 0xcd5190, 8) = copy((ram, 0xcd5190, 8)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8) | inferred |
| 410 | 0x5f9850 | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 411 | 0x5f9850 | (ram, 0xcd54d0, 8) = copy((ram, 0xcd54d0, 8)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8) | inferred |
| 412 | 0x5f9850 | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 413 | 0x5f9850 | (ram, 0xcd5810, 8) = copy((ram, 0xcd5810, 8)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8) | inferred |
| 414 | 0x5f9850 | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |
| 415 | 0x5f9850 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 416 | 0x5f9864 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 417 | 0x5f9864 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 418 | 0x5f9864 | (ram, 0xcd4150, 8) = copy((ram, 0xcd4150, 8)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8) | inferred |
| 419 | 0x5f9864 | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 420 | 0x5f9864 | (ram, 0xcd4490, 8) = copy((ram, 0xcd4490, 8)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8) | inferred |
| 421 | 0x5f9864 | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 422 | 0x5f9864 | (ram, 0xcd47d0, 8) = copy((ram, 0xcd47d0, 8)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8) | inferred |
| 423 | 0x5f9864 | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 424 | 0x5f9864 | (ram, 0xcd4b10, 8) = copy((ram, 0xcd4b10, 8)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8) | inferred |
| 425 | 0x5f9864 | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 426 | 0x5f9864 | (ram, 0xcd4e50, 8) = copy((ram, 0xcd4e50, 8)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8) | inferred |
| 427 | 0x5f9864 | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 428 | 0x5f9864 | (ram, 0xcd5190, 8) = copy((ram, 0xcd5190, 8)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8) | inferred |
| 429 | 0x5f9864 | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 430 | 0x5f9864 | (ram, 0xcd54d0, 8) = copy((ram, 0xcd54d0, 8)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8) | inferred |
| 431 | 0x5f9864 | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 432 | 0x5f9864 | (ram, 0xcd5810, 8) = copy((ram, 0xcd5810, 8)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8) | inferred |
| 433 | 0x5f9864 | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |
| 434 | 0x5f9864 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 435 | 0x5f9864 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 436 | 0x5f9864 | (ram, 0xcd4150, 8) = copy((ram, 0xcd4150, 8)) | (ram, 0xcd4150, 8) | (ram, 0xcd4150, 8) | inferred |
| 437 | 0x5f9864 | (ram, 0xcd4189, 1) = copy((ram, 0xcd4189, 1)) | (ram, 0xcd4189, 1) | (ram, 0xcd4189, 1) | inferred |
| 438 | 0x5f9864 | (ram, 0xcd4490, 8) = copy((ram, 0xcd4490, 8)) | (ram, 0xcd4490, 8) | (ram, 0xcd4490, 8) | inferred |
| 439 | 0x5f9864 | (ram, 0xcd44c9, 1) = copy((ram, 0xcd44c9, 1)) | (ram, 0xcd44c9, 1) | (ram, 0xcd44c9, 1) | inferred |
| 440 | 0x5f9864 | (ram, 0xcd47d0, 8) = copy((ram, 0xcd47d0, 8)) | (ram, 0xcd47d0, 8) | (ram, 0xcd47d0, 8) | inferred |
| 441 | 0x5f9864 | (ram, 0xcd4809, 1) = copy((ram, 0xcd4809, 1)) | (ram, 0xcd4809, 1) | (ram, 0xcd4809, 1) | inferred |
| 442 | 0x5f9864 | (ram, 0xcd4b10, 8) = copy((ram, 0xcd4b10, 8)) | (ram, 0xcd4b10, 8) | (ram, 0xcd4b10, 8) | inferred |
| 443 | 0x5f9864 | (ram, 0xcd4b49, 1) = copy((ram, 0xcd4b49, 1)) | (ram, 0xcd4b49, 1) | (ram, 0xcd4b49, 1) | inferred |
| 444 | 0x5f9864 | (ram, 0xcd4e50, 8) = copy((ram, 0xcd4e50, 8)) | (ram, 0xcd4e50, 8) | (ram, 0xcd4e50, 8) | inferred |
| 445 | 0x5f9864 | (ram, 0xcd4e89, 1) = copy((ram, 0xcd4e89, 1)) | (ram, 0xcd4e89, 1) | (ram, 0xcd4e89, 1) | inferred |
| 446 | 0x5f9864 | (ram, 0xcd5190, 8) = copy((ram, 0xcd5190, 8)) | (ram, 0xcd5190, 8) | (ram, 0xcd5190, 8) | inferred |
| 447 | 0x5f9864 | (ram, 0xcd51c9, 1) = copy((ram, 0xcd51c9, 1)) | (ram, 0xcd51c9, 1) | (ram, 0xcd51c9, 1) | inferred |
| 448 | 0x5f9864 | (ram, 0xcd54d0, 8) = copy((ram, 0xcd54d0, 8)) | (ram, 0xcd54d0, 8) | (ram, 0xcd54d0, 8) | inferred |
| 449 | 0x5f9864 | (ram, 0xcd5509, 1) = copy((ram, 0xcd5509, 1)) | (ram, 0xcd5509, 1) | (ram, 0xcd5509, 1) | inferred |
| 450 | 0x5f9864 | (ram, 0xcd5810, 8) = copy((ram, 0xcd5810, 8)) | (ram, 0xcd5810, 8) | (ram, 0xcd5810, 8) | inferred |
| 451 | 0x5f9864 | (ram, 0xcd5849, 1) = copy((ram, 0xcd5849, 1)) | (ram, 0xcd5849, 1) | (ram, 0xcd5849, 1) | inferred |
| 452 | 0x5f9864 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 453 | 0x5f9864 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 454 | 0x5f9868 | (register, 0x108, 1) = int_notequal((ram, 0xcd5509, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xcd5509, 1), (const, 0x0, 1) | inferred |
| 455 | 0x5f9870 | (register, 0x108, 1) = int_notequal((ram, 0xcd51c9, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xcd51c9, 1), (const, 0x0, 1) | inferred |
| 456 | 0x5f9878 | (register, 0x108, 1) = int_notequal((ram, 0xcd4e89, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xcd4e89, 1), (const, 0x0, 1) | inferred |
| 457 | 0x5f9880 | (register, 0x108, 1) = int_notequal((ram, 0xcd4b49, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xcd4b49, 1), (const, 0x0, 1) | inferred |
| 458 | 0x5f9888 | (register, 0x108, 1) = int_notequal((ram, 0xcd4809, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xcd4809, 1), (const, 0x0, 1) | inferred |
| 459 | 0x5f9890 | (register, 0x108, 1) = int_notequal((ram, 0xcd44c9, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xcd44c9, 1), (const, 0x0, 1) | inferred |
| 460 | 0x5f9894 | (unique, 0x10000414, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000414, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 461 | 0x5f9894 | (unique, 0x100004f4, 8) = ptradd((unique, 0x10000414, 8), (const, 0x1, 8), (const, 0x340, 8)) | (unique, 0x100004f4, 8) | (unique, 0x10000414, 8), (const, 0x1, 8), (const, 0x340, 8) | inferred |
| 462 | 0x5f9898 | (unique, 0x100003bc, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x100003bc, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 463 | 0x5f9898 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x10000964, 8), (const, 0x339, 8)) | (unique, 0x1000015e, 8) | (unique, 0x10000964, 8), (const, 0x339, 8) | inferred |
| 464 | 0x5f98a0 | (register, 0x108, 1) = int_notequal((ram, 0xcd4189, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xcd4189, 1), (const, 0x0, 1) | inferred |
| 465 | 0x5f98a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 466 | 0x5f98a4 | (unique, 0x10000934, 8) = phi((unique, 0x10000f6a, 8), (unique, 0x10000f72, 8)) | (unique, 0x10000934, 8) | (unique, 0x10000f6a, 8), (unique, 0x10000f72, 8) | inferred |
| 467 | 0x5f98a4 | (unique, 0x10000f6a, 8) = copy((unique, 0x100003bc, 8)) | (unique, 0x10000f6a, 8) | (unique, 0x100003bc, 8) | inferred |
| 468 | 0x5f98a4 | (unique, 0x10000f72, 8) = copy((unique, 0x100004f4, 8)) | (unique, 0x10000f72, 8) | (unique, 0x100004f4, 8) | inferred |
| 469 | 0x5f98b4 | (register, 0x4080, 8) = int_zext((register, 0x108, 1)) | (register, 0x4080, 8) | (register, 0x108, 1) | inferred |
| 470 | 0x5f98c0 | (unique, 0x1000041c, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x1000041c, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 471 | 0x5f98c0 | (unique, 0x1000050c, 8) = ptradd((unique, 0x1000041c, 8), (const, 0x2, 8), (const, 0x340, 8)) | (unique, 0x1000050c, 8) | (unique, 0x1000041c, 8), (const, 0x2, 8), (const, 0x340, 8) | inferred |
| 472 | 0x5f98c4 | if ((unique, 0x1000017d, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000017d, 1) | inferred |
| 473 | 0x5f98c4 | (unique, 0x3b500, 8) = copy((const, 0x2, 8)) | (unique, 0x3b500, 8) | (const, 0x2, 8) | inferred |
| 474 | 0x5f98c4 | (unique, 0x1000017d, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000017d, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 475 | 0x5f98c4 | (unique, 0x10000f7a, 8) = copy((unique, 0x10000934, 8)) | (unique, 0x10000f7a, 8) | (unique, 0x10000934, 8) | inferred |
| 476 | 0x5f98cc | (unique, 0x10000146, 8) = phi((register, 0x4080, 8), (unique, 0x3b500, 8)) | (unique, 0x10000146, 8) | (register, 0x4080, 8), (unique, 0x3b500, 8) | inferred |
| 477 | 0x5f98cc | (unique, 0x1000093c, 8) = phi((unique, 0x10000f7a, 8), (unique, 0x10000f82, 8)) | (unique, 0x1000093c, 8) | (unique, 0x10000f7a, 8), (unique, 0x10000f82, 8) | inferred |
| 478 | 0x5f98cc | (unique, 0x10000f82, 8) = copy((unique, 0x1000050c, 8)) | (unique, 0x10000f82, 8) | (unique, 0x1000050c, 8) | inferred |
| 479 | 0x5f98d4 | (unique, 0x10000424, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x10000424, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 480 | 0x5f98d4 | (unique, 0x1000051c, 8) = ptradd((unique, 0x10000424, 8), (const, 0x3, 8), (const, 0x340, 8)) | (unique, 0x1000051c, 8) | (unique, 0x10000424, 8), (const, 0x3, 8), (const, 0x340, 8) | inferred |
| 481 | 0x5f98dc | if ((unique, 0x10000180, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000180, 1) | inferred |
| 482 | 0x5f98dc | (unique, 0x3b500, 8) = copy((const, 0x3, 8)) | (unique, 0x3b500, 8) | (const, 0x3, 8) | inferred |
| 483 | 0x5f98dc | (unique, 0x10000180, 1) = bool_and((unique, 0x10000181, 1), (register, 0x108, 1)) | (unique, 0x10000180, 1) | (unique, 0x10000181, 1), (register, 0x108, 1) | inferred |
| 484 | 0x5f98dc | (unique, 0x10000181, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000181, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 485 | 0x5f98dc | (unique, 0x10000f8a, 8) = copy((unique, 0x1000093c, 8)) | (unique, 0x10000f8a, 8) | (unique, 0x1000093c, 8) | inferred |
| 486 | 0x5f98e8 | (unique, 0x1000014e, 8) = phi((unique, 0x10000146, 8), (unique, 0x3b500, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000146, 8), (unique, 0x3b500, 8) | inferred |
| 487 | 0x5f98e8 | (unique, 0x10000944, 8) = phi((unique, 0x10000f8a, 8), (unique, 0x10000f92, 8)) | (unique, 0x10000944, 8) | (unique, 0x10000f8a, 8), (unique, 0x10000f92, 8) | inferred |
| 488 | 0x5f98e8 | (unique, 0x10000f92, 8) = copy((unique, 0x1000051c, 8)) | (unique, 0x10000f92, 8) | (unique, 0x1000051c, 8) | inferred |
| 489 | 0x5f98f8 | (unique, 0x1000042c, 8) = ptrsub((const, 0x0, 8), (const, 0xcd3e50, 8)) | (unique, 0x1000042c, 8) | (const, 0x0, 8), (const, 0xcd3e50, 8) | inferred |
| 490 | 0x5f98f8 | (unique, 0x1000052c, 8) = ptradd((unique, 0x1000042c, 8), (const, 0x4, 8), (const, 0x340, 8)) | (unique, 0x1000052c, 8) | (unique, 0x1000042c, 8), (const, 0x4, 8), (const, 0x340, 8) | inferred |
| 491 | 0x5f9900 | if ((unique, 0x10000185, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000185, 1) | inferred |
| 492 | 0x5f9900 | (unique, 0x3b500, 8) = copy((const, 0x4, 8)) | (unique, 0x3b500, 8) | (const, 0x4, 8) | inferred |
| 493 | 0x5f9900 | (unique, 0x3b500, 8) = phi((unique, 0x1000014e, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000014e, 8), (unique, 0x3b500, 8) | inferred |
| 494 | 0x5f9900 | (unique, 0x10000185, 1) = bool_and((unique, 0x10000186, 1), (register, 0x108, 1)) | (unique, 0x10000185, 1) | (unique, 0x10000186, 1), (register, 0x108, 1) | inferred |
| 495 | 0x5f9900 | (unique, 0x10000186, 1) = bool_and((unique, 0x10000188, 1), (register, 0x108, 1)) | (unique, 0x10000186, 1) | (unique, 0x10000188, 1), (register, 0x108, 1) | inferred |
| 496 | 0x5f9900 | (unique, 0x10000188, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000188, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 497 | 0x5f9904 | if ((unique, 0x1000018c, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000018c, 1) | inferred |
| 498 | 0x5f9904 | (unique, 0x1000018c, 1) = bool_and((unique, 0x1000018d, 1), (register, 0x108, 1)) | (unique, 0x1000018c, 1) | (unique, 0x1000018d, 1), (register, 0x108, 1) | inferred |
| 499 | 0x5f9904 | (unique, 0x1000018d, 1) = bool_and((unique, 0x1000018f, 1), (register, 0x108, 1)) | (unique, 0x1000018d, 1) | (unique, 0x1000018f, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 71 | **Edges:** 108

```mermaid
flowchart TD
    BB0["Block 0\n0x5f96d8\n0x5f970c"]
    BB1["Block 1\n0x5f9710\n0x5f9710"]
    BB2["Block 2\n0x5f971c\n0x5f9728"]
    BB3["Block 3\n0x5f972c\n0x5f972c"]
    BB4["Block 4\n0x5f9730\n0x5f9734"]
    BB5["Block 5\n0x5f9738\n0x5f9744"]
    BB6["Block 6\n0x5f9748\n0x5f9748"]
    BB7["Block 7\n0x5f974c\n0x5f9750"]
    BB8["Block 8\n0x5f9754\n0x5f9760"]
    BB9["Block 9\n0x5f9764\n0x5f9764"]
    BB10["Block 10\n0x5f9768\n0x5f976c"]
    BB11["Block 11\n0x5f9770\n0x5f9780"]
    BB12["Block 12\n0x5f9784\n0x5f9784"]
    BB13["Block 13\n0x5f9788\n0x5f978c"]
    BB14["Block 14\n0x5f9790\n0x5f97a0"]
    BB15["Block 15\n0x5f97a4\n0x5f97a4"]
    BB16["Block 16\n0x5f97a8\n0x5f97ac"]
    BB17["Block 17\n0x5f97b0\n0x5f97c0"]
    BB18["Block 18\n0x5f97c4\n0x5f97c4"]
    BB19["Block 19\n0x5f97c8\n0x5f97cc"]
    BB20["Block 20\n0x5f97d0\n0x5f97e0"]
    BB21["Block 21\n0x5f97e4\n0x5f97e4"]
    BB22["Block 22\n0x5f97e8\n0x5f97e8"]
    BB23["Block 23\n0x5f9868\n0x5f98a4"]
    BB24["Block 24\n0x5f98a4\n0x5f98a4"]
    BB25["Block 25\n0x5f98a4\n0x5f98c4"]
    BB26["Block 26\n0x5f98c4\n0x5f98cc"]
    BB27["Block 27\n0x5f98cc\n0x5f98dc"]
    BB28["Block 28\n0x5f98dc\n0x5f98e8"]
    BB29["Block 29\n0x5f98e8\n0x5f9900"]
    BB30["Block 30\n0x5f9900\n0x5f9900"]
    BB31["Block 31\n0x5f9900\n0x5f9904"]
    BB32["Block 32\n0x5f9904\n0x5f9904"]
    BB33["Block 33\n0x5f9904\n0x5f991c"]
    BB34["Block 34\n0x5f991c\n0x5f991c"]
    BB35["Block 35\n0x5f991c\n0x5f9928"]
    BB36["Block 36\n0x5f9928\n0x5f9928"]
    BB37["Block 37\n0x5f9928\n0x5f993c"]
    BB38["Block 38\n0x5f993c\n0x5f993c"]
    BB39["Block 39\n0x5f993c\n0x5f9940"]
    BB40["Block 40\n0x5f9940\n0x5f9940"]
    BB41["Block 41\n0x5f9940\n0x5f9948"]
    BB42["Block 42\n0x5f9948\n0x5f9954"]
    BB43["Block 43\n0x5f9850\n0x5f995c"]
    BB44["Block 44\n0x5f9960\n0x5f99b4"]
    BB45["Block 45\n0x5f99b8\n0x5f99c4"]
    BB46["Block 46\n0x5f99d4\n0x5f99d4"]
    BB47["Block 47\n0x5f99c8\n0x5f99d0"]
    BB48["Block 48\n0x5f99d8\n0x5f99f0"]
    BB49["Block 49\n0x5f99f4\n0x5f9a00"]
    BB50["Block 50\n0x5f9a04\n0x5f9a28"]
    BB51["Block 51\n0x5f9a28\n0x5f9a28"]
    BB52["Block 52\n0x5f9a28\n0x5f9a34"]
    BB53["Block 53\n0x5f9a4c\n0x5f9a50"]
    BB54["Block 54\n0x5f9a88\n0x5f9ab0"]
    BB55["Block 55\n0x5f9a54\n0x5f9a58"]
    BB56["Block 56\n0x5f9ab4\n0x5f9abc"]
    BB57["Block 57\n0x5f9a5c\n0x5f9a84"]
    BB58["Block 58\n0x5f9a38\n0x5f9a48"]
    BB59["Block 59\n0x5f9ac0\n0x5f9adc"]
    BB60["Block 60\n0x5f9b2c\n0x5f9b48"]
    BB61["Block 61\n0x5f9b6c\n0x5f9b7c"]
    BB62["Block 62\n0x5f9b80\n0x5f9b9c"]
    BB63["Block 63\n0x5f9b4c\n0x5f9b58"]
    BB64["Block 64\n0x5f9b5c\n0x5f9b68"]
    BB65["Block 65\n0x5f9ae0\n0x5f9b04"]
    BB66["Block 66\n0x5f9b08\n0x5f9b24"]
    BB67["Block 67\n0x5f9714\n0x5f9718"]
    BB68["Block 68\n0x5f97ec\n0x5f9820"]
    BB69["Block 69\n0x5f9824\n0x5f9844"]
    BB70["Block 70\n0x5f9848\n0x5f9864"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB67
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB68
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB68
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB68
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB68
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB68
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB68
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB68
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB58
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB60
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB59
    BB57 -->|"fallthrough"| BB65
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB65
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB70
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB61
    BB64 -->|"fallthrough"| BB62
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB70
    BB66 -->|"branch true"| BB66
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB69
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f96d8 | 0x5f970c | 0 | 2 |
| 1 | 0x5f9710 | 0x5f9710 | 1 | 2 |
| 2 | 0x5f971c | 0x5f9728 | 2 | 2 |
| 3 | 0x5f972c | 0x5f972c | 1 | 2 |
| 4 | 0x5f9730 | 0x5f9734 | 1 | 1 |
| 5 | 0x5f9738 | 0x5f9744 | 2 | 2 |
| 6 | 0x5f9748 | 0x5f9748 | 1 | 2 |
| 7 | 0x5f974c | 0x5f9750 | 1 | 1 |
| 8 | 0x5f9754 | 0x5f9760 | 2 | 2 |
| 9 | 0x5f9764 | 0x5f9764 | 1 | 2 |
| 10 | 0x5f9768 | 0x5f976c | 1 | 1 |
| 11 | 0x5f9770 | 0x5f9780 | 2 | 2 |
| 12 | 0x5f9784 | 0x5f9784 | 1 | 2 |
| 13 | 0x5f9788 | 0x5f978c | 1 | 1 |
| 14 | 0x5f9790 | 0x5f97a0 | 2 | 2 |
| 15 | 0x5f97a4 | 0x5f97a4 | 1 | 2 |
| 16 | 0x5f97a8 | 0x5f97ac | 1 | 1 |
| 17 | 0x5f97b0 | 0x5f97c0 | 2 | 2 |
| 18 | 0x5f97c4 | 0x5f97c4 | 1 | 2 |
| 19 | 0x5f97c8 | 0x5f97cc | 1 | 1 |
| 20 | 0x5f97d0 | 0x5f97e0 | 2 | 2 |
| 21 | 0x5f97e4 | 0x5f97e4 | 1 | 2 |
| 22 | 0x5f97e8 | 0x5f97e8 | 1 | 1 |
| 23 | 0x5f9868 | 0x5f98a4 | 2 | 2 |
| 24 | 0x5f98a4 | 0x5f98a4 | 1 | 1 |
| 25 | 0x5f98a4 | 0x5f98c4 | 2 | 2 |
| 26 | 0x5f98c4 | 0x5f98cc | 1 | 1 |
| 27 | 0x5f98cc | 0x5f98dc | 2 | 2 |
| 28 | 0x5f98dc | 0x5f98e8 | 1 | 1 |
| 29 | 0x5f98e8 | 0x5f9900 | 2 | 2 |
| 30 | 0x5f9900 | 0x5f9900 | 1 | 1 |
| 31 | 0x5f9900 | 0x5f9904 | 2 | 2 |
| 32 | 0x5f9904 | 0x5f9904 | 1 | 1 |
| 33 | 0x5f9904 | 0x5f991c | 2 | 2 |
| 34 | 0x5f991c | 0x5f991c | 1 | 1 |
| 35 | 0x5f991c | 0x5f9928 | 2 | 2 |
| 36 | 0x5f9928 | 0x5f9928 | 1 | 1 |
| 37 | 0x5f9928 | 0x5f993c | 2 | 2 |
| 38 | 0x5f993c | 0x5f993c | 1 | 1 |
| 39 | 0x5f993c | 0x5f9940 | 2 | 2 |
| 40 | 0x5f9940 | 0x5f9940 | 1 | 1 |
| 41 | 0x5f9940 | 0x5f9948 | 2 | 2 |
| 42 | 0x5f9948 | 0x5f9954 | 1 | 2 |
| 43 | 0x5f9850 | 0x5f995c | 1 | 0 |
| 44 | 0x5f9960 | 0x5f99b4 | 2 | 2 |
| 45 | 0x5f99b8 | 0x5f99c4 | 1 | 2 |
| 46 | 0x5f99d4 | 0x5f99d4 | 2 | 1 |
| 47 | 0x5f99c8 | 0x5f99d0 | 1 | 1 |
| 48 | 0x5f99d8 | 0x5f99f0 | 2 | 2 |
| 49 | 0x5f99f4 | 0x5f9a00 | 1 | 1 |
| 50 | 0x5f9a04 | 0x5f9a28 | 2 | 2 |
| 51 | 0x5f9a28 | 0x5f9a28 | 1 | 1 |
| 52 | 0x5f9a28 | 0x5f9a34 | 2 | 2 |
| 53 | 0x5f9a4c | 0x5f9a50 | 1 | 2 |
| 54 | 0x5f9a88 | 0x5f9ab0 | 1 | 1 |
| 55 | 0x5f9a54 | 0x5f9a58 | 1 | 2 |
| 56 | 0x5f9ab4 | 0x5f9abc | 1 | 1 |
| 57 | 0x5f9a5c | 0x5f9a84 | 1 | 1 |
| 58 | 0x5f9a38 | 0x5f9a48 | 1 | 1 |
| 59 | 0x5f9ac0 | 0x5f9adc | 2 | 2 |
| 60 | 0x5f9b2c | 0x5f9b48 | 2 | 1 |
| 61 | 0x5f9b6c | 0x5f9b7c | 2 | 1 |
| 62 | 0x5f9b80 | 0x5f9b9c | 2 | 2 |
| 63 | 0x5f9b4c | 0x5f9b58 | 1 | 2 |
| 64 | 0x5f9b5c | 0x5f9b68 | 1 | 1 |
| 65 | 0x5f9ae0 | 0x5f9b04 | 2 | 1 |
| 66 | 0x5f9b08 | 0x5f9b24 | 2 | 2 |
| 67 | 0x5f9714 | 0x5f9718 | 1 | 1 |
| 68 | 0x5f97ec | 0x5f9820 | 8 | 1 |
| 69 | 0x5f9824 | 0x5f9844 | 2 | 2 |
| 70 | 0x5f9848 | 0x5f9864 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 55 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x5f96d8\n0x5f970f"]
    BB1["Block 1\n0x5f9710\n0x5f9713"]
    BB2["Block 2\n0x5f9714\n0x5f971b"]
    BB3["Block 3\n0x5f971c\n0x5f972b"]
    BB4["Block 4\n0x5f972c\n0x5f972f"]
    BB5["Block 5\n0x5f9730\n0x5f9737"]
    BB6["Block 6\n0x5f9738\n0x5f9747"]
    BB7["Block 7\n0x5f9748\n0x5f974b"]
    BB8["Block 8\n0x5f974c\n0x5f9753"]
    BB9["Block 9\n0x5f9754\n0x5f9763"]
    BB10["Block 10\n0x5f9764\n0x5f9767"]
    BB11["Block 11\n0x5f9768\n0x5f976f"]
    BB12["Block 12\n0x5f9770\n0x5f9783"]
    BB13["Block 13\n0x5f9784\n0x5f9787"]
    BB14["Block 14\n0x5f9788\n0x5f978f"]
    BB15["Block 15\n0x5f9790\n0x5f97a3"]
    BB16["Block 16\n0x5f97a4\n0x5f97a7"]
    BB17["Block 17\n0x5f97a8\n0x5f97af"]
    BB18["Block 18\n0x5f97b0\n0x5f97c3"]
    BB19["Block 19\n0x5f97c4\n0x5f97c7"]
    BB20["Block 20\n0x5f97c8\n0x5f97cf"]
    BB21["Block 21\n0x5f97d0\n0x5f97e3"]
    BB22["Block 22\n0x5f97e4\n0x5f97e7"]
    BB23["Block 23\n0x5f97e8\n0x5f97eb"]
    BB24["Block 24\n0x5f97ec\n0x5f9823"]
    BB25["Block 25\n0x5f9824\n0x5f9847"]
    BB26["Block 26\n0x5f9848\n0x5f984f"]
    BB27["Block 27\n0x5f9850\n0x5f9867"]
    BB28["Block 28\n0x5f9868\n0x5f9953"]
    BB29["Block 29\n0x5f9954\n0x5f9957"]
    BB30["Block 30\n0x5f9958\n0x5f995f"]
    BB31["Block 31\n0x5f9960\n0x5f99b7"]
    BB32["Block 32\n0x5f99b8\n0x5f99c7"]
    BB33["Block 33\n0x5f99c8\n0x5f99d3"]
    BB34["Block 34\n0x5f99d4\n0x5f99d7"]
    BB35["Block 35\n0x5f99d8\n0x5f99f3"]
    BB36["Block 36\n0x5f99f4\n0x5f9a03"]
    BB37["Block 37\n0x5f9a04\n0x5f9a37"]
    BB38["Block 38\n0x5f9a38\n0x5f9a4b"]
    BB39["Block 39\n0x5f9a4c\n0x5f9a53"]
    BB40["Block 40\n0x5f9a54\n0x5f9a5b"]
    BB41["Block 41\n0x5f9a5c\n0x5f9a87"]
    BB42["Block 42\n0x5f9a88\n0x5f9ab3"]
    BB43["Block 43\n0x5f9ab4\n0x5f9abf"]
    BB44["Block 44\n0x5f9ac0\n0x5f9adf"]
    BB45["Block 45\n0x5f9ae0\n0x5f9b07"]
    BB46["Block 46\n0x5f9b08\n0x5f9b27"]
    BB47["Block 47\n0x5f9b28\n0x5f9b2b"]
    BB48["Block 48\n0x5f9b2c\n0x5f9b47"]
    BB49["Block 49\n0x5f9b48\n0x5f9b4b"]
    BB50["Block 50\n0x5f9b4c\n0x5f9b5b"]
    BB51["Block 51\n0x5f9b5c\n0x5f9b6b"]
    BB52["Block 52\n0x5f9b6c\n0x5f9b7f"]
    BB53["Block 53\n0x5f9b80\n0x5f9b9f"]
    BB54["Block 54\n0x5f9ba0\n0x5f9ba7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB24
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB24
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB24
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB24
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB24
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB24
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"CONDITIONAL JUMP"| BB28
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB27
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB44
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB45
    BB42 -->|"UNCONDITIONAL JUMP"| BB48
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB54
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB52
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB53
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB50
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f96d8 | 0x5f970f | 14 |
| 1 | 0x5f9710 | 0x5f9713 | 1 |
| 2 | 0x5f9714 | 0x5f971b | 2 |
| 3 | 0x5f971c | 0x5f972b | 4 |
| 4 | 0x5f972c | 0x5f972f | 1 |
| 5 | 0x5f9730 | 0x5f9737 | 2 |
| 6 | 0x5f9738 | 0x5f9747 | 4 |
| 7 | 0x5f9748 | 0x5f974b | 1 |
| 8 | 0x5f974c | 0x5f9753 | 2 |
| 9 | 0x5f9754 | 0x5f9763 | 4 |
| 10 | 0x5f9764 | 0x5f9767 | 1 |
| 11 | 0x5f9768 | 0x5f976f | 2 |
| 12 | 0x5f9770 | 0x5f9783 | 5 |
| 13 | 0x5f9784 | 0x5f9787 | 1 |
| 14 | 0x5f9788 | 0x5f978f | 2 |
| 15 | 0x5f9790 | 0x5f97a3 | 5 |
| 16 | 0x5f97a4 | 0x5f97a7 | 1 |
| 17 | 0x5f97a8 | 0x5f97af | 2 |
| 18 | 0x5f97b0 | 0x5f97c3 | 5 |
| 19 | 0x5f97c4 | 0x5f97c7 | 1 |
| 20 | 0x5f97c8 | 0x5f97cf | 2 |
| 21 | 0x5f97d0 | 0x5f97e3 | 5 |
| 22 | 0x5f97e4 | 0x5f97e7 | 1 |
| 23 | 0x5f97e8 | 0x5f97eb | 1 |
| 24 | 0x5f97ec | 0x5f9823 | 14 |
| 25 | 0x5f9824 | 0x5f9847 | 9 |
| 26 | 0x5f9848 | 0x5f984f | 2 |
| 27 | 0x5f9850 | 0x5f9867 | 6 |
| 28 | 0x5f9868 | 0x5f9953 | 59 |
| 29 | 0x5f9954 | 0x5f9957 | 1 |
| 30 | 0x5f9958 | 0x5f995f | 2 |
| 31 | 0x5f9960 | 0x5f99b7 | 22 |
| 32 | 0x5f99b8 | 0x5f99c7 | 4 |
| 33 | 0x5f99c8 | 0x5f99d3 | 3 |
| 34 | 0x5f99d4 | 0x5f99d7 | 1 |
| 35 | 0x5f99d8 | 0x5f99f3 | 7 |
| 36 | 0x5f99f4 | 0x5f9a03 | 4 |
| 37 | 0x5f9a04 | 0x5f9a37 | 13 |
| 38 | 0x5f9a38 | 0x5f9a4b | 5 |
| 39 | 0x5f9a4c | 0x5f9a53 | 2 |
| 40 | 0x5f9a54 | 0x5f9a5b | 2 |
| 41 | 0x5f9a5c | 0x5f9a87 | 11 |
| 42 | 0x5f9a88 | 0x5f9ab3 | 11 |
| 43 | 0x5f9ab4 | 0x5f9abf | 3 |
| 44 | 0x5f9ac0 | 0x5f9adf | 8 |
| 45 | 0x5f9ae0 | 0x5f9b07 | 10 |
| 46 | 0x5f9b08 | 0x5f9b27 | 8 |
| 47 | 0x5f9b28 | 0x5f9b2b | 1 |
| 48 | 0x5f9b2c | 0x5f9b47 | 7 |
| 49 | 0x5f9b48 | 0x5f9b4b | 1 |
| 50 | 0x5f9b4c | 0x5f9b5b | 4 |
| 51 | 0x5f9b5c | 0x5f9b6b | 4 |
| 52 | 0x5f9b6c | 0x5f9b7f | 5 |
| 53 | 0x5f9b80 | 0x5f9b9f | 8 |
| 54 | 0x5f9ba0 | 0x5f9ba7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 41 | 42 |
| 42 | 43 |
| 41 | 44 |
| 44 | 45 |
| 44 | 46 |
| 45 | 47 |
| 44 | 48 |
| 48 | 49 |
| 48 | 50 |
| 52 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 52 | 58 |
| 52 | 59 |
| 52 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 52 | 65 |
| 65 | 66 |
| 1 | 67 |
| 0 | 68 |
| 68 | 69 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ID | typedef u_native ulong |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | ArgRopeType | typedef UInt32 dword |
| parameter | ArgFixedAtNode | typedef UInt8 uchar |
| parameter | bKeepAliveForAWhile | bool |
| parameter | pArgConnectedTo | CPhysical * |
| parameter | bArgSitOnGround | bool |
| parameter | LifeTime | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000b5c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000b74, 8) |
| global_write | addr: (unique, 0x10000e7a, 8) |
| global_write | addr: (unique, 0x10000e9a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000b7c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000eba, 8) |
| global_write | addr: (unique, 0x10000eda, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5f9ba8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000bac, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (unique, 0x10000bc4, 8) |
| global_write | addr: (unique, 0x10000efa, 8) |
| global_write | addr: (unique, 0x10000f1a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000001a, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    RegisterRope["RegisterRope"]
    CreateRopeForSwatPed_caller["CreateRopeForSwatPed"]
    CreateRopeForSwatPed_caller --> RegisterRope
    RegisterRope_caller["RegisterRope"]
    RegisterRope_caller --> RegisterRope
    CreateHookObjectForRope_callee["CreateHookObjectForRope"]
    RegisterRope -->|"call"| CreateHookObjectForRope_callee
    RegisterReference_callee["RegisterReference"]
    RegisterRope -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateRopeForSwatPed` | `CRopes` | `0x5fa678` |
| `RegisterRope` | `CRopes` | `0x319770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateHookObjectForRope` | `CRope` | `0x5f9ba8` | `0x5f9848` | No | No |  |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5f99fc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dc68` | — | — | DATA | No | Yes |
| `0x31977c` | CRopes::RegisterRope | CRopes | COMPUTED_CALL | Yes | Yes |
| `0x879570` | — | — | INDIRECTION | No | Yes |
| `0x8d38a0` | — | — | DATA | No | Yes |
| `0x5fa6b4` | CRopes::CreateRopeForSwatPed | CRopes | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CRopes::RegisterRope | CRopes | WRITE | Yes | Yes |

## Class Context: `CRopes`

```mermaid
classDiagram
    class CRopes {
        undefined ?
        FindRope()
        RegisterRope()
        Update()
        FindCoorsAlongRope()
        IsCarriedByRope()
    }
    note "No inheritance relations found"
```

