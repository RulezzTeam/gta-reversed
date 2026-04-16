# Function: `ClipTargetOrientationToLink`

> **Qualified Name:** `CCarCtrl::ClipTargetOrientationToLink`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bce0c` |
| **Signature** | `void ClipTargetOrientationToLink(CVehicle * pVehicle, CLinkAddress Link, Int8 InvertDirLink, float * pTargetOrientation, float LinkCoorsX, float LinkCoorsY)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 171 |
| **Body Range** | `0x4bce0c` .. `0x4bd0b7` |

## Function Metadata

**Comment:**

carctrl.cpp:8895
DWARF DIE: 5017af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4bce0c
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void ClipTargetOrientationToLink(CVehicle * pVehicle, CLinkAddress Link, Int8 InvertDirLink, float * pTargetOrientation, float LinkCoorsX, float LinkCoorsY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehicle * | CVehicle
 * TYPE: ulong | ulong
 * TYPE: CCarPathLink * | CCarPathLink
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: float | float
 * TYPE: /DWARF/pathfind.h/CLinkAddress
pack()
Structure CLinkAddress {
   0   UInt16   2   Address   ""
}
Le | /DWARF/pathfind.h/CLinkAddress
pack()
Structure CLinkAddress {
   0   UInt16   2   Address   ""
}
Length: 2 Alignment: 2
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:8895
   DWARF DIE: 5017af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarCtrl::ClipTargetOrientationToLink
               (CVehicle *pVehicle,CLinkAddress Link,Int8 InvertDirLink,float *pTargetOrientation,
               float LinkCoorsX,float LinkCoorsY)

{
  byte bVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  CMatrix *pCVar7;
  CCarPathLink *pCVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
                    /* Unresolved local var: float Dir1X@[???]
                       Unresolved local var: float Dir1Y@[???]
                       Unresolved local var: float RoadWidthLeft@[???]
                       Unresolved local var: float RoadWidthRight@[???]
                       Unresolved local var: float Point1_X@[???]
                       Unresolved local var: float Point2_X@[???]
                       Unresolved local var: float Point1_Y@[???]
                       Unresolved local var: float Point2_Y@[???]
                       Unresolved local var: float Point1Orientation@[???]
                       Unresolved local var: float OldTargetOrientation@[???]
                       Unresolved local var: float Point2Orientation@[???]
                       Unresolved local var: CCarPathLink * pLink@[???]
                       Unresolved local var: float LinkOrientation@[???] */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
                    /* Begin: inline UInt32 GetRegion(CLinkAddress * this) */
  if (ThePaths.pNodes[Link.Address >> 10] != (CPathNode *)0x0) {
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
    pCVar8 = ThePaths.pLinks[Link.Address >> 10];
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
    uVar9 = (ulong)Link.Address & 0x3ff;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pCVar2 = pCVar3;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar7->tx;
    }
    fVar12 = (float)(int)pCVar8[uVar9].DirXb * 0.01 * (float)(int)InvertDirLink;
    fVar13 = (float)(int)pCVar8[uVar9].DirYb * 0.01 * (float)(int)InvertDirLink;
    CGeneral::GetATanOfXY
              (LinkCoorsX - (pCVar2->m_translate).super_RwV3d.x,
               LinkCoorsY - (pCVar2->m_translate).super_RwV3d.y);
    bVar4 = pCVar8[uVar9].field_0xb;
    bVar1 = bVar4 & 7;
    bVar6 = bVar4 >> 3 & 7;
    bVar5 = bVar6;
    if (((bVar4 & 7) == 0) || (bVar5 = bVar1, bVar6 == 0)) {
      fVar10 = (float)bVar5 * 0.5;
      fVar11 = fVar10;
    }
    else {
      bVar4 = bVar1;
      if (InvertDirLink != '\0') {
        bVar4 = bVar6;
        bVar6 = bVar1;
      }
      fVar11 = (float)NEON_ucvtf((uint)pCVar8[uVar9].Width);
      fVar10 = (float)bVar6;
      fVar11 = fVar11 / 86.4 + (float)bVar4;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = pCVar3;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar7->tx;
    }
    fVar11 = CGeneral::GetATanOfXY
                       ((LinkCoorsX + fVar13 * (fVar11 + -0.3) * 5.4) -
                        (pCVar2->m_translate).super_RwV3d.x,
                        (LinkCoorsY - fVar12 * (fVar11 + -0.3) * 5.4) -
                        (pCVar2->m_translate).super_RwV3d.y);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar7->tx;
    }
    fVar12 = CGeneral::GetATanOfXY
                       ((LinkCoorsX - fVar13 * (fVar10 + -0.3) * 5.4) -
                        (pCVar3->m_translate).super_RwV3d.x,
                        (LinkCoorsY + fVar12 * (fVar10 + -0.3) * 5.4) -
                        (pCVar3->m_translate).super_RwV3d.y);
    fVar13 = *pTargetOrientation;
    for (fVar11 = fVar11 - fVar13; 3.1415927 < fVar11; fVar11 = fVar11 + -6.2831855) {
    }
    fVar12 = fVar12 - fVar13;
    for (; fVar11 < -3.1415927; fVar11 = fVar11 + 6.2831855) {
    }
    for (; 3.1415927 < fVar12; fVar12 = fVar12 + -6.2831855) {
    }
    for (; fVar12 < -3.1415927; fVar12 = fVar12 + 6.2831855) {
    }
    if ((0.0 <= fVar11) || (0.0 <= fVar12)) {
      if (fVar11 <= 0.0) goto LAB_004bd068;
      if (fVar12 <= 0.0) goto LAB_004bd068;
      fVar11 = (float)NEON_fminnm(fVar11,fVar12);
    }
    do {
      fVar13 = fVar13 + fVar11;
      *pTargetOrientation = fVar13;
LAB_004bd068:
      fVar11 = 6.2831855;
    } while (fVar13 < 0.0);
    if (6.2831855 < fVar13) {
      do {
        fVar13 = fVar13 + -6.2831855;
      } while (6.2831855 < fVar13);
      *pTargetOrientation = fVar13;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4bce0c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4bce34` | **INT_RIGHT** | `(unique, 0x10000033, 2)` | `(register, 0x4008, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 2 | `0x4bce34` | **INT_ZEXT** | `(unique, 0x100003b7, 8)` | `(unique, 0x10000033, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4bce34` | **INT_ZEXT** | `(unique, 0x100003bf, 8)` | `(unique, 0x10000033, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4bce44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4bce44` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4bce44` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x10000102, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4bce44` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001da, 8), (unique, 0x100003b7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4bce54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x4bce54` | **CBRANCH** | `` | `(ram, 0x4bd098, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4bce58` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4bce58` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4bce58` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x10000112, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4bce58` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001f2, 8), (unique, 0x100003bf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4bce5c` | **INT_AND** | `(register, 0x40c0, 8)` | `(register, 0x4008, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 15 | `0x4bce6c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x4bce6c` | **PTRADD** | `(unique, 0x100002df, 8)` | `(register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4bce6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4bce74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x4bce74` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4bce74` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4bce74` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4bce74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4bce78` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4bce78` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4bce78` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4bce78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4bce7c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 28 | `0x4bce7c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 29 | `0x4bce80` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x4bce80` | **PTRADD** | `(unique, 0x1000030f, 8)` | `(register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4bce80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000030f, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4bce84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x4bce88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4bce8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4bce8c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003e7, 8), (unique, 0x100003ef, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4bce8c` | **COPY** | `(unique, 0x100003e7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 37 | `0x4bce8c` | **COPY** | `(unique, 0x100003ef, 8)` | `(unique, 0x10000405, 8)` | Direct copy/assignment of a value |
| 38 | `0x4bce8c` | **CAST** | `(unique, 0x10000405, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x4bce90` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 40 | `0x4bce90` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 41 | `0x4bce94` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 42 | `0x4bce98` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 43 | `0x4bce9c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031f, 8)` | Load value from memory address |
| 44 | `0x4bce9c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 45 | `0x4bce9c` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4bce9c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4bce9c` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4bce9c` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4bce9c` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4bce9c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000024e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4bcea0` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4010, 1)` | Sign-extend integer to a larger bit-width |
| 52 | `0x4bcea4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7c200, 4)` | P-code operation |
| 53 | `0x4bcea8` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 54 | `0x4bceac` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 55 | `0x4bceb0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 56 | `0x4bceb4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 57 | `0x4bceb8` | **CALL** | `` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 58 | `0x4bcebc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x4bcebc` | **PTRADD** | `(unique, 0x1000032f, 8)` | `(register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x4bcebc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000032f, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4bcec0` | **INT_AND** | `(unique, 0x100000c3, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 62 | `0x4bcec0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 63 | `0x4bcec4` | **INT_RIGHT** | `(unique, 0x10000055, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x4bcec4` | **INT_AND** | `(unique, 0x10000100, 1)` | `(unique, 0x10000055, 1), (const, 0x7, 1)` | Bitwise AND |
| 65 | `0x4bcec8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100000c3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 66 | `0x4bcec8` | **CBRANCH** | `` | `(ram, 0x4bcf10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4bcec8` | **COPY** | `(unique, 0x100003ff, 1)` | `(unique, 0x10000100, 1)` | Direct copy/assignment of a value |
| 68 | `0x4bcecc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 69 | `0x4bcecc` | **CBRANCH** | `` | `(ram, 0x4bcf18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4bcecc` | **COPY** | `(unique, 0x10000400, 1)` | `(unique, 0x24300, 1)` | Direct copy/assignment of a value |
| 71 | `0x4bced0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 72 | `0x4bced8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4bced8` | **COPY** | `(unique, 0x10000401, 1)` | `(unique, 0x24300, 1)` | Direct copy/assignment of a value |
| 74 | `0x4bced8` | **COPY** | `(unique, 0x10000403, 1)` | `(unique, 0x10000100, 1)` | Direct copy/assignment of a value |
| 75 | `0x4bcedc` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000401, 1), (unique, 0x10000402, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4bcedc` | **MULTIEQUAL** | `(unique, 0x100000c4, 1)` | `(unique, 0x10000403, 1), (unique, 0x10000404, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4bcedc` | **COPY** | `(unique, 0x10000402, 1)` | `(unique, 0x10000100, 1)` | Direct copy/assignment of a value |
| 78 | `0x4bcedc` | **COPY** | `(unique, 0x10000404, 1)` | `(unique, 0x24300, 1)` | Direct copy/assignment of a value |
| 79 | `0x4bcee4` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x4bcee4` | **PTRADD** | `(unique, 0x10000347, 8)` | `(register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x4bcee4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000347, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4bcef4` | **CALLOTHER** | `(unique, 0x1000040d, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x4bcef4` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x4bcef4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| 85 | `0x4bcefc` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x100000cd, 4)` | P-code operation |
| 86 | `0x4bcefc` | **INT_ZEXT** | `(unique, 0x100000cd, 4)` | `(unique, 0x3b200, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x4bcf00` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42accccd, 4)` | Floating-point division |
| 88 | `0x4bcf04` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100000c9, 4)` | P-code operation |
| 89 | `0x4bcf04` | **INT_ZEXT** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000c4, 1)` | Zero-extend integer to a larger bit-width |
| 90 | `0x4bcf08` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 91 | `0x4bcf0c` | **BRANCH** | `` | `(ram, 0x4bcf2c, 1)` | Unconditional jump to target address |
| 92 | `0x4bcf0c` | **COPY** | `(unique, 0x100003f7, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 93 | `0x4bcf1c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100000d1, 4)` | P-code operation |
| 94 | `0x4bcf1c` | **MULTIEQUAL** | `(unique, 0x1000005a, 1)` | `(unique, 0x100003ff, 1), (unique, 0x10000400, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4bcf1c` | **INT_ZEXT** | `(unique, 0x100000d1, 4)` | `(unique, 0x1000005a, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x4bcf24` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 97 | `0x4bcf28` | **COPY** | `(unique, 0x100003fb, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 98 | `0x4bcf2c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4bcf2c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100003f7, 4), (unique, 0x100003fb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4bcf30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x4bcf30` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4bcf30` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4bcf30` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x1000025e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4bcf30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000357, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4bcf40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4bcf44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x4bcf48` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbe99999a, 4)` | Floating-point addition |
| 108 | `0x4bcf4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe99999a, 4)` | Floating-point addition |
| 109 | `0x4bcf50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x4bcf50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003d7, 8), (unique, 0x100003df, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4bcf50` | **COPY** | `(unique, 0x100003d7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 112 | `0x4bcf50` | **COPY** | `(unique, 0x100003df, 8)` | `(unique, 0x10000411, 8)` | Direct copy/assignment of a value |
| 113 | `0x4bcf50` | **CAST** | `(unique, 0x10000411, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 114 | `0x4bcf54` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 115 | `0x4bcf58` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 116 | `0x4bcf5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 117 | `0x4bcf5c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 118 | `0x4bcf60` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 119 | `0x4bcf60` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 120 | `0x4bcf64` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000367, 8)` | Load value from memory address |
| 121 | `0x4bcf64` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 122 | `0x4bcf64` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4bcf64` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4bcf64` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4bcf64` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4bcf64` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4bcf64` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000276, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4bcf68` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 129 | `0x4bcf6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 130 | `0x4bcf70` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 131 | `0x4bcf70` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 132 | `0x4bcf74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40accccd, 4)` | Floating-point multiplication |
| 133 | `0x4bcf74` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 134 | `0x4bcf78` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 135 | `0x4bcf7c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 136 | `0x4bcf80` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 137 | `0x4bcf84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x4bcf84` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4bcf84` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4bcf84` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x4bcf84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000377, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4bcf8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4bcf90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x4bcf94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x4bcf94` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003c7, 8), (unique, 0x100003cf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4bcf94` | **COPY** | `(unique, 0x100003c7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 147 | `0x4bcf94` | **COPY** | `(unique, 0x100003cf, 8)` | `(unique, 0x10000419, 8)` | Direct copy/assignment of a value |
| 148 | `0x4bcf94` | **CAST** | `(unique, 0x10000419, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 149 | `0x4bcf98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000387, 8)` | Load value from memory address |
| 150 | `0x4bcf98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 151 | `0x4bcf98` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x4bcf98` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4bcf98` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4bcf98` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4bcf98` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4bcf98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000029e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4bcf9c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 158 | `0x4bcfa0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 159 | `0x4bcfa4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 160 | `0x4bcfa8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 161 | `0x4bcfb4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 162 | `0x4bcfbc` | **FLOAT_LESS** | `(unique, 0x10000206, 1)` | `(const, 0x40490fdb, 4), (unique, 0x10000202, 4)` | Floating-point less-than |
| 163 | `0x4bcfbc` | **CBRANCH** | `` | `(ram, 0x4bcfd4, 1), (unique, 0x10000206, 1)` | Conditional branch based on boolean condition |
| 164 | `0x4bcfbc` | **MULTIEQUAL** | `(unique, 0x10000202, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4bcfc8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000202, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 166 | `0x4bcfdc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 167 | `0x4bcfe0` | **FLOAT_LESS** | `(unique, 0x1000020b, 1)` | `(unique, 0x10000207, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 168 | `0x4bcfe4` | **CBRANCH** | `` | `(ram, 0x4bcffc, 1), (unique, 0x1000020b, 1)` | Conditional branch based on boolean condition |
| 169 | `0x4bcfe4` | **MULTIEQUAL** | `(unique, 0x10000207, 4)` | `(unique, 0x10000202, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x4bcff0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10000207, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 171 | `0x4bd000` | **FLOAT_LESS** | `(unique, 0x10000210, 1)` | `(const, 0x40490fdb, 4), (unique, 0x1000020c, 4)` | Floating-point less-than |
| 172 | `0x4bd000` | **CBRANCH** | `` | `(ram, 0x4bd018, 1), (unique, 0x10000210, 1)` | Conditional branch based on boolean condition |
| 173 | `0x4bd000` | **MULTIEQUAL** | `(unique, 0x1000020c, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x4bd00c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000020c, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 175 | `0x4bd018` | **FLOAT_LESS** | `(unique, 0x10000215, 1)` | `(unique, 0x10000211, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 176 | `0x4bd01c` | **CBRANCH** | `` | `(ram, 0x4bd034, 1), (unique, 0x10000215, 1)` | Conditional branch based on boolean condition |
| 177 | `0x4bd01c` | **MULTIEQUAL** | `(unique, 0x10000211, 4)` | `(register, 0x5000, 4), (unique, 0x1000020c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x4bd028` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000211, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 179 | `0x4bd034` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (unique, 0x10000207, 4)` | Floating-point less-than-or-equal |
| 180 | `0x4bd038` | **CBRANCH** | `` | `(ram, 0x4bd04c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 181 | `0x4bd03c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (unique, 0x10000211, 4)` | Floating-point less-than-or-equal |
| 182 | `0x4bd040` | **CBRANCH** | `` | `(ram, 0x4bd04c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 183 | `0x4bd050` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000207, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 184 | `0x4bd050` | **CBRANCH** | `` | `(ram, 0x4bd068, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 185 | `0x4bd058` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000211, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 186 | `0x4bd058` | **CBRANCH** | `` | `(ram, 0x4bd068, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 187 | `0x4bd05c` | **CALLOTHER** | `(unique, 0x10000421, 4)` | `(const, 0xa9, 4), (unique, 0x10000207, 4), (unique, 0x10000211, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 188 | `0x4bd05c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| 189 | `0x4bd060` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 190 | `0x4bd060` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x10000207, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4bd060` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4bd064` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4)` | Store value to memory address |
| 193 | `0x4bd068` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4bd06c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 195 | `0x4bd070` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 196 | `0x4bd074` | **CBRANCH** | `` | `(ram, 0x4bd060, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 197 | `0x4bd07c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40c90fdb, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 198 | `0x4bd07c` | **CBRANCH** | `` | `(ram, 0x4bd098, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 199 | `0x4bd088` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 200 | `0x4bd088` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4bd090` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40c90fdb, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 202 | `0x4bd090` | **CBRANCH** | `` | `(ram, 0x4bd088, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 203 | `0x4bd094` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4)` | Store value to memory address |
| 204 | `0x4bd0b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x24300, 1) | ? | — | 1819 | 1980 | 161 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 1962 | 1971 | 9 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 956 | 1896 | 940 |
| pCVar3 | (unique, 0x100003c7, 8) | ? | — | 956 | 1967 | 1011 |
| pCVar3 | (unique, 0x100003cf, 8) | ? | — | 956 | 1968 | 1012 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 959 | 1884 | 925 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 958 | 1890 | 932 |
| pCVar2 | (unique, 0x100003d7, 8) | ? | — | 958 | 1969 | 1011 |
| pCVar2 | (unique, 0x100003df, 8) | ? | — | 958 | 1970 | 1012 |
| pCVar2 | (unique, 0x100003e7, 8) | ? | — | 959 | 1971 | 1012 |
| pCVar2 | (unique, 0x100003ef, 8) | ? | — | 959 | 1972 | 1013 |
| pVehicle | (register, 0x4000, 8) | ? | — | 1878 | 1892 | 14 |
| uVar9 | (register, 0x40c0, 8) | ? | — | 74 | 1951 | 1877 |
| pCVar8 | (register, 0x40b8, 8) | ? | — | 73 | 1951 | 1878 |
| InvertDirLink | (register, 0x4010, 1) | ? | — | 156 | 204 | 48 |
| fVar11 | (unique, 0x10000202, 4) | ? | — | 443 | 1906 | 1463 |
| fVar11 | (unique, 0x10000207, 4) | ? | — | 506 | 1906 | 1400 |
| fVar11 | (unique, 0x100003f7, 4) | ? | — | 1632 | 1973 | 341 |
| fVar11 | (unique, 0x100003fb, 4) | ? | — | 1632 | 1974 | 342 |
| fVar11 | (register, 0x5000, 4) | ? | — | 651 | 1210 | 559 |
| fVar11 | (register, 0x5000, 4) | ? | — | 660 | 1210 | 550 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1210 | 1985 | 775 |
| fVar11 | (register, 0x5000, 4) | ? | — | 361 | 425 | 64 |
| fVar11 | (register, 0x5020, 4) | ? | — | 296 | 1632 | 1336 |
| fVar11 | (register, 0x5020, 4) | ? | — | 246 | 1982 | 1736 |
| fVar11 | (register, 0x5040, 4) | ? | — | 425 | 1904 | 1479 |
| fVar11 | (register, 0x5040, 4) | ? | — | 452 | 1904 | 1452 |
| fVar11 | (register, 0x5040, 4) | ? | — | 506 | 1906 | 1400 |
| Link | (register, 0x4008, 2) | ? | — | 831 | 1606 | 775 |
| fVar10 | (register, 0x5000, 4) | ? | — | 301 | 1218 | 917 |
| fVar10 | (register, 0x5000, 4) | ? | — | 252 | 1218 | 966 |
| fVar10 | (register, 0x5000, 4) | ? | — | 820 | 1974 | 1154 |
| LinkCoorsX | (register, 0x5000, 4) | ? | — | 173 | 323 | 150 |
| bVar5 | (unique, 0x1000005a, 1) | ? | — | 1815 | 1826 | 11 |
| bVar5 | (unique, 0x100003ff, 1) | ? | — | 1815 | 1975 | 160 |
| bVar5 | (unique, 0x10000400, 1) | ? | — | 1815 | 1976 | 161 |
| bVar4 | (unique, 0x3b200, 1) | ? | — | 1816 | 1825 | 9 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 186 | 1819 | 1633 |
| bVar4 | (unique, 0x10000401, 1) | ? | — | 1816 | 1977 | 161 |
| bVar4 | (unique, 0x10000402, 1) | ? | — | 1816 | 1978 | 162 |
| pTargetOrientation | (register, 0x4018, 8) | ? | — | 413 | 724 | 311 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 363 | 1894 | 1531 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 91 | 1882 | 1791 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 265 | 1888 | 1623 |
| LinkCoorsY | (register, 0x5020, 4) | ? | — | 178 | 349 | 171 |
| bVar6 | (unique, 0x100000c4, 1) | ? | — | 1817 | 1824 | 7 |
| bVar6 | (unique, 0x10000100, 1) | ? | — | 200 | 1979 | 1779 |
| bVar6 | (unique, 0x10000403, 1) | ? | — | 1817 | 1979 | 162 |
| bVar6 | (unique, 0x10000404, 1) | ? | — | 1817 | 1980 | 163 |
| fVar13 | (register, 0x5020, 4) | ? | — | 702 | 1658 | 956 |
| fVar13 | (register, 0x5020, 4) | ? | — | 702 | 1658 | 956 |
| fVar13 | (register, 0x5020, 4) | ? | — | 651 | 1656 | 1005 |
| fVar13 | (register, 0x5020, 4) | ? | — | 693 | 1735 | 1042 |
| fVar13 | (register, 0x5020, 4) | ? | — | 413 | 1657 | 1244 |
| fVar13 | (register, 0x5020, 4) | ? | — | 651 | 1657 | 1006 |
| fVar13 | (register, 0x5160, 4) | ? | — | 168 | 315 | 147 |
| fVar12 | (unique, 0x1000020c, 4) | ? | — | 538 | 1910 | 1372 |
| fVar12 | (unique, 0x10000211, 4) | ? | — | 589 | 1910 | 1321 |
| fVar12 | (register, 0x5000, 4) | ? | — | 589 | 1910 | 1321 |
| fVar12 | (register, 0x5000, 4) | ? | — | 547 | 1908 | 1361 |
| fVar12 | (register, 0x5000, 4) | ? | — | 480 | 1908 | 1428 |
| fVar12 | (register, 0x5000, 4) | ? | — | 411 | 480 | 69 |
| fVar12 | (register, 0x5140, 4) | ? | — | 163 | 341 | 178 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |
| InvertDirLink | typedef Int8 char | 1 |
| Link | /DWARF/pathfind.h/CLinkAddress pack() Structure CLinkAddress {    0   UInt16   2   Address   "" } Length: 2 Alignment: 2  | 1 |
| LinkCoorsX | float | 1 |
| pTargetOrientation | float * | 1 |
| LinkCoorsY | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x3b500, 8) | 0x4bcf94 | PTRSUB@0x4bcf98, PTRSUB@0x4bcf98 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4bce8c | PTRSUB@0x4bce9c, PTRSUB@0x4bce9c |
| pCVar2 | (unique, 0x3b500, 8) | 0x4bcf50 | PTRSUB@0x4bcf64, PTRSUB@0x4bcf64 |
| fVar11 | (unique, 0x10000202, 4) | 0x4bcfbc | FLOAT_LESS@0x4bcfbc, FLOAT_ADD@0x4bcfc8, MULTIEQUAL@0x4bcfe4 |
| fVar11 | (unique, 0x10000207, 4) | 0x4bcfe4 | FLOAT_LESS@0x4bcfe0, FLOAT_ADD@0x4bcff0, FLOAT_LESSEQUAL@0x4bd034, FLOAT_LESSEQUAL@0x4b... |
| fVar11 | (register, 0x5000, 4) | 0x4bd060 | FLOAT_ADD@0x4bd060 |
| fVar11 | (register, 0x5020, 4) | 0x4bcf2c | FLOAT_ADD@0x4bcf48 |
| fVar10 | (register, 0x5000, 4) | 0x4bcf2c | FLOAT_ADD@0x4bcf4c |
| bVar5 | (unique, 0x1000005a, 1) | 0x4bcf1c | INT_ZEXT@0x4bcf1c |
| bVar4 | (unique, 0x3b200, 1) | 0x4bcedc | INT_ZEXT@0x4bcefc |
| bVar6 | (unique, 0x100000c4, 1) | 0x4bcedc | INT_ZEXT@0x4bcf04 |
| fVar13 | (register, 0x5020, 4) | 0x4bd088 | FLOAT_ADD@0x4bd088 |
| fVar13 | (register, 0x5020, 4) | 0x4bd060 | FLOAT_ADD@0x4bd060 |
| fVar13 | (register, 0x5020, 4) | 0x4bd068 | MULTIEQUAL@0x4bd060, FLOAT_LESS@0x4bd070, FLOAT_LESS@0x4bd07c, MULTIEQUAL@0x4bd088 |
| fVar12 | (unique, 0x1000020c, 4) | 0x4bd000 | FLOAT_LESS@0x4bd000, FLOAT_ADD@0x4bd00c, MULTIEQUAL@0x4bd01c |
| fVar12 | (unique, 0x10000211, 4) | 0x4bd01c | FLOAT_LESS@0x4bd018, FLOAT_ADD@0x4bd028, FLOAT_LESSEQUAL@0x4bd03c, FLOAT_LESSEQUAL@0x4b... |

### SSA Def-Use Graph

Nodes: 63 | Edges: 179

## Decompiler AST

Nodes: 445 | Edges: 444

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4bce0c | — |
| block_1 | BlockNode | B1 | 0x4bce58 | — |
| block_2 | BlockNode | B2 | 0x4bce8c | — |
| block_3 | BlockNode | B3 | 0x4bce8c | — |
| block_4 | BlockNode | B4 | 0x4bcecc | — |
| block_5 | BlockNode | B5 | 0x4bcf1c | — |
| block_6 | BlockNode | B6 | 0x4bced0 | — |
| block_7 | BlockNode | B7 | 0x4bced8 | — |
| block_8 | BlockNode | B8 | 0x4bcedc | — |
| block_9 | BlockNode | B9 | 0x4bcf2c | — |
| block_10 | BlockNode | B10 | 0x4bcf50 | — |
| block_11 | BlockNode | B11 | 0x4bcf50 | — |
| block_12 | BlockNode | B12 | 0x4bcf94 | — |
| block_13 | BlockNode | B13 | 0x4bcf94 | — |
| block_14 | BlockNode | B14 | 0x4bcfbc | — |
| block_15 | BlockNode | B15 | 0x4bcfc8 | — |
| block_16 | BlockNode | B16 | 0x4bcfd4 | — |
| block_17 | BlockNode | B17 | 0x4bcfe4 | — |
| block_18 | BlockNode | B18 | 0x4bcff0 | — |
| block_19 | BlockNode | B19 | 0x4bd000 | — |
| block_20 | BlockNode | B20 | 0x4bd00c | — |
| block_21 | BlockNode | B21 | 0x4bd01c | — |
| block_22 | BlockNode | B22 | 0x4bd028 | — |
| block_23 | BlockNode | B23 | 0x4bd034 | — |
| block_24 | BlockNode | B24 | 0x4bd03c | — |
| block_25 | BlockNode | B25 | 0x4bd04c | — |
| block_26 | BlockNode | B26 | 0x4bd054 | — |
| block_27 | BlockNode | B27 | 0x4bd05c | — |
| block_28 | BlockNode | B28 | 0x4bd060 | — |
| block_29 | BlockNode | B29 | 0x4bd068 | — |
| block_30 | BlockNode | B30 | 0x4bd078 | — |
| block_31 | BlockNode | B31 | 0x4bd088 | — |
| block_32 | BlockNode | B32 | 0x4bd094 | — |
| block_33 | BlockNode | B33 | 0x4bd098 | — |
| stmt_0 | StmtNode | assignment | 0x4bce0c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4bce34 | 1 |
| expr_3 | ExprNode | (unique, 0x10000033, 2) (register, 0x4008, 2), (const, 0xa, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4bce34 | 2 |
| expr_5 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x10000033, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x4bce34 | 3 |
| expr_7 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x10000033, 2) | — | — |
| stmt_8 | StmtNode | load | 0x4bce44 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4bce44 | 5 |
| expr_11 | ExprNode | (unique, 0x10000102, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4bce44 | 6 |
| expr_13 | ExprNode | (unique, 0x100001da, 8) (unique, 0x10000102, 8), (const, 0x1008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4bce44 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001da, 8), (unique, 0x100003b7, 8), (const,... | — | — |
| stmt_16 | StmtNode | assignment | 0x4bce54 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4bce54 | 9 |
| expr_19 | ExprNode | None (ram, 0x4bd098, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4bce58 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4bce58 | 11 |
| expr_23 | ExprNode | (unique, 0x10000112, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4bce58 | 12 |
| expr_25 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x10000112, 8), (const, 0x1248, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4bce58 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f2, 8), (unique, 0x100003bf, 8), (const,... | — | — |
| stmt_28 | StmtNode | assignment | 0x4bce5c | 14 |
| expr_29 | ExprNode | (register, 0x40c0, 8) (register, 0x4008, 8), (const, 0x3ff, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4bce6c | 15 |
| expr_31 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4bce6c | 16 |
| expr_33 | ExprNode | (unique, 0x100002df, 8) (register, 0x40b8, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_34 | StmtNode | assignment | 0x4bce6c | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002df, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4bce74 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4bce74 | 19 |
| expr_39 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4bce74 | 20 |
| expr_41 | ExprNode | (unique, 0x10000226, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4bce74 | 21 |
| expr_43 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x10000226, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4bce74 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ef, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4bce78 | 23 |
| expr_47 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4bce78 | 24 |
| expr_49 | ExprNode | (unique, 0x10000236, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4bce78 | 25 |
| expr_51 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4bce78 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ff, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4bce7c | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (register, 0x4040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4bce7c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_58 | StmtNode | load | 0x4bce80 | 29 |
| expr_59 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4bce80 | 30 |
| expr_61 | ExprNode | (unique, 0x1000030f, 8) (register, 0x40b8, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_62 | StmtNode | assignment | 0x4bce80 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000030f, 8), (const, 0x9, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4bce84 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4bce88 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x4bce8c | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4bce8c | 35 |
| expr_71 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003e7, 8), (unique, 0x100003ef, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4bce8c | 36 |
| expr_73 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4bce8c | 37 |
| expr_75 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x10000405, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4bce8c | 38 |
| expr_77 | ExprNode | (unique, 0x10000405, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4bce90 | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (register, 0x4040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4bce90 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4bce94 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4bce98 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_86 | StmtNode | load | 0x4bce9c | 43 |
| expr_87 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000031f, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4bce9c | 44 |
| expr_89 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4bce9c | 45 |
| expr_91 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4bce9c | 46 |
| expr_93 | ExprNode | (unique, 0x10000162, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4bce9c | 47 |
| expr_95 | ExprNode | (unique, 0x10000246, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4bce9c | 48 |
| expr_97 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4bce9c | 49 |
| expr_99 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4bce9c | 50 |
| expr_101 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000024e, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4bcea0 | 51 |
| expr_103 | ExprNode | (unique, 0x7c200, 4) (register, 0x4010, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4bcea4 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (unique, 0x7c200, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4bcea8 | 53 |
| expr_107 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4bceac | 54 |
| expr_109 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4bceb0 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4bceb4 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_114 | StmtNode | call | 0x4bceb8 | 57 |
| expr_115 | ExprNode | None (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | load | 0x4bcebc | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4bcebc | 59 |
| expr_119 | ExprNode | (unique, 0x1000032f, 8) (register, 0x40b8, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_120 | StmtNode | assignment | 0x4bcebc | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000032f, 8), (const, 0xb, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4bcec0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c3, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4bcec0 | 62 |
| expr_125 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4bcec4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000055, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4bcec4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000100, 1) (unique, 0x10000055, 1), (const, 0x7, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4bcec8 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000c3, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x4bcec8 | 66 |
| expr_133 | ExprNode | None (ram, 0x4bcf10, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4bcec8 | 67 |
| expr_135 | ExprNode | (unique, 0x100003ff, 1) (unique, 0x10000100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4bcecc | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000100, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x4bcecc | 69 |
| expr_139 | ExprNode | None (ram, 0x4bcf18, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4bcecc | 70 |
| expr_141 | ExprNode | (unique, 0x10000400, 1) (unique, 0x24300, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4bced0 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x4bced8 | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4bced8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000401, 1) (unique, 0x24300, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4bced8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000403, 1) (unique, 0x10000100, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4bcedc | 75 |
| expr_151 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000401, 1), (unique, 0x10000402, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4bcedc | 76 |
| expr_153 | ExprNode | (unique, 0x100000c4, 1) (unique, 0x10000403, 1), (unique, 0x10000404, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4bcedc | 77 |
| expr_155 | ExprNode | (unique, 0x10000402, 1) (unique, 0x10000100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4bcedc | 78 |
| expr_157 | ExprNode | (unique, 0x10000404, 1) (unique, 0x24300, 1) | — | — |
| stmt_158 | StmtNode | load | 0x4bcee4 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4bcee4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000347, 8) (register, 0x40b8, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_162 | StmtNode | assignment | 0x4bcee4 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000347, 8), (const, 0xa, 8) | — | — |
| stmt_164 | StmtNode | call | 0x4bcef4 | 82 |
| expr_165 | ExprNode | (unique, 0x1000040d, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4bcef4 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4bcef4 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (unique, 0x1000040d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4bcefc | 85 |
| expr_171 | ExprNode | (register, 0x5060, 4) (unique, 0x100000cd, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4bcefc | 86 |
| expr_173 | ExprNode | (unique, 0x100000cd, 4) (unique, 0x3b200, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4bcf00 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42accccd, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4bcf04 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (unique, 0x100000c9, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4bcf04 | 89 |
| expr_179 | ExprNode | (unique, 0x100000c9, 4) (unique, 0x100000c4, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4bcf08 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x4bcf0c | 91 |
| expr_183 | ExprNode | None (ram, 0x4bcf2c, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4bcf0c | 92 |
| expr_185 | ExprNode | (unique, 0x100003f7, 4) (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4bcf1c | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (unique, 0x100000d1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4bcf1c | 94 |
| expr_189 | ExprNode | (unique, 0x1000005a, 1) (unique, 0x100003ff, 1), (unique, 0x10000400, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4bcf1c | 95 |
| expr_191 | ExprNode | (unique, 0x100000d1, 4) (unique, 0x1000005a, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4bcf24 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4bcf28 | 97 |
| expr_195 | ExprNode | (unique, 0x100003fb, 4) (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4bcf2c | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4bcf2c | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (unique, 0x100003f7, 4), (unique, 0x100003fb, 4) | — | — |
| stmt_200 | StmtNode | load | 0x4bcf30 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4bcf30 | 101 |
| expr_203 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4bcf30 | 102 |
| expr_205 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4bcf30 | 103 |
| expr_207 | ExprNode | (unique, 0x10000357, 8) (unique, 0x1000025e, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4bcf30 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000357, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4bcf40 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4bcf44 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4bcf48 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbe99999a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4bcf4c | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbe99999a, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x4bcf50 | 109 |
| expr_219 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4bcf50 | 110 |
| expr_221 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003d7, 8), (unique, 0x100003df, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4bcf50 | 111 |
| expr_223 | ExprNode | (unique, 0x100003d7, 8) (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4bcf50 | 112 |
| expr_225 | ExprNode | (unique, 0x100003df, 8) (unique, 0x10000411, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4bcf50 | 113 |
| expr_227 | ExprNode | (unique, 0x10000411, 8) (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4bcf54 | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4bcf58 | 115 |
| expr_231 | ExprNode | (register, 0x5080, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4bcf5c | 116 |
| expr_233 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x40accccd, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4bcf5c | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4bcf60 | 118 |
| expr_237 | ExprNode | (unique, 0x190f00, 4) (register, 0x5080, 4), (const, 0x40accccd, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4bcf60 | 119 |
| expr_239 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_240 | StmtNode | load | 0x4bcf64 | 120 |
| expr_241 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000367, 8) | — | — |
| stmt_242 | StmtNode | load | 0x4bcf64 | 121 |
| expr_243 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4bcf64 | 122 |
| expr_245 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4bcf64 | 123 |
| expr_247 | ExprNode | (unique, 0x10000192, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4bcf64 | 124 |
| expr_249 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4bcf64 | 125 |
| expr_251 | ExprNode | (unique, 0x10000276, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4bcf64 | 126 |
| expr_253 | ExprNode | (unique, 0x10000367, 8) (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4bcf64 | 127 |
| expr_255 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000276, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4bcf68 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4bcf6c | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4bcf70 | 130 |
| expr_261 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (const, 0x40accccd, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4bcf70 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4bcf74 | 132 |
| expr_265 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40accccd, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4bcf74 | 133 |
| expr_267 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4bcf78 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4bcf7c | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_272 | StmtNode | call | 0x4bcf80 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_274 | StmtNode | load | 0x4bcf84 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4bcf84 | 138 |
| expr_277 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4bcf84 | 139 |
| expr_279 | ExprNode | (unique, 0x10000286, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4bcf84 | 140 |
| expr_281 | ExprNode | (unique, 0x10000377, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4bcf84 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000377, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4bcf8c | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4bcf90 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x4bcf94 | 144 |
| expr_289 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4bcf94 | 145 |
| expr_291 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003c7, 8), (unique, 0x100003cf, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4bcf94 | 146 |
| expr_293 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4bcf94 | 147 |
| expr_295 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x10000419, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4bcf94 | 148 |
| expr_297 | ExprNode | (unique, 0x10000419, 8) (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | load | 0x4bcf98 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000387, 8) | — | — |
| stmt_300 | StmtNode | load | 0x4bcf98 | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4bcf98 | 151 |
| expr_303 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4bcf98 | 152 |
| expr_305 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4bcf98 | 153 |
| expr_307 | ExprNode | (unique, 0x10000296, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4bcf98 | 154 |
| expr_309 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4bcf98 | 155 |
| expr_311 | ExprNode | (unique, 0x10000387, 8) (unique, 0x10000296, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4bcf98 | 156 |
| expr_313 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000029e, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4bcf9c | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4bcfa0 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (register, 0x5140, 4), (register, 0x5020, 4) | — | — |
| stmt_318 | StmtNode | call | 0x4bcfa4 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_320 | StmtNode | load | 0x4bcfa8 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4bcfb4 | 161 |
| expr_323 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4bcfbc | 162 |
| expr_325 | ExprNode | (unique, 0x10000206, 1) (const, 0x40490fdb, 4), (unique, 0x10000202, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x4bcfbc | 163 |
| expr_327 | ExprNode | None (ram, 0x4bcfd4, 1), (unique, 0x10000206, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4bcfbc | 164 |
| expr_329 | ExprNode | (unique, 0x10000202, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4bcfc8 | 165 |
| expr_331 | ExprNode | (register, 0x5040, 4) (unique, 0x10000202, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4bcfdc | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4bcfe0 | 167 |
| expr_335 | ExprNode | (unique, 0x1000020b, 1) (unique, 0x10000207, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x4bcfe4 | 168 |
| expr_337 | ExprNode | None (ram, 0x4bcffc, 1), (unique, 0x1000020b, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x4bcfe4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000207, 4) (unique, 0x10000202, 4), (register, 0x5040, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4bcff0 | 170 |
| expr_341 | ExprNode | (register, 0x5040, 4) (unique, 0x10000207, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4bd000 | 171 |
| expr_343 | ExprNode | (unique, 0x10000210, 1) (const, 0x40490fdb, 4), (unique, 0x1000020c, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x4bd000 | 172 |
| expr_345 | ExprNode | None (ram, 0x4bd018, 1), (unique, 0x10000210, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x4bd000 | 173 |
| expr_347 | ExprNode | (unique, 0x1000020c, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4bd00c | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (unique, 0x1000020c, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4bd018 | 175 |
| expr_351 | ExprNode | (unique, 0x10000215, 1) (unique, 0x10000211, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x4bd01c | 176 |
| expr_353 | ExprNode | None (ram, 0x4bd034, 1), (unique, 0x10000215, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x4bd01c | 177 |
| expr_355 | ExprNode | (unique, 0x10000211, 4) (register, 0x5000, 4), (unique, 0x1000020c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4bd028 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (unique, 0x10000211, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4bd034 | 179 |
| expr_359 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (unique, 0x10000207, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x4bd038 | 180 |
| expr_361 | ExprNode | None (ram, 0x4bd04c, 1), (register, 0x100, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x4bd03c | 181 |
| expr_363 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (unique, 0x10000211, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x4bd040 | 182 |
| expr_365 | ExprNode | None (ram, 0x4bd04c, 1), (register, 0x100, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x4bd050 | 183 |
| expr_367 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000207, 4), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x4bd050 | 184 |
| expr_369 | ExprNode | None (ram, 0x4bd068, 1), (unique, 0x2b00, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x4bd058 | 185 |
| expr_371 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000211, 4), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x4bd058 | 186 |
| expr_373 | ExprNode | None (ram, 0x4bd068, 1), (unique, 0x2b00, 1) | — | — |
| stmt_374 | StmtNode | call | 0x4bd05c | 187 |
| expr_375 | ExprNode | (unique, 0x10000421, 4) (const, 0xa9, 4), (unique, 0x10000207, 4), (unique, 0... | — | — |
| stmt_376 | StmtNode | assignment | 0x4bd05c | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (unique, 0x10000421, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4bd060 | 189 |
| expr_379 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4bd060 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (unique, ... | — | — |
| stmt_382 | StmtNode | assignment | 0x4bd060 | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_384 | StmtNode | store | 0x4bd064 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4bd068 | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_388 | StmtNode | assignment | 0x4bd06c | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (const, 0x40c90fdb, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4bd070 | 195 |
| expr_391 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x4bd074 | 196 |
| expr_393 | ExprNode | None (ram, 0x4bd060, 1), (register, 0x100, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x4bd07c | 197 |
| expr_395 | ExprNode | (unique, 0x2b00, 1) (const, 0x40c90fdb, 4), (register, 0x5020, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x4bd07c | 198 |
| expr_397 | ExprNode | None (ram, 0x4bd098, 1), (unique, 0x2b00, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x4bd088 | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4bd088 | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4bd090 | 201 |
| expr_403 | ExprNode | (unique, 0x2800, 1) (const, 0x40c90fdb, 4), (register, 0x5020, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x4bd090 | 202 |
| expr_405 | ExprNode | None (ram, 0x4bd088, 1), (unique, 0x2800, 1) | — | — |
| stmt_406 | StmtNode | store | 0x4bd094 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4) | — | — |
| stmt_408 | StmtNode | return | 0x4bd0b4 | 204 |
| expr_409 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4bce0c | (register, 0x4008, 8) = int_zext((register, 0x4008, 2)) | (register, 0x4008, 8) | (register, 0x4008, 2) | inferred |
| 1 | 0x4bce34 | (unique, 0x10000033, 2) = int_right((register, 0x4008, 2), (const, 0xa, 8)) | (unique, 0x10000033, 2) | (register, 0x4008, 2), (const, 0xa, 8) | inferred |
| 2 | 0x4bce34 | (unique, 0x100003b7, 8) = int_zext((unique, 0x10000033, 2)) | (unique, 0x100003b7, 8) | (unique, 0x10000033, 2) | inferred |
| 3 | 0x4bce34 | (unique, 0x100003bf, 8) = int_zext((unique, 0x10000033, 2)) | (unique, 0x100003bf, 8) | (unique, 0x10000033, 2) | inferred |
| 4 | 0x4bce44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4bce44 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 6 | 0x4bce44 | (unique, 0x100001da, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x1008, 8)) | (unique, 0x100001da, 8) | (unique, 0x10000102, 8), (const, 0x1008, 8) | inferred |
| 7 | 0x4bce44 | (unique, 0xc200, 8) = ptradd((unique, 0x100001da, 8), (unique, 0x100003b7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001da, 8), (unique, 0x100003b7, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4bce54 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4bce54 | if ((unique, 0x31600, 1)) goto (ram, 0x4bd098, 1) |  | (ram, 0x4bd098, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x4bce58 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4bce58 | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 12 | 0x4bce58 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x1248, 8)) | (unique, 0x100001f2, 8) | (unique, 0x10000112, 8), (const, 0x1248, 8) | inferred |
| 13 | 0x4bce58 | (unique, 0xc200, 8) = ptradd((unique, 0x100001f2, 8), (unique, 0x100003bf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f2, 8), (unique, 0x100003bf, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4bce5c | (register, 0x40c0, 8) = int_and((register, 0x4008, 8), (const, 0x3ff, 8)) | (register, 0x40c0, 8) | (register, 0x4008, 8), (const, 0x3ff, 8) | inferred |
| 15 | 0x4bce6c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x4bce6c | (unique, 0x100002df, 8) = ptradd((register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0xe, 8)) | (unique, 0x100002df, 8) | (register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0xe, 8) | inferred |
| 17 | 0x4bce6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002df, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4bce74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x4bce74 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4bce74 | (unique, 0x10000226, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4bce74 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4bce74 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ef, 8), (const, 0x18, 8) | inferred |
| 23 | 0x4bce78 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4bce78 | (unique, 0x10000236, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4bce78 | (unique, 0x100002ff, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x100002ff, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4bce78 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002ff, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ff, 8), (const, 0x8, 8) | inferred |
| 27 | 0x4bce7c | (register, 0x5040, 4) = int2float((register, 0x4040, 4)) | (register, 0x5040, 4) | (register, 0x4040, 4) | inferred |
| 28 | 0x4bce7c | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 29 | 0x4bce80 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x4bce80 | (unique, 0x1000030f, 8) = ptradd((register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0xe, 8)) | (unique, 0x1000030f, 8) | (register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0xe, 8) | inferred |
| 31 | 0x4bce80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000030f, 8), (const, 0x9, 8) | inferred |
| 32 | 0x4bce84 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4bce88 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 34 | 0x4bce8c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 35 | 0x4bce8c | (unique, 0x3b500, 8) = phi((unique, 0x100003e7, 8), (unique, 0x100003ef, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003e7, 8), (unique, 0x100003ef, 8) | inferred |
| 36 | 0x4bce8c | (unique, 0x100003e7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003e7, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x4bce8c | (unique, 0x100003ef, 8) = copy((unique, 0x10000405, 8)) | (unique, 0x100003ef, 8) | (unique, 0x10000405, 8) | inferred |
| 38 | 0x4bce8c | (unique, 0x10000405, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000405, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x4bce90 | (register, 0x5060, 4) = int2float((register, 0x4040, 4)) | (register, 0x5060, 4) | (register, 0x4040, 4) | inferred |
| 40 | 0x4bce90 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 41 | 0x4bce94 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3c23d70a, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3c23d70a, 4) | inferred |
| 42 | 0x4bce98 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x3c23d70a, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3c23d70a, 4) | inferred |
| 43 | 0x4bce9c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000031f, 8) | exact |
| 44 | 0x4bce9c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 45 | 0x4bce9c | (unique, 0x1000015a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4bce9c | (unique, 0x10000162, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4bce9c | (unique, 0x10000246, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4bce9c | (unique, 0x1000024e, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4bce9c | (unique, 0x1000031f, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4bce9c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000024e, 8), (const, 0x4, 8) | inferred |
| 51 | 0x4bcea0 | (unique, 0x7c200, 4) = int_sext((register, 0x4010, 1)) | (unique, 0x7c200, 4) | (register, 0x4010, 1) | inferred |
| 52 | 0x4bcea4 | (register, 0x5020, 4) = int2float((unique, 0x7c200, 4)) | (register, 0x5020, 4) | (unique, 0x7c200, 4) | inferred |
| 53 | 0x4bcea8 | (register, 0x5140, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x4bceac | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x4bceb0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 56 | 0x4bceb4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 57 | 0x4bceb8 | (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 58 | 0x4bcebc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x4bcebc | (unique, 0x1000032f, 8) = ptradd((register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0xe, 8)) | (unique, 0x1000032f, 8) | (register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0xe, 8) | inferred |
| 60 | 0x4bcebc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000032f, 8), (const, 0xb, 8) | inferred |
| 61 | 0x4bcec0 | (unique, 0x100000c3, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x100000c3, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 62 | 0x4bcec0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 63 | 0x4bcec4 | (unique, 0x10000055, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000055, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 64 | 0x4bcec4 | (unique, 0x10000100, 1) = int_and((unique, 0x10000055, 1), (const, 0x7, 1)) | (unique, 0x10000100, 1) | (unique, 0x10000055, 1), (const, 0x7, 1) | inferred |
| 65 | 0x4bcec8 | (unique, 0x31500, 1) = int_equal((unique, 0x100000c3, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x100000c3, 1), (const, 0x0, 1) | inferred |
| 66 | 0x4bcec8 | if ((unique, 0x31500, 1)) goto (ram, 0x4bcf10, 1) |  | (ram, 0x4bcf10, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x4bcec8 | (unique, 0x100003ff, 1) = copy((unique, 0x10000100, 1)) | (unique, 0x100003ff, 1) | (unique, 0x10000100, 1) | inferred |
| 68 | 0x4bcecc | (unique, 0x31500, 1) = int_equal((unique, 0x10000100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000100, 1), (const, 0x0, 1) | inferred |
| 69 | 0x4bcecc | if ((unique, 0x31500, 1)) goto (ram, 0x4bcf18, 1) |  | (ram, 0x4bcf18, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x4bcecc | (unique, 0x10000400, 1) = copy((unique, 0x24300, 1)) | (unique, 0x10000400, 1) | (unique, 0x24300, 1) | inferred |
| 71 | 0x4bced0 | (register, 0x108, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 72 | 0x4bced8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 73 | 0x4bced8 | (unique, 0x10000401, 1) = copy((unique, 0x24300, 1)) | (unique, 0x10000401, 1) | (unique, 0x24300, 1) | inferred |
| 74 | 0x4bced8 | (unique, 0x10000403, 1) = copy((unique, 0x10000100, 1)) | (unique, 0x10000403, 1) | (unique, 0x10000100, 1) | inferred |
| 75 | 0x4bcedc | (unique, 0x3b200, 1) = phi((unique, 0x10000401, 1), (unique, 0x10000402, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000401, 1), (unique, 0x10000402, 1) | inferred |
| 76 | 0x4bcedc | (unique, 0x100000c4, 1) = phi((unique, 0x10000403, 1), (unique, 0x10000404, 1)) | (unique, 0x100000c4, 1) | (unique, 0x10000403, 1), (unique, 0x10000404, 1) | inferred |
| 77 | 0x4bcedc | (unique, 0x10000402, 1) = copy((unique, 0x10000100, 1)) | (unique, 0x10000402, 1) | (unique, 0x10000100, 1) | inferred |
| 78 | 0x4bcedc | (unique, 0x10000404, 1) = copy((unique, 0x24300, 1)) | (unique, 0x10000404, 1) | (unique, 0x24300, 1) | inferred |
| 79 | 0x4bcee4 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x4bcee4 | (unique, 0x10000347, 8) = ptradd((register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0xe, 8)) | (unique, 0x10000347, 8) | (register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0xe, 8) | inferred |
| 81 | 0x4bcee4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000347, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000347, 8), (const, 0xa, 8) | inferred |
| 82 | 0x4bcef4 | (unique, 0x1000040d, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x1000040d, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 83 | 0x4bcef4 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 84 | 0x4bcef4 | (register, 0x5020, 4) = cast((unique, 0x1000040d, 4)) | (register, 0x5020, 4) | (unique, 0x1000040d, 4) | inferred |
| 85 | 0x4bcefc | (register, 0x5060, 4) = int2float((unique, 0x100000cd, 4)) | (register, 0x5060, 4) | (unique, 0x100000cd, 4) | inferred |
| 86 | 0x4bcefc | (unique, 0x100000cd, 4) = int_zext((unique, 0x3b200, 1)) | (unique, 0x100000cd, 4) | (unique, 0x3b200, 1) | inferred |
| 87 | 0x4bcf00 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42accccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42accccd, 4) | inferred |
| 88 | 0x4bcf04 | (register, 0x5000, 4) = int2float((unique, 0x100000c9, 4)) | (register, 0x5000, 4) | (unique, 0x100000c9, 4) | inferred |
| 89 | 0x4bcf04 | (unique, 0x100000c9, 4) = int_zext((unique, 0x100000c4, 1)) | (unique, 0x100000c9, 4) | (unique, 0x100000c4, 1) | inferred |
| 90 | 0x4bcf08 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 91 | 0x4bcf0c | branch((ram, 0x4bcf2c, 1)) |  | (ram, 0x4bcf2c, 1) | inferred |
| 92 | 0x4bcf0c | (unique, 0x100003f7, 4) = copy((register, 0x5020, 4)) | (unique, 0x100003f7, 4) | (register, 0x5020, 4) | inferred |
| 93 | 0x4bcf1c | (register, 0x5000, 4) = int2float((unique, 0x100000d1, 4)) | (register, 0x5000, 4) | (unique, 0x100000d1, 4) | inferred |
| 94 | 0x4bcf1c | (unique, 0x1000005a, 1) = phi((unique, 0x100003ff, 1), (unique, 0x10000400, 1)) | (unique, 0x1000005a, 1) | (unique, 0x100003ff, 1), (unique, 0x10000400, 1) | inferred |
| 95 | 0x4bcf1c | (unique, 0x100000d1, 4) = int_zext((unique, 0x1000005a, 1)) | (unique, 0x100000d1, 4) | (unique, 0x1000005a, 1) | inferred |
| 96 | 0x4bcf24 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 97 | 0x4bcf28 | (unique, 0x100003fb, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003fb, 4) | (register, 0x5000, 4) | inferred |
| 98 | 0x4bcf2c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x4bcf2c | (register, 0x5020, 4) = phi((unique, 0x100003f7, 4), (unique, 0x100003fb, 4)) | (register, 0x5020, 4) | (unique, 0x100003f7, 4), (unique, 0x100003fb, 4) | inferred |
| 100 | 0x4bcf30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x4bcf30 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4bcf30 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4bcf30 | (unique, 0x10000357, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0x1000025e, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4bcf30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000357, 8), (const, 0x18, 8) | inferred |
| 105 | 0x4bcf40 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 106 | 0x4bcf44 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4bcf48 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbe99999a, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbe99999a, 4) | inferred |
| 108 | 0x4bcf4c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbe99999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbe99999a, 4) | inferred |
| 109 | 0x4bcf50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 110 | 0x4bcf50 | (unique, 0x3b500, 8) = phi((unique, 0x100003d7, 8), (unique, 0x100003df, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003d7, 8), (unique, 0x100003df, 8) | inferred |
| 111 | 0x4bcf50 | (unique, 0x100003d7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003d7, 8) | (unique, 0x23700, 8) | inferred |
| 112 | 0x4bcf50 | (unique, 0x100003df, 8) = copy((unique, 0x10000411, 8)) | (unique, 0x100003df, 8) | (unique, 0x10000411, 8) | inferred |
| 113 | 0x4bcf50 | (unique, 0x10000411, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000411, 8) | (unique, 0x23700, 8) | inferred |
| 114 | 0x4bcf54 | (register, 0x5040, 4) = float_mult((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x4bcf58 | (register, 0x5080, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 116 | 0x4bcf5c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x40accccd, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x40accccd, 4) | inferred |
| 117 | 0x4bcf5c | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 118 | 0x4bcf60 | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (const, 0x40accccd, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (const, 0x40accccd, 4) | inferred |
| 119 | 0x4bcf60 | (register, 0x5120, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 120 | 0x4bcf64 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000367, 8) | exact |
| 121 | 0x4bcf64 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 122 | 0x4bcf64 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 123 | 0x4bcf64 | (unique, 0x10000192, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 124 | 0x4bcf64 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4bcf64 | (unique, 0x10000276, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4bcf64 | (unique, 0x10000367, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 127 | 0x4bcf64 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000276, 8), (const, 0x4, 8) | inferred |
| 128 | 0x4bcf68 | (register, 0x5020, 4) = float_mult((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x4bcf6c | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x4bcf70 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x40accccd, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x40accccd, 4) | inferred |
| 131 | 0x4bcf70 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 132 | 0x4bcf74 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40accccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40accccd, 4) | inferred |
| 133 | 0x4bcf74 | (register, 0x5140, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 134 | 0x4bcf78 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 135 | 0x4bcf7c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 136 | 0x4bcf80 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 137 | 0x4bcf84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x4bcf84 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x4bcf84 | (unique, 0x10000286, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4bcf84 | (unique, 0x10000377, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 141 | 0x4bcf84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000377, 8), (const, 0x18, 8) | inferred |
| 142 | 0x4bcf8c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 143 | 0x4bcf90 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 144 | 0x4bcf94 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 145 | 0x4bcf94 | (unique, 0x3b500, 8) = phi((unique, 0x100003c7, 8), (unique, 0x100003cf, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003c7, 8), (unique, 0x100003cf, 8) | inferred |
| 146 | 0x4bcf94 | (unique, 0x100003c7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003c7, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x4bcf94 | (unique, 0x100003cf, 8) = copy((unique, 0x10000419, 8)) | (unique, 0x100003cf, 8) | (unique, 0x10000419, 8) | inferred |
| 148 | 0x4bcf94 | (unique, 0x10000419, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000419, 8) | (unique, 0x23700, 8) | inferred |
| 149 | 0x4bcf98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000387, 8) | exact |
| 150 | 0x4bcf98 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 151 | 0x4bcf98 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4bcf98 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 153 | 0x4bcf98 | (unique, 0x10000296, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 154 | 0x4bcf98 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 155 | 0x4bcf98 | (unique, 0x10000387, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0x10000296, 8), (const, 0x0, 8) | inferred |
| 156 | 0x4bcf98 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000029e, 8), (const, 0x4, 8) | inferred |
| 157 | 0x4bcf9c | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 158 | 0x4bcfa0 | (register, 0x5020, 4) = float_sub((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |
| 159 | 0x4bcfa4 | (register, 0x5000, 4) = (ram, 0x32e0f0, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32e0f0, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 160 | 0x4bcfa8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 161 | 0x4bcfb4 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 162 | 0x4bcfbc | (unique, 0x10000206, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x10000202, 4)) | (unique, 0x10000206, 1) | (const, 0x40490fdb, 4), (unique, 0x10000202, 4) | inferred |
| 163 | 0x4bcfbc | if ((unique, 0x10000206, 1)) goto (ram, 0x4bcfd4, 1) |  | (ram, 0x4bcfd4, 1), (unique, 0x10000206, 1) | inferred |
| 164 | 0x4bcfbc | (unique, 0x10000202, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x10000202, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 165 | 0x4bcfc8 | (register, 0x5040, 4) = float_add((unique, 0x10000202, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5040, 4) | (unique, 0x10000202, 4), (const, 0xc0c90fdb, 4) | inferred |
| 166 | 0x4bcfdc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 167 | 0x4bcfe0 | (unique, 0x1000020b, 1) = float_less((unique, 0x10000207, 4), (const, 0xc0490fdb, 4)) | (unique, 0x1000020b, 1) | (unique, 0x10000207, 4), (const, 0xc0490fdb, 4) | inferred |
| 168 | 0x4bcfe4 | if ((unique, 0x1000020b, 1)) goto (ram, 0x4bcffc, 1) |  | (ram, 0x4bcffc, 1), (unique, 0x1000020b, 1) | inferred |
| 169 | 0x4bcfe4 | (unique, 0x10000207, 4) = phi((unique, 0x10000202, 4), (register, 0x5040, 4)) | (unique, 0x10000207, 4) | (unique, 0x10000202, 4), (register, 0x5040, 4) | inferred |
| 170 | 0x4bcff0 | (register, 0x5040, 4) = float_add((unique, 0x10000207, 4), (const, 0x40c90fdb, 4)) | (register, 0x5040, 4) | (unique, 0x10000207, 4), (const, 0x40c90fdb, 4) | inferred |
| 171 | 0x4bd000 | (unique, 0x10000210, 1) = float_less((const, 0x40490fdb, 4), (unique, 0x1000020c, 4)) | (unique, 0x10000210, 1) | (const, 0x40490fdb, 4), (unique, 0x1000020c, 4) | inferred |
| 172 | 0x4bd000 | if ((unique, 0x10000210, 1)) goto (ram, 0x4bd018, 1) |  | (ram, 0x4bd018, 1), (unique, 0x10000210, 1) | inferred |
| 173 | 0x4bd000 | (unique, 0x1000020c, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x1000020c, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 174 | 0x4bd00c | (register, 0x5000, 4) = float_add((unique, 0x1000020c, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x1000020c, 4), (const, 0xc0c90fdb, 4) | inferred |
| 175 | 0x4bd018 | (unique, 0x10000215, 1) = float_less((unique, 0x10000211, 4), (const, 0xc0490fdb, 4)) | (unique, 0x10000215, 1) | (unique, 0x10000211, 4), (const, 0xc0490fdb, 4) | inferred |
| 176 | 0x4bd01c | if ((unique, 0x10000215, 1)) goto (ram, 0x4bd034, 1) |  | (ram, 0x4bd034, 1), (unique, 0x10000215, 1) | inferred |
| 177 | 0x4bd01c | (unique, 0x10000211, 4) = phi((register, 0x5000, 4), (unique, 0x1000020c, 4)) | (unique, 0x10000211, 4) | (register, 0x5000, 4), (unique, 0x1000020c, 4) | inferred |
| 178 | 0x4bd028 | (register, 0x5000, 4) = float_add((unique, 0x10000211, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (unique, 0x10000211, 4), (const, 0x40c90fdb, 4) | inferred |
| 179 | 0x4bd034 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (unique, 0x10000207, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (unique, 0x10000207, 4) | inferred |
| 180 | 0x4bd038 | if ((register, 0x100, 1)) goto (ram, 0x4bd04c, 1) |  | (ram, 0x4bd04c, 1), (register, 0x100, 1) | inferred |
| 181 | 0x4bd03c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (unique, 0x10000211, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (unique, 0x10000211, 4) | inferred |
| 182 | 0x4bd040 | if ((register, 0x100, 1)) goto (ram, 0x4bd04c, 1) |  | (ram, 0x4bd04c, 1), (register, 0x100, 1) | inferred |
| 183 | 0x4bd050 | (unique, 0x2b00, 1) = float_lessequal((unique, 0x10000207, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000207, 4), (const, 0x0, 4) | inferred |
| 184 | 0x4bd050 | if ((unique, 0x2b00, 1)) goto (ram, 0x4bd068, 1) |  | (ram, 0x4bd068, 1), (unique, 0x2b00, 1) | inferred |
| 185 | 0x4bd058 | (unique, 0x2b00, 1) = float_lessequal((unique, 0x10000211, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000211, 4), (const, 0x0, 4) | inferred |
| 186 | 0x4bd058 | if ((unique, 0x2b00, 1)) goto (ram, 0x4bd068, 1) |  | (ram, 0x4bd068, 1), (unique, 0x2b00, 1) | inferred |
| 187 | 0x4bd05c | (unique, 0x10000421, 4) = (const, 0xa9, 4)((unique, 0x10000207, 4), (unique, 0x10000211, 4)) | (unique, 0x10000421, 4) | (const, 0xa9, 4), (unique, 0x10000207, 4), (unique, 0x10000211, 4) | inferred |
| 188 | 0x4bd05c | (register, 0x5000, 4) = cast((unique, 0x10000421, 4)) | (register, 0x5000, 4) | (unique, 0x10000421, 4) | inferred |
| 189 | 0x4bd060 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 190 | 0x4bd060 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x10000207, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x10000207, 4) | inferred |
| 191 | 0x4bd060 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 192 | 0x4bd064 | *((register, 0x4018, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4) | exact |
| 193 | 0x4bd068 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 194 | 0x4bd06c | (register, 0x5000, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (const, 0x40c90fdb, 4) | inferred |
| 195 | 0x4bd070 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 196 | 0x4bd074 | if ((register, 0x100, 1)) goto (ram, 0x4bd060, 1) |  | (ram, 0x4bd060, 1), (register, 0x100, 1) | inferred |
| 197 | 0x4bd07c | (unique, 0x2b00, 1) = float_less((const, 0x40c90fdb, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x40c90fdb, 4), (register, 0x5020, 4) | inferred |
| 198 | 0x4bd07c | if ((unique, 0x2b00, 1)) goto (ram, 0x4bd098, 1) |  | (ram, 0x4bd098, 1), (unique, 0x2b00, 1) | inferred |
| 199 | 0x4bd088 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xc0c90fdb, 4) | inferred |
| 200 | 0x4bd088 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 201 | 0x4bd090 | (unique, 0x2800, 1) = float_less((const, 0x40c90fdb, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (const, 0x40c90fdb, 4), (register, 0x5020, 4) | inferred |
| 202 | 0x4bd090 | if ((unique, 0x2800, 1)) goto (ram, 0x4bd088, 1) |  | (ram, 0x4bd088, 1), (unique, 0x2800, 1) | inferred |
| 203 | 0x4bd094 | *((register, 0x4018, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5020, 4) | exact |
| 204 | 0x4bd0b4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x4bce0c\n0x4bce54"]
    BB1["Block 1\n0x4bce58\n0x4bce8c"]
    BB2["Block 2\n0x4bce8c\n0x4bce8c"]
    BB3["Block 3\n0x4bce8c\n0x4bcec8"]
    BB4["Block 4\n0x4bcecc\n0x4bcecc"]
    BB5["Block 5\n0x4bcf1c\n0x4bcf28"]
    BB6["Block 6\n0x4bced0\n0x4bced8"]
    BB7["Block 7\n0x4bced8\n0x4bcedc"]
    BB8["Block 8\n0x4bcedc\n0x4bcf0c"]
    BB9["Block 9\n0x4bcf2c\n0x4bcf50"]
    BB10["Block 10\n0x4bcf50\n0x4bcf50"]
    BB11["Block 11\n0x4bcf50\n0x4bcf94"]
    BB12["Block 12\n0x4bcf94\n0x4bcf94"]
    BB13["Block 13\n0x4bcf94\n0x4bcfbc"]
    BB14["Block 14\n0x4bcfbc\n0x4bcfbc"]
    BB15["Block 15\n0x4bcfc8\n0x4bcfd0"]
    BB16["Block 16\n0x4bcfd4\n0x4bcfe4"]
    BB17["Block 17\n0x4bcfe4\n0x4bcfe4"]
    BB18["Block 18\n0x4bcff0\n0x4bcff8"]
    BB19["Block 19\n0x4bd000\n0x4bd000"]
    BB20["Block 20\n0x4bd00c\n0x4bd014"]
    BB21["Block 21\n0x4bd01c\n0x4bd01c"]
    BB22["Block 22\n0x4bd028\n0x4bd030"]
    BB23["Block 23\n0x4bd034\n0x4bd038"]
    BB24["Block 24\n0x4bd03c\n0x4bd040"]
    BB25["Block 25\n0x4bd04c\n0x4bd050"]
    BB26["Block 26\n0x4bd054\n0x4bd058"]
    BB27["Block 27\n0x4bd05c\n0x4bd05c"]
    BB28["Block 28\n0x4bd060\n0x4bd064"]
    BB29["Block 29\n0x4bd068\n0x4bd074"]
    BB30["Block 30\n0x4bd078\n0x4bd07c"]
    BB31["Block 31\n0x4bd088\n0x4bd090"]
    BB32["Block 32\n0x4bd094\n0x4bd094"]
    BB33["Block 33\n0x4bd098\n0x4bd0b4"]
    BB0 -->|"branch false"| BB33
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB14
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB17
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB19
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB21
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB28
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB31
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bce0c | 0x4bce54 | 0 | 2 |
| 1 | 0x4bce58 | 0x4bce8c | 1 | 2 |
| 2 | 0x4bce8c | 0x4bce8c | 1 | 1 |
| 3 | 0x4bce8c | 0x4bcec8 | 2 | 2 |
| 4 | 0x4bcecc | 0x4bcecc | 1 | 2 |
| 5 | 0x4bcf1c | 0x4bcf28 | 2 | 1 |
| 6 | 0x4bced0 | 0x4bced8 | 1 | 2 |
| 7 | 0x4bced8 | 0x4bcedc | 1 | 1 |
| 8 | 0x4bcedc | 0x4bcf0c | 2 | 1 |
| 9 | 0x4bcf2c | 0x4bcf50 | 2 | 2 |
| 10 | 0x4bcf50 | 0x4bcf50 | 1 | 1 |
| 11 | 0x4bcf50 | 0x4bcf94 | 2 | 2 |
| 12 | 0x4bcf94 | 0x4bcf94 | 1 | 1 |
| 13 | 0x4bcf94 | 0x4bcfbc | 2 | 1 |
| 14 | 0x4bcfbc | 0x4bcfbc | 2 | 2 |
| 15 | 0x4bcfc8 | 0x4bcfd0 | 1 | 1 |
| 16 | 0x4bcfd4 | 0x4bcfe4 | 1 | 1 |
| 17 | 0x4bcfe4 | 0x4bcfe4 | 2 | 2 |
| 18 | 0x4bcff0 | 0x4bcff8 | 1 | 1 |
| 19 | 0x4bd000 | 0x4bd000 | 2 | 2 |
| 20 | 0x4bd00c | 0x4bd014 | 1 | 1 |
| 21 | 0x4bd01c | 0x4bd01c | 2 | 2 |
| 22 | 0x4bd028 | 0x4bd030 | 1 | 1 |
| 23 | 0x4bd034 | 0x4bd038 | 1 | 2 |
| 24 | 0x4bd03c | 0x4bd040 | 1 | 2 |
| 25 | 0x4bd04c | 0x4bd050 | 2 | 2 |
| 26 | 0x4bd054 | 0x4bd058 | 1 | 2 |
| 27 | 0x4bd05c | 0x4bd05c | 1 | 1 |
| 28 | 0x4bd060 | 0x4bd064 | 3 | 1 |
| 29 | 0x4bd068 | 0x4bd074 | 3 | 2 |
| 30 | 0x4bd078 | 0x4bd07c | 1 | 2 |
| 31 | 0x4bd088 | 0x4bd090 | 2 | 2 |
| 32 | 0x4bd094 | 0x4bd094 | 1 | 1 |
| 33 | 0x4bd098 | 0x4bd0b4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x4bce0c\n0x4bce57"]
    BB1["Block 1\n0x4bce58\n0x4bcecb"]
    BB2["Block 2\n0x4bcecc\n0x4bcecf"]
    BB3["Block 3\n0x4bced0\n0x4bcf0f"]
    BB4["Block 4\n0x4bcf10\n0x4bcf17"]
    BB5["Block 5\n0x4bcf18\n0x4bcf1b"]
    BB6["Block 6\n0x4bcf1c\n0x4bcf2b"]
    BB7["Block 7\n0x4bcf2c\n0x4bcfbf"]
    BB8["Block 8\n0x4bcfc0\n0x4bcfc7"]
    BB9["Block 9\n0x4bcfc8\n0x4bcfd3"]
    BB10["Block 10\n0x4bcfd4\n0x4bcfe7"]
    BB11["Block 11\n0x4bcfe8\n0x4bcfef"]
    BB12["Block 12\n0x4bcff0\n0x4bcffb"]
    BB13["Block 13\n0x4bcffc\n0x4bd003"]
    BB14["Block 14\n0x4bd004\n0x4bd00b"]
    BB15["Block 15\n0x4bd00c\n0x4bd017"]
    BB16["Block 16\n0x4bd018\n0x4bd01f"]
    BB17["Block 17\n0x4bd020\n0x4bd027"]
    BB18["Block 18\n0x4bd028\n0x4bd033"]
    BB19["Block 19\n0x4bd034\n0x4bd03b"]
    BB20["Block 20\n0x4bd03c\n0x4bd043"]
    BB21["Block 21\n0x4bd044\n0x4bd04b"]
    BB22["Block 22\n0x4bd04c\n0x4bd053"]
    BB23["Block 23\n0x4bd054\n0x4bd05b"]
    BB24["Block 24\n0x4bd05c\n0x4bd05f"]
    BB25["Block 25\n0x4bd060\n0x4bd067"]
    BB26["Block 26\n0x4bd068\n0x4bd077"]
    BB27["Block 27\n0x4bd078\n0x4bd07f"]
    BB28["Block 28\n0x4bd080\n0x4bd087"]
    BB29["Block 29\n0x4bd088\n0x4bd093"]
    BB30["Block 30\n0x4bd094\n0x4bd097"]
    BB31["Block 31\n0x4bd098\n0x4bd0b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB31
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB25
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB25
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4bce0c | 0x4bce57 | 19 |
| 1 | 0x4bce58 | 0x4bcecb | 29 |
| 2 | 0x4bcecc | 0x4bcecf | 1 |
| 3 | 0x4bced0 | 0x4bcf0f | 16 |
| 4 | 0x4bcf10 | 0x4bcf17 | 2 |
| 5 | 0x4bcf18 | 0x4bcf1b | 1 |
| 6 | 0x4bcf1c | 0x4bcf2b | 4 |
| 7 | 0x4bcf2c | 0x4bcfbf | 37 |
| 8 | 0x4bcfc0 | 0x4bcfc7 | 2 |
| 9 | 0x4bcfc8 | 0x4bcfd3 | 3 |
| 10 | 0x4bcfd4 | 0x4bcfe7 | 5 |
| 11 | 0x4bcfe8 | 0x4bcfef | 2 |
| 12 | 0x4bcff0 | 0x4bcffb | 3 |
| 13 | 0x4bcffc | 0x4bd003 | 2 |
| 14 | 0x4bd004 | 0x4bd00b | 2 |
| 15 | 0x4bd00c | 0x4bd017 | 3 |
| 16 | 0x4bd018 | 0x4bd01f | 2 |
| 17 | 0x4bd020 | 0x4bd027 | 2 |
| 18 | 0x4bd028 | 0x4bd033 | 3 |
| 19 | 0x4bd034 | 0x4bd03b | 2 |
| 20 | 0x4bd03c | 0x4bd043 | 2 |
| 21 | 0x4bd044 | 0x4bd04b | 2 |
| 22 | 0x4bd04c | 0x4bd053 | 2 |
| 23 | 0x4bd054 | 0x4bd05b | 2 |
| 24 | 0x4bd05c | 0x4bd05f | 1 |
| 25 | 0x4bd060 | 0x4bd067 | 2 |
| 26 | 0x4bd068 | 0x4bd077 | 4 |
| 27 | 0x4bd078 | 0x4bd07f | 2 |
| 28 | 0x4bd080 | 0x4bd087 | 2 |
| 29 | 0x4bd088 | 0x4bd093 | 3 |
| 30 | 0x4bd094 | 0x4bd097 | 1 |
| 31 | 0x4bd098 | 0x4bd0b7 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 3 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 3 | 9 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 23 | 28 |
| 23 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |
| parameter | InvertDirLink | typedef Int8 char |
| parameter | Link | /DWARF/pathfind.h/CLinkAddress pack()... |
| parameter | LinkCoorsX | float |
| parameter | pTargetOrientation | float * |
| parameter | LinkCoorsY | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (ram, 0x32e0f0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClipTargetOrientationToLink["ClipTargetOrientationToLink"]
    SteerAICarWithPhysicsFollowPath_Racing_caller["SteerAICarWithPhysicsFollowPath_Racing"]
    SteerAICarWithPhysicsFollowPath_Racing_caller --> ClipTargetOrientationToLink
    GetATanOfXY_callee["GetATanOfXY"]
    ClipTargetOrientationToLink -->|"call"| GetATanOfXY_callee
    None_callee[""]
    ClipTargetOrientationToLink -->|"call"| None_callee
    GetATanOfXY_callee["GetATanOfXY"]
    ClipTargetOrientationToLink -->|"call"| GetATanOfXY_callee
    GetATanOfXY_callee["GetATanOfXY"]
    ClipTargetOrientationToLink -->|"call"| GetATanOfXY_callee
    None_callee[""]
    ClipTargetOrientationToLink -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysicsFollowPath_Racing` | `CCarCtrl` | `0x4b8a24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4bceb8` | No | Yes | GetATanOfXY |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4bcef4` | No | No |  |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4bcf80` | No | Yes | GetATanOfXY |
| `GetATanOfXY` | `CGeneral` | `0x32e0f0` | `0x4bcfa4` | No | Yes | GetATanOfXY |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4bd05c` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871538` | — | — | INDIRECTION | No | Yes |
| `0x8b33c8` | — | — | DATA | No | Yes |
| `0x4b9104` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b91fc` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b925c` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b92bc` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b931c` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9370` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9528` | CCarCtrl::SteerAICarWithPhysicsFollowPath_Racing | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CCarCtrl::ClipTargetOrientationToLink | CCarCtrl | WRITE | Yes | Yes |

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

