# Function: `AddCoverPoint`

> **Qualified Name:** `CCover::AddCoverPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d5c44` |
| **Signature** | `void AddCoverPoint(Int32 Type, CEntity * pEntity, CVector * pCoors, Int8 Usage, UInt8 CoverDir)` |
| **Return Type** | `void` |
| **Namespace** | `CCover` |
| **Class** | `CCover` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x6d5c44` .. `0x6d5df3` |

## Function Metadata

**Comment:**

cover.cpp:286
DWARF DIE: e6f47f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d5c44
 * Qualified namespace: CCover
 * Class / struct (namespace): CCover
 * Signature: void AddCoverPoint(Int32 Type, CEntity * pEntity, CVector * pCoors, Int8 Usage, UInt8 CoverDir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RwInt32 * | RwInt32
 * TYPE: RwReal * | RwReal
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cover.cpp:286
   DWARF DIE: e6f47f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCover::AddCoverPoint(Int32 Type,CEntity *pEntity,CVector *pCoors,Int8 Usage,UInt8 CoverDir)

{
  RwReal RVar1;
  RwInt32 *pRVar2;
  RwReal *pRVar3;
  long lVar4;
  CMatrix *pCVar5;
  CSimpleTransform *pCVar6;
  RwInt32 *pRVar7;
  float in_s2;
  undefined8 in_d3;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: Int32 NewSlot@[???] */
  if (m_NumPoints < 100) {
    pRVar3 = &m_aPoints[0].m_Coors.super_RwV3d.y;
    lVar4 = -1;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
      if ((uint)*(byte *)(pRVar3 + -2) == Type) {
        if (Type == 3) {
                    /* Begin: inline bool operator==(CVector * v1, CVector * v2) */
          if ((((pCoors->super_RwV3d).x == ((RwV3d *)(pRVar3 + -1))->x) &&
              ((pCoors->super_RwV3d).y == *pRVar3)) && ((pCoors->super_RwV3d).z == pRVar3[1])) {
            return;
          }
        }
        else if (((Type == 2) || (Type == 1)) && (*(CEntity **)(pRVar3 + 2) == pEntity)) {
          return;
        }
      }
      if (*(byte *)(pRVar3 + -2) != 0) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CVector Coors@[???] */
        pCVar6 = (CSimpleTransform *)pCoors;
        if (pCoors == (CVector *)0x0) {
          if (pEntity != (CEntity *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar5 = (pEntity->super_CPlaceable).m_pMat;
            pCVar6 = &(pEntity->super_CPlaceable).m_transform;
            if (pCVar5 != (CMatrix *)0x0) {
              pCVar6 = (CSimpleTransform *)&pCVar5->tx;
            }
            goto LAB_006d5ce0;
          }
        }
        else {
LAB_006d5ce0:
          in_s2 = (pCVar6->m_translate).super_RwV3d.x;
          in_d3._0_4_ = (pCVar6->m_translate).super_RwV3d.y;
          in_d3._4_4_ = (pCVar6->m_translate).super_RwV3d.z;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar9 = (float)*(undefined8 *)pRVar3 - (float)in_d3;
        fVar10 = (float)((ulong)*(undefined8 *)pRVar3 >> 0x20) - (float)((ulong)in_d3 >> 0x20);
        fVar8 = ((RwV3d *)(pRVar3 + -1))->x - in_s2;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar8 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10);
        if (fVar8 < 0.8) {
          return;
        }
                    /* Begin: lexical_block_0_1_3
                       Unresolved local var: UInt8 Dir2@[???]
                       Unresolved local var: UInt8 Dir1@[???]
                       Unresolved local var: UInt8 Diff@[???] */
        if ((fVar8 < 2.0) &&
           (0xbf < ((uint)*(byte *)((long)pRVar3 + -6) - (uint)CoverDir & 0xff) - 0x20)) {
          return;
        }
      }
      lVar4 = lVar4 + 1;
      pRVar3 = pRVar3 + 10;
    } while (lVar4 < 99);
    pRVar2 = &NumPresetViews;
    do {
      pRVar7 = pRVar2;
      pRVar2 = pRVar7 + 10;
    } while ((char)pRVar7[4] != '\0');
    m_NumPoints = m_NumPoints + 1;
    *(char *)(pRVar7 + 4) = (char)Type;
    *(UInt8 *)((long)pRVar7 + 0x12) = CoverDir;
    *(Int8 *)((long)pRVar7 + 0x11) = Usage;
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 C@[???] */
    pRVar2[0] = 0;
    pRVar2[1] = 0;
    pRVar7[0xc] = 0;
    pRVar7[0xd] = 0;
    *(CEntity **)(pRVar7 + 8) = pEntity;
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
    if ((pEntity != (CEntity *)0x0) &&
       ((((byte)pEntity->m_info & 7) != 1 || (pEntity->m_iplIndex != '\0')))) {
      CEntity::RegisterReference(pEntity,(CEntity **)(pRVar7 + 8));
    }
    if (pCoors != (CVector *)0x0) {
      pRVar7[7] = (RwInt32)(pCoors->super_RwV3d).z;
      RVar1 = (pCoors->super_RwV3d).y;
      pRVar7[5] = (RwInt32)(pCoors->super_RwV3d).x;
      pRVar7[6] = (RwInt32)RVar1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d5c64` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xd9c330, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 1 | `0x6d5c64` | **CBRANCH** | `` | `(ram, 0x6d5de8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6d5c78` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d5c78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000007e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d5c7c` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d5c7c` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000076, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d5c7c` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d5c7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000017e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d5c84` | **COPY** | `(register, 0x4070, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 9 | `0x6d5c8c` | **LOAD** | `(unique, 0x4ad00, 1)` | `(const, 0x1b1, 4), (unique, 0x100002fa, 8)` | Load value from memory address |
| 10 | `0x6d5c8c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6d5c8c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6d5c8c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6d5c8c` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6d5c8c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6d5c8c` | **CAST** | `(unique, 0x100002fa, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16 | `0x6d5c90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 17 | `0x6d5c90` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4ad00, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x6d5c94` | **CBRANCH** | `` | `(ram, 0x6d5cbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6d5c98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 20 | `0x6d5c9c` | **CBRANCH** | `` | `(ram, 0x6d5d48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6d5ca0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 22 | `0x6d5ca4` | **CBRANCH** | `` | `(ram, 0x6d5cb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6d5ca8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 24 | `0x6d5cac` | **CBRANCH** | `` | `(ram, 0x6d5cbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6d5cb0` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8)` | Load value from memory address |
| 26 | `0x6d5cb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6d5cb0` | **CAST** | `(unique, 0x1000030a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 28 | `0x6d5cb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 29 | `0x6d5cb8` | **CBRANCH** | `` | `(ram, 0x6d5de8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6d5cc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x6d5cc0` | **CBRANCH** | `` | `(ram, 0x6d5d34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6d5cc8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x6d5cc8` | **CBRANCH** | `` | `(ram, 0x6d5ce0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6d5cc8` | **COPY** | `(unique, 0x100002ca, 8)` | `(unique, 0x10000312, 8)` | Direct copy/assignment of a value |
| 35 | `0x6d5cc8` | **CAST** | `(unique, 0x10000312, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 36 | `0x6d5ccc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x6d5ccc` | **CBRANCH** | `` | `(ram, 0x6d5ce8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6d5cd0` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x6d5cd0` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6d5cd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ae, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d5cd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6d5cd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x6d5cdc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6d5cdc` | **COPY** | `(unique, 0x100002d2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 45 | `0x6d5cdc` | **COPY** | `(unique, 0x100002da, 8)` | `(unique, 0x1000031a, 8)` | Direct copy/assignment of a value |
| 46 | `0x6d5cdc` | **CAST** | `(unique, 0x1000031a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x6d5ce0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021e, 8)` | Load value from memory address |
| 48 | `0x6d5ce0` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100002ca, 8), (unique, 0x100002d2, 8), (unique, 0x100002da...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6d5ce0` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6d5ce0` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6d5ce0` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6d5ce4` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6d5ce4` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6d5ce4` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000236, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6d5ce4` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6d5ce4` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6d5ce4` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x1000024e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d5ce4` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 59 | `0x6d5ce4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8)` | Load value from memory address |
| 60 | `0x6d5ce4` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000256, 8)` | Load value from memory address |
| 61 | `0x6d5ce8` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000322, 8)` | Load value from memory address |
| 62 | `0x6d5ce8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6d5ce8` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6d5ce8` | **CAST** | `(unique, 0x10000322, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 65 | `0x6d5cec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8)` | Load value from memory address |
| 66 | `0x6d5cec` | **PTRADD** | `(unique, 0x1000032a, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6d5cec` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6d5cec` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000032a, 8)` | Type cast without changing bit representation |
| 69 | `0x6d5cf0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 70 | `0x6d5cf0` | **FLOAT_SUB** | `(register, 0x50a4, 4)` | `(register, 0x50a4, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 71 | `0x6d5cf0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x6d5cf0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000025e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x6d5cf0` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x6d5cf0` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x10000266, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x6d5cf0` | **INT_RIGHT** | `(unique, 0x1000025e, 8)` | `(unique, 0x1000033a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x6d5cf0` | **INT_RIGHT** | `(unique, 0x10000266, 8)` | `(unique, 0x10000332, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x6d5cf0` | **CAST** | `(unique, 0x10000332, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 78 | `0x6d5cf0` | **CAST** | `(unique, 0x1000033a, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 79 | `0x6d5cf4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 80 | `0x6d5cf8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 81 | `0x6d5cf8` | **FLOAT_MULT** | `(register, 0x50a4, 4)` | `(register, 0x50a4, 4), (register, 0x50a4, 4)` | Floating-point multiplication |
| 82 | `0x6d5cfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 83 | `0x6d5cfc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x6d5d04` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a4, 4)` | Floating-point addition |
| 85 | `0x6d5d08` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 86 | `0x6d5d0c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x3f4ccccd, 4)` | Floating-point less-than |
| 87 | `0x6d5d10` | **CBRANCH** | `` | `(ram, 0x6d5de8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6d5d14` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 89 | `0x6d5d18` | **CBRANCH** | `` | `(ram, 0x6d5d34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6d5d1c` | **INT_ADD** | `(unique, 0x1000034a, 8)` | `(unique, 0x10000342, 8), (const, 0xfffffffffffffffa, 8)` | Integer addition |
| 91 | `0x6d5d1c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 92 | `0x6d5d1c` | **CAST** | `(unique, 0x10000342, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 93 | `0x6d5d1c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000034a, 8)` | Type cast without changing bit representation |
| 94 | `0x6d5d20` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4078, 4), (register, 0x4068, 4)` | Integer subtraction |
| 95 | `0x6d5d20` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x6d5d20` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 97 | `0x6d5d24` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0xff, 4)` | Bitwise AND |
| 98 | `0x6d5d28` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x20, 4)` | Integer subtraction |
| 99 | `0x6d5d30` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xbf, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 100 | `0x6d5d30` | **CBRANCH** | `` | `(ram, 0x6d5de8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6d5d34` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 102 | `0x6d5d34` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6d5d34` | **MULTIEQUAL** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5060, 8), (register, 0x5060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6d5d3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x6d5d40` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x63, 8)` | Signed integer less-than (<) |
| 106 | `0x6d5d40` | **CBRANCH** | `` | `(ram, 0x6d5c8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 107 | `0x6d5d48` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8)` | Load value from memory address |
| 108 | `0x6d5d48` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6d5d48` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6d5d4c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001be, 8)` | Load value from memory address |
| 111 | `0x6d5d4c` | **PTRADD** | `(unique, 0x10000302, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6d5d4c` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6d5d4c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000302, 8)` | Type cast without changing bit representation |
| 114 | `0x6d5d50` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point equality comparison |
| 115 | `0x6d5d54` | **CBRANCH** | `` | `(ram, 0x6d5cbc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6d5d58` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x6d5d58` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6d5d58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6d5d5c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 120 | `0x6d5d60` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point equality comparison |
| 121 | `0x6d5d64` | **CBRANCH** | `` | `(ram, 0x6d5cbc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6d5d68` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x6d5d68` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6d5d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6d5d6c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x6d5d6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x6d5d70` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point equality comparison |
| 128 | `0x6d5d74` | **CBRANCH** | `` | `(ram, 0x6d5cbc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 129 | `0x6d5d7c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xd9b380, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6d5d7c` | **COPY** | `(unique, 0x100002e2, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 131 | `0x6d5d80` | **LOAD** | `(unique, 0x1000026e, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 132 | `0x6d5d80` | **MULTIEQUAL** | `(unique, 0x100002f2, 8)` | `(unique, 0x100002e2, 8), (unique, 0x100002ea, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x6d5d80` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x6d5d80` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000026e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x6d5d80` | **COPY** | `(register, 0x40a0, 8)` | `(unique, 0x100002f2, 8)` | Direct copy/assignment of a value |
| 136 | `0x6d5d84` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x6d5d88` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x6d5d88` | **CBRANCH** | `` | `(ram, 0x6d5d80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 139 | `0x6d5d88` | **COPY** | `(unique, 0x100002ea, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 140 | `0x6d5d8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd9c330, 4), (const, 0x1, 4)` | Integer addition |
| 141 | `0x6d5d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000352, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 142 | `0x6d5d94` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x6d5d94` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x6d5d94` | **CAST** | `(unique, 0x10000352, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 145 | `0x6d5d98` | **INT_ADD** | `(unique, 0x10000362, 8)` | `(unique, 0x1000035a, 8), (const, 0x12, 8)` | Integer addition |
| 146 | `0x6d5d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 147 | `0x6d5d98` | **CAST** | `(unique, 0x1000035a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 148 | `0x6d5d98` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000362, 8)` | Type cast without changing bit representation |
| 149 | `0x6d5d9c` | **INT_ADD** | `(unique, 0x10000372, 8)` | `(unique, 0x1000036a, 8), (const, 0x11, 8)` | Integer addition |
| 150 | `0x6d5d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 151 | `0x6d5d9c` | **CAST** | `(unique, 0x1000036a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 152 | `0x6d5d9c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000372, 8)` | Type cast without changing bit representation |
| 153 | `0x6d5da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 4)` | Store value to memory address |
| 154 | `0x6d5da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000282, 8), (const, 0x0, 4)` | Store value to memory address |
| 155 | `0x6d5da0` | **PTRADD** | `(unique, 0x10000272, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x6d5da0` | **PTRADD** | `(unique, 0x1000027a, 8)` | `(unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x6d5da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 4)` | Store value to memory address |
| 158 | `0x6d5da0` | **PTRADD** | `(unique, 0x10000282, 8)` | `(register, 0x40a0, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x6d5da0` | **PTRADD** | `(unique, 0x1000028a, 8)` | `(register, 0x40a0, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x6d5da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 4)` | Store value to memory address |
| 161 | `0x6d5da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8), (register, 0x4008, 8)` | Store value to memory address |
| 162 | `0x6d5da4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x6d5da4` | **CAST** | `(unique, 0x1000037a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 164 | `0x6d5dac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 165 | `0x6d5dac` | **CBRANCH** | `` | `(ram, 0x6d5dd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 166 | `0x6d5db0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 167 | `0x6d5db0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6d5db4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000382, 1), (const, 0x7, 1)` | Bitwise AND |
| 169 | `0x6d5db4` | **CAST** | `(unique, 0x10000382, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 170 | `0x6d5db8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 171 | `0x6d5dbc` | **CBRANCH** | `` | `(ram, 0x6d5dc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x6d5dc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 173 | `0x6d5dc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6d5dc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 175 | `0x6d5dc4` | **CBRANCH** | `` | `(ram, 0x6d5dd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 176 | `0x6d5dd0` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x10000383, 8)` | Direct function call |
| 177 | `0x6d5dd0` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(unique, 0x22f00, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6d5dd0` | **CAST** | `(unique, 0x10000383, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 179 | `0x6d5dd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 180 | `0x6d5dd4` | **CBRANCH** | `` | `(ram, 0x6d5de8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 181 | `0x6d5dd4` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x6d5dd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x6d5dd8` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6d5dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6d5ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000038b, 4)` | Store value to memory address |
| 186 | `0x6d5ddc` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6d5ddc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x6d5ddc` | **CAST** | `(unique, 0x1000038b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 189 | `0x6d5de0` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6d5de0` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6d5de0` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6d5de0` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100002a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6d5de0` | **LOAD** | `(unique, 0x100002b2, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8)` | Load value from memory address |
| 194 | `0x6d5de0` | **LOAD** | `(unique, 0x100002b6, 4)` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8)` | Load value from memory address |
| 195 | `0x6d5de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8), (unique, 0x1000038f, 4)` | Store value to memory address |
| 196 | `0x6d5de4` | **INDIRECT** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6d5de4` | **PTRADD** | `(unique, 0x100002ba, 8)` | `(register, 0x40a0, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x6d5de4` | **PTRADD** | `(unique, 0x100002c2, 8)` | `(register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x6d5de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c2, 8), (unique, 0x10000393, 4)` | Store value to memory address |
| 200 | `0x6d5de4` | **CAST** | `(unique, 0x1000038f, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| 201 | `0x6d5de4` | **CAST** | `(unique, 0x10000393, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| 202 | `0x6d5de8` | **MULTIEQUAL** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6d5df0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 204 | `0x6d5df0` | **COPY** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4)` | Direct copy/assignment of a value |
| 205 | `0x6d5df0` | **COPY** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4)` | Direct copy/assignment of a value |
| 206 | `0x6d5df0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 207 | `0x6d5df0` | **COPY** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4)` | Direct copy/assignment of a value |
| 208 | `0x6d5df0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 209 | `0x6d5df0` | **COPY** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4)` | Direct copy/assignment of a value |
| 210 | `0x6d5df0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 211 | `0x6d5df0` | **COPY** | `(ram, 0xd9c330, 4)` | `(ram, 0xd9c330, 4)` | Direct copy/assignment of a value |
| 212 | `0x6d5df0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_EQUAL | Floating-point equality comparison |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x100002b6, 4) | ? | — | 1216 | 1247 | 31 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 1171 | 1224 | 53 |
| pRVar2 | (unique, 0x100002e2, 8) | ? | — | 829 | 1223 | 394 |
| pRVar2 | (unique, 0x100002ea, 8) | ? | — | 829 | 1224 | 395 |
| pRVar2 | (unique, 0x100002f2, 8) | ? | — | 829 | 1225 | 396 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 794 | 1178 | 384 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 794 | 1140 | 346 |
| pRVar3 | (register, 0x4060, 8) | ? | — | 427 | 1235 | 808 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 271 | 802 | 531 |
| lVar4 | (register, 0x4070, 8) | ? | — | 271 | 802 | 531 |
| lVar4 | (register, 0x4070, 8) | ? | — | 66 | 802 | 736 |
| pCVar5 | (register, 0x4078, 8) | ? | — | 142 | 1135 | 993 |
| pCVar6 | (unique, 0x100002ca, 8) | ? | — | 818 | 1220 | 402 |
| pCVar6 | (unique, 0x100002d2, 8) | ? | — | 818 | 1221 | 403 |
| pCVar6 | (unique, 0x100002da, 8) | ? | — | 818 | 1222 | 404 |
| pCVar6 | (register, 0x4078, 8) | ? | — | 818 | 1196 | 378 |
| pRVar7 | (register, 0x40a0, 8) | ? | — | 1170 | 1240 | 70 |
| in_s2 | (register, 0x5040, 4) | ? | — | 867 | 868 | 1 |
| in_s2 | (register, 0x5040, 4) | ? | — | 191 | 867 | 676 |
| in_s2 | (register, 0x5040, 4) | ? | — | 866 | 868 | 2 |
| in_s2 | (register, 0x5040, 4) | ? | — | 165 | 866 | 701 |
| in_s2 | (register, 0x5040, 4) | ? | — | 868 | 868 | 0 |
| in_d3 | (register, 0x5060, 8) | ? | — | 899 | 900 | 1 |
| in_d3 | (register, 0x5060, 8) | ? | — | 893 | 1234 | 341 |
| in_d3 | (register, 0x5060, 8) | ? | — | 898 | 900 | 2 |
| in_d3 | (register, 0x5060, 8) | ? | — | 898 | 1199 | 301 |
| in_d3 | (register, 0x5060, 8) | ? | — | 900 | 900 | 0 |
| fVar8 | (register, 0x5080, 4) | ? | — | 191 | 201 | 10 |
| fVar8 | (register, 0x5080, 4) | ? | — | 213 | 1041 | 828 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 186 | 196 | 10 |
| fVar10 | (register, 0x50a4, 4) | ? | — | 187 | 197 | 10 |
| Type | (register, 0x4000, 4) | ? | — | 79 | 616 | 537 |
| pCoors | (register, 0x4010, 8) | ? | — | 137 | 1229 | 1092 |
| pEntity | (register, 0x4008, 8) | ? | — | 126 | 1154 | 1028 |
| CoverDir | (register, 0x4020, 1) | ? | — | 321 | 795 | 474 |
| Usage | (register, 0x4018, 1) | ? | — | 324 | 324 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Type | typedef Int32 sdword | 1 |
| pCoors | CVector * | 1 |
| pEntity | CEntity * | 1 |
| CoverDir | typedef UInt8 uchar | 1 |
| Usage | typedef Int8 char | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar2 | (unique, 0x100002f2, 8) | 0x6d5d80 | COPY@0x6d5d80 |
| pRVar3 | (register, 0x4060, 8) | 0x6d5c8c | PTRADD@0x6d5c8c, PTRADD@0x6d5d4c, LOAD@0x6d5d5c, PTRADD@0x6d5d6c, PTRADD@0x6d5cb0, CAST... |
| lVar4 | (register, 0x4070, 8) | 0x6d5c8c | INT_ADD@0x6d5d34 |
| pCVar6 | (register, 0x4078, 8) | 0x6d5ce0 | PTRSUB@0x6d5ce0, PTRSUB@0x6d5ce4, PTRSUB@0x6d5ce4 |
| in_s2 | (register, 0x5040, 4) | 0x6d5d34 | MULTIEQUAL@0x6d5c8c |
| in_s2 | (register, 0x5040, 4) | 0x6d5ce8 | FLOAT_SUB@0x6d5cf4, MULTIEQUAL@0x6d5d34, MULTIEQUAL@0x6d5d34 |
| in_s2 | (register, 0x5040, 4) | 0x6d5c8c | MULTIEQUAL@0x6d5ce8, MULTIEQUAL@0x6d5d34 |
| in_d3 | (register, 0x5060, 8) | 0x6d5d34 | MULTIEQUAL@0x6d5c8c |
| in_d3 | (register, 0x5060, 8) | 0x6d5ce8 | SUBPIECE@0x6d5cf0, CAST@0x6d5cf0, MULTIEQUAL@0x6d5d34, MULTIEQUAL@0x6d5d34 |
| in_d3 | (register, 0x5060, 8) | 0x6d5c8c | MULTIEQUAL@0x6d5ce8, MULTIEQUAL@0x6d5d34 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 121

## Decompiler AST

Nodes: 460 | Edges: 459

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d5c44 | — |
| block_1 | BlockNode | B1 | 0x6d5c68 | — |
| block_2 | BlockNode | B2 | 0x6d5c8c | — |
| block_3 | BlockNode | B3 | 0x6d5c98 | — |
| block_4 | BlockNode | B4 | 0x6d5d48 | — |
| block_5 | BlockNode | B5 | 0x6d5d58 | — |
| block_6 | BlockNode | B6 | 0x6d5d68 | — |
| block_7 | BlockNode | B7 | 0x6d5de8 | — |
| block_8 | BlockNode | B8 | 0x6d5ca0 | — |
| block_9 | BlockNode | B9 | 0x6d5ca8 | — |
| block_10 | BlockNode | B10 | 0x6d5cb0 | — |
| block_11 | BlockNode | B11 | 0x6d5de8 | — |
| block_12 | BlockNode | B12 | 0x6d5cbc | — |
| block_13 | BlockNode | B13 | 0x6d5cc4 | — |
| block_14 | BlockNode | B14 | 0x6d5ccc | — |
| block_15 | BlockNode | B15 | 0x6d5cd0 | — |
| block_16 | BlockNode | B16 | 0x6d5cdc | — |
| block_17 | BlockNode | B17 | 0x6d5ce0 | — |
| block_18 | BlockNode | B18 | 0x6d5ce8 | — |
| block_19 | BlockNode | B19 | 0x6d5de8 | — |
| block_20 | BlockNode | B20 | 0x6d5d14 | — |
| block_21 | BlockNode | B21 | 0x6d5d1c | — |
| block_22 | BlockNode | B22 | 0x6d5de8 | — |
| block_23 | BlockNode | B23 | 0x6d5d34 | — |
| block_24 | BlockNode | B24 | 0x6d5d44 | — |
| block_25 | BlockNode | B25 | 0x6d5d80 | — |
| block_26 | BlockNode | B26 | 0x6d5d8c | — |
| block_27 | BlockNode | B27 | 0x6d5db0 | — |
| block_28 | BlockNode | B28 | 0x6d5dc0 | — |
| block_29 | BlockNode | B29 | 0x6d5dc8 | — |
| block_30 | BlockNode | B30 | 0x6d5dd4 | — |
| block_31 | BlockNode | B31 | 0x6d5dd8 | — |
| block_32 | BlockNode | B32 | 0x6d5de8 | — |
| stmt_0 | StmtNode | assignment | 0x6d5c64 | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (ram, 0xd9c330, 4), (const, 0x64, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6d5c64 | 1 |
| expr_3 | ExprNode | None (ram, 0x6d5de8, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d5c78 | 2 |
| expr_5 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d5c78 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007e, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d5c7c | 4 |
| expr_9 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d5c7c | 5 |
| expr_11 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x10000076, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d5c7c | 6 |
| expr_13 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d5c7c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017e, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d5c84 | 8 |
| expr_17 | ExprNode | (register, 0x4070, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6d5c8c | 9 |
| expr_19 | ExprNode | (unique, 0x4ad00, 1) (const, 0x1b1, 4), (unique, 0x100002fa, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d5c8c | 10 |
| expr_21 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d5c8c | 11 |
| expr_23 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d5c8c | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d5c8c | 13 |
| expr_27 | ExprNode | (register, 0x5060, 8) (register, 0x5060, 8), (register, 0x5060, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d5c8c | 14 |
| expr_29 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_30 | StmtNode | assignment | 0x6d5c8c | 15 |
| expr_31 | ExprNode | (unique, 0x100002fa, 8) (unique, 0xcb00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d5c90 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4078, 4), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d5c90 | 17 |
| expr_35 | ExprNode | (register, 0x4078, 4) (unique, 0x4ad00, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x6d5c94 | 18 |
| expr_37 | ExprNode | None (ram, 0x6d5cbc, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d5c98 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x6d5c9c | 20 |
| expr_41 | ExprNode | None (ram, 0x6d5d48, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d5ca0 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x6d5ca4 | 22 |
| expr_45 | ExprNode | None (ram, 0x6d5cb0, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d5ca8 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6d5cac | 24 |
| expr_49 | ExprNode | None (ram, 0x6d5cbc, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6d5cb0 | 25 |
| expr_51 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0x1000030a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d5cb0 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d5cb0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000030a, 8) (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d5cb4 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4080, 8), (register, 0x4008, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x6d5cb8 | 29 |
| expr_59 | ExprNode | None (ram, 0x6d5de8, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d5cc0 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (register, 0x4078, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x6d5cc0 | 31 |
| expr_63 | ExprNode | None (ram, 0x6d5d34, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d5cc8 | 32 |
| expr_65 | ExprNode | (unique, 0x31400, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x6d5cc8 | 33 |
| expr_67 | ExprNode | None (ram, 0x6d5ce0, 1), (unique, 0x31400, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d5cc8 | 34 |
| expr_69 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x10000312, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d5cc8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000312, 8) (register, 0x4010, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d5ccc | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x6d5ccc | 37 |
| expr_75 | ExprNode | None (ram, 0x6d5ce8, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x6d5cd0 | 38 |
| expr_77 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d5cd0 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d5cd0 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ae, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d5cd4 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d5cd8 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6d5cdc | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d5cdc | 44 |
| expr_89 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d5cdc | 45 |
| expr_91 | ExprNode | (unique, 0x100002da, 8) (unique, 0x1000031a, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d5cdc | 46 |
| expr_93 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6d5ce0 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000021e, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d5ce0 | 48 |
| expr_97 | ExprNode | (register, 0x4078, 8) (unique, 0x100002ca, 8), (unique, 0x100002d2, 8), (uniq... | — | — |
| stmt_98 | StmtNode | assignment | 0x6d5ce0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d5ce0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000196, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d5ce0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d5ce4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d5ce4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000236, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d5ce4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000236, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d5ce4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000246, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d5ce4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d5ce4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000256, 8) (unique, 0x1000024e, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d5ce4 | 58 |
| expr_117 | ExprNode | (register, 0x5060, 8) (register, 0x5064, 4), (register, 0x5060, 4) | — | — |
| stmt_118 | StmtNode | load | 0x6d5ce4 | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000023e, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6d5ce4 | 60 |
| expr_121 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000256, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6d5ce8 | 61 |
| expr_123 | ExprNode | (register, 0x50a0, 8) (const, 0x1b1, 4), (unique, 0x10000322, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d5ce8 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d5ce8 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 8) (register, 0x5060, 8), (register, 0x5060, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d5ce8 | 64 |
| expr_129 | ExprNode | (unique, 0x10000322, 8) (register, 0x4060, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6d5cec | 65 |
| expr_131 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100001ae, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d5cec | 66 |
| expr_133 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_134 | StmtNode | assignment | 0x6d5cec | 67 |
| expr_135 | ExprNode | (unique, 0x100001ae, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d5cec | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000032a, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d5cf0 | 69 |
| expr_139 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d5cf0 | 70 |
| expr_141 | ExprNode | (register, 0x50a4, 4) (register, 0x50a4, 4), (register, 0x5064, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d5cf0 | 71 |
| expr_143 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d5cf0 | 72 |
| expr_145 | ExprNode | (register, 0x5064, 4) (unique, 0x1000025e, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d5cf0 | 73 |
| expr_147 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d5cf0 | 74 |
| expr_149 | ExprNode | (register, 0x50a4, 4) (unique, 0x10000266, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d5cf0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x1000033a, 8), (const, 0x20, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d5cf0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000266, 8) (unique, 0x10000332, 8), (const, 0x20, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d5cf0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000332, 8) (register, 0x50a0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d5cf0 | 78 |
| expr_157 | ExprNode | (unique, 0x1000033a, 8) (register, 0x5060, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d5cf4 | 79 |
| expr_159 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d5cf8 | 80 |
| expr_161 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d5cf8 | 81 |
| expr_163 | ExprNode | (register, 0x50a4, 4) (register, 0x50a4, 4), (register, 0x50a4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d5cfc | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d5cfc | 83 |
| expr_167 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d5d04 | 84 |
| expr_169 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d5d08 | 85 |
| expr_171 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d5d0c | 86 |
| expr_173 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x6d5d10 | 87 |
| expr_175 | ExprNode | None (ram, 0x6d5de8, 1), (register, 0x100, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d5d14 | 88 |
| expr_177 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (const, 0x40000000, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x6d5d18 | 89 |
| expr_179 | ExprNode | None (ram, 0x6d5d34, 1), (register, 0x100, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d5d1c | 90 |
| expr_181 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x10000342, 8), (const, 0xfffffffffffffffa, 8) | — | — |
| stmt_182 | StmtNode | load | 0x6d5d1c | 91 |
| expr_183 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d5d1c | 92 |
| expr_185 | ExprNode | (unique, 0x10000342, 8) (register, 0x4060, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d5d1c | 93 |
| expr_187 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000034a, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d5d20 | 94 |
| expr_189 | ExprNode | (unique, 0x79a00, 4) (register, 0x4078, 4), (register, 0x4068, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d5d20 | 95 |
| expr_191 | ExprNode | (register, 0x4068, 4) (register, 0x4020, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d5d20 | 96 |
| expr_193 | ExprNode | (register, 0x4078, 4) (unique, 0x4d400, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d5d24 | 97 |
| expr_195 | ExprNode | (unique, 0x24300, 4) (unique, 0x79a00, 4), (const, 0xff, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d5d28 | 98 |
| expr_197 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x20, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d5d30 | 99 |
| expr_199 | ExprNode | (unique, 0x1d00, 1) (const, 0xbf, 4), (unique, 0x78c00, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x6d5d30 | 100 |
| expr_201 | ExprNode | None (ram, 0x6d5de8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d5d34 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d5d34 | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_206 | StmtNode | assignment | 0x6d5d34 | 103 |
| expr_207 | ExprNode | (register, 0x5060, 8) (register, 0x5060, 8), (register, 0x5060, 8), (register... | — | — |
| stmt_208 | StmtNode | assignment | 0x6d5d3c | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d5d40 | 105 |
| expr_211 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x63, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x6d5d40 | 106 |
| expr_213 | ExprNode | None (ram, 0x6d5c8c, 1), (unique, 0x2400, 1) | — | — |
| stmt_214 | StmtNode | load | 0x6d5d48 | 107 |
| expr_215 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100001b6, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d5d48 | 108 |
| expr_217 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d5d48 | 109 |
| expr_219 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6d5d4c | 110 |
| expr_221 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x100001be, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d5d4c | 111 |
| expr_223 | ExprNode | (unique, 0x10000302, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_224 | StmtNode | assignment | 0x6d5d4c | 112 |
| expr_225 | ExprNode | (unique, 0x100001be, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d5d4c | 113 |
| expr_227 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000302, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d5d50 | 114 |
| expr_229 | ExprNode | (register, 0x101, 1) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x6d5d54 | 115 |
| expr_231 | ExprNode | None (ram, 0x6d5cbc, 1), (register, 0x101, 1) | — | — |
| stmt_232 | StmtNode | load | 0x6d5d58 | 116 |
| expr_233 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6d5d58 | 117 |
| expr_235 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d5d58 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fe, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | load | 0x6d5d5c | 119 |
| expr_239 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d5d60 | 120 |
| expr_241 | ExprNode | (register, 0x101, 1) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x6d5d64 | 121 |
| expr_243 | ExprNode | None (ram, 0x6d5cbc, 1), (register, 0x101, 1) | — | — |
| stmt_244 | StmtNode | load | 0x6d5d68 | 122 |
| expr_245 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d5d68 | 123 |
| expr_247 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d5d68 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | load | 0x6d5d6c | 125 |
| expr_251 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6d5d6c | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d5d70 | 127 |
| expr_255 | ExprNode | (register, 0x101, 1) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x6d5d74 | 128 |
| expr_257 | ExprNode | None (ram, 0x6d5cbc, 1), (register, 0x101, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d5d7c | 129 |
| expr_259 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8), (const, 0xd9b380, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d5d7c | 130 |
| expr_261 | ExprNode | (unique, 0x100002e2, 8) (register, 0x40a0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x6d5d80 | 131 |
| expr_263 | ExprNode | (unique, 0x1000026e, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d5d80 | 132 |
| expr_265 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100002e2, 8), (unique, 0x100002ea, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d5d80 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d5d80 | 134 |
| expr_269 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000026e, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6d5d80 | 135 |
| expr_271 | ExprNode | (register, 0x40a0, 8) (unique, 0x100002f2, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d5d84 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d5d88 | 137 |
| expr_275 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x6d5d88 | 138 |
| expr_277 | ExprNode | None (ram, 0x6d5d80, 1), (unique, 0x31300, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d5d88 | 139 |
| expr_279 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d5d8c | 140 |
| expr_281 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd9c330, 4), (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | store | 0x6d5d94 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000352, 8), (unique, 0x74e00, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x6d5d94 | 142 |
| expr_285 | ExprNode | (unique, 0x74e00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6d5d94 | 143 |
| expr_287 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d5d94 | 144 |
| expr_289 | ExprNode | (unique, 0x10000352, 8) (unique, 0xcb00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6d5d98 | 145 |
| expr_291 | ExprNode | (unique, 0x10000362, 8) (unique, 0x1000035a, 8), (const, 0x12, 8) | — | — |
| stmt_292 | StmtNode | store | 0x6d5d98 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4020, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d5d98 | 147 |
| expr_295 | ExprNode | (unique, 0x1000035a, 8) (register, 0x40a0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6d5d98 | 148 |
| expr_297 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000362, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d5d9c | 149 |
| expr_299 | ExprNode | (unique, 0x10000372, 8) (unique, 0x1000036a, 8), (const, 0x11, 8) | — | — |
| stmt_300 | StmtNode | store | 0x6d5d9c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4018, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x6d5d9c | 151 |
| expr_303 | ExprNode | (unique, 0x1000036a, 8) (register, 0x40a0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6d5d9c | 152 |
| expr_305 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000372, 8) | — | — |
| stmt_306 | StmtNode | store | 0x6d5da0 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | store | 0x6d5da0 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000282, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6d5da0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000272, 8) (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6d5da0 | 156 |
| expr_313 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | store | 0x6d5da0 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6d5da0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000282, 8) (register, 0x40a0, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6d5da0 | 159 |
| expr_319 | ExprNode | (unique, 0x1000028a, 8) (register, 0x40a0, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | store | 0x6d5da0 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | store | 0x6d5da4 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037a, 8), (register, 0x4008, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6d5da4 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (register, 0x40a0, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6d5da4 | 163 |
| expr_327 | ExprNode | (unique, 0x1000037a, 8) (register, 0x4040, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6d5dac | 164 |
| expr_329 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x6d5dac | 165 |
| expr_331 | ExprNode | None (ram, 0x6d5dd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_332 | StmtNode | load | 0x6d5db0 | 166 |
| expr_333 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6d5db0 | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6d5db4 | 168 |
| expr_337 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000382, 1), (const, 0x7, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x6d5db4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000382, 1) (unique, 0x4a100, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x6d5db8 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x6d5dbc | 171 |
| expr_343 | ExprNode | None (ram, 0x6d5dc8, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | load | 0x6d5dc0 | 172 |
| expr_345 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6d5dc0 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x4a, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6d5dc4 | 174 |
| expr_349 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x6d5dc4 | 175 |
| expr_351 | ExprNode | None (ram, 0x6d5dd4, 1), (unique, 0x31500, 1) | — | — |
| stmt_352 | StmtNode | call | 0x6d5dd0 | 176 |
| expr_353 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x10000383, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6d5dd0 | 177 |
| expr_355 | ExprNode | (ram, 0xd9c330, 4) (unique, 0x22f00, 4), (const, 0x16d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6d5dd0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000383, 8) (register, 0x4040, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6d5dd4 | 179 |
| expr_359 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x6d5dd4 | 180 |
| expr_361 | ExprNode | None (ram, 0x6d5de8, 1), (unique, 0x31600, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x6d5dd4 | 181 |
| expr_363 | ExprNode | (ram, 0xd9c330, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4), (ram, 0xd9c330... | — | — |
| stmt_364 | StmtNode | load | 0x6d5dd8 | 182 |
| expr_365 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6d5dd8 | 183 |
| expr_367 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6d5dd8 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015e, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | store | 0x6d5ddc | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000038b, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6d5ddc | 186 |
| expr_373 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (const, 0x175, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6d5ddc | 187 |
| expr_375 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6d5ddc | 188 |
| expr_377 | ExprNode | (unique, 0x1000038b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6d5de0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000292, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6d5de0 | 190 |
| expr_381 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6d5de0 | 191 |
| expr_383 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6d5de0 | 192 |
| expr_385 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100002a2, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | load | 0x6d5de0 | 193 |
| expr_387 | ExprNode | (unique, 0x100002b2, 4) (const, 0x1b1, 4), (unique, 0x1000029a, 8) | — | — |
| stmt_388 | StmtNode | load | 0x6d5de0 | 194 |
| expr_389 | ExprNode | (unique, 0x100002b6, 4) (const, 0x1b1, 4), (unique, 0x100002aa, 8) | — | — |
| stmt_390 | StmtNode | store | 0x6d5de4 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ba, 8), (unique, 0x1000038f, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6d5de4 | 196 |
| expr_393 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (const, 0x17a, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6d5de4 | 197 |
| expr_395 | ExprNode | (unique, 0x100002ba, 8) (register, 0x40a0, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6d5de4 | 198 |
| expr_397 | ExprNode | (unique, 0x100002c2, 8) (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | store | 0x6d5de4 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c2, 8), (unique, 0x10000393, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6d5de4 | 200 |
| expr_401 | ExprNode | (unique, 0x1000038f, 4) (unique, 0x100002b2, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6d5de4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000393, 4) (unique, 0x100002b6, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6d5de8 | 202 |
| expr_405 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | — | — |
| stmt_406 | StmtNode | return | 0x6d5df0 | 203 |
| expr_407 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6d5df0 | 204 |
| expr_409 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6d5df0 | 205 |
| expr_411 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4) | — | — |
| stmt_412 | StmtNode | return | 0x6d5df0 | 206 |
| expr_413 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6d5df0 | 207 |
| expr_415 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4) | — | — |
| stmt_416 | StmtNode | return | 0x6d5df0 | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6d5df0 | 209 |
| expr_419 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4) | — | — |
| stmt_420 | StmtNode | return | 0x6d5df0 | 210 |
| expr_421 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6d5df0 | 211 |
| expr_423 | ExprNode | (ram, 0xd9c330, 4) (ram, 0xd9c330, 4) | — | — |
| stmt_424 | StmtNode | return | 0x6d5df0 | 212 |
| expr_425 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d5c64 | (unique, 0x2800, 1) = int_sless((ram, 0xd9c330, 4), (const, 0x64, 4)) | (unique, 0x2800, 1) | (ram, 0xd9c330, 4), (const, 0x64, 4) | inferred |
| 1 | 0x6d5c64 | if ((unique, 0x2800, 1)) goto (ram, 0x6d5de8, 1) |  | (ram, 0x6d5de8, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x6d5c78 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d5c78 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007e, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6d5c7c | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 5 | 0x6d5c7c | (unique, 0x1000008e, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x4, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000076, 8), (const, 0x4, 8) | inferred |
| 6 | 0x6d5c7c | (unique, 0x1000017e, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d5c7c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017e, 8), (const, 0x4, 8) | inferred |
| 8 | 0x6d5c84 | (register, 0x4070, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4070, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 9 | 0x6d5c8c | (unique, 0x4ad00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ad00, 1) | (const, 0x1b1, 4), (unique, 0x100002fa, 8) | exact |
| 10 | 0x6d5c8c | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x6d5c8c | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x6d5c8c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 13 | 0x6d5c8c | (register, 0x5060, 8) = phi((register, 0x5060, 8), (register, 0x5060, 8)) | (register, 0x5060, 8) | (register, 0x5060, 8), (register, 0x5060, 8) | inferred |
| 14 | 0x6d5c8c | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6d5c8c | (unique, 0x100002fa, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002fa, 8) | (unique, 0xcb00, 8) | inferred |
| 16 | 0x6d5c90 | (register, 0x108, 1) = int_equal((register, 0x4078, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4078, 4), (register, 0x4000, 4) | inferred |
| 17 | 0x6d5c90 | (register, 0x4078, 4) = int_zext((unique, 0x4ad00, 1)) | (register, 0x4078, 4) | (unique, 0x4ad00, 1) | inferred |
| 18 | 0x6d5c94 | if ((register, 0x108, 1)) goto (ram, 0x6d5cbc, 1) |  | (ram, 0x6d5cbc, 1), (register, 0x108, 1) | inferred |
| 19 | 0x6d5c98 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 20 | 0x6d5c9c | if ((register, 0x108, 1)) goto (ram, 0x6d5d48, 1) |  | (ram, 0x6d5d48, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6d5ca0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 22 | 0x6d5ca4 | if ((register, 0x108, 1)) goto (ram, 0x6d5cb0, 1) |  | (ram, 0x6d5cb0, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6d5ca8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 24 | 0x6d5cac | if ((register, 0x108, 1)) goto (ram, 0x6d5cbc, 1) |  | (ram, 0x6d5cbc, 1), (register, 0x108, 1) | inferred |
| 25 | 0x6d5cb0 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x1000030a, 8) | exact |
| 26 | 0x6d5cb0 | (unique, 0xc200, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 27 | 0x6d5cb0 | (unique, 0x1000030a, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000030a, 8) | (unique, 0xc200, 8) | inferred |
| 28 | 0x6d5cb4 | (register, 0x108, 1) = int_equal((register, 0x4080, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4080, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x6d5cb8 | if ((register, 0x108, 1)) goto (ram, 0x6d5de8, 1) |  | (ram, 0x6d5de8, 1), (register, 0x108, 1) | inferred |
| 30 | 0x6d5cc0 | (unique, 0x31500, 1) = int_notequal((register, 0x4078, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4078, 4), (const, 0x0, 4) | inferred |
| 31 | 0x6d5cc0 | if ((unique, 0x31500, 1)) goto (ram, 0x6d5d34, 1) |  | (ram, 0x6d5d34, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x6d5cc8 | (unique, 0x31400, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6d5cc8 | if ((unique, 0x31400, 1)) goto (ram, 0x6d5ce0, 1) |  | (ram, 0x6d5ce0, 1), (unique, 0x31400, 1) | inferred |
| 34 | 0x6d5cc8 | (unique, 0x100002ca, 8) = copy((unique, 0x10000312, 8)) | (unique, 0x100002ca, 8) | (unique, 0x10000312, 8) | inferred |
| 35 | 0x6d5cc8 | (unique, 0x10000312, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000312, 8) | (register, 0x4010, 8) | inferred |
| 36 | 0x6d5ccc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6d5ccc | if ((unique, 0x31600, 1)) goto (ram, 0x6d5ce8, 1) |  | (ram, 0x6d5ce8, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x6d5cd0 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x6d5cd0 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6d5cd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ae, 8), (const, 0x18, 8) | inferred |
| 41 | 0x6d5cd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4078, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x30, 8) | inferred |
| 42 | 0x6d5cd8 | (register, 0x108, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6d5cdc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 44 | 0x6d5cdc | (unique, 0x100002d2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002d2, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x6d5cdc | (unique, 0x100002da, 8) = copy((unique, 0x1000031a, 8)) | (unique, 0x100002da, 8) | (unique, 0x1000031a, 8) | inferred |
| 46 | 0x6d5cdc | (unique, 0x1000031a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000031a, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x6d5ce0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000021e, 8) | exact |
| 48 | 0x6d5ce0 | (register, 0x4078, 8) = phi((unique, 0x100002ca, 8), (unique, 0x100002d2, 8), (unique, 0x100002da, 8)) | (register, 0x4078, 8) | (unique, 0x100002ca, 8), (unique, 0x100002d2, 8), (unique, 0x100002... | inferred |
| 49 | 0x6d5ce0 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6d5ce0 | (unique, 0x10000196, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6d5ce0 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6d5ce4 | (unique, 0x1000022e, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6d5ce4 | (unique, 0x10000236, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6d5ce4 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x4, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000236, 8), (const, 0x4, 8) | inferred |
| 55 | 0x6d5ce4 | (unique, 0x10000246, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6d5ce4 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6d5ce4 | (unique, 0x10000256, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x8, 8)) | (unique, 0x10000256, 8) | (unique, 0x1000024e, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6d5ce4 | (register, 0x5060, 8) = piece((register, 0x5064, 4), (register, 0x5060, 4)) | (register, 0x5060, 8) | (register, 0x5064, 4), (register, 0x5060, 4) | inferred |
| 59 | 0x6d5ce4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000023e, 8) | exact |
| 60 | 0x6d5ce4 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000256, 8) | exact |
| 61 | 0x6d5ce8 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x10000322, 8) | exact |
| 62 | 0x6d5ce8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 63 | 0x6d5ce8 | (register, 0x5060, 8) = phi((register, 0x5060, 8), (register, 0x5060, 8)) | (register, 0x5060, 8) | (register, 0x5060, 8), (register, 0x5060, 8) | inferred |
| 64 | 0x6d5ce8 | (unique, 0x10000322, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000322, 8) | (register, 0x4060, 8) | inferred |
| 65 | 0x6d5cec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100001ae, 8) | exact |
| 66 | 0x6d5cec | (unique, 0x1000032a, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1000032a, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 67 | 0x6d5cec | (unique, 0x100001ae, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6d5cec | (unique, 0xcb00, 8) = cast((unique, 0x1000032a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000032a, 8) | inferred |
| 69 | 0x6d5cf0 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 70 | 0x6d5cf0 | (register, 0x50a4, 4) = float_sub((register, 0x50a4, 4), (register, 0x5064, 4)) | (register, 0x50a4, 4) | (register, 0x50a4, 4), (register, 0x5064, 4) | inferred |
| 71 | 0x6d5cf0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 72 | 0x6d5cf0 | (register, 0x5064, 4) = subpiece((unique, 0x1000025e, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000025e, 8), (const, 0x0, 4) | inferred |
| 73 | 0x6d5cf0 | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 74 | 0x6d5cf0 | (register, 0x50a4, 4) = subpiece((unique, 0x10000266, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x10000266, 8), (const, 0x0, 4) | inferred |
| 75 | 0x6d5cf0 | (unique, 0x1000025e, 8) = int_right((unique, 0x1000033a, 8), (const, 0x20, 4)) | (unique, 0x1000025e, 8) | (unique, 0x1000033a, 8), (const, 0x20, 4) | inferred |
| 76 | 0x6d5cf0 | (unique, 0x10000266, 8) = int_right((unique, 0x10000332, 8), (const, 0x20, 4)) | (unique, 0x10000266, 8) | (unique, 0x10000332, 8), (const, 0x20, 4) | inferred |
| 77 | 0x6d5cf0 | (unique, 0x10000332, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10000332, 8) | (register, 0x50a0, 8) | inferred |
| 78 | 0x6d5cf0 | (unique, 0x1000033a, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000033a, 8) | (register, 0x5060, 8) | inferred |
| 79 | 0x6d5cf4 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 80 | 0x6d5cf8 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 81 | 0x6d5cf8 | (register, 0x50a4, 4) = float_mult((register, 0x50a4, 4), (register, 0x50a4, 4)) | (register, 0x50a4, 4) | (register, 0x50a4, 4), (register, 0x50a4, 4) | inferred |
| 82 | 0x6d5cfc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 83 | 0x6d5cfc | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x6d5d04 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x50a4, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a4, 4) | inferred |
| 85 | 0x6d5d08 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 86 | 0x6d5d0c | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0x3f4ccccd, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0x3f4ccccd, 4) | inferred |
| 87 | 0x6d5d10 | if ((register, 0x100, 1)) goto (ram, 0x6d5de8, 1) |  | (ram, 0x6d5de8, 1), (register, 0x100, 1) | inferred |
| 88 | 0x6d5d14 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (const, 0x40000000, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (const, 0x40000000, 4) | inferred |
| 89 | 0x6d5d18 | if ((register, 0x100, 1)) goto (ram, 0x6d5d34, 1) |  | (ram, 0x6d5d34, 1), (register, 0x100, 1) | inferred |
| 90 | 0x6d5d1c | (unique, 0x1000034a, 8) = (unique, 0x10000342, 8) + (const, 0xfffffffffffffffa, 8) | (unique, 0x1000034a, 8) | (unique, 0x10000342, 8), (const, 0xfffffffffffffffa, 8) | exact |
| 91 | 0x6d5d1c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 92 | 0x6d5d1c | (unique, 0x10000342, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000342, 8) | (register, 0x4060, 8) | inferred |
| 93 | 0x6d5d1c | (unique, 0xcb00, 8) = cast((unique, 0x1000034a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000034a, 8) | inferred |
| 94 | 0x6d5d20 | (unique, 0x79a00, 4) = (register, 0x4078, 4) - (register, 0x4068, 4) | (unique, 0x79a00, 4) | (register, 0x4078, 4), (register, 0x4068, 4) | exact |
| 95 | 0x6d5d20 | (register, 0x4068, 4) = int_zext((register, 0x4020, 1)) | (register, 0x4068, 4) | (register, 0x4020, 1) | inferred |
| 96 | 0x6d5d20 | (register, 0x4078, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4078, 4) | (unique, 0x4d400, 1) | inferred |
| 97 | 0x6d5d24 | (unique, 0x24300, 4) = int_and((unique, 0x79a00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x79a00, 4), (const, 0xff, 4) | inferred |
| 98 | 0x6d5d28 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x20, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x20, 4) | exact |
| 99 | 0x6d5d30 | (unique, 0x1d00, 1) = int_less((const, 0xbf, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0xbf, 4), (unique, 0x78c00, 4) | inferred |
| 100 | 0x6d5d30 | if ((unique, 0x1d00, 1)) goto (ram, 0x6d5de8, 1) |  | (ram, 0x6d5de8, 1), (unique, 0x1d00, 1) | inferred |
| 101 | 0x6d5d34 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 102 | 0x6d5d34 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 103 | 0x6d5d34 | (register, 0x5060, 8) = phi((register, 0x5060, 8), (register, 0x5060, 8), (register, 0x5060, 8)) | (register, 0x5060, 8) | (register, 0x5060, 8), (register, 0x5060, 8), (register, 0x5060, 8) | inferred |
| 104 | 0x6d5d3c | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 105 | 0x6d5d40 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x63, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x63, 8) | inferred |
| 106 | 0x6d5d40 | if ((unique, 0x2400, 1)) goto (ram, 0x6d5c8c, 1) |  | (ram, 0x6d5c8c, 1), (unique, 0x2400, 1) | inferred |
| 107 | 0x6d5d48 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100001b6, 8) | exact |
| 108 | 0x6d5d48 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6d5d48 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6d5d4c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100001be, 8) | exact |
| 111 | 0x6d5d4c | (unique, 0x10000302, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000302, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 112 | 0x6d5d4c | (unique, 0x100001be, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6d5d4c | (unique, 0xcb00, 8) = cast((unique, 0x10000302, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000302, 8) | inferred |
| 114 | 0x6d5d50 | (register, 0x101, 1) = float_equal((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 115 | 0x6d5d54 | if ((register, 0x101, 1)) goto (ram, 0x6d5cbc, 1) |  | (ram, 0x6d5cbc, 1), (register, 0x101, 1) | inferred |
| 116 | 0x6d5d58 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x6d5d58 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6d5d58 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fe, 8), (const, 0x4, 8) | inferred |
| 119 | 0x6d5d5c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 120 | 0x6d5d60 | (register, 0x101, 1) = float_equal((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 121 | 0x6d5d64 | if ((register, 0x101, 1)) goto (ram, 0x6d5cbc, 1) |  | (ram, 0x6d5cbc, 1), (register, 0x101, 1) | inferred |
| 122 | 0x6d5d68 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x6d5d68 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6d5d68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 125 | 0x6d5d6c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x6d5d6c | (unique, 0xc000, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 127 | 0x6d5d70 | (register, 0x101, 1) = float_equal((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x101, 1) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 128 | 0x6d5d74 | if ((register, 0x101, 1)) goto (ram, 0x6d5cbc, 1) |  | (ram, 0x6d5cbc, 1), (register, 0x101, 1) | inferred |
| 129 | 0x6d5d7c | (register, 0x40a0, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b380, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8), (const, 0xd9b380, 8) | inferred |
| 130 | 0x6d5d7c | (unique, 0x100002e2, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100002e2, 8) | (register, 0x40a0, 8) | inferred |
| 131 | 0x6d5d80 | (unique, 0x1000026e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000026e, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 132 | 0x6d5d80 | (unique, 0x100002f2, 8) = phi((unique, 0x100002e2, 8), (unique, 0x100002ea, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100002e2, 8), (unique, 0x100002ea, 8) | inferred |
| 133 | 0x6d5d80 | (unique, 0xbc00, 8) = ptradd((register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 134 | 0x6d5d80 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000026e, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000026e, 4), (const, 0x0, 4) | inferred |
| 135 | 0x6d5d80 | (register, 0x40a0, 8) = copy((unique, 0x100002f2, 8)) | (register, 0x40a0, 8) | (unique, 0x100002f2, 8) | inferred |
| 136 | 0x6d5d84 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 137 | 0x6d5d88 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 138 | 0x6d5d88 | if ((unique, 0x31300, 1)) goto (ram, 0x6d5d80, 1) |  | (ram, 0x6d5d80, 1), (unique, 0x31300, 1) | inferred |
| 139 | 0x6d5d88 | (unique, 0x100002ea, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002ea, 8) | (unique, 0x23700, 8) | inferred |
| 140 | 0x6d5d8c | (unique, 0x22f00, 4) = (ram, 0xd9c330, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd9c330, 4), (const, 0x1, 4) | exact |
| 141 | 0x6d5d94 | *((unique, 0x10000352, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000352, 8), (unique, 0x74e00, 1) | exact |
| 142 | 0x6d5d94 | (unique, 0x74e00, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74e00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 143 | 0x6d5d94 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 144 | 0x6d5d94 | (unique, 0x10000352, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000352, 8) | (unique, 0xcb00, 8) | inferred |
| 145 | 0x6d5d98 | (unique, 0x10000362, 8) = (unique, 0x1000035a, 8) + (const, 0x12, 8) | (unique, 0x10000362, 8) | (unique, 0x1000035a, 8), (const, 0x12, 8) | exact |
| 146 | 0x6d5d98 | *((unique, 0xcb00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4020, 1) | exact |
| 147 | 0x6d5d98 | (unique, 0x1000035a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000035a, 8) | (register, 0x40a0, 8) | inferred |
| 148 | 0x6d5d98 | (unique, 0xcb00, 8) = cast((unique, 0x10000362, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000362, 8) | inferred |
| 149 | 0x6d5d9c | (unique, 0x10000372, 8) = (unique, 0x1000036a, 8) + (const, 0x11, 8) | (unique, 0x10000372, 8) | (unique, 0x1000036a, 8), (const, 0x11, 8) | exact |
| 150 | 0x6d5d9c | *((unique, 0xcb00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4018, 1) | exact |
| 151 | 0x6d5d9c | (unique, 0x1000036a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000036a, 8) | (register, 0x40a0, 8) | inferred |
| 152 | 0x6d5d9c | (unique, 0xcb00, 8) = cast((unique, 0x10000372, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000372, 8) | inferred |
| 153 | 0x6d5da0 | *((unique, 0x10000272, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 4) | exact |
| 154 | 0x6d5da0 | *((unique, 0x10000282, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000282, 8), (const, 0x0, 4) | exact |
| 155 | 0x6d5da0 | (unique, 0x10000272, 8) = ptradd((unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000272, 8) | (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 156 | 0x6d5da0 | (unique, 0x1000027a, 8) = ptradd((unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000027a, 8) | (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 157 | 0x6d5da0 | *((unique, 0x1000027a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 4) | exact |
| 158 | 0x6d5da0 | (unique, 0x10000282, 8) = ptradd((register, 0x40a0, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0x10000282, 8) | (register, 0x40a0, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 159 | 0x6d5da0 | (unique, 0x1000028a, 8) = ptradd((register, 0x40a0, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0x1000028a, 8) | (register, 0x40a0, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 160 | 0x6d5da0 | *((unique, 0x1000028a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 4) | exact |
| 161 | 0x6d5da4 | *((unique, 0x1000037a, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000037a, 8), (register, 0x4008, 8) | exact |
| 162 | 0x6d5da4 | (register, 0x4040, 8) = ptradd((register, 0x40a0, 8), (const, 0x8, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x40a0, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 163 | 0x6d5da4 | (unique, 0x1000037a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000037a, 8) | (register, 0x4040, 8) | inferred |
| 164 | 0x6d5dac | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6d5dac | if ((unique, 0x31600, 1)) goto (ram, 0x6d5dd4, 1) |  | (ram, 0x6d5dd4, 1), (unique, 0x31600, 1) | inferred |
| 166 | 0x6d5db0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 167 | 0x6d5db0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 168 | 0x6d5db4 | (unique, 0x24300, 1) = int_and((unique, 0x10000382, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000382, 1), (const, 0x7, 1) | inferred |
| 169 | 0x6d5db4 | (unique, 0x10000382, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000382, 1) | (unique, 0x4a100, 1) | inferred |
| 170 | 0x6d5db8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 171 | 0x6d5dbc | if ((register, 0x108, 1)) goto (ram, 0x6d5dc8, 1) |  | (ram, 0x6d5dc8, 1), (register, 0x108, 1) | inferred |
| 172 | 0x6d5dc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 173 | 0x6d5dc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 174 | 0x6d5dc4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 175 | 0x6d5dc4 | if ((unique, 0x31500, 1)) goto (ram, 0x6d5dd4, 1) |  | (ram, 0x6d5dd4, 1), (unique, 0x31500, 1) | inferred |
| 176 | 0x6d5dd0 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (unique, 0x10000383, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (unique, 0x10000383, 8) | inferred |
| 177 | 0x6d5dd0 | (ram, 0xd9c330, 4) = indirect((unique, 0x22f00, 4), (const, 0x16d, 4)) | (ram, 0xd9c330, 4) | (unique, 0x22f00, 4), (const, 0x16d, 4) | inferred |
| 178 | 0x6d5dd0 | (unique, 0x10000383, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000383, 8) | (register, 0x4040, 8) | inferred |
| 179 | 0x6d5dd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 180 | 0x6d5dd4 | if ((unique, 0x31600, 1)) goto (ram, 0x6d5de8, 1) |  | (ram, 0x6d5de8, 1), (unique, 0x31600, 1) | inferred |
| 181 | 0x6d5dd4 | (ram, 0xd9c330, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4), (ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4), (ram, 0xd9c330, 4) | inferred |
| 182 | 0x6d5dd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x6d5dd8 | (unique, 0x1000015e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6d5dd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015e, 8), (const, 0x8, 8) | inferred |
| 185 | 0x6d5ddc | *((unique, 0xcb00, 8)) = (unique, 0x1000038b, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000038b, 4) | exact |
| 186 | 0x6d5ddc | (ram, 0xd9c330, 4) = indirect((ram, 0xd9c330, 4), (const, 0x175, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (const, 0x175, 4) | inferred |
| 187 | 0x6d5ddc | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 188 | 0x6d5ddc | (unique, 0x1000038b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000038b, 4) | (unique, 0x48f00, 4) | inferred |
| 189 | 0x6d5de0 | (unique, 0x10000292, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6d5de0 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6d5de0 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 192 | 0x6d5de0 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x4, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100002a2, 8), (const, 0x4, 8) | inferred |
| 193 | 0x6d5de0 | (unique, 0x100002b2, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002b2, 4) | (const, 0x1b1, 4), (unique, 0x1000029a, 8) | exact |
| 194 | 0x6d5de0 | (unique, 0x100002b6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002b6, 4) | (const, 0x1b1, 4), (unique, 0x100002aa, 8) | exact |
| 195 | 0x6d5de4 | *((unique, 0x100002ba, 8)) = (unique, 0x1000038f, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ba, 8), (unique, 0x1000038f, 4) | exact |
| 196 | 0x6d5de4 | (ram, 0xd9c330, 4) = indirect((ram, 0xd9c330, 4), (const, 0x17a, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (const, 0x17a, 4) | inferred |
| 197 | 0x6d5de4 | (unique, 0x100002ba, 8) = ptradd((register, 0x40a0, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x100002ba, 8) | (register, 0x40a0, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 198 | 0x6d5de4 | (unique, 0x100002c2, 8) = ptradd((register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x100002c2, 8) | (register, 0x40a0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 199 | 0x6d5de4 | *((unique, 0x100002c2, 8)) = (unique, 0x10000393, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c2, 8), (unique, 0x10000393, 4) | exact |
| 200 | 0x6d5de4 | (unique, 0x1000038f, 4) = cast((unique, 0x100002b2, 4)) | (unique, 0x1000038f, 4) | (unique, 0x100002b2, 4) | inferred |
| 201 | 0x6d5de4 | (unique, 0x10000393, 4) = cast((unique, 0x100002b6, 4)) | (unique, 0x10000393, 4) | (unique, 0x100002b6, 4) | inferred |
| 202 | 0x6d5de8 | (ram, 0xd9c330, 4) = phi((ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4), (ram, 0xd9c330, 4), (ram, 0xd9c330, 4) | inferred |
| 203 | 0x6d5df0 | return  |  | (const, 0x0, 8) | inferred |
| 204 | 0x6d5df0 | (ram, 0xd9c330, 4) = copy((ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4) | inferred |
| 205 | 0x6d5df0 | (ram, 0xd9c330, 4) = copy((ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4) | inferred |
| 206 | 0x6d5df0 | return  |  | (const, 0x0, 8) | inferred |
| 207 | 0x6d5df0 | (ram, 0xd9c330, 4) = copy((ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4) | inferred |
| 208 | 0x6d5df0 | return  |  | (const, 0x0, 8) | inferred |
| 209 | 0x6d5df0 | (ram, 0xd9c330, 4) = copy((ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4) | inferred |
| 210 | 0x6d5df0 | return  |  | (const, 0x0, 8) | inferred |
| 211 | 0x6d5df0 | (ram, 0xd9c330, 4) = copy((ram, 0xd9c330, 4)) | (ram, 0xd9c330, 4) | (ram, 0xd9c330, 4) | inferred |
| 212 | 0x6d5df0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x6d5c44\n0x6d5c64"]
    BB1["Block 1\n0x6d5c68\n0x6d5c88"]
    BB2["Block 2\n0x6d5c8c\n0x6d5c94"]
    BB3["Block 3\n0x6d5c98\n0x6d5c9c"]
    BB4["Block 4\n0x6d5d48\n0x6d5d54"]
    BB5["Block 5\n0x6d5d58\n0x6d5d64"]
    BB6["Block 6\n0x6d5d68\n0x6d5d74"]
    BB7["Block 7\n0x6d5de8\n0x6d5df0"]
    BB8["Block 8\n0x6d5ca0\n0x6d5ca4"]
    BB9["Block 9\n0x6d5ca8\n0x6d5cac"]
    BB10["Block 10\n0x6d5cb0\n0x6d5cb8"]
    BB11["Block 11\n0x6d5de8\n0x6d5df0"]
    BB12["Block 12\n0x6d5cbc\n0x6d5cc0"]
    BB13["Block 13\n0x6d5cc4\n0x6d5cc8"]
    BB14["Block 14\n0x6d5ccc\n0x6d5ccc"]
    BB15["Block 15\n0x6d5cd0\n0x6d5cdc"]
    BB16["Block 16\n0x6d5cdc\n0x6d5cdc"]
    BB17["Block 17\n0x6d5ce0\n0x6d5ce4"]
    BB18["Block 18\n0x6d5ce8\n0x6d5d10"]
    BB19["Block 19\n0x6d5de8\n0x6d5df0"]
    BB20["Block 20\n0x6d5d14\n0x6d5d18"]
    BB21["Block 21\n0x6d5d1c\n0x6d5d30"]
    BB22["Block 22\n0x6d5de8\n0x6d5df0"]
    BB23["Block 23\n0x6d5d34\n0x6d5d40"]
    BB24["Block 24\n0x6d5d44\n0x6d5d7c"]
    BB25["Block 25\n0x6d5d80\n0x6d5d88"]
    BB26["Block 26\n0x6d5d8c\n0x6d5dac"]
    BB27["Block 27\n0x6d5db0\n0x6d5dbc"]
    BB28["Block 28\n0x6d5dc0\n0x6d5dc4"]
    BB29["Block 29\n0x6d5dc8\n0x6d5dd0"]
    BB30["Block 30\n0x6d5dd4\n0x6d5dd4"]
    BB31["Block 31\n0x6d5dd8\n0x6d5de4"]
    BB32["Block 32\n0x6d5de8\n0x6d5df0"]
    BB0 -->|"branch false"| BB32
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB32
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB32
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB32
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB32
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB2
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d5c44 | 0x6d5c64 | 0 | 2 |
| 1 | 0x6d5c68 | 0x6d5c88 | 1 | 1 |
| 2 | 0x6d5c8c | 0x6d5c94 | 2 | 2 |
| 3 | 0x6d5c98 | 0x6d5c9c | 1 | 2 |
| 4 | 0x6d5d48 | 0x6d5d54 | 1 | 2 |
| 5 | 0x6d5d58 | 0x6d5d64 | 1 | 2 |
| 6 | 0x6d5d68 | 0x6d5d74 | 1 | 2 |
| 7 | 0x6d5de8 | 0x6d5df0 | 1 | 0 |
| 8 | 0x6d5ca0 | 0x6d5ca4 | 1 | 2 |
| 9 | 0x6d5ca8 | 0x6d5cac | 1 | 2 |
| 10 | 0x6d5cb0 | 0x6d5cb8 | 2 | 2 |
| 11 | 0x6d5de8 | 0x6d5df0 | 1 | 0 |
| 12 | 0x6d5cbc | 0x6d5cc0 | 6 | 2 |
| 13 | 0x6d5cc4 | 0x6d5cc8 | 1 | 2 |
| 14 | 0x6d5ccc | 0x6d5ccc | 1 | 2 |
| 15 | 0x6d5cd0 | 0x6d5cdc | 1 | 2 |
| 16 | 0x6d5cdc | 0x6d5cdc | 1 | 1 |
| 17 | 0x6d5ce0 | 0x6d5ce4 | 3 | 1 |
| 18 | 0x6d5ce8 | 0x6d5d10 | 2 | 2 |
| 19 | 0x6d5de8 | 0x6d5df0 | 1 | 0 |
| 20 | 0x6d5d14 | 0x6d5d18 | 1 | 2 |
| 21 | 0x6d5d1c | 0x6d5d30 | 1 | 2 |
| 22 | 0x6d5de8 | 0x6d5df0 | 1 | 0 |
| 23 | 0x6d5d34 | 0x6d5d40 | 3 | 2 |
| 24 | 0x6d5d44 | 0x6d5d7c | 1 | 1 |
| 25 | 0x6d5d80 | 0x6d5d88 | 2 | 2 |
| 26 | 0x6d5d8c | 0x6d5dac | 1 | 2 |
| 27 | 0x6d5db0 | 0x6d5dbc | 1 | 2 |
| 28 | 0x6d5dc0 | 0x6d5dc4 | 1 | 2 |
| 29 | 0x6d5dc8 | 0x6d5dd0 | 2 | 1 |
| 30 | 0x6d5dd4 | 0x6d5dd4 | 3 | 2 |
| 31 | 0x6d5dd8 | 0x6d5de4 | 1 | 1 |
| 32 | 0x6d5de8 | 0x6d5df0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x6d5c44\n0x6d5c67"]
    BB1["Block 1\n0x6d5c68\n0x6d5c8b"]
    BB2["Block 2\n0x6d5c8c\n0x6d5c97"]
    BB3["Block 3\n0x6d5c98\n0x6d5c9f"]
    BB4["Block 4\n0x6d5ca0\n0x6d5ca7"]
    BB5["Block 5\n0x6d5ca8\n0x6d5caf"]
    BB6["Block 6\n0x6d5cb0\n0x6d5cbb"]
    BB7["Block 7\n0x6d5cbc\n0x6d5cc3"]
    BB8["Block 8\n0x6d5cc4\n0x6d5ccb"]
    BB9["Block 9\n0x6d5ccc\n0x6d5ccf"]
    BB10["Block 10\n0x6d5cd0\n0x6d5cdf"]
    BB11["Block 11\n0x6d5ce0\n0x6d5ce7"]
    BB12["Block 12\n0x6d5ce8\n0x6d5d13"]
    BB13["Block 13\n0x6d5d14\n0x6d5d1b"]
    BB14["Block 14\n0x6d5d1c\n0x6d5d33"]
    BB15["Block 15\n0x6d5d34\n0x6d5d43"]
    BB16["Block 16\n0x6d5d44\n0x6d5d47"]
    BB17["Block 17\n0x6d5d48\n0x6d5d57"]
    BB18["Block 18\n0x6d5d58\n0x6d5d67"]
    BB19["Block 19\n0x6d5d68\n0x6d5d77"]
    BB20["Block 20\n0x6d5d78\n0x6d5d7b"]
    BB21["Block 21\n0x6d5d7c\n0x6d5d7f"]
    BB22["Block 22\n0x6d5d80\n0x6d5d8b"]
    BB23["Block 23\n0x6d5d8c\n0x6d5daf"]
    BB24["Block 24\n0x6d5db0\n0x6d5dbf"]
    BB25["Block 25\n0x6d5dc0\n0x6d5dc7"]
    BB26["Block 26\n0x6d5dc8\n0x6d5dd3"]
    BB27["Block 27\n0x6d5dd4\n0x6d5dd7"]
    BB28["Block 28\n0x6d5dd8\n0x6d5de7"]
    BB29["Block 29\n0x6d5de8\n0x6d5df3"]
    BB0 -->|"CONDITIONAL JUMP"| BB29
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB29
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB29
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB2
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"CONDITIONAL JUMP"| BB7
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB7
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB7
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB29
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d5c44 | 0x6d5c67 | 9 |
| 1 | 0x6d5c68 | 0x6d5c8b | 9 |
| 2 | 0x6d5c8c | 0x6d5c97 | 3 |
| 3 | 0x6d5c98 | 0x6d5c9f | 2 |
| 4 | 0x6d5ca0 | 0x6d5ca7 | 2 |
| 5 | 0x6d5ca8 | 0x6d5caf | 2 |
| 6 | 0x6d5cb0 | 0x6d5cbb | 3 |
| 7 | 0x6d5cbc | 0x6d5cc3 | 2 |
| 8 | 0x6d5cc4 | 0x6d5ccb | 2 |
| 9 | 0x6d5ccc | 0x6d5ccf | 1 |
| 10 | 0x6d5cd0 | 0x6d5cdf | 4 |
| 11 | 0x6d5ce0 | 0x6d5ce7 | 2 |
| 12 | 0x6d5ce8 | 0x6d5d13 | 11 |
| 13 | 0x6d5d14 | 0x6d5d1b | 2 |
| 14 | 0x6d5d1c | 0x6d5d33 | 6 |
| 15 | 0x6d5d34 | 0x6d5d43 | 4 |
| 16 | 0x6d5d44 | 0x6d5d47 | 1 |
| 17 | 0x6d5d48 | 0x6d5d57 | 4 |
| 18 | 0x6d5d58 | 0x6d5d67 | 4 |
| 19 | 0x6d5d68 | 0x6d5d77 | 4 |
| 20 | 0x6d5d78 | 0x6d5d7b | 1 |
| 21 | 0x6d5d7c | 0x6d5d7f | 1 |
| 22 | 0x6d5d80 | 0x6d5d8b | 3 |
| 23 | 0x6d5d8c | 0x6d5daf | 9 |
| 24 | 0x6d5db0 | 0x6d5dbf | 4 |
| 25 | 0x6d5dc0 | 0x6d5dc7 | 2 |
| 26 | 0x6d5dc8 | 0x6d5dd3 | 3 |
| 27 | 0x6d5dd4 | 0x6d5dd7 | 1 |
| 28 | 0x6d5dd8 | 0x6d5de7 | 4 |
| 29 | 0x6d5de8 | 0x6d5df3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 8 |
| 8 | 9 |
| 8 | 10 |
| 2 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 13 | 18 |
| 18 | 20 |
| 20 | 21 |
| 12 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 26 | 30 |
| 30 | 31 |
| 0 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Type | typedef Int32 sdword |
| parameter | pCoors | CVector * |
| parameter | pEntity | CEntity * |
| parameter | CoverDir | typedef UInt8 uchar |
| parameter | Usage | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000352, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000272, 8) |
| global_write | addr: (unique, 0x10000282, 8) |
| global_write | addr: (unique, 0x1000027a, 8) |
| global_write | addr: (unique, 0x1000028a, 8) |
| global_write | addr: (unique, 0x1000037a, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100002ba, 8) |
| global_write | addr: (unique, 0x100002c2, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddCoverPoint["AddCoverPoint"]
    Update_caller["Update"]
    Update_caller --> AddCoverPoint
    FindCoverPointsForThisBuilding_caller["FindCoverPointsForThisBuilding"]
    FindCoverPointsForThisBuilding_caller --> AddCoverPoint
    RegisterReference_callee["RegisterReference"]
    AddCoverPoint -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CCover` | `0x6d5610` |
| `FindCoverPointsForThisBuilding` | `CCover` | `0x6d5f04` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6d5dd0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e940` | — | — | INDIRECTION | No | Yes |
| `0x8e9d68` | — | — | DATA | No | Yes |
| `0x6d57e8` | CCover::Update | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d58d0` | CCover::Update | CCover | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d600c` | CCover::FindCoverPointsForThisBuilding | CCover | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCover::AddCoverPoint | CCover | WRITE | Yes | Yes |

## Class Context: `CCover`

```mermaid
classDiagram
    class CCover {
        undefined ?
        FindCoordinatesCoverPoint()
        FindAndReserveCoverPoint()
        Update()
        Init()
        DoesCoverPointStillProvideCover()
    }
    note "No inheritance relations found"
```

