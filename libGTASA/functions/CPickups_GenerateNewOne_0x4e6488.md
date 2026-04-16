# Function: `GenerateNewOne`

> **Qualified Name:** `CPickups::GenerateNewOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6488` |
| **Signature** | `Int32 GenerateNewOne(CVector Coors, UInt32 ModelIndex, UInt8 Type, UInt32 ArgMonetaryValue, UInt32 ArgMoneyPerDay, bool bPingOutOfPlayer, char * pString)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 219 |
| **Body Range** | `0x4e6488` .. `0x4e67f3` |

## Function Metadata

**Comment:**

pickups.cpp:629
DWARF DIE: 5c233b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e6488
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: Int32 GenerateNewOne(CVector Coors, UInt32 ModelIndex, UInt8 Type, UInt32 ArgMonetaryValue, UInt32 ArgMoneyPerDay, bool bPingOutOfPlayer, char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: GiveUsAPickUpObject @ 0x4e46d4 | CPickup
 * CALLEE: Add @ 0x32b1e0 | CWorld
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
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: UInt32 * | UInt32
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: ushort | ushort
 * TYPE: UInt8 * | UInt8
 * TYPE: CObject * * | CObject
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* pickups.cpp:629
   DWARF DIE: 5c233b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int32 CPickups::GenerateNewOne
                (CVector Coors,UInt32 ModelIndex,UInt8 Type,UInt32 ArgMonetaryValue,
                UInt32 ArgMoneyPerDay,bool bPingOutOfPlayer,char *pString)

{
  UInt32 *pUVar1;
  byte bVar2;
  CSimpleTransform *pCVar3;
  byte bVar4;
  CMatrix *pCVar5;
  uint32 uVar6;
  bool bVar7;
  int iVar8;
  byte bVar9;
  long lVar10;
  UInt8 *pUVar11;
  ushort uVar12;
  int iVar13;
  CObject **ppCVar14;
  uint uVar15;
  undefined1 *puVar16;
  float fVar17;
  float fVar18;
  
                    /* Unresolved local var: bool bFoundFreeSlot@[???]
                       Unresolved local var: Int32 FreeSlot@[???] */
  if (((Type == '\v') || (Type == '\r')) || (bPingOutOfPlayer)) {
    pUVar11 = &aPickUps[0x26b].Type;
    lVar10 = 0x26c;
    do {
      if (*pUVar11 == '\0') {
        lVar10 = lVar10 + -1;
        if (0x26b < (int)lVar10) {
          return 0xffffffff;
        }
        goto LAB_004e65cc;
      }
      lVar10 = lVar10 + -1;
      pUVar11 = pUVar11 + -0x24;
    } while (0 < lVar10);
  }
  pUVar11 = &aPickUps[0].Type;
  lVar10 = 0;
  do {
    if (*pUVar11 == '\0') goto LAB_004e65cc;
    pUVar11 = pUVar11 + 0x24;
    bVar7 = lVar10 < 0x26b;
    lVar10 = lVar10 + 1;
  } while (bVar7);
  pUVar11 = &aPickUps[0].Type;
  lVar10 = 0;
  do {
    if (*pUVar11 == '\b') goto LAB_004e65a0;
    pUVar11 = pUVar11 + 0x24;
    bVar7 = lVar10 < 0x26b;
    lVar10 = lVar10 + 1;
  } while (bVar7);
  pUVar11 = &aPickUps[0].Type;
  lVar10 = 0;
  while ((*pUVar11 & 0xfe) != 4) {
    pUVar11 = pUVar11 + 0x24;
    bVar7 = 0x26a < lVar10;
    lVar10 = lVar10 + 1;
    if (bVar7) {
      return 0xffffffff;
    }
  }
LAB_004e65a0:
                    /* Begin: inline void GetRidOfObjects(CPickup * this) */
  ppCVar14 = &aPickUps[(int)lVar10].pObject;
  if (*ppCVar14 != (CObject *)0x0) {
    CWorld::Remove((CEntity *)*ppCVar14);
    if (*ppCVar14 != (CObject *)0x0) {
      (*((*ppCVar14)->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])();
    }
    *ppCVar14 = (CObject *)0x0;
  }
LAB_004e65cc:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  uVar15 = (uint)lVar10;
  pUVar11 = &aPickUps[(int)uVar15].Type;
  *pUVar11 = Type;
  uVar6 = CTimer::m_snTimeInMilliseconds;
  puVar16 = &aPickUps[(int)uVar15].field_0x21;
  bVar4 = *puVar16;
  aPickUps[(int)uVar15].MonetaryValue = ArgMonetaryValue;
  aPickUps[(int)uVar15].RegenerationTime = uVar6;
  bVar2 = bPingOutOfPlayer << 1;
  aPickUps[(int)uVar15].MoneyPerDay = (UInt16)ArgMoneyPerDay;
  aPickUps[(int)uVar15].CurrentValue = 0.0;
  *puVar16 = bVar4 & 0xf8 | bVar2;
  if (8 < Type - 4) goto switchD_004e663c_caseD_6;
  pUVar1 = &aPickUps[(int)uVar15].RegenerationTime;
  switch((uint)Type) {
  case 4:
    iVar8 = 20000;
    break;
  case 5:
    iVar8 = 120000;
    break;
  default:
    goto switchD_004e663c_caseD_6;
  case 8:
    iVar8 = 30000;
    break;
  case 9:
  case 10:
    *pUVar11 = '\t';
    *pUVar1 = uVar6 + 0x5dc;
    if (1 < (byte)(Type - 0xb)) goto switchD_004e663c_caseD_6;
  case 0xb:
  case 0xc:
    *pUVar11 = '\v';
    *pUVar1 = uVar6 + 0x5dc;
    goto switchD_004e663c_caseD_6;
  }
  *pUVar1 = uVar6 + iVar8;
switchD_004e663c_caseD_6:
  aPickUps[(int)uVar15].MI = (UInt16)ModelIndex;
                    /* Begin: inline Int32 FindTextIndexForString(char * pString) */
  if (pString == (char *)0x0) {
    bVar9 = 0;
  }
  else {
    iVar8 = strcasecmp("PROP_3",pString);
    if ((iVar8 == 0) || (iVar8 = strcasecmp("PROP_3X",pString), iVar8 == 0)) {
      bVar9 = 0x10;
    }
    else {
      iVar8 = strcasecmp("PROP_4",pString);
      bVar9 = (iVar8 == 0) << 5;
    }
  }
                    /* Begin: inline bool IsPickUpCloseEnoughForObjects(CPickup * this)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = TheCamera.super_CPlaceable.m_pMat;
                    /* Begin: inline void SetCoors(CPickup * this, CVector NewCoordinates) */
  bVar4 = bVar4 & 0x88 | bVar2;
  iVar8 = (int)(Coors.super_RwV3d.x * 8.0);
  iVar13 = (int)(Coors.super_RwV3d.y * 8.0);
  *puVar16 = bVar4 | bVar9;
  aPickUps[(int)uVar15].CoorsZ = (Int16)(int)(Coors.super_RwV3d.z * 8.0);
  aPickUps[(int)uVar15].CoorsX = (Int16)iVar8;
  aPickUps[(int)uVar15].CoorsY = (Int16)iVar13;
  pCVar3 = &TheCamera.super_CPlaceable.m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar5->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector GetCoors(CPickup * this) */
  fVar18 = (pCVar3->m_translate).super_RwV3d.x - (float)iVar8 * 0.125;
  fVar17 = (pCVar3->m_translate).super_RwV3d.y - (float)iVar13 * 0.125;
                    /* Begin: inline float Magnitude2D(CVector * this) */
  bVar7 = SQRT(fVar17 * fVar17 + fVar18 * fVar18) < 100.0;
  *puVar16 = bVar4 & 0xb0 | bVar9 | bVar2 & 2 | bVar7 << 3;
  ppCVar14 = &aPickUps[(int)uVar15].pObject;
  *ppCVar14 = (CObject *)0x0;
  if (bVar7) {
    CPickup::GiveUsAPickUpObject(aPickUps + (int)uVar15,ppCVar14,-1);
    if (*ppCVar14 != (CObject *)0x0) {
      CWorld::Add((CEntity *)*ppCVar14);
    }
  }
                    /* Begin: inline int32 GetNewUniquePickupIndex(int32 ArrayIndex) */
  uVar12 = 1;
  if (aPickUps[(int)uVar15].ReferenceIndex < 0xfffe) {
    uVar12 = aPickUps[(int)uVar15].ReferenceIndex + 1;
  }
                    /* Begin: inline int32 GetUniquePickupIndex(int32 ArrayIndex)
                       Unresolved local var: int32 UniqueId@[???] */
  aPickUps[(int)uVar15].ReferenceIndex = uVar12;
  return uVar15 | (uint)uVar12 << 0x10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6488` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4e6488` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4e6488` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4e64d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xb, 1)` | Integer equality comparison (==) |
| 4 | `0x4e64d8` | **CBRANCH** | `` | `(ram, 0x4e64e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4e64dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| 6 | `0x4e64e0` | **CBRANCH** | `` | `(ram, 0x4e64e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4e64e4` | **CBRANCH** | `` | `(ram, 0x4e6514, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4e64f4` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4e64f4` | **PTRADD** | `(unique, 0x1000024e, 8)` | `(unique, 0x1000023e, 8), (const, 0x26b, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4e64f4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000024e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4e64f8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x26c, 8)` | Direct copy/assignment of a value |
| 12 | `0x4e64fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 13 | `0x4e64fc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4e64fc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4e6500` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x4e6500` | **CBRANCH** | `` | `(ram, 0x4e658c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4e6504` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 18 | `0x4e650c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffdc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4e6510` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 20 | `0x4e6510` | **CBRANCH** | `` | `(ram, 0x4e64fc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4e651c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x4e6520` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4e6520` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000206, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4e6520` | **COPY** | `(unique, 0x100004e1, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 25 | `0x4e6524` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 26 | `0x4e6524` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4e6524` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x100004e1, 8), (unique, 0x100004e9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4e6528` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x4e6528` | **CBRANCH** | `` | `(ram, 0x4e65cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4e6530` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 31 | `0x4e6534` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4e6538` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40d8, 8), (const, 0x26b, 8)` | Signed integer less-than (<) |
| 33 | `0x4e6538` | **CBRANCH** | `` | `(ram, 0x4e6524, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4e6538` | **COPY** | `(unique, 0x100004e9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 35 | `0x4e653c` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x4e6540` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4e6540` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000020e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4e6540` | **COPY** | `(unique, 0x100004d1, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 39 | `0x4e6544` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 40 | `0x4e6544` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4e6544` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x100004d1, 8), (unique, 0x100004d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4e6548` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 43 | `0x4e654c` | **CBRANCH** | `` | `(ram, 0x4e65a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4e6554` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 45 | `0x4e6558` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x4e655c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40d8, 8), (const, 0x26b, 8)` | Signed integer less-than (<) |
| 47 | `0x4e655c` | **CBRANCH** | `` | `(ram, 0x4e6544, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4e655c` | **COPY** | `(unique, 0x100004d9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 49 | `0x4e6560` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x4e6564` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4e6564` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000216, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4e6564` | **COPY** | `(unique, 0x100004c1, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 53 | `0x4e6568` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 54 | `0x4e6568` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4e6568` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x100004c1, 8), (unique, 0x100004c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4e656c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 57 | `0x4e6570` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 58 | `0x4e6574` | **CBRANCH** | `` | `(ram, 0x4e65a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4e657c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 60 | `0x4e6580` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4e6584` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x26a, 8), (register, 0x40d8, 8)` | Signed integer less-than (<) |
| 62 | `0x4e6584` | **CBRANCH** | `` | `(ram, 0x4e6568, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4e6584` | **COPY** | `(unique, 0x100004c9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 64 | `0x4e658c` | **INT_ADD** | `(register, 0x40d8, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 65 | `0x4e6590` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x4e6594` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x26b, 4), (register, 0x40d8, 4)` | Signed integer less-than (<) |
| 67 | `0x4e6594` | **CBRANCH** | `` | `(ram, 0x4e65cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4e65a0` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4e65a4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x4e65a4` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x4e65a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 72 | `0x4e65a8` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4e65a8` | **PTRADD** | `(unique, 0x1000031e, 8)` | `(unique, 0x10000146, 8), (unique, 0x6db00, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4e65a8` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x1000031e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4e65ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x4e65ac` | **CBRANCH** | `` | `(ram, 0x4e65cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4e65b0` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x100004f1, 8)` | Direct function call |
| 78 | `0x4e65b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4e65b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4e65b0` | **CAST** | `(unique, 0x100004f1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 81 | `0x4e65b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 82 | `0x4e65b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x4e65b8` | **CBRANCH** | `` | `(ram, 0x4e65c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4e65bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000458, 8)` | Load value from memory address |
| 85 | `0x4e65bc` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4e65bc` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x100003ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4e65bc` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x10000438, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4e65bc` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x10000448, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4e65c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x4e65c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4e65c4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 92 | `0x4e65c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4e65c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4e65c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 8)` | Store value to memory address |
| 95 | `0x4e65c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4e65c8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4e65c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4e65c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4e65cc` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4e65cc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4e65cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4e65e4` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x4e65e4` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4e65e4` | **PTRADD** | `(register, 0x40c0, 8)` | `(unique, 0x1000013e, 8), (unique, 0x1000046d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x4e65e4` | **INT_SEXT** | `(unique, 0x1000046d, 8)` | `(unique, 0x100004f9, 4)` | Sign-extend integer to a larger bit-width |
| 106 | `0x4e65e4` | **INT_SEXT** | `(unique, 0x10000475, 8)` | `(unique, 0x100004fd, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x4e65e4` | **INT_SEXT** | `(unique, 0x1000047d, 8)` | `(unique, 0x10000501, 4)` | Sign-extend integer to a larger bit-width |
| 108 | `0x4e65e4` | **INT_SEXT** | `(unique, 0x10000485, 8)` | `(unique, 0x10000505, 4)` | Sign-extend integer to a larger bit-width |
| 109 | `0x4e65e4` | **INT_SEXT** | `(unique, 0x1000048d, 8)` | `(unique, 0x10000509, 4)` | Sign-extend integer to a larger bit-width |
| 110 | `0x4e65e4` | **INT_SEXT** | `(unique, 0x10000495, 8)` | `(unique, 0x1000050d, 4)` | Sign-extend integer to a larger bit-width |
| 111 | `0x4e65e4` | **INT_SEXT** | `(unique, 0x1000049d, 8)` | `(unique, 0x10000511, 4)` | Sign-extend integer to a larger bit-width |
| 112 | `0x4e65e4` | **CAST** | `(unique, 0x100004f9, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 113 | `0x4e65e4` | **CAST** | `(unique, 0x100004fd, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 114 | `0x4e65e4` | **CAST** | `(unique, 0x10000501, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 115 | `0x4e65e4` | **CAST** | `(unique, 0x10000505, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 116 | `0x4e65e4` | **CAST** | `(unique, 0x10000509, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 117 | `0x4e65e4` | **CAST** | `(unique, 0x1000050d, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 118 | `0x4e65e4` | **CAST** | `(unique, 0x10000511, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 119 | `0x4e65ec` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x10000516, 4)` | Sign-extend integer to a larger bit-width |
| 120 | `0x4e65ec` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x1000051a, 4)` | Sign-extend integer to a larger bit-width |
| 121 | `0x4e65ec` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x1000051e, 4)` | Sign-extend integer to a larger bit-width |
| 122 | `0x4e65ec` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x10000522, 4)` | Sign-extend integer to a larger bit-width |
| 123 | `0x4e65ec` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x1000052e, 4)` | Sign-extend integer to a larger bit-width |
| 124 | `0x4e65ec` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x1000053a, 4)` | Sign-extend integer to a larger bit-width |
| 125 | `0x4e65ec` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x1000053e, 4)` | Sign-extend integer to a larger bit-width |
| 126 | `0x4e65ec` | **CAST** | `(unique, 0x10000516, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 127 | `0x4e65ec` | **CAST** | `(unique, 0x1000051a, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 128 | `0x4e65ec` | **CAST** | `(unique, 0x1000051e, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 129 | `0x4e65ec` | **CAST** | `(unique, 0x10000522, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 130 | `0x4e65ec` | **CAST** | `(unique, 0x1000052e, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 131 | `0x4e65ec` | **CAST** | `(unique, 0x1000053a, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 132 | `0x4e65ec` | **CAST** | `(unique, 0x1000053e, 4)` | `(register, 0x40d8, 4)` | Type cast without changing bit representation |
| 133 | `0x4e65f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 1)` | Store value to memory address |
| 134 | `0x4e65f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4e65f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4e65f4` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4e65f4` | **PTRADD** | `(unique, 0x1000032e, 8)` | `(unique, 0x1000021e, 8), (unique, 0x10000475, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x4e65f4` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000032e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4e65f4` | **COPY** | `(unique, 0x100004ad, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 140 | `0x4e65f8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 141 | `0x4e65f8` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4e65f8` | **PTRADD** | `(unique, 0x1000033e, 8)` | `(unique, 0x1000022e, 8), (unique, 0x1000047d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x4e65f8` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x1000033e, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4e6604` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x4, 4)` | Integer subtraction |
| 145 | `0x4e6604` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 146 | `0x4e660c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 147 | `0x4e660c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100004ad, 4)` | Store value to memory address |
| 148 | `0x4e660c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4e660c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4e660c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4e660c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4e660c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4e660c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4e660c` | **PTRADD** | `(unique, 0x1000034e, 8)` | `(unique, 0x10000166, 8), (unique, 0x10000485, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x4e660c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000034e, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4e660c` | **PTRADD** | `(unique, 0x1000035e, 8)` | `(unique, 0x10000176, 8), (unique, 0x1000048d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x4e660c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000035e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4e6610` | **INT_AND** | `(unique, 0x1000010b, 1)` | `(unique, 0x49f00, 1), (const, 0xf8, 1)` | Bitwise AND |
| 159 | `0x4e6614` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000010b, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 160 | `0x4e6614` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4020, 1), (const, 0x1, 1)` | Left bit shift |
| 161 | `0x4e6618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 162 | `0x4e6618` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 163 | `0x4e6618` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4e6618` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4e6618` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4e6618` | **PTRADD** | `(unique, 0x1000036e, 8)` | `(unique, 0x100001c6, 8), (unique, 0x10000495, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x4e6618` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000036e, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4e661c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ae, 8), (const, 0x0, 4)` | Store value to memory address |
| 169 | `0x4e661c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4e661c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4e661c` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4e6620` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 173 | `0x4e6620` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4e6620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4e6624` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x8, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 176 | `0x4e6624` | **CBRANCH** | `` | `(ram, 0x4e6694, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 177 | `0x4e6638` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4e6638` | **PTRADD** | `(unique, 0x1000037e, 8)` | `(unique, 0x10000186, 8), (unique, 0x1000049d, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x4e6638` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000037e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4e663c` | **BRANCHIND** | `` | `(register, 0x4050, 4)` | Indirect (computed) branch; target from register/memory |
| 181 | `0x4e6648` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x9, 1)` | Store value to memory address |
| 182 | `0x4e6648` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4e6648` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4e664c` | **INT_SUB** | `(unique, 0x24300, 1)` | `(register, 0x4008, 1), (const, 0xb, 1)` | Integer subtraction |
| 185 | `0x4e6650` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100004ad, 4), (const, 0x5dc, 4)` | Integer addition |
| 186 | `0x4e6658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 187 | `0x4e6658` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4e6658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4e665c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 1), (unique, 0x10000515, 1)` | Unsigned integer less-than (<) |
| 190 | `0x4e665c` | **CBRANCH** | `` | `(ram, 0x4e6694, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 191 | `0x4e665c` | **CAST** | `(unique, 0x10000515, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 192 | `0x4e6660` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4e6660` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4e6664` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100004ad, 4), (const, 0x5dc, 4)` | Integer addition |
| 195 | `0x4e6668` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0xb, 1)` | Store value to memory address |
| 196 | `0x4e6668` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4e6668` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4e666c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 199 | `0x4e666c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4e666c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4e6670` | **BRANCH** | `` | `(ram, 0x4e6694, 1)` | Unconditional jump to target address |
| 202 | `0x4e6674` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4e20, 4)` | Direct copy/assignment of a value |
| 203 | `0x4e6678` | **BRANCH** | `` | `(ram, 0x4e668c, 1)` | Unconditional jump to target address |
| 204 | `0x4e6680` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x1d4c0, 4)` | Direct copy/assignment of a value |
| 205 | `0x4e6684` | **BRANCH** | `` | `(ram, 0x4e668c, 1)` | Unconditional jump to target address |
| 206 | `0x4e6688` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7530, 4)` | Direct copy/assignment of a value |
| 207 | `0x4e668c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100004ad, 4), (register, 0x4040, 4)` | Integer addition |
| 208 | `0x4e668c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x53700, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x4e6690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 210 | `0x4e6690` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4e6690` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4e6694` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4e6694` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4e669c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 215 | `0x4e669c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x4e669c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4e669c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4e669c` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x4e669c` | **PTRADD** | `(unique, 0x1000038e, 8)` | `(unique, 0x100001d6, 8), (register, 0x40c8, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x4e669c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000038e, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4e66a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 222 | `0x4e66a0` | **CBRANCH** | `` | `(ram, 0x4e66ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 223 | `0x4e66b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000126, 8), (register, 0x4028, 8)` | Direct function call |
| 224 | `0x4e66b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4e66b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4e66b0` | **COPY** | `(unique, 0x10000126, 8)` | `(const, 0x840dee, 8)` | Direct copy/assignment of a value |
| 227 | `0x4e66b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 228 | `0x4e66b4` | **CBRANCH** | `` | `(ram, 0x4e66f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 229 | `0x4e66c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000012e, 8), (register, 0x4028, 8)` | Direct function call |
| 230 | `0x4e66c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4e66c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4e66c4` | **COPY** | `(unique, 0x1000012e, 8)` | `(const, 0x840df5, 8)` | Direct copy/assignment of a value |
| 233 | `0x4e66c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 234 | `0x4e66c8` | **CBRANCH** | `` | `(ram, 0x4e66f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 235 | `0x4e66d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000136, 8), (register, 0x4028, 8)` | Direct function call |
| 236 | `0x4e66d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4e66d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4e66d8` | **COPY** | `(unique, 0x10000136, 8)` | `(const, 0x840dfd, 8)` | Direct copy/assignment of a value |
| 239 | `0x4e66dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 240 | `0x4e66e4` | **INT_LEFT** | `(unique, 0x4fd00, 1)` | `(register, 0x108, 1), (const, 0x5, 1)` | Left bit shift |
| 241 | `0x4e66e8` | **BRANCH** | `` | `(ram, 0x4e66f8, 1)` | Unconditional jump to target address |
| 242 | `0x4e66ec` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 243 | `0x4e66f0` | **BRANCH** | `` | `(ram, 0x4e66f8, 1)` | Unconditional jump to target address |
| 244 | `0x4e66f4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| 245 | `0x4e66f4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x4e66f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x4e66f8` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4fd00, 1), (register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4e66f8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x4e66f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x4e66f8` | **COPY** | `(unique, 0x100004a5, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 251 | `0x4e6710` | **INT_AND** | `(unique, 0x10000103, 1)` | `(unique, 0x49f00, 1), (const, 0x88, 1)` | Bitwise AND |
| 252 | `0x4e6710` | **INT_OR** | `(unique, 0x24900, 1)` | `(unique, 0x10000103, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 253 | `0x4e6714` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5040, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 254 | `0x4e6714` | **TRUNC** | `(register, 0x4068, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 255 | `0x4e6718` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24900, 1), (register, 0x4040, 1)` | Bitwise OR |
| 256 | `0x4e671c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 257 | `0x4e671c` | **TRUNC** | `(register, 0x4050, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 258 | `0x4e6720` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 259 | `0x4e6720` | **TRUNC** | `(register, 0x4060, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 260 | `0x4e6724` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 261 | `0x4e6724` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4e6724` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4e6728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 264 | `0x4e6728` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 265 | `0x4e6728` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4e6728` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4e6728` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4e6728` | **PTRADD** | `(unique, 0x1000039e, 8)` | `(unique, 0x100001b6, 8), (register, 0x40c8, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x4e6728` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000039e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4e672c` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4e672c` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x4e672c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4e6730` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100004a5, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 274 | `0x4e6734` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004a5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4e6738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 276 | `0x4e6738` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x4e6738` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4e6738` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4e6738` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4e6738` | **PTRADD** | `(unique, 0x100003ae, 8)` | `(unique, 0x10000196, 8), (register, 0x40c8, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x4e6738` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003ae, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x4e673c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 283 | `0x4e673c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 284 | `0x4e673c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4e673c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4e673c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4e673c` | **PTRADD** | `(unique, 0x100003be, 8)` | `(unique, 0x100001a6, 8), (register, 0x40c8, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x4e673c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003be, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4e6740` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 290 | `0x4e6740` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004b1, 8), (unique, 0x100004b9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4e6740` | **COPY** | `(unique, 0x100004b1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 292 | `0x4e6740` | **COPY** | `(unique, 0x100004b9, 8)` | `(unique, 0x10000526, 8)` | Direct copy/assignment of a value |
| 293 | `0x4e6740` | **CAST** | `(unique, 0x10000526, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 294 | `0x4e6744` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000450, 8)` | Load value from memory address |
| 295 | `0x4e6744` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 296 | `0x4e6744` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4e6744` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4e6744` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x1000040f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4e6744` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000041f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4e6744` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x4e6744` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x4e674c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 303 | `0x4e6754` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 304 | `0x4e6754` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 305 | `0x4e6758` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4060, 4)` | P-code operation |
| 306 | `0x4e675c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 307 | `0x4e675c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 308 | `0x4e6764` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 309 | `0x4e6768` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 310 | `0x4e6768` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 311 | `0x4e676c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 312 | `0x4e6774` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| 313 | `0x4e6780` | **INT_LEFT** | `(unique, 0x10000100, 1)` | `(register, 0x100, 1), (const, 0x3, 4)` | Left bit shift |
| 314 | `0x4e6780` | **INT_OR** | `(unique, 0x100000fb, 1)` | `(unique, 0x10000120, 1), (register, 0x4040, 1)` | Bitwise OR |
| 315 | `0x4e6780` | **INT_OR** | `(unique, 0x100000fc, 1)` | `(unique, 0x10000125, 1), (unique, 0x10000100, 1)` | Bitwise OR |
| 316 | `0x4e6780` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000fb, 1), (unique, 0x100000fc, 1)` | Bitwise OR |
| 317 | `0x4e6780` | **INT_AND** | `(unique, 0x10000120, 1)` | `(unique, 0x24900, 1), (const, 0xb0, 1)` | Bitwise AND |
| 318 | `0x4e6780` | **INT_AND** | `(unique, 0x10000125, 1)` | `(unique, 0x28200, 1), (const, 0x2, 1)` | Bitwise AND |
| 319 | `0x4e6784` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 320 | `0x4e6784` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4e6784` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4e6788` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 323 | `0x4e6788` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4e6788` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4e6788` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x4e6788` | **PTRADD** | `(unique, 0x100003ce, 8)` | `(unique, 0x10000156, 8), (register, 0x40c8, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x4e6788` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x100003ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x4e678c` | **CBRANCH** | `` | `(ram, 0x4e67ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 329 | `0x4e679c` | **CALL** | `` | `(ram, 0x4e46d4, 8), (register, 0x40c0, 8), (register, 0x4098, 8), (co...` | Direct function call |
| 330 | `0x4e679c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4e679c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4e67a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 333 | `0x4e67a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 334 | `0x4e67a4` | **CBRANCH** | `` | `(ram, 0x4e67ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 335 | `0x4e67a8` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000532, 8)` | Direct function call |
| 336 | `0x4e67a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4e67a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4e67a8` | **CAST** | `(unique, 0x10000532, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 339 | `0x4e67ac` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x4e67ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x4e67b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 342 | `0x4e67b4` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x4e67b4` | **PTRADD** | `(unique, 0x100003de, 8)` | `(unique, 0x100001e6, 8), (register, 0x40c8, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x4e67b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003de, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x4e67c0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Unsigned integer less-than (<) |
| 346 | `0x4e67c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 347 | `0x4e67c4` | **INT_ADD** | `(unique, 0x3c500, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 348 | `0x4e67c4` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(register, 0x4058, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x4e67c4` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 350 | `0x4e67c8` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x1000011b, 4), (const, 0x10, 4)` | Left bit shift |
| 351 | `0x4e67c8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40d8, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 352 | `0x4e67c8` | **INT_ZEXT** | `(unique, 0x1000011b, 4)` | `(unique, 0x3c500, 2)` | Zero-extend integer to a larger bit-width |
| 353 | `0x4e67cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2)` | Store value to memory address |
| 354 | `0x4e67cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4e67cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4e67cc` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x4e67cc` | **PTRADD** | `(unique, 0x100003ee, 8)` | `(unique, 0x100001f6, 8), (register, 0x40c8, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x4e67cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003ee, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x4e67d0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 360 | `0x4e67d0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 361 | `0x4e67f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 362 | `0x4e67f0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 363 | `0x4e67f0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 364 | `0x4e67f0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 365 | `0x4e67f0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 366 | `0x4e67f0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 367 | `0x4e67f0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 368 | `0x4e67f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 369 | `0x4e67f0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 370 | `0x4e67f0` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 371 | `0x4e67f0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 372 | `0x4e67f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 805 | 808 | 3 |
| Type | (register, 0x4008, 1) | ? | — | 64 | 2309 | 2245 |
| ModelIndex | (register, 0x4000, 4) | ? | — | 1073 | 1073 | 0 |
| ArgMoneyPerDay | (register, 0x4018, 4) | ? | — | 1072 | 1072 | 0 |
| ArgMonetaryValue | (register, 0x4010, 4) | ? | — | 382 | 382 | 0 |
| pString | (register, 0x4028, 8) | ? | — | 452 | 490 | 38 |
| bPingOutOfPlayer | (register, 0x4020, 1) | ? | — | 88 | 2320 | 2232 |
| bVar2 | (unique, 0x28200, 1) | ? | — | 402 | 2413 | 2011 |
| pUVar1 | (unique, 0x23700, 8) | ? | — | 733 | 2490 | 1757 |
| iVar8 | (unique, 0x53700, 4) | ? | — | 777 | 2060 | 1283 |
| iVar8 | (register, 0x4000, 4) | ? | — | 464 | 465 | 1 |
| iVar8 | (register, 0x4000, 4) | ? | — | 477 | 478 | 1 |
| iVar8 | (register, 0x4000, 4) | ? | — | 490 | 496 | 6 |
| iVar8 | (register, 0x4040, 4) | ? | — | 769 | 2060 | 1291 |
| iVar8 | (register, 0x4040, 4) | ? | — | 2060 | 2062 | 2 |
| iVar8 | (register, 0x4040, 4) | ? | — | 2060 | 2061 | 1 |
| iVar8 | (register, 0x4050, 4) | ? | — | 524 | 1075 | 551 |
| bVar7 | (unique, 0x2400, 1) | ? | — | 162 | 163 | 1 |
| bVar7 | (unique, 0x2400, 1) | ? | — | 210 | 211 | 1 |
| bVar7 | (unique, 0x2400, 1) | ? | — | 260 | 261 | 1 |
| bVar7 | (register, 0x100, 1) | ? | — | 647 | 2086 | 1439 |
| lVar10 | (unique, 0x100004c1, 8) | ? | — | 1624 | 2554 | 930 |
| lVar10 | (unique, 0x100004c9, 8) | ? | — | 1624 | 2555 | 931 |
| lVar10 | (unique, 0x100004d1, 8) | ? | — | 1628 | 2556 | 928 |
| lVar10 | (unique, 0x100004d9, 8) | ? | — | 1628 | 2557 | 929 |
| lVar10 | (unique, 0x100004e1, 8) | ? | — | 1629 | 2558 | 929 |
| lVar10 | (unique, 0x100004e9, 8) | ? | — | 1629 | 2559 | 930 |
| lVar10 | (register, 0x4040, 8) | ? | — | 106 | 1432 | 1326 |
| lVar10 | (register, 0x4040, 8) | ? | — | 100 | 1432 | 1332 |
| lVar10 | (register, 0x4040, 8) | ? | — | 106 | 1432 | 1326 |
| lVar10 | (register, 0x40d8, 8) | ? | — | 1619 | 1627 | 8 |
| lVar10 | (register, 0x40d8, 8) | ? | — | 151 | 1629 | 1478 |
| lVar10 | (register, 0x40d8, 8) | ? | — | 1618 | 1627 | 9 |
| lVar10 | (register, 0x40d8, 8) | ? | — | 199 | 1628 | 1429 |
| lVar10 | (register, 0x40d8, 8) | ? | — | 249 | 1626 | 1377 |
| lVar10 | (register, 0x40d8, 8) | ? | — | 707 | 1627 | 920 |
| bVar9 | (unique, 0x4fd00, 1) | ? | — | 2315 | 2318 | 3 |
| bVar9 | (register, 0x4040, 1) | ? | — | 650 | 2315 | 1665 |
| bVar9 | (register, 0x4040, 1) | ? | — | 2315 | 2317 | 2 |
| bVar9 | (register, 0x4040, 1) | ? | — | 2315 | 2316 | 1 |
| bVar4 | (unique, 0x24900, 1) | ? | — | 2312 | 2408 | 96 |
| bVar4 | (unique, 0x49f00, 1) | ? | — | 360 | 2311 | 1951 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1026 | 2508 | 1482 |
| pCVar3 | (unique, 0x100004b1, 8) | ? | — | 1026 | 2552 | 1526 |
| pCVar3 | (unique, 0x100004b9, 8) | ? | — | 1026 | 2553 | 1527 |
| uVar6 | (unique, 0x100004ad, 4) | ? | — | 384 | 2551 | 2167 |
| pCVar5 | (unique, 0x100004a5, 8) | ? | — | 548 | 2550 | 2002 |
| puVar16 | (register, 0x40d8, 8) | ? | — | 360 | 2482 | 2122 |
| uVar15 | (register, 0x40d8, 4) | ? | — | 698 | 2577 | 1879 |
| fVar18 | (register, 0x5020, 4) | ? | — | 594 | 613 | 19 |
| fVar17 | (register, 0x5000, 4) | ? | — | 601 | 608 | 7 |
| uVar12 | (unique, 0x3c500, 2) | ? | — | 702 | 2334 | 1632 |
| uVar12 | (unique, 0x3c500, 2) | ? | — | 2331 | 2332 | 1 |
| uVar12 | (register, 0x4058, 2) | ? | — | 2332 | 2333 | 1 |
| pUVar11 | (unique, 0x23700, 8) | ? | — | 1473 | 2453 | 980 |
| pUVar11 | (unique, 0x23700, 8) | ? | — | 158 | 1473 | 1315 |
| pUVar11 | (unique, 0x23700, 8) | ? | — | 1469 | 2454 | 985 |
| pUVar11 | (unique, 0x23700, 8) | ? | — | 206 | 1469 | 1263 |
| pUVar11 | (unique, 0x23700, 8) | ? | — | 1462 | 2455 | 993 |
| pUVar11 | (unique, 0x23700, 8) | ? | — | 256 | 1462 | 1206 |
| pUVar11 | (unique, 0x24100, 8) | ? | — | 1475 | 2452 | 977 |
| pUVar11 | (register, 0x4040, 8) | ? | — | 358 | 2480 | 2122 |
| pUVar11 | (register, 0x4048, 8) | ? | — | 102 | 1475 | 1373 |
| pUVar11 | (register, 0x4048, 8) | ? | — | 117 | 1475 | 1358 |
| pUVar11 | (register, 0x4048, 8) | ? | — | 134 | 1473 | 1339 |
| pUVar11 | (register, 0x4048, 8) | ? | — | 173 | 1469 | 1296 |
| pUVar11 | (register, 0x4048, 8) | ? | — | 221 | 1462 | 1241 |
| ppCVar14 | (register, 0x4098, 8) | ? | — | 660 | 2500 | 1840 |
| ppCVar14 | (register, 0x40c8, 8) | ? | — | 321 | 2478 | 2157 |
| iVar13 | (register, 0x4060, 4) | ? | — | 528 | 1076 | 548 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Type | typedef UInt8 uchar | 1 |
| ModelIndex | typedef UInt32 dword | 1 |
| ArgMoneyPerDay | typedef UInt32 dword | 1 |
| ArgMonetaryValue | typedef UInt32 dword | 1 |
| pString | char * | 1 |
| bPingOutOfPlayer | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ModelIndex | typedef UInt32 dword | (register, 0x4000, 4) |
| iVar8 | int | (register, 0x4000, 4) |
| iVar8 | int | (register, 0x4000, 4) |
| iVar8 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (register, 0x4040, 4) | 0x4e668c | INT_ADD@0x4e668c |
| lVar10 | (register, 0x4040, 8) | 0x4e64fc | INT_ADD@0x4e658c, INT_ADD@0x4e6504 |
| lVar10 | (register, 0x40d8, 8) | 0x4e65cc | SUBPIECE@0x4e65e4 |
| lVar10 | (register, 0x40d8, 8) | 0x4e6524 | INT_ADD@0x4e6530, INT_SLESS@0x4e6538, MULTIEQUAL@0x4e65cc |
| lVar10 | (register, 0x40d8, 8) | 0x4e65a0 | SUBPIECE@0x4e65a4, MULTIEQUAL@0x4e65cc, MULTIEQUAL@0x4e65cc |
| lVar10 | (register, 0x40d8, 8) | 0x4e6544 | INT_ADD@0x4e6554, INT_SLESS@0x4e655c, MULTIEQUAL@0x4e65a0 |
| lVar10 | (register, 0x40d8, 8) | 0x4e6568 | INT_ADD@0x4e657c, INT_SLESS@0x4e6584, MULTIEQUAL@0x4e65a0 |
| bVar9 | (register, 0x4040, 1) | 0x4e66f8 | INT_OR@0x4e6718, INT_OR@0x4e6780 |
| pCVar3 | (unique, 0x3b500, 8) | 0x4e6740 | PTRSUB@0x4e6744, PTRSUB@0x4e6744 |
| uVar12 | (unique, 0x3c500, 2) | 0x4e67c4 | INT_ZEXT@0x4e67c8, STORE@0x4e67cc |
| pUVar11 | (register, 0x4048, 8) | 0x4e64fc | LOAD@0x4e64fc, PTRADD@0x4e650c |
| pUVar11 | (register, 0x4048, 8) | 0x4e6524 | LOAD@0x4e6524, PTRADD@0x4e6534 |
| pUVar11 | (register, 0x4048, 8) | 0x4e6544 | LOAD@0x4e6544, PTRADD@0x4e6558 |
| pUVar11 | (register, 0x4048, 8) | 0x4e6568 | LOAD@0x4e6568, PTRADD@0x4e6580 |

### SSA Def-Use Graph

Nodes: 70 | Edges: 199

## Decompiler AST

Nodes: 791 | Edges: 790

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e6488 | — |
| block_1 | BlockNode | B1 | 0x4e64dc | — |
| block_2 | BlockNode | B2 | 0x4e64e4 | — |
| block_3 | BlockNode | B3 | 0x4e64e8 | — |
| block_4 | BlockNode | B4 | 0x4e64fc | — |
| block_5 | BlockNode | B5 | 0x4e658c | — |
| block_6 | BlockNode | B6 | 0x4e6598 | — |
| block_7 | BlockNode | B7 | 0x4e6504 | — |
| block_8 | BlockNode | B8 | 0x4e6514 | — |
| block_9 | BlockNode | B9 | 0x4e6524 | — |
| block_10 | BlockNode | B10 | 0x4e652c | — |
| block_11 | BlockNode | B11 | 0x4e653c | — |
| block_12 | BlockNode | B12 | 0x4e6544 | — |
| block_13 | BlockNode | B13 | 0x4e6550 | — |
| block_14 | BlockNode | B14 | 0x4e6560 | — |
| block_15 | BlockNode | B15 | 0x4e6568 | — |
| block_16 | BlockNode | B16 | 0x4e6578 | — |
| block_17 | BlockNode | B17 | 0x4e6598 | — |
| block_18 | BlockNode | B18 | 0x4e65a0 | — |
| block_19 | BlockNode | B19 | 0x4e65b0 | — |
| block_20 | BlockNode | B20 | 0x4e65bc | — |
| block_21 | BlockNode | B21 | 0x4e65c8 | — |
| block_22 | BlockNode | B22 | 0x4e65cc | — |
| block_23 | BlockNode | B23 | 0x4e6628 | — |
| block_24 | BlockNode | B24 | 0x4e6640 | — |
| block_25 | BlockNode | B25 | 0x4e6660 | — |
| block_26 | BlockNode | B26 | 0x4e6688 | — |
| block_27 | BlockNode | B27 | 0x4e667c | — |
| block_28 | BlockNode | B28 | 0x4e6674 | — |
| block_29 | BlockNode | B29 | 0x4e668c | — |
| block_30 | BlockNode | B30 | 0x4e6694 | — |
| block_31 | BlockNode | B31 | 0x4e66ec | — |
| block_32 | BlockNode | B32 | 0x4e66a4 | — |
| block_33 | BlockNode | B33 | 0x4e66b8 | — |
| block_34 | BlockNode | B34 | 0x4e66f4 | — |
| block_35 | BlockNode | B35 | 0x4e66cc | — |
| block_36 | BlockNode | B36 | 0x4e66f8 | — |
| block_37 | BlockNode | B37 | 0x4e6740 | — |
| block_38 | BlockNode | B38 | 0x4e6740 | — |
| block_39 | BlockNode | B39 | 0x4e6790 | — |
| block_40 | BlockNode | B40 | 0x4e67a8 | — |
| block_41 | BlockNode | B41 | 0x4e67ac | — |
| block_42 | BlockNode | B42 | 0x4e67c4 | — |
| block_43 | BlockNode | B43 | 0x4e67c4 | — |
| stmt_0 | StmtNode | assignment | 0x4e6488 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e6488 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e6488 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e64d0 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0xb, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4e64d8 | 4 |
| expr_9 | ExprNode | None (ram, 0x4e64e8, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e64dc | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0xd, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x4e64e0 | 6 |
| expr_13 | ExprNode | None (ram, 0x4e64e8, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x4e64e4 | 7 |
| expr_15 | ExprNode | None (ram, 0x4e6514, 1), (register, 0x4020, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e64f4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000023e, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e64f4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x1000023e, 8), (const, 0x26b, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x4e64f4 | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000024e, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e64f8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x26c, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4e64fc | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e64fc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e64fc | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e6500 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x4e6500 | 16 |
| expr_33 | ExprNode | None (ram, 0x4e658c, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e6504 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e650c | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffdc, 8), ... | — | — |
| stmt_38 | StmtNode | assignment | 0x4e6510 | 19 |
| expr_39 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x4e6510 | 20 |
| expr_41 | ExprNode | None (ram, 0x4e64fc, 1), (unique, 0x2800, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e651c | 21 |
| expr_43 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e6520 | 22 |
| expr_45 | ExprNode | (unique, 0x10000206, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e6520 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000206, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e6520 | 24 |
| expr_49 | ExprNode | (unique, 0x100004e1, 8) (register, 0x40d8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4e6524 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e6524 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e6524 | 27 |
| expr_55 | ExprNode | (register, 0x40d8, 8) (unique, 0x100004e1, 8), (unique, 0x100004e9, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4e6528 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x4e6528 | 29 |
| expr_59 | ExprNode | None (ram, 0x4e65cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e6530 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e6534 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e6538 | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (register, 0x40d8, 8), (const, 0x26b, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x4e6538 | 33 |
| expr_67 | ExprNode | None (ram, 0x4e6524, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e6538 | 34 |
| expr_69 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e653c | 35 |
| expr_71 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e6540 | 36 |
| expr_73 | ExprNode | (unique, 0x1000020e, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e6540 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000020e, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4e6540 | 38 |
| expr_77 | ExprNode | (unique, 0x100004d1, 8) (register, 0x40d8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x4e6544 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4e6544 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e6544 | 41 |
| expr_83 | ExprNode | (register, 0x40d8, 8) (unique, 0x100004d1, 8), (unique, 0x100004d9, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e6548 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x4e654c | 43 |
| expr_87 | ExprNode | None (ram, 0x4e65a0, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e6554 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e6558 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e655c | 46 |
| expr_93 | ExprNode | (unique, 0x2400, 1) (register, 0x40d8, 8), (const, 0x26b, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x4e655c | 47 |
| expr_95 | ExprNode | None (ram, 0x4e6544, 1), (unique, 0x2400, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e655c | 48 |
| expr_97 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e6560 | 49 |
| expr_99 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e6564 | 50 |
| expr_101 | ExprNode | (unique, 0x10000216, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e6564 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000216, 8), (const, 0x20, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e6564 | 52 |
| expr_105 | ExprNode | (unique, 0x100004c1, 8) (register, 0x40d8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x4e6568 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e6568 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e6568 | 55 |
| expr_111 | ExprNode | (register, 0x40d8, 8) (unique, 0x100004c1, 8), (unique, 0x100004c9, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e656c | 56 |
| expr_113 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4e6570 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x4e6574 | 58 |
| expr_117 | ExprNode | None (ram, 0x4e65a0, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e657c | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x40d8, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4e6580 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e6584 | 61 |
| expr_123 | ExprNode | (unique, 0x2400, 1) (const, 0x26a, 8), (register, 0x40d8, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x4e6584 | 62 |
| expr_125 | ExprNode | None (ram, 0x4e6568, 1), (unique, 0x2400, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4e6584 | 63 |
| expr_127 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e658c | 64 |
| expr_129 | ExprNode | (register, 0x40d8, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4e6590 | 65 |
| expr_131 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4e6594 | 66 |
| expr_133 | ExprNode | (unique, 0x2b00, 1) (const, 0x26b, 4), (register, 0x40d8, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x4e6594 | 67 |
| expr_135 | ExprNode | None (ram, 0x4e65cc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4e65a0 | 68 |
| expr_137 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (register, 0x40d8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e65a4 | 69 |
| expr_139 | ExprNode | (unique, 0x6db00, 8) (register, 0x40d8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e65a4 | 70 |
| expr_141 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | load | 0x4e65a8 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e65a8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000146, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4e65a8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x10000146, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_148 | StmtNode | assignment | 0x4e65a8 | 74 |
| expr_149 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000031e, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e65ac | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x4e65ac | 76 |
| expr_153 | ExprNode | None (ram, 0x4e65cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | call | 0x4e65b0 | 77 |
| expr_155 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x100004f1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4e65b0 | 78 |
| expr_157 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x145, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e65b0 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x145, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e65b0 | 80 |
| expr_161 | ExprNode | (unique, 0x100004f1, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | load | 0x4e65b4 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e65b8 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x4e65b8 | 83 |
| expr_167 | ExprNode | None (ram, 0x4e65c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | load | 0x4e65bc | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000458, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e65bc | 85 |
| expr_171 | ExprNode | (unique, 0x100003ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e65bc | 86 |
| expr_173 | ExprNode | (unique, 0x10000438, 8) (unique, 0x100003ff, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e65bc | 87 |
| expr_175 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000438, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4e65bc | 88 |
| expr_177 | ExprNode | (unique, 0x10000458, 8) (unique, 0x10000448, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | load | 0x4e65c0 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e65c0 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | call | 0x4e65c4 | 91 |
| expr_183 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e65c4 | 92 |
| expr_185 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x150, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4e65c4 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x150, 4) | — | — |
| stmt_188 | StmtNode | store | 0x4e65c8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e65c8 | 95 |
| expr_191 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x153, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e65c8 | 96 |
| expr_193 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e65c8 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x153, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e65c8 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e65cc | 99 |
| expr_199 | ExprNode | (register, 0x40d8, 8) (register, 0x40d8, 8), (register, 0x40d8, 8), (register... | — | — |
| stmt_200 | StmtNode | assignment | 0x4e65cc | 100 |
| expr_201 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_202 | StmtNode | assignment | 0x4e65cc | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_204 | StmtNode | assignment | 0x4e65e4 | 102 |
| expr_205 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 8), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4e65e4 | 103 |
| expr_207 | ExprNode | (unique, 0x1000013e, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4e65e4 | 104 |
| expr_209 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000013e, 8), (unique, 0x1000046d, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x4e65e4 | 105 |
| expr_211 | ExprNode | (unique, 0x1000046d, 8) (unique, 0x100004f9, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e65e4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000475, 8) (unique, 0x100004fd, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4e65e4 | 107 |
| expr_215 | ExprNode | (unique, 0x1000047d, 8) (unique, 0x10000501, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e65e4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000485, 8) (unique, 0x10000505, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4e65e4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000048d, 8) (unique, 0x10000509, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4e65e4 | 110 |
| expr_221 | ExprNode | (unique, 0x10000495, 8) (unique, 0x1000050d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4e65e4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x10000511, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e65e4 | 112 |
| expr_225 | ExprNode | (unique, 0x100004f9, 4) (register, 0x40d8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e65e4 | 113 |
| expr_227 | ExprNode | (unique, 0x100004fd, 4) (register, 0x40d8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4e65e4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000501, 4) (register, 0x40d8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e65e4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000505, 4) (register, 0x40d8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4e65e4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000509, 4) (register, 0x40d8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4e65e4 | 117 |
| expr_235 | ExprNode | (unique, 0x1000050d, 4) (register, 0x40d8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4e65e4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000511, 4) (register, 0x40d8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4e65ec | 119 |
| expr_239 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000516, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e65ec | 120 |
| expr_241 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000051a, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e65ec | 121 |
| expr_243 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000051e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4e65ec | 122 |
| expr_245 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000522, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4e65ec | 123 |
| expr_247 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000052e, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4e65ec | 124 |
| expr_249 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000053a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4e65ec | 125 |
| expr_251 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000053e, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4e65ec | 126 |
| expr_253 | ExprNode | (unique, 0x10000516, 4) (register, 0x40d8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4e65ec | 127 |
| expr_255 | ExprNode | (unique, 0x1000051a, 4) (register, 0x40d8, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4e65ec | 128 |
| expr_257 | ExprNode | (unique, 0x1000051e, 4) (register, 0x40d8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4e65ec | 129 |
| expr_259 | ExprNode | (unique, 0x10000522, 4) (register, 0x40d8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4e65ec | 130 |
| expr_261 | ExprNode | (unique, 0x1000052e, 4) (register, 0x40d8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4e65ec | 131 |
| expr_263 | ExprNode | (unique, 0x1000053a, 4) (register, 0x40d8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4e65ec | 132 |
| expr_265 | ExprNode | (unique, 0x1000053e, 4) (register, 0x40d8, 4) | — | — |
| stmt_266 | StmtNode | store | 0x4e65f4 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4e65f4 | 134 |
| expr_269 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x166, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4e65f4 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x166, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4e65f4 | 136 |
| expr_273 | ExprNode | (unique, 0x1000021e, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4e65f4 | 137 |
| expr_275 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x1000021e, 8), (unique, 0x10000475, 8), (co... | — | — |
| stmt_276 | StmtNode | assignment | 0x4e65f4 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (unique, 0x1000032e, 8), (const, 0x20, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4e65f4 | 139 |
| expr_279 | ExprNode | (unique, 0x100004ad, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_280 | StmtNode | load | 0x4e65f8 | 140 |
| expr_281 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4e65f8 | 141 |
| expr_283 | ExprNode | (unique, 0x1000022e, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4e65f8 | 142 |
| expr_285 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x1000022e, 8), (unique, 0x1000047d, 8), (co... | — | — |
| stmt_286 | StmtNode | assignment | 0x4e65f8 | 143 |
| expr_287 | ExprNode | (register, 0x40d8, 8) (unique, 0x1000033e, 8), (const, 0x21, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4e6604 | 144 |
| expr_289 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x4, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4e6604 | 145 |
| expr_291 | ExprNode | (register, 0x4050, 4) (register, 0x4008, 1) | — | — |
| stmt_292 | StmtNode | store | 0x4e660c | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_294 | StmtNode | store | 0x4e660c | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100004ad, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4e660c | 148 |
| expr_297 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x17e, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4e660c | 149 |
| expr_299 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x180, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4e660c | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4e660c | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x180, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4e660c | 152 |
| expr_305 | ExprNode | (unique, 0x10000166, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4e660c | 153 |
| expr_307 | ExprNode | (unique, 0x10000176, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4e660c | 154 |
| expr_309 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x10000166, 8), (unique, 0x10000485, 8), (co... | — | — |
| stmt_310 | StmtNode | assignment | 0x4e660c | 155 |
| expr_311 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000034e, 8), (const, 0xc, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4e660c | 156 |
| expr_313 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x10000176, 8), (unique, 0x1000048d, 8), (co... | — | — |
| stmt_314 | StmtNode | assignment | 0x4e660c | 157 |
| expr_315 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000035e, 8), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4e6610 | 158 |
| expr_317 | ExprNode | (unique, 0x1000010b, 1) (unique, 0x49f00, 1), (const, 0xf8, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x4e6614 | 159 |
| expr_319 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000010b, 1), (unique, 0x28200, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x4e6614 | 160 |
| expr_321 | ExprNode | (unique, 0x28200, 1) (register, 0x4020, 1), (const, 0x1, 1) | — | — |
| stmt_322 | StmtNode | store | 0x4e6618 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x4e6618 | 162 |
| expr_325 | ExprNode | (unique, 0x74a00, 2) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4e6618 | 163 |
| expr_327 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x196, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4e6618 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x196, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4e6618 | 165 |
| expr_331 | ExprNode | (unique, 0x100001c6, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4e6618 | 166 |
| expr_333 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x100001c6, 8), (unique, 0x10000495, 8), (co... | — | — |
| stmt_334 | StmtNode | assignment | 0x4e6618 | 167 |
| expr_335 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000036e, 8), (const, 0x1a, 8) | — | — |
| stmt_336 | StmtNode | store | 0x4e661c | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ae, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4e661c | 169 |
| expr_339 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x199, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4e661c | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x199, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4e661c | 171 |
| expr_343 | ExprNode | (unique, 0x100002ae, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | store | 0x4e6620 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (register, 0x40d8, 8), (unique, 0x74700, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x4e6620 | 173 |
| expr_347 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x19c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4e6620 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4e6624 | 175 |
| expr_351 | ExprNode | (unique, 0x1d00, 1) (const, 0x8, 4), (unique, 0x78c00, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x4e6624 | 176 |
| expr_353 | ExprNode | None (ram, 0x4e6694, 1), (unique, 0x1d00, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x4e6638 | 177 |
| expr_355 | ExprNode | (unique, 0x10000186, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4e6638 | 178 |
| expr_357 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x10000186, 8), (unique, 0x1000049d, 8), (co... | — | — |
| stmt_358 | StmtNode | assignment | 0x4e6638 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000037e, 8), (const, 0x10, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x4e663c | 180 |
| expr_361 | ExprNode | None (register, 0x4050, 4) | — | — |
| stmt_362 | StmtNode | store | 0x4e6648 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x9, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x4e6648 | 182 |
| expr_365 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2e4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4e6648 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e4, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4e664c | 184 |
| expr_369 | ExprNode | (unique, 0x24300, 1) (register, 0x4008, 1), (const, 0xb, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x4e6650 | 185 |
| expr_371 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100004ad, 4), (const, 0x5dc, 4) | — | — |
| stmt_372 | StmtNode | store | 0x4e6658 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4e6658 | 187 |
| expr_375 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2f9, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4e6658 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f9, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4e665c | 189 |
| expr_379 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 1), (unique, 0x10000515, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x4e665c | 190 |
| expr_381 | ExprNode | None (ram, 0x4e6694, 1), (unique, 0x1d00, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x4e665c | 191 |
| expr_383 | ExprNode | (unique, 0x10000515, 1) (unique, 0x24300, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x4e6660 | 192 |
| expr_385 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4e6660 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4e6664 | 194 |
| expr_389 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100004ad, 4), (const, 0x5dc, 4) | — | — |
| stmt_390 | StmtNode | store | 0x4e6668 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0xb, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x4e6668 | 196 |
| expr_393 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2db, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4e6668 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2db, 4) | — | — |
| stmt_396 | StmtNode | store | 0x4e666c | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4e666c | 199 |
| expr_399 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2dd, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4e666c | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2dd, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x4e6670 | 201 |
| expr_403 | ExprNode | None (ram, 0x4e6694, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x4e6674 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 4) (const, 0x4e20, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x4e6678 | 203 |
| expr_407 | ExprNode | None (ram, 0x4e668c, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x4e6680 | 204 |
| expr_409 | ExprNode | (unique, 0x53700, 4) (const, 0x1d4c0, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x4e6684 | 205 |
| expr_411 | ExprNode | None (ram, 0x4e668c, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x4e6688 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 4) (const, 0x7530, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4e668c | 207 |
| expr_415 | ExprNode | (unique, 0x23d00, 4) (unique, 0x100004ad, 4), (register, 0x4040, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4e668c | 208 |
| expr_417 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x53700, 4), (register,... | — | — |
| stmt_418 | StmtNode | store | 0x4e6690 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x23d00, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4e6690 | 210 |
| expr_421 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x306, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4e6690 | 211 |
| expr_423 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x306, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4e6694 | 212 |
| expr_425 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_426 | StmtNode | assignment | 0x4e6694 | 213 |
| expr_427 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_428 | StmtNode | store | 0x4e669c | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_430 | StmtNode | assignment | 0x4e669c | 215 |
| expr_431 | ExprNode | (unique, 0x74a00, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4e669c | 216 |
| expr_433 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1c3, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4e669c | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c3, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4e669c | 218 |
| expr_437 | ExprNode | (unique, 0x100001d6, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4e669c | 219 |
| expr_439 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x100001d6, 8), (register, 0x40c8, 8), (cons... | — | — |
| stmt_440 | StmtNode | assignment | 0x4e669c | 220 |
| expr_441 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000038e, 8), (const, 0x1c, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4e66a0 | 221 |
| expr_443 | ExprNode | (unique, 0x31600, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | branch | 0x4e66a0 | 222 |
| expr_445 | ExprNode | None (ram, 0x4e66ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_446 | StmtNode | call | 0x4e66b0 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000126, 8), (register,... | — | — |
| stmt_448 | StmtNode | assignment | 0x4e66b0 | 224 |
| expr_449 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1d0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4e66b0 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4e66b0 | 226 |
| expr_453 | ExprNode | (unique, 0x10000126, 8) (const, 0x840dee, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4e66b4 | 227 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e6488 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x4e6488 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x4e6488 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x4e64d0 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0xb, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0xb, 1) | inferred |
| 4 | 0x4e64d8 | if ((register, 0x108, 1)) goto (ram, 0x4e64e8, 1) |  | (ram, 0x4e64e8, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4e64dc | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0xd, 1) | inferred |
| 6 | 0x4e64e0 | if ((register, 0x108, 1)) goto (ram, 0x4e64e8, 1) |  | (ram, 0x4e64e8, 1), (register, 0x108, 1) | inferred |
| 7 | 0x4e64e4 | if ((register, 0x4020, 1)) goto (ram, 0x4e6514, 1) |  | (ram, 0x4e6514, 1), (register, 0x4020, 1) | inferred |
| 8 | 0x4e64f4 | (unique, 0x1000023e, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x1000023e, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 9 | 0x4e64f4 | (unique, 0x1000024e, 8) = ptradd((unique, 0x1000023e, 8), (const, 0x26b, 8), (const, 0x24, 8)) | (unique, 0x1000024e, 8) | (unique, 0x1000023e, 8), (const, 0x26b, 8), (const, 0x24, 8) | inferred |
| 10 | 0x4e64f4 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x1000024e, 8), (const, 0x20, 8) | inferred |
| 11 | 0x4e64f8 | (register, 0x4040, 8) = copy((const, 0x26c, 8)) | (register, 0x4040, 8) | (const, 0x26c, 8) | inferred |
| 12 | 0x4e64fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 13 | 0x4e64fc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 14 | 0x4e64fc | (register, 0x4048, 8) = phi((unique, 0x24100, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (register, 0x4048, 8) | inferred |
| 15 | 0x4e6500 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 16 | 0x4e6500 | if ((unique, 0x31500, 1)) goto (ram, 0x4e658c, 1) |  | (ram, 0x4e658c, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x4e6504 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 18 | 0x4e650c | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffdc, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffdc, 8), (const, 0x1, 8) | inferred |
| 19 | 0x4e6510 | (unique, 0x2800, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2800, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 20 | 0x4e6510 | if ((unique, 0x2800, 1)) goto (ram, 0x4e64fc, 1) |  | (ram, 0x4e64fc, 1), (unique, 0x2800, 1) | inferred |
| 21 | 0x4e651c | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x4e6520 | (unique, 0x10000206, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000206, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 23 | 0x4e6520 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000206, 8), (const, 0x20, 8) | inferred |
| 24 | 0x4e6520 | (unique, 0x100004e1, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100004e1, 8) | (register, 0x40d8, 8) | inferred |
| 25 | 0x4e6524 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 26 | 0x4e6524 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x4e6524 | (register, 0x40d8, 8) = phi((unique, 0x100004e1, 8), (unique, 0x100004e9, 8)) | (register, 0x40d8, 8) | (unique, 0x100004e1, 8), (unique, 0x100004e9, 8) | inferred |
| 28 | 0x4e6528 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x4e6528 | if ((unique, 0x31500, 1)) goto (ram, 0x4e65cc, 1) |  | (ram, 0x4e65cc, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x4e6530 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 31 | 0x4e6534 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 32 | 0x4e6538 | (unique, 0x2400, 1) = int_sless((register, 0x40d8, 8), (const, 0x26b, 8)) | (unique, 0x2400, 1) | (register, 0x40d8, 8), (const, 0x26b, 8) | inferred |
| 33 | 0x4e6538 | if ((unique, 0x2400, 1)) goto (ram, 0x4e6524, 1) |  | (ram, 0x4e6524, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x4e6538 | (unique, 0x100004e9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004e9, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x4e653c | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x4e6540 | (unique, 0x1000020e, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x1000020e, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 37 | 0x4e6540 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020e, 8), (const, 0x20, 8) | inferred |
| 38 | 0x4e6540 | (unique, 0x100004d1, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100004d1, 8) | (register, 0x40d8, 8) | inferred |
| 39 | 0x4e6544 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 40 | 0x4e6544 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 41 | 0x4e6544 | (register, 0x40d8, 8) = phi((unique, 0x100004d1, 8), (unique, 0x100004d9, 8)) | (register, 0x40d8, 8) | (unique, 0x100004d1, 8), (unique, 0x100004d9, 8) | inferred |
| 42 | 0x4e6548 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 43 | 0x4e654c | if ((register, 0x108, 1)) goto (ram, 0x4e65a0, 1) |  | (ram, 0x4e65a0, 1), (register, 0x108, 1) | inferred |
| 44 | 0x4e6554 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 45 | 0x4e6558 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 46 | 0x4e655c | (unique, 0x2400, 1) = int_sless((register, 0x40d8, 8), (const, 0x26b, 8)) | (unique, 0x2400, 1) | (register, 0x40d8, 8), (const, 0x26b, 8) | inferred |
| 47 | 0x4e655c | if ((unique, 0x2400, 1)) goto (ram, 0x4e6544, 1) |  | (ram, 0x4e6544, 1), (unique, 0x2400, 1) | inferred |
| 48 | 0x4e655c | (unique, 0x100004d9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004d9, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x4e6560 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x4e6564 | (unique, 0x10000216, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000216, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 51 | 0x4e6564 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000216, 8), (const, 0x20, 8) | inferred |
| 52 | 0x4e6564 | (unique, 0x100004c1, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100004c1, 8) | (register, 0x40d8, 8) | inferred |
| 53 | 0x4e6568 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 54 | 0x4e6568 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 55 | 0x4e6568 | (register, 0x40d8, 8) = phi((unique, 0x100004c1, 8), (unique, 0x100004c9, 8)) | (register, 0x40d8, 8) | (unique, 0x100004c1, 8), (unique, 0x100004c9, 8) | inferred |
| 56 | 0x4e656c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 57 | 0x4e6570 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 58 | 0x4e6574 | if ((register, 0x108, 1)) goto (ram, 0x4e65a0, 1) |  | (ram, 0x4e65a0, 1), (register, 0x108, 1) | inferred |
| 59 | 0x4e657c | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 60 | 0x4e6580 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 61 | 0x4e6584 | (unique, 0x2400, 1) = int_sless((const, 0x26a, 8), (register, 0x40d8, 8)) | (unique, 0x2400, 1) | (const, 0x26a, 8), (register, 0x40d8, 8) | inferred |
| 62 | 0x4e6584 | if ((unique, 0x2400, 1)) goto (ram, 0x4e6568, 1) |  | (ram, 0x4e6568, 1), (unique, 0x2400, 1) | inferred |
| 63 | 0x4e6584 | (unique, 0x100004c9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004c9, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x4e658c | (register, 0x40d8, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40d8, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 65 | 0x4e6590 | (register, 0x40d8, 4) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 66 | 0x4e6594 | (unique, 0x2b00, 1) = int_sless((const, 0x26b, 4), (register, 0x40d8, 4)) | (unique, 0x2b00, 1) | (const, 0x26b, 4), (register, 0x40d8, 4) | inferred |
| 67 | 0x4e6594 | if ((unique, 0x2b00, 1)) goto (ram, 0x4e65cc, 1) |  | (ram, 0x4e65cc, 1), (unique, 0x2b00, 1) | inferred |
| 68 | 0x4e65a0 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8) | inferred |
| 69 | 0x4e65a4 | (unique, 0x6db00, 8) = int_sext((register, 0x40d8, 4)) | (unique, 0x6db00, 8) | (register, 0x40d8, 4) | inferred |
| 70 | 0x4e65a4 | (register, 0x40d8, 4) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 71 | 0x4e65a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 72 | 0x4e65a8 | (unique, 0x10000146, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000146, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 73 | 0x4e65a8 | (unique, 0x1000031e, 8) = ptradd((unique, 0x10000146, 8), (unique, 0x6db00, 8), (const, 0x24, 8)) | (unique, 0x1000031e, 8) | (unique, 0x10000146, 8), (unique, 0x6db00, 8), (const, 0x24, 8) | inferred |
| 74 | 0x4e65a8 | (register, 0x40c8, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x4, 8)) | (register, 0x40c8, 8) | (unique, 0x1000031e, 8), (const, 0x4, 8) | inferred |
| 75 | 0x4e65ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4e65ac | if ((unique, 0x31600, 1)) goto (ram, 0x4e65cc, 1) |  | (ram, 0x4e65cc, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x4e65b0 | (ram, 0x32e6a0, 8)((unique, 0x100004f1, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x100004f1, 8) | inferred |
| 78 | 0x4e65b0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x145, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x145, 4) | inferred |
| 79 | 0x4e65b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x145, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x145, 4) | inferred |
| 80 | 0x4e65b0 | (unique, 0x100004f1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004f1, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x4e65b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 82 | 0x4e65b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4e65b8 | if ((unique, 0x31600, 1)) goto (ram, 0x4e65c8, 1) |  | (ram, 0x4e65c8, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x4e65bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000458, 8) | exact |
| 85 | 0x4e65bc | (unique, 0x100003ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4e65bc | (unique, 0x10000438, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x100003ff, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4e65bc | (unique, 0x10000448, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000438, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4e65bc | (unique, 0x10000458, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0x10000448, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4e65c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x4e65c0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 91 | 0x4e65c4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 92 | 0x4e65c4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x150, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x150, 4) | inferred |
| 93 | 0x4e65c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x150, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x150, 4) | inferred |
| 94 | 0x4e65c8 | *((register, 0x40c8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x0, 8) | exact |
| 95 | 0x4e65c8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x153, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x153, 4) | inferred |
| 96 | 0x4e65c8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 97 | 0x4e65c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x153, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x153, 4) | inferred |
| 98 | 0x4e65c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 99 | 0x4e65cc | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)... | inferred |
| 100 | 0x4e65cc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 101 | 0x4e65cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 102 | 0x4e65e4 | (register, 0x40d8, 4) = subpiece((register, 0x40d8, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 8), (const, 0x0, 4) | inferred |
| 103 | 0x4e65e4 | (unique, 0x1000013e, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x1000013e, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 104 | 0x4e65e4 | (register, 0x40c0, 8) = ptradd((unique, 0x1000013e, 8), (unique, 0x1000046d, 8), (const, 0x24, 8)) | (register, 0x40c0, 8) | (unique, 0x1000013e, 8), (unique, 0x1000046d, 8), (const, 0x24, 8) | inferred |
| 105 | 0x4e65e4 | (unique, 0x1000046d, 8) = int_sext((unique, 0x100004f9, 4)) | (unique, 0x1000046d, 8) | (unique, 0x100004f9, 4) | inferred |
| 106 | 0x4e65e4 | (unique, 0x10000475, 8) = int_sext((unique, 0x100004fd, 4)) | (unique, 0x10000475, 8) | (unique, 0x100004fd, 4) | inferred |
| 107 | 0x4e65e4 | (unique, 0x1000047d, 8) = int_sext((unique, 0x10000501, 4)) | (unique, 0x1000047d, 8) | (unique, 0x10000501, 4) | inferred |
| 108 | 0x4e65e4 | (unique, 0x10000485, 8) = int_sext((unique, 0x10000505, 4)) | (unique, 0x10000485, 8) | (unique, 0x10000505, 4) | inferred |
| 109 | 0x4e65e4 | (unique, 0x1000048d, 8) = int_sext((unique, 0x10000509, 4)) | (unique, 0x1000048d, 8) | (unique, 0x10000509, 4) | inferred |
| 110 | 0x4e65e4 | (unique, 0x10000495, 8) = int_sext((unique, 0x1000050d, 4)) | (unique, 0x10000495, 8) | (unique, 0x1000050d, 4) | inferred |
| 111 | 0x4e65e4 | (unique, 0x1000049d, 8) = int_sext((unique, 0x10000511, 4)) | (unique, 0x1000049d, 8) | (unique, 0x10000511, 4) | inferred |
| 112 | 0x4e65e4 | (unique, 0x100004f9, 4) = cast((register, 0x40d8, 4)) | (unique, 0x100004f9, 4) | (register, 0x40d8, 4) | inferred |
| 113 | 0x4e65e4 | (unique, 0x100004fd, 4) = cast((register, 0x40d8, 4)) | (unique, 0x100004fd, 4) | (register, 0x40d8, 4) | inferred |
| 114 | 0x4e65e4 | (unique, 0x10000501, 4) = cast((register, 0x40d8, 4)) | (unique, 0x10000501, 4) | (register, 0x40d8, 4) | inferred |
| 115 | 0x4e65e4 | (unique, 0x10000505, 4) = cast((register, 0x40d8, 4)) | (unique, 0x10000505, 4) | (register, 0x40d8, 4) | inferred |
| 116 | 0x4e65e4 | (unique, 0x10000509, 4) = cast((register, 0x40d8, 4)) | (unique, 0x10000509, 4) | (register, 0x40d8, 4) | inferred |
| 117 | 0x4e65e4 | (unique, 0x1000050d, 4) = cast((register, 0x40d8, 4)) | (unique, 0x1000050d, 4) | (register, 0x40d8, 4) | inferred |
| 118 | 0x4e65e4 | (unique, 0x10000511, 4) = cast((register, 0x40d8, 4)) | (unique, 0x10000511, 4) | (register, 0x40d8, 4) | inferred |
| 119 | 0x4e65ec | (register, 0x40c8, 8) = int_sext((unique, 0x10000516, 4)) | (register, 0x40c8, 8) | (unique, 0x10000516, 4) | inferred |
| 120 | 0x4e65ec | (register, 0x40c8, 8) = int_sext((unique, 0x1000051a, 4)) | (register, 0x40c8, 8) | (unique, 0x1000051a, 4) | inferred |
| 121 | 0x4e65ec | (register, 0x40c8, 8) = int_sext((unique, 0x1000051e, 4)) | (register, 0x40c8, 8) | (unique, 0x1000051e, 4) | inferred |
| 122 | 0x4e65ec | (register, 0x40c8, 8) = int_sext((unique, 0x10000522, 4)) | (register, 0x40c8, 8) | (unique, 0x10000522, 4) | inferred |
| 123 | 0x4e65ec | (register, 0x40c8, 8) = int_sext((unique, 0x1000052e, 4)) | (register, 0x40c8, 8) | (unique, 0x1000052e, 4) | inferred |
| 124 | 0x4e65ec | (register, 0x40c8, 8) = int_sext((unique, 0x1000053a, 4)) | (register, 0x40c8, 8) | (unique, 0x1000053a, 4) | inferred |
| 125 | 0x4e65ec | (register, 0x40c8, 8) = int_sext((unique, 0x1000053e, 4)) | (register, 0x40c8, 8) | (unique, 0x1000053e, 4) | inferred |
| 126 | 0x4e65ec | (unique, 0x10000516, 4) = cast((register, 0x40d8, 4)) | (unique, 0x10000516, 4) | (register, 0x40d8, 4) | inferred |
| 127 | 0x4e65ec | (unique, 0x1000051a, 4) = cast((register, 0x40d8, 4)) | (unique, 0x1000051a, 4) | (register, 0x40d8, 4) | inferred |
| 128 | 0x4e65ec | (unique, 0x1000051e, 4) = cast((register, 0x40d8, 4)) | (unique, 0x1000051e, 4) | (register, 0x40d8, 4) | inferred |
| 129 | 0x4e65ec | (unique, 0x10000522, 4) = cast((register, 0x40d8, 4)) | (unique, 0x10000522, 4) | (register, 0x40d8, 4) | inferred |
| 130 | 0x4e65ec | (unique, 0x1000052e, 4) = cast((register, 0x40d8, 4)) | (unique, 0x1000052e, 4) | (register, 0x40d8, 4) | inferred |
| 131 | 0x4e65ec | (unique, 0x1000053a, 4) = cast((register, 0x40d8, 4)) | (unique, 0x1000053a, 4) | (register, 0x40d8, 4) | inferred |
| 132 | 0x4e65ec | (unique, 0x1000053e, 4) = cast((register, 0x40d8, 4)) | (unique, 0x1000053e, 4) | (register, 0x40d8, 4) | inferred |
| 133 | 0x4e65f4 | *((register, 0x4040, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 1) | exact |
| 134 | 0x4e65f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x166, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x166, 4) | inferred |
| 135 | 0x4e65f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x166, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x166, 4) | inferred |
| 136 | 0x4e65f4 | (unique, 0x1000021e, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x1000021e, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 137 | 0x4e65f4 | (unique, 0x1000032e, 8) = ptradd((unique, 0x1000021e, 8), (unique, 0x10000475, 8), (const, 0x24, 8)) | (unique, 0x1000032e, 8) | (unique, 0x1000021e, 8), (unique, 0x10000475, 8), (const, 0x24, 8) | inferred |
| 138 | 0x4e65f4 | (register, 0x4040, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x1000032e, 8), (const, 0x20, 8) | inferred |
| 139 | 0x4e65f4 | (unique, 0x100004ad, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100004ad, 4) | (ram, 0xcdc558, 4) | inferred |
| 140 | 0x4e65f8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 141 | 0x4e65f8 | (unique, 0x1000022e, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x1000022e, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 142 | 0x4e65f8 | (unique, 0x1000033e, 8) = ptradd((unique, 0x1000022e, 8), (unique, 0x1000047d, 8), (const, 0x24, 8)) | (unique, 0x1000033e, 8) | (unique, 0x1000022e, 8), (unique, 0x1000047d, 8), (const, 0x24, 8) | inferred |
| 143 | 0x4e65f8 | (register, 0x40d8, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x21, 8)) | (register, 0x40d8, 8) | (unique, 0x1000033e, 8), (const, 0x21, 8) | inferred |
| 144 | 0x4e6604 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x4, 4) | exact |
| 145 | 0x4e6604 | (register, 0x4050, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4050, 4) | (register, 0x4008, 1) | inferred |
| 146 | 0x4e660c | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 147 | 0x4e660c | *((unique, 0x73e00, 8)) = (unique, 0x100004ad, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100004ad, 4) | exact |
| 148 | 0x4e660c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x17e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x17e, 4) | inferred |
| 149 | 0x4e660c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x180, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x180, 4) | inferred |
| 150 | 0x4e660c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17e, 4) | inferred |
| 151 | 0x4e660c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x180, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x180, 4) | inferred |
| 152 | 0x4e660c | (unique, 0x10000166, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000166, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 153 | 0x4e660c | (unique, 0x10000176, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000176, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 154 | 0x4e660c | (unique, 0x1000034e, 8) = ptradd((unique, 0x10000166, 8), (unique, 0x10000485, 8), (const, 0x24, 8)) | (unique, 0x1000034e, 8) | (unique, 0x10000166, 8), (unique, 0x10000485, 8), (const, 0x24, 8) | inferred |
| 155 | 0x4e660c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x1000034e, 8), (const, 0xc, 8) | inferred |
| 156 | 0x4e660c | (unique, 0x1000035e, 8) = ptradd((unique, 0x10000176, 8), (unique, 0x1000048d, 8), (const, 0x24, 8)) | (unique, 0x1000035e, 8) | (unique, 0x10000176, 8), (unique, 0x1000048d, 8), (const, 0x24, 8) | inferred |
| 157 | 0x4e660c | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000035e, 8), (const, 0x10, 8) | inferred |
| 158 | 0x4e6610 | (unique, 0x1000010b, 1) = int_and((unique, 0x49f00, 1), (const, 0xf8, 1)) | (unique, 0x1000010b, 1) | (unique, 0x49f00, 1), (const, 0xf8, 1) | inferred |
| 159 | 0x4e6614 | (unique, 0x74700, 1) = int_or((unique, 0x1000010b, 1), (unique, 0x28200, 1)) | (unique, 0x74700, 1) | (unique, 0x1000010b, 1), (unique, 0x28200, 1) | inferred |
| 160 | 0x4e6614 | (unique, 0x28200, 1) = int_left((register, 0x4020, 1), (const, 0x1, 1)) | (unique, 0x28200, 1) | (register, 0x4020, 1), (const, 0x1, 1) | inferred |
| 161 | 0x4e6618 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 162 | 0x4e6618 | (unique, 0x74a00, 2) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 163 | 0x4e6618 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x196, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x196, 4) | inferred |
| 164 | 0x4e6618 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x196, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x196, 4) | inferred |
| 165 | 0x4e6618 | (unique, 0x100001c6, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x100001c6, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 166 | 0x4e6618 | (unique, 0x1000036e, 8) = ptradd((unique, 0x100001c6, 8), (unique, 0x10000495, 8), (const, 0x24, 8)) | (unique, 0x1000036e, 8) | (unique, 0x100001c6, 8), (unique, 0x10000495, 8), (const, 0x24, 8) | inferred |
| 167 | 0x4e6618 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000036e, 8), (const, 0x1a, 8) | inferred |
| 168 | 0x4e661c | *((unique, 0x100002ae, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ae, 8), (const, 0x0, 4) | exact |
| 169 | 0x4e661c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x199, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x199, 4) | inferred |
| 170 | 0x4e661c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x199, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x199, 4) | inferred |
| 171 | 0x4e661c | (unique, 0x100002ae, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 172 | 0x4e6620 | *((register, 0x40d8, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x40d8, 8), (unique, 0x74700, 1) | exact |
| 173 | 0x4e6620 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x19c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x19c, 4) | inferred |
| 174 | 0x4e6620 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19c, 4) | inferred |
| 175 | 0x4e6624 | (unique, 0x1d00, 1) = int_less((const, 0x8, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x8, 4), (unique, 0x78c00, 4) | inferred |
| 176 | 0x4e6624 | if ((unique, 0x1d00, 1)) goto (ram, 0x4e6694, 1) |  | (ram, 0x4e6694, 1), (unique, 0x1d00, 1) | inferred |
| 177 | 0x4e6638 | (unique, 0x10000186, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000186, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 178 | 0x4e6638 | (unique, 0x1000037e, 8) = ptradd((unique, 0x10000186, 8), (unique, 0x1000049d, 8), (const, 0x24, 8)) | (unique, 0x1000037e, 8) | (unique, 0x10000186, 8), (unique, 0x1000049d, 8), (const, 0x24, 8) | inferred |
| 179 | 0x4e6638 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000037e, 8), (const, 0x10, 8) | inferred |
| 180 | 0x4e663c | goto *((register, 0x4050, 4)) |  | (register, 0x4050, 4) | inferred |
| 181 | 0x4e6648 | *((register, 0x4040, 8)) = (const, 0x9, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x9, 1) | exact |
| 182 | 0x4e6648 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2e4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2e4, 4) | inferred |
| 183 | 0x4e6648 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e4, 4) | inferred |
| 184 | 0x4e664c | (unique, 0x24300, 1) = (register, 0x4008, 1) - (const, 0xb, 1) | (unique, 0x24300, 1) | (register, 0x4008, 1), (const, 0xb, 1) | exact |
| 185 | 0x4e6650 | (unique, 0x22f00, 4) = (unique, 0x100004ad, 4) + (const, 0x5dc, 4) | (unique, 0x22f00, 4) | (unique, 0x100004ad, 4), (const, 0x5dc, 4) | exact |
| 186 | 0x4e6658 | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 187 | 0x4e6658 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2f9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2f9, 4) | inferred |
| 188 | 0x4e6658 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f9, 4) | inferred |
| 189 | 0x4e665c | (unique, 0x1d00, 1) = int_less((const, 0x1, 1), (unique, 0x10000515, 1)) | (unique, 0x1d00, 1) | (const, 0x1, 1), (unique, 0x10000515, 1) | inferred |
| 190 | 0x4e665c | if ((unique, 0x1d00, 1)) goto (ram, 0x4e6694, 1) |  | (ram, 0x4e6694, 1), (unique, 0x1d00, 1) | inferred |
| 191 | 0x4e665c | (unique, 0x10000515, 1) = cast((unique, 0x24300, 1)) | (unique, 0x10000515, 1) | (unique, 0x24300, 1) | inferred |
| 192 | 0x4e6660 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 193 | 0x4e6660 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 194 | 0x4e6664 | (unique, 0x22f00, 4) = (unique, 0x100004ad, 4) + (const, 0x5dc, 4) | (unique, 0x22f00, 4) | (unique, 0x100004ad, 4), (const, 0x5dc, 4) | exact |
| 195 | 0x4e6668 | *((register, 0x4040, 8)) = (const, 0xb, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0xb, 1) | exact |
| 196 | 0x4e6668 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2db, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2db, 4) | inferred |
| 197 | 0x4e6668 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2db, 4) | inferred |
| 198 | 0x4e666c | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 199 | 0x4e666c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2dd, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2dd, 4) | inferred |
| 200 | 0x4e666c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2dd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2dd, 4) | inferred |
| 201 | 0x4e6670 | branch((ram, 0x4e6694, 1)) |  | (ram, 0x4e6694, 1) | inferred |
| 202 | 0x4e6674 | (register, 0x4040, 4) = copy((const, 0x4e20, 4)) | (register, 0x4040, 4) | (const, 0x4e20, 4) | inferred |
| 203 | 0x4e6678 | branch((ram, 0x4e668c, 1)) |  | (ram, 0x4e668c, 1) | inferred |
| 204 | 0x4e6680 | (unique, 0x53700, 4) = copy((const, 0x1d4c0, 4)) | (unique, 0x53700, 4) | (const, 0x1d4c0, 4) | inferred |
| 205 | 0x4e6684 | branch((ram, 0x4e668c, 1)) |  | (ram, 0x4e668c, 1) | inferred |
| 206 | 0x4e6688 | (register, 0x4040, 4) = copy((const, 0x7530, 4)) | (register, 0x4040, 4) | (const, 0x7530, 4) | inferred |
| 207 | 0x4e668c | (unique, 0x23d00, 4) = (unique, 0x100004ad, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x100004ad, 4), (register, 0x4040, 4) | exact |
| 208 | 0x4e668c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x53700, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x53700, 4), (register, 0x4040, 4) | inferred |
| 209 | 0x4e6690 | *((unique, 0x23700, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x23d00, 4) | exact |
| 210 | 0x4e6690 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x306, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x306, 4) | inferred |
| 211 | 0x4e6690 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x306, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x306, 4) | inferred |
| 212 | 0x4e6694 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 213 | 0x4e6694 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 214 | 0x4e669c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 215 | 0x4e669c | (unique, 0x74a00, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 216 | 0x4e669c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1c3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1c3, 4) | inferred |
| 217 | 0x4e669c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c3, 4) | inferred |
| 218 | 0x4e669c | (unique, 0x100001d6, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x100001d6, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 219 | 0x4e669c | (unique, 0x1000038e, 8) = ptradd((unique, 0x100001d6, 8), (register, 0x40c8, 8), (const, 0x24, 8)) | (unique, 0x1000038e, 8) | (unique, 0x100001d6, 8), (register, 0x40c8, 8), (const, 0x24, 8) | inferred |
| 220 | 0x4e669c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000038e, 8), (const, 0x1c, 8) | inferred |
| 221 | 0x4e66a0 | (unique, 0x31600, 1) = int_equal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 222 | 0x4e66a0 | if ((unique, 0x31600, 1)) goto (ram, 0x4e66ec, 1) |  | (ram, 0x4e66ec, 1), (unique, 0x31600, 1) | inferred |
| 223 | 0x4e66b0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000126, 8), (register, 0x4028, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000126, 8), (register, 0x4028, 8) | inferred |
| 224 | 0x4e66b0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d0, 4) | inferred |
| 225 | 0x4e66b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d0, 4) | inferred |
| 226 | 0x4e66b0 | (unique, 0x10000126, 8) = copy((const, 0x840dee, 8)) | (unique, 0x10000126, 8) | (const, 0x840dee, 8) | inferred |
| 227 | 0x4e66b4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 228 | 0x4e66b4 | if ((unique, 0x31500, 1)) goto (ram, 0x4e66f4, 1) |  | (ram, 0x4e66f4, 1), (unique, 0x31500, 1) | inferred |
| 229 | 0x4e66c4 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x1000012e, 8), (register, 0x4028, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x1000012e, 8), (register, 0x4028, 8) | inferred |
| 230 | 0x4e66c4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1dd, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1dd, 4) | inferred |
| 231 | 0x4e66c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1dd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1dd, 4) | inferred |
| 232 | 0x4e66c4 | (unique, 0x1000012e, 8) = copy((const, 0x840df5, 8)) | (unique, 0x1000012e, 8) | (const, 0x840df5, 8) | inferred |
| 233 | 0x4e66c8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 234 | 0x4e66c8 | if ((unique, 0x31500, 1)) goto (ram, 0x4e66f4, 1) |  | (ram, 0x4e66f4, 1), (unique, 0x31500, 1) | inferred |
| 235 | 0x4e66d8 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000136, 8), (register, 0x4028, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000136, 8), (register, 0x4028, 8) | inferred |
| 236 | 0x4e66d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1ea, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1ea, 4) | inferred |
| 237 | 0x4e66d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ea, 4) | inferred |
| 238 | 0x4e66d8 | (unique, 0x10000136, 8) = copy((const, 0x840dfd, 8)) | (unique, 0x10000136, 8) | (const, 0x840dfd, 8) | inferred |
| 239 | 0x4e66dc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 240 | 0x4e66e4 | (unique, 0x4fd00, 1) = int_left((register, 0x108, 1), (const, 0x5, 1)) | (unique, 0x4fd00, 1) | (register, 0x108, 1), (const, 0x5, 1) | inferred |
| 241 | 0x4e66e8 | branch((ram, 0x4e66f8, 1)) |  | (ram, 0x4e66f8, 1) | inferred |
| 242 | 0x4e66ec | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 243 | 0x4e66f0 | branch((ram, 0x4e66f8, 1)) |  | (ram, 0x4e66f8, 1) | inferred |
| 244 | 0x4e66f4 | (register, 0x4040, 1) = copy((const, 0x10, 1)) | (register, 0x4040, 1) | (const, 0x10, 1) | inferred |
| 245 | 0x4e66f4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 246 | 0x4e66f4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 247 | 0x4e66f8 | (register, 0x4040, 1) = phi((unique, 0x4fd00, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (unique, 0x4fd00, 1), (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 248 | 0x4e66f8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 249 | 0x4e66f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 250 | 0x4e66f8 | (unique, 0x100004a5, 8) = copy((ram, 0xcba8e8, 8)) | (unique, 0x100004a5, 8) | (ram, 0xcba8e8, 8) | inferred |
| 251 | 0x4e6710 | (unique, 0x10000103, 1) = int_and((unique, 0x49f00, 1), (const, 0x88, 1)) | (unique, 0x10000103, 1) | (unique, 0x49f00, 1), (const, 0x88, 1) | inferred |
| 252 | 0x4e6710 | (unique, 0x24900, 1) = int_or((unique, 0x10000103, 1), (unique, 0x28200, 1)) | (unique, 0x24900, 1) | (unique, 0x10000103, 1), (unique, 0x28200, 1) | inferred |
| 253 | 0x4e6714 | (unique, 0x170900, 4) = float_mult((register, 0x5040, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5040, 4), (const, 0x41000000, 4) | inferred |
| 254 | 0x4e6714 | (register, 0x4068, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4068, 4) | (unique, 0x170900, 4) | inferred |
| 255 | 0x4e6718 | (unique, 0x5a100, 1) = int_or((unique, 0x24900, 1), (register, 0x4040, 1)) | (unique, 0x5a100, 1) | (unique, 0x24900, 1), (register, 0x4040, 1) | inferred |
| 256 | 0x4e671c | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 257 | 0x4e671c | (register, 0x4050, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4050, 4) | (unique, 0x170900, 4) | inferred |
| 258 | 0x4e6720 | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x41000000, 4) | inferred |
| 259 | 0x4e6720 | (register, 0x4060, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4060, 4) | (unique, 0x170900, 4) | inferred |
| 260 | 0x4e6724 | *((register, 0x40d8, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (register, 0x40d8, 8), (unique, 0x5a100, 1) | exact |
| 261 | 0x4e6724 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x214, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x214, 4) | inferred |
| 262 | 0x4e6724 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x214, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x214, 4) | inferred |
| 263 | 0x4e6728 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 264 | 0x4e6728 | (unique, 0x74a00, 2) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 265 | 0x4e6728 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x217, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x217, 4) | inferred |
| 266 | 0x4e6728 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x217, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x217, 4) | inferred |
| 267 | 0x4e6728 | (unique, 0x100001b6, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x100001b6, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 268 | 0x4e6728 | (unique, 0x1000039e, 8) = ptradd((unique, 0x100001b6, 8), (register, 0x40c8, 8), (const, 0x24, 8)) | (unique, 0x1000039e, 8) | (unique, 0x100001b6, 8), (register, 0x40c8, 8), (const, 0x24, 8) | inferred |
| 269 | 0x4e6728 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000039e, 8), (const, 0x18, 8) | inferred |
| 270 | 0x4e672c | (unique, 0x10000246, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000246, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 271 | 0x4e672c | (unique, 0x100002ce, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 272 | 0x4e672c | (unique, 0x23700, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ce, 8), (const, 0x8, 8) | inferred |
| 273 | 0x4e6730 | (register, 0x108, 1) = int_notequal((unique, 0x100004a5, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x100004a5, 8), (const, 0x0, 8) | inferred |
| 274 | 0x4e6734 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (unique, 0x100004a5, 8), (const, 0x30, 8) | inferred |
| 275 | 0x4e6738 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 276 | 0x4e6738 | (unique, 0x74a00, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 277 | 0x4e6738 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x232, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x232, 4) | inferred |
| 278 | 0x4e6738 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x232, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x232, 4) | inferred |
| 279 | 0x4e6738 | (unique, 0x10000196, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000196, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 280 | 0x4e6738 | (unique, 0x100003ae, 8) = ptradd((unique, 0x10000196, 8), (register, 0x40c8, 8), (const, 0x24, 8)) | (unique, 0x100003ae, 8) | (unique, 0x10000196, 8), (register, 0x40c8, 8), (const, 0x24, 8) | inferred |
| 281 | 0x4e6738 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003ae, 8), (const, 0x14, 8) | inferred |
| 282 | 0x4e673c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 283 | 0x4e673c | (unique, 0x74a00, 2) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 284 | 0x4e673c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x235, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x235, 4) | inferred |
| 285 | 0x4e673c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x235, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x235, 4) | inferred |
| 286 | 0x4e673c | (unique, 0x100001a6, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x100001a6, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 287 | 0x4e673c | (unique, 0x100003be, 8) = ptradd((unique, 0x100001a6, 8), (register, 0x40c8, 8), (const, 0x24, 8)) | (unique, 0x100003be, 8) | (unique, 0x100001a6, 8), (register, 0x40c8, 8), (const, 0x24, 8) | inferred |
| 288 | 0x4e673c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003be, 8), (const, 0x16, 8) | inferred |
| 289 | 0x4e6740 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 290 | 0x4e6740 | (unique, 0x3b500, 8) = phi((unique, 0x100004b1, 8), (unique, 0x100004b9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004b1, 8), (unique, 0x100004b9, 8) | inferred |
| 291 | 0x4e6740 | (unique, 0x100004b1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004b1, 8) | (unique, 0x23700, 8) | inferred |
| 292 | 0x4e6740 | (unique, 0x100004b9, 8) = copy((unique, 0x10000526, 8)) | (unique, 0x100004b9, 8) | (unique, 0x10000526, 8) | inferred |
| 293 | 0x4e6740 | (unique, 0x10000526, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000526, 8) | (unique, 0x23700, 8) | inferred |
| 294 | 0x4e6744 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000450, 8) | exact |
| 295 | 0x4e6744 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 296 | 0x4e6744 | (unique, 0x10000407, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 297 | 0x4e6744 | (unique, 0x1000040f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 298 | 0x4e6744 | (unique, 0x1000041f, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0x1000040f, 8), (const, 0x0, 8) | inferred |
| 299 | 0x4e6744 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000041f, 8), (const, 0x4, 8) | inferred |
| 300 | 0x4e6744 | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000407, 8), (const, 0x0, 8) | inferred |
| 301 | 0x4e6744 | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 302 | 0x4e674c | (register, 0x5060, 4) = int2float((register, 0x4050, 4)) | (register, 0x5060, 4) | (register, 0x4050, 4) | inferred |
| 303 | 0x4e6754 | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (const, 0x3e000000, 4) | inferred |
| 304 | 0x4e6754 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 305 | 0x4e6758 | (register, 0x5060, 4) = int2float((register, 0x4060, 4)) | (register, 0x5060, 4) | (register, 0x4060, 4) | inferred |
| 306 | 0x4e675c | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (const, 0x3e000000, 4) | inferred |
| 307 | 0x4e675c | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 308 | 0x4e6764 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 309 | 0x4e6768 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 310 | 0x4e6768 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 311 | 0x4e676c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 312 | 0x4e6774 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 313 | 0x4e6780 | (unique, 0x10000100, 1) = int_left((register, 0x100, 1), (const, 0x3, 4)) | (unique, 0x10000100, 1) | (register, 0x100, 1), (const, 0x3, 4) | inferred |
| 314 | 0x4e6780 | (unique, 0x100000fb, 1) = int_or((unique, 0x10000120, 1), (register, 0x4040, 1)) | (unique, 0x100000fb, 1) | (unique, 0x10000120, 1), (register, 0x4040, 1) | inferred |
| 315 | 0x4e6780 | (unique, 0x100000fc, 1) = int_or((unique, 0x10000125, 1), (unique, 0x10000100, 1)) | (unique, 0x100000fc, 1) | (unique, 0x10000125, 1), (unique, 0x10000100, 1) | inferred |
| 316 | 0x4e6780 | (unique, 0x74700, 1) = int_or((unique, 0x100000fb, 1), (unique, 0x100000fc, 1)) | (unique, 0x74700, 1) | (unique, 0x100000fb, 1), (unique, 0x100000fc, 1) | inferred |
| 317 | 0x4e6780 | (unique, 0x10000120, 1) = int_and((unique, 0x24900, 1), (const, 0xb0, 1)) | (unique, 0x10000120, 1) | (unique, 0x24900, 1), (const, 0xb0, 1) | inferred |
| 318 | 0x4e6780 | (unique, 0x10000125, 1) = int_and((unique, 0x28200, 1), (const, 0x2, 1)) | (unique, 0x10000125, 1) | (unique, 0x28200, 1), (const, 0x2, 1) | inferred |
| 319 | 0x4e6784 | *((register, 0x40d8, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x40d8, 8), (unique, 0x74700, 1) | exact |
| 320 | 0x4e6784 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x290, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x290, 4) | inferred |
| 321 | 0x4e6784 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x290, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x290, 4) | inferred |
| 322 | 0x4e6788 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 323 | 0x4e6788 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x294, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x294, 4) | inferred |
| 324 | 0x4e6788 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x294, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x294, 4) | inferred |
| 325 | 0x4e6788 | (unique, 0x10000156, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000156, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 326 | 0x4e6788 | (unique, 0x100003ce, 8) = ptradd((unique, 0x10000156, 8), (register, 0x40c8, 8), (const, 0x24, 8)) | (unique, 0x100003ce, 8) | (unique, 0x10000156, 8), (register, 0x40c8, 8), (const, 0x24, 8) | inferred |
| 327 | 0x4e6788 | (register, 0x4098, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x4, 8)) | (register, 0x4098, 8) | (unique, 0x100003ce, 8), (const, 0x4, 8) | inferred |
| 328 | 0x4e678c | if ((register, 0x100, 1)) goto (ram, 0x4e67ac, 1) |  | (ram, 0x4e67ac, 1), (register, 0x100, 1) | inferred |
| 329 | 0x4e679c | (ram, 0x4e46d4, 8)((register, 0x40c0, 8), (register, 0x4098, 8), (const, 0xffffffff, 4)) |  | (ram, 0x4e46d4, 8), (register, 0x40c0, 8), (register, 0x4098, 8), (... | inferred |
| 330 | 0x4e679c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x29b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x29b, 4) | inferred |
| 331 | 0x4e679c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29b, 4) | inferred |
| 332 | 0x4e67a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 333 | 0x4e67a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 334 | 0x4e67a4 | if ((unique, 0x31600, 1)) goto (ram, 0x4e67ac, 1) |  | (ram, 0x4e67ac, 1), (unique, 0x31600, 1) | inferred |
| 335 | 0x4e67a8 | (ram, 0x32b1e0, 8)((unique, 0x10000532, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000532, 8) | inferred |
| 336 | 0x4e67a8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2a1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2a1, 4) | inferred |
| 337 | 0x4e67a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a1, 4) | inferred |
| 338 | 0x4e67a8 | (unique, 0x10000532, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000532, 8) | (register, 0x4000, 8) | inferred |
| 339 | 0x4e67ac | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 340 | 0x4e67ac | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 341 | 0x4e67b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 342 | 0x4e67b4 | (unique, 0x100001e6, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x100001e6, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 343 | 0x4e67b4 | (unique, 0x100003de, 8) = ptradd((unique, 0x100001e6, 8), (register, 0x40c8, 8), (const, 0x24, 8)) | (unique, 0x100003de, 8) | (unique, 0x100001e6, 8), (register, 0x40c8, 8), (const, 0x24, 8) | inferred |
| 344 | 0x4e67b4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003de, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003de, 8), (const, 0x1e, 8) | inferred |
| 345 | 0x4e67c0 | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 346 | 0x4e67c4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 347 | 0x4e67c4 | (unique, 0x3c500, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x3c500, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 348 | 0x4e67c4 | (unique, 0x3c500, 2) = phi((register, 0x4058, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (register, 0x4058, 2), (unique, 0x3c500, 2) | inferred |
| 349 | 0x4e67c4 | (register, 0x4058, 2) = copy((const, 0x1, 2)) | (register, 0x4058, 2) | (const, 0x1, 2) | inferred |
| 350 | 0x4e67c8 | (unique, 0x7d00, 4) = int_left((unique, 0x1000011b, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (unique, 0x1000011b, 4), (const, 0x10, 4) | inferred |
| 351 | 0x4e67c8 | (unique, 0x5a100, 4) = int_or((register, 0x40d8, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x40d8, 4), (unique, 0x7d00, 4) | inferred |
| 352 | 0x4e67c8 | (unique, 0x1000011b, 4) = int_zext((unique, 0x3c500, 2)) | (unique, 0x1000011b, 4) | (unique, 0x3c500, 2) | inferred |
| 353 | 0x4e67cc | *((unique, 0xbe00, 8)) = (unique, 0x3c500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2) | exact |
| 354 | 0x4e67cc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2be, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2be, 4) | inferred |
| 355 | 0x4e67cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2be, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2be, 4) | inferred |
| 356 | 0x4e67cc | (unique, 0x100001f6, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x100001f6, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 357 | 0x4e67cc | (unique, 0x100003ee, 8) = ptradd((unique, 0x100001f6, 8), (register, 0x40c8, 8), (const, 0x24, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100001f6, 8), (register, 0x40c8, 8), (const, 0x24, 8) | inferred |
| 358 | 0x4e67cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003ee, 8), (const, 0x1e, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003ee, 8), (const, 0x1e, 8) | inferred |
| 359 | 0x4e67d0 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 360 | 0x4e67d0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 361 | 0x4e67f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 362 | 0x4e67f0 | (register, 0x4000, 4) = copy((unique, 0x5a100, 4)) | (register, 0x4000, 4) | (unique, 0x5a100, 4) | inferred |
| 363 | 0x4e67f0 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 364 | 0x4e67f0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 365 | 0x4e67f0 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 366 | 0x4e67f0 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 367 | 0x4e67f0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 368 | 0x4e67f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 369 | 0x4e67f0 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 370 | 0x4e67f0 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 371 | 0x4e67f0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 372 | 0x4e67f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6488\n0x4e64d8"]
    BB1["Block 1\n0x4e64dc\n0x4e64e0"]
    BB2["Block 2\n0x4e64e4\n0x4e64e4"]
    BB3["Block 3\n0x4e64e8\n0x4e64f8"]
    BB4["Block 4\n0x4e64fc\n0x4e6500"]
    BB5["Block 5\n0x4e658c\n0x4e6594"]
    BB6["Block 6\n0x4e6598\n0x4e67f0"]
    BB7["Block 7\n0x4e6504\n0x4e6510"]
    BB8["Block 8\n0x4e6514\n0x4e6520"]
    BB9["Block 9\n0x4e6524\n0x4e6528"]
    BB10["Block 10\n0x4e652c\n0x4e6538"]
    BB11["Block 11\n0x4e653c\n0x4e6540"]
    BB12["Block 12\n0x4e6544\n0x4e654c"]
    BB13["Block 13\n0x4e6550\n0x4e655c"]
    BB14["Block 14\n0x4e6560\n0x4e6564"]
    BB15["Block 15\n0x4e6568\n0x4e6574"]
    BB16["Block 16\n0x4e6578\n0x4e6584"]
    BB17["Block 17\n0x4e6598\n0x4e67f0"]
    BB18["Block 18\n0x4e65a0\n0x4e65ac"]
    BB19["Block 19\n0x4e65b0\n0x4e65b8"]
    BB20["Block 20\n0x4e65bc\n0x4e65c4"]
    BB21["Block 21\n0x4e65c8\n0x4e65c8"]
    BB22["Block 22\n0x4e65cc\n0x4e6624"]
    BB23["Block 23\n0x4e6628\n0x4e663c"]
    BB24["Block 24\n0x4e6640\n0x4e665c"]
    BB25["Block 25\n0x4e6660\n0x4e6670"]
    BB26["Block 26\n0x4e6688\n0x4e6688"]
    BB27["Block 27\n0x4e667c\n0x4e6684"]
    BB28["Block 28\n0x4e6674\n0x4e6678"]
    BB29["Block 29\n0x4e668c\n0x4e6690"]
    BB30["Block 30\n0x4e6694\n0x4e66a0"]
    BB31["Block 31\n0x4e66ec\n0x4e66f0"]
    BB32["Block 32\n0x4e66a4\n0x4e66b4"]
    BB33["Block 33\n0x4e66b8\n0x4e66c8"]
    BB34["Block 34\n0x4e66f4\n0x4e66f4"]
    BB35["Block 35\n0x4e66cc\n0x4e66e8"]
    BB36["Block 36\n0x4e66f8\n0x4e6740"]
    BB37["Block 37\n0x4e6740\n0x4e6740"]
    BB38["Block 38\n0x4e6740\n0x4e678c"]
    BB39["Block 39\n0x4e6790\n0x4e67a4"]
    BB40["Block 40\n0x4e67a8\n0x4e67a8"]
    BB41["Block 41\n0x4e67ac\n0x4e67c4"]
    BB42["Block 42\n0x4e67c4\n0x4e67c4"]
    BB43["Block 43\n0x4e67c4\n0x4e67f0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB22
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB9
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB12
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB15
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB30
    BB23 -->|"switch case"| BB28
    BB23 -->|"switch case"| BB27
    BB23 -->|"switch case"| BB30
    BB23 -->|"switch case"| BB26
    BB23 -->|"switch case"| BB24
    BB23 -->|"switch case"| BB25
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB30
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB36
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6488 | 0x4e64d8 | 0 | 2 |
| 1 | 0x4e64dc | 0x4e64e0 | 1 | 2 |
| 2 | 0x4e64e4 | 0x4e64e4 | 1 | 2 |
| 3 | 0x4e64e8 | 0x4e64f8 | 3 | 1 |
| 4 | 0x4e64fc | 0x4e6500 | 2 | 2 |
| 5 | 0x4e658c | 0x4e6594 | 1 | 2 |
| 6 | 0x4e6598 | 0x4e67f0 | 1 | 0 |
| 7 | 0x4e6504 | 0x4e6510 | 1 | 2 |
| 8 | 0x4e6514 | 0x4e6520 | 2 | 1 |
| 9 | 0x4e6524 | 0x4e6528 | 2 | 2 |
| 10 | 0x4e652c | 0x4e6538 | 1 | 2 |
| 11 | 0x4e653c | 0x4e6540 | 1 | 1 |
| 12 | 0x4e6544 | 0x4e654c | 2 | 2 |
| 13 | 0x4e6550 | 0x4e655c | 1 | 2 |
| 14 | 0x4e6560 | 0x4e6564 | 1 | 1 |
| 15 | 0x4e6568 | 0x4e6574 | 2 | 2 |
| 16 | 0x4e6578 | 0x4e6584 | 1 | 2 |
| 17 | 0x4e6598 | 0x4e67f0 | 1 | 0 |
| 18 | 0x4e65a0 | 0x4e65ac | 2 | 2 |
| 19 | 0x4e65b0 | 0x4e65b8 | 1 | 2 |
| 20 | 0x4e65bc | 0x4e65c4 | 1 | 1 |
| 21 | 0x4e65c8 | 0x4e65c8 | 2 | 1 |
| 22 | 0x4e65cc | 0x4e6624 | 4 | 2 |
| 23 | 0x4e6628 | 0x4e663c | 1 | 6 |
| 24 | 0x4e6640 | 0x4e665c | 1 | 2 |
| 25 | 0x4e6660 | 0x4e6670 | 2 | 1 |
| 26 | 0x4e6688 | 0x4e6688 | 1 | 1 |
| 27 | 0x4e667c | 0x4e6684 | 1 | 1 |
| 28 | 0x4e6674 | 0x4e6678 | 1 | 1 |
| 29 | 0x4e668c | 0x4e6690 | 3 | 1 |
| 30 | 0x4e6694 | 0x4e66a0 | 5 | 2 |
| 31 | 0x4e66ec | 0x4e66f0 | 1 | 1 |
| 32 | 0x4e66a4 | 0x4e66b4 | 1 | 2 |
| 33 | 0x4e66b8 | 0x4e66c8 | 1 | 2 |
| 34 | 0x4e66f4 | 0x4e66f4 | 2 | 1 |
| 35 | 0x4e66cc | 0x4e66e8 | 1 | 1 |
| 36 | 0x4e66f8 | 0x4e6740 | 3 | 2 |
| 37 | 0x4e6740 | 0x4e6740 | 1 | 1 |
| 38 | 0x4e6740 | 0x4e678c | 2 | 2 |
| 39 | 0x4e6790 | 0x4e67a4 | 1 | 2 |
| 40 | 0x4e67a8 | 0x4e67a8 | 1 | 1 |
| 41 | 0x4e67ac | 0x4e67c4 | 3 | 2 |
| 42 | 0x4e67c4 | 0x4e67c4 | 1 | 1 |
| 43 | 0x4e67c4 | 0x4e67f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6488\n0x4e64db"]
    BB1["Block 1\n0x4e64dc\n0x4e64e3"]
    BB2["Block 2\n0x4e64e4\n0x4e64e7"]
    BB3["Block 3\n0x4e64e8\n0x4e64fb"]
    BB4["Block 4\n0x4e64fc\n0x4e6503"]
    BB5["Block 5\n0x4e6504\n0x4e6513"]
    BB6["Block 6\n0x4e6514\n0x4e6523"]
    BB7["Block 7\n0x4e6524\n0x4e652b"]
    BB8["Block 8\n0x4e652c\n0x4e653b"]
    BB9["Block 9\n0x4e653c\n0x4e6543"]
    BB10["Block 10\n0x4e6544\n0x4e654f"]
    BB11["Block 11\n0x4e6550\n0x4e655f"]
    BB12["Block 12\n0x4e6560\n0x4e6567"]
    BB13["Block 13\n0x4e6568\n0x4e6577"]
    BB14["Block 14\n0x4e6578\n0x4e6587"]
    BB15["Block 15\n0x4e6588\n0x4e658b"]
    BB16["Block 16\n0x4e658c\n0x4e6597"]
    BB17["Block 17\n0x4e6598\n0x4e659f"]
    BB18["Block 18\n0x4e65a0\n0x4e65af"]
    BB19["Block 19\n0x4e65b0\n0x4e65bb"]
    BB20["Block 20\n0x4e65bc\n0x4e65c7"]
    BB21["Block 21\n0x4e65c8\n0x4e65cb"]
    BB22["Block 22\n0x4e65cc\n0x4e6627"]
    BB23["Block 23\n0x4e6628\n0x4e663b"]
    BB24["Block 24\n0x4e663c\n0x4e663f"]
    BB25["Block 25\n0x4e6640\n0x4e665f"]
    BB26["Block 26\n0x4e6660\n0x4e6673"]
    BB27["Block 27\n0x4e6674\n0x4e667b"]
    BB28["Block 28\n0x4e667c\n0x4e6687"]
    BB29["Block 29\n0x4e6688\n0x4e668b"]
    BB30["Block 30\n0x4e668c\n0x4e6693"]
    BB31["Block 31\n0x4e6694\n0x4e66a3"]
    BB32["Block 32\n0x4e66a4\n0x4e66b7"]
    BB33["Block 33\n0x4e66b8\n0x4e66cb"]
    BB34["Block 34\n0x4e66cc\n0x4e66eb"]
    BB35["Block 35\n0x4e66ec\n0x4e66f3"]
    BB36["Block 36\n0x4e66f4\n0x4e66f7"]
    BB37["Block 37\n0x4e66f8\n0x4e678f"]
    BB38["Block 38\n0x4e6790\n0x4e67a7"]
    BB39["Block 39\n0x4e67a8\n0x4e67ab"]
    BB40["Block 40\n0x4e67ac\n0x4e67cf"]
    BB41["Block 41\n0x4e67d0\n0x4e67f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB22
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB41
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"COMPUTED JUMP"| BB27
    BB24 -->|"COMPUTED JUMP"| BB28
    BB24 -->|"COMPUTED JUMP"| BB31
    BB24 -->|"COMPUTED JUMP"| BB29
    BB24 -->|"COMPUTED JUMP"| BB25
    BB24 -->|"COMPUTED JUMP"| BB26
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB31
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB37
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e6488 | 0x4e64db | 21 |
| 1 | 0x4e64dc | 0x4e64e3 | 2 |
| 2 | 0x4e64e4 | 0x4e64e7 | 1 |
| 3 | 0x4e64e8 | 0x4e64fb | 5 |
| 4 | 0x4e64fc | 0x4e6503 | 2 |
| 5 | 0x4e6504 | 0x4e6513 | 4 |
| 6 | 0x4e6514 | 0x4e6523 | 4 |
| 7 | 0x4e6524 | 0x4e652b | 2 |
| 8 | 0x4e652c | 0x4e653b | 4 |
| 9 | 0x4e653c | 0x4e6543 | 2 |
| 10 | 0x4e6544 | 0x4e654f | 3 |
| 11 | 0x4e6550 | 0x4e655f | 4 |
| 12 | 0x4e6560 | 0x4e6567 | 2 |
| 13 | 0x4e6568 | 0x4e6577 | 4 |
| 14 | 0x4e6578 | 0x4e6587 | 4 |
| 15 | 0x4e6588 | 0x4e658b | 1 |
| 16 | 0x4e658c | 0x4e6597 | 3 |
| 17 | 0x4e6598 | 0x4e659f | 2 |
| 18 | 0x4e65a0 | 0x4e65af | 4 |
| 19 | 0x4e65b0 | 0x4e65bb | 3 |
| 20 | 0x4e65bc | 0x4e65c7 | 3 |
| 21 | 0x4e65c8 | 0x4e65cb | 1 |
| 22 | 0x4e65cc | 0x4e6627 | 23 |
| 23 | 0x4e6628 | 0x4e663b | 5 |
| 24 | 0x4e663c | 0x4e663f | 1 |
| 25 | 0x4e6640 | 0x4e665f | 8 |
| 26 | 0x4e6660 | 0x4e6673 | 5 |
| 27 | 0x4e6674 | 0x4e667b | 2 |
| 28 | 0x4e667c | 0x4e6687 | 3 |
| 29 | 0x4e6688 | 0x4e668b | 1 |
| 30 | 0x4e668c | 0x4e6693 | 2 |
| 31 | 0x4e6694 | 0x4e66a3 | 4 |
| 32 | 0x4e66a4 | 0x4e66b7 | 5 |
| 33 | 0x4e66b8 | 0x4e66cb | 5 |
| 34 | 0x4e66cc | 0x4e66eb | 8 |
| 35 | 0x4e66ec | 0x4e66f3 | 2 |
| 36 | 0x4e66f4 | 0x4e66f7 | 1 |
| 37 | 0x4e66f8 | 0x4e678f | 38 |
| 38 | 0x4e6790 | 0x4e67a7 | 6 |
| 39 | 0x4e67a8 | 0x4e67ab | 1 |
| 40 | 0x4e67ac | 0x4e67cf | 9 |
| 41 | 0x4e67d0 | 0x4e67f3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 0 | 17 |
| 12 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 0 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 23 | 26 |
| 23 | 27 |
| 23 | 28 |
| 23 | 29 |
| 22 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 32 | 34 |
| 33 | 35 |
| 30 | 36 |
| 38 | 39 |
| 39 | 40 |
| 38 | 41 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 23 | — | 6 | 0..5 | 28, 27, 30, 26, 24, 25 | out_edges=6 |
| jump_table_candidate | 6 | 0x4e663c | None | unknown |  | PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Type | typedef UInt8 uchar |
| parameter | ModelIndex | typedef UInt32 dword |
| parameter | ArgMoneyPerDay | typedef UInt32 dword |
| parameter | ArgMonetaryValue | typedef UInt32 dword |
| parameter | pString | char * |
| parameter | bPingOutOfPlayer | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100002ae, 8) |
| global_write | addr: (register, 0x40d8, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| global_write | addr: (register, 0x40d8, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (register, 0x40d8, 8) |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x4e46d4, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GenerateNewOne["GenerateNewOne"]
    GenerateNewOne_caller["GenerateNewOne"]
    GenerateNewOne_caller --> GenerateNewOne
    CreateDeadPedWeaponPickups_caller["CreateDeadPedWeaponPickups"]
    CreateDeadPedWeaponPickups_caller --> GenerateNewOne
    GenerateNewOne_WeaponType_caller["GenerateNewOne_WeaponType"]
    GenerateNewOne_WeaponType_caller --> GenerateNewOne
    CreateSomeMoney_caller["CreateSomeMoney"]
    CreateSomeMoney_caller --> GenerateNewOne
    Remove_callee["Remove"]
    GenerateNewOne -->|"call"| Remove_callee
    None_callee[""]
    GenerateNewOne --->|"indirect"| None_callee
    strcasecmp_callee["strcasecmp"]
    GenerateNewOne -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    GenerateNewOne -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    GenerateNewOne -->|"call"| strcasecmp_callee
    GiveUsAPickUpObject_callee["GiveUsAPickUpObject"]
    GenerateNewOne -->|"call"| GiveUsAPickUpObject_callee
    Add_callee["Add"]
    GenerateNewOne -->|"call"| Add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateNewOne` | `CPickups` | `0x32e390` |
| `CreateDeadPedWeaponPickups` | `CPed` | `0x4e8bd8` |
| `GenerateNewOne_WeaponType` | `CPickups` | `0x4e6890` |
| `CreateSomeMoney` | `CPickups` | `0x4e8aa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4e65b0` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4e65c4` | Yes | No |  |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4e66b0` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4e66c4` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4e66d8` | No | Yes | strcasecmp |
| `GiveUsAPickUpObject` | `CPickup` | `0x4e46d4` | `0x4e679c` | No | No |  |
| `Add` | `CWorld` | `0x32b1e0` | `0x4e67a8` | No | Yes | Add |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948278` | — | — | DATA | No | Yes |
| `0x32e39c` | CPickups::GenerateNewOne | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x872570` | — | — | INDIRECTION | No | Yes |
| `0x8b7690` | — | — | DATA | No | Yes |
| `0x4e8ba8` | CPickups::CreateSomeMoney | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8ddc` | CPed::CreateDeadPedWeaponPickups | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6904` | CPickups::GenerateNewOne_WeaponType | CPickups | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CPickups::GenerateNewOne | CPickups | WRITE | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

