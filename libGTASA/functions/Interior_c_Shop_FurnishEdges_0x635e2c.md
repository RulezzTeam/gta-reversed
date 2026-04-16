# Function: `Shop_FurnishEdges`

> **Qualified Name:** `Interior_c::Shop_FurnishEdges`

| Property | Value |
| -------- | ----- |
| **Address** | `0x635e2c` |
| **Signature** | `void Shop_FurnishEdges(Interior_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 314 |
| **Body Range** | `0x635e2c` .. `0x636313` |

## Function Metadata

**Comment:**

InteriorShop.cpp:354
DWARF DIE: b6dea3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Shop_FurnishEdges(Interior_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x635e2c
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void Shop_FurnishEdges(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: Shop_PlaceEdgeUnits @ 0x63688c | Interior_c
 * CALLEE: AddInteriorInfo @ 0x31b720 | Interior_c
 * CALLEE: GetTileStatus @ 0x320ee0 | Interior_c
 * CALLEE: SetTilesStatus @ 0x330b90 | Interior_c
 * TYPE: Interior_c * | Interior_c
 * TYPE: int | int
 * TYPE: CInteriorAttr * | CInteriorAttr
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorShop.cpp:354
   DWARF DIE: b6dea3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Shop_FurnishEdges(Interior_c * this) */

void __thiscall Interior_c::Shop_FurnishEdges(Interior_c *this)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int32 iVar4;
  uint uVar5;
  uint uVar6;
  int32 iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  CInteriorAttr *pCVar11;
  int iVar12;
  
                    /* Unresolved local var: int32 left@[???]
                       Unresolved local var: int32 bottom@[???]
                       Unresolved local var: int32 currX@[???]
                       Unresolved local var: int32 right@[???]
                       Unresolved local var: int32 top@[???]
                       Unresolved local var: int32 unitType@[???]
                       Unresolved local var: int32 currY@[???] */
  bVar1 = this->m_box->m_width;
  bVar2 = this->m_box->m_depth;
                    /* Begin: inline int32 Shop_GetRandomUnitType(Interior_c * this)
                       Unresolved local var: int32 unitId@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar3 = rand();
  iVar8 = (int)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 100.0);
  if (iVar8 < 0x33) {
    if (iVar8 < 0x1a) {
      iVar7 = 6;
      if (iVar8 < 0xb) {
        iVar7 = 9;
      }
    }
    else {
      iVar7 = 3;
    }
  }
  else {
    iVar7 = 0;
  }
  iVar8 = bVar1 - 1;
  uVar3 = (uint)bVar2;
  if (2 < bVar1) {
    iVar9 = 1;
    do {
      iVar4 = Shop_PlaceEdgeUnits(this,iVar7,iVar9,uVar3 - 1,0);
      iVar9 = iVar4 + iVar9;
    } while (iVar9 < iVar8);
  }
                    /* Begin: inline int32 Shop_GetRandomUnitType(Interior_c * this)
                       Unresolved local var: int32 unitId@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar5 = rand();
  iVar9 = (int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 100.0);
  if (iVar9 < 0x33) {
    if (iVar9 < 0x1a) {
      iVar7 = 6;
      if (iVar9 < 0xb) {
        iVar7 = 9;
      }
    }
    else {
      iVar7 = 3;
    }
  }
  else {
    iVar7 = 0;
  }
  iVar9 = bVar2 - 2;
  if (2 < uVar3) {
    iVar10 = 1;
    do {
      iVar4 = Shop_PlaceEdgeUnits(this,iVar7,0,iVar10,1);
      iVar10 = iVar4 + iVar10;
    } while (iVar10 <= iVar9);
  }
                    /* Begin: inline int32 Shop_GetRandomUnitType(Interior_c * this)
                       Unresolved local var: int32 unitId@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar5 = rand();
  iVar10 = (int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 100.0);
  if (iVar10 < 0x33) {
    if (iVar10 < 0x1a) {
      iVar7 = 6;
      if (iVar10 < 0xb) {
        iVar7 = 9;
      }
      goto joined_r0x00635fc8;
    }
    iVar7 = 3;
    if (uVar3 < 3) goto LAB_00635ff4;
  }
  else {
    iVar7 = 0;
joined_r0x00635fc8:
    if (bVar2 < 3) goto LAB_00635ff4;
  }
  iVar10 = 1;
  do {
    iVar4 = Shop_PlaceEdgeUnits(this,iVar7,iVar8,iVar10,3);
    iVar10 = iVar4 + iVar10;
  } while (iVar10 <= iVar9);
LAB_00635ff4:
  uVar5 = (uint)bVar1;
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int32 j@[???] */
  if (2 < uVar5) {
    iVar8 = 0;
    do {
      iVar10 = iVar8 + 1;
      iVar12 = (int)this->m_box->m_tDoorStart;
      if ((iVar12 == -1 || iVar10 < iVar12) || (this->m_box->m_tDoorEnd < iVar10)) {
                    /* Begin: inline void Shop_AddShelfInfo(Interior_c * this, int32 tileX, int32
                       tileY, int32 dir) */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        if ((1 < Shop_AddShelfInfo::lastPlacement) &&
           (uVar6 = rand(), 0x3c < (int)((float)(uVar6 & 0xffff) * 1.5258789e-05 * 100.0))) {
          AddInteriorInfo(this,8,(float)iVar10,(float)iVar9,2,(CEntity *)0x0);
          Shop_AddShelfInfo::lastPlacement = 0;
        }
        Shop_AddShelfInfo::lastPlacement = Shop_AddShelfInfo::lastPlacement + 1;
      }
      iVar7 = GetTileStatus(this,iVar10,1);
      if (iVar7 == 0) {
        SetTilesStatus(this,iVar10,1,1,1,2,'\0');
      }
      iVar8 = iVar8 + 1;
    } while (uVar5 - 2 != iVar8);
  }
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 j@[???] */
  if (4 < uVar3) {
    iVar8 = 0;
    do {
      pCVar11 = this->m_box;
      iVar9 = iVar8 + 2;
      if ((pCVar11->m_lDoorStart == -1 || iVar9 < pCVar11->m_lDoorStart) ||
         (pCVar11->m_lDoorEnd < iVar9)) {
                    /* Begin: inline void Shop_AddShelfInfo(Interior_c * this, int32 tileX, int32
                       tileY, int32 dir) */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        if ((1 < Shop_AddShelfInfo::lastPlacement) &&
           (uVar6 = rand(), 0x3c < (int)((float)(uVar6 & 0xffff) * 1.5258789e-05 * 100.0))) {
          AddInteriorInfo(this,8,1.0,(float)iVar9,3,(CEntity *)0x0);
          Shop_AddShelfInfo::lastPlacement = 0;
        }
        Shop_AddShelfInfo::lastPlacement = Shop_AddShelfInfo::lastPlacement + 1;
        pCVar11 = this->m_box;
      }
      if (((pCVar11->m_rDoorStart == -1) || (iVar9 < pCVar11->m_rDoorStart)) ||
         (pCVar11->m_rDoorEnd < iVar9)) {
                    /* Begin: inline void Shop_AddShelfInfo(Interior_c * this, int32 tileX, int32
                       tileY, int32 dir) */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        if ((1 < Shop_AddShelfInfo::lastPlacement) &&
           (uVar6 = rand(), 0x3c < (int)((float)(uVar6 & 0xffff) * 1.5258789e-05 * 100.0))) {
          AddInteriorInfo(this,8,(float)(int)(uVar5 - 2),(float)iVar9,1,(CEntity *)0x0);
          Shop_AddShelfInfo::lastPlacement = 0;
        }
        Shop_AddShelfInfo::lastPlacement = Shop_AddShelfInfo::lastPlacement + 1;
      }
      iVar8 = iVar8 + 1;
    } while (uVar3 - 4 != iVar8);
  }
                    /* Begin: lexical_block_5
                       Unresolved local var: int32 j@[???] */
  if (4 < uVar5) {
    iVar8 = 0;
    do {
      iVar9 = iVar8 + 2;
      iVar7 = GetTileStatus(this,iVar9,2);
      if (iVar7 == 0) {
        SetTilesStatus(this,iVar9,2,1,1,2,'\0');
      }
      SetTilesStatus(this,iVar9,uVar3 - 3,1,1,3,'\0');
      iVar8 = iVar8 + 1;
    } while (bVar1 - 4 != iVar8);
  }
                    /* Begin: lexical_block_6
                       Unresolved local var: int32 j@[???] */
  if (6 < uVar3) {
    iVar8 = 0;
    do {
      SetTilesStatus(this,2,iVar8 + 3,1,1,3,'\0');
      SetTilesStatus(this,uVar5 - 3,iVar8 + 3,1,1,3,'\0');
      iVar8 = iVar8 + 1;
    } while (bVar2 - 6 != iVar8);
  }
  SetTilesStatus(this,3,3,bVar1 - 6,1,3,'\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x635e54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x635e54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x635e58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x635e58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x635e5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x635e5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x635e60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 7 | `0x635e60` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x635e74` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 9 | `0x635e78` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 10 | `0x635e7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 11 | `0x635e80` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 12 | `0x635e84` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 13 | `0x635e8c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (const, 0x33, 4)` | Signed integer less-than (<) |
| 14 | `0x635e8c` | **CBRANCH** | `` | `(ram, 0x635e98, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x635e90` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x635e94` | **BRANCH** | `` | `(ram, 0x635eb8, 1)` | Unconditional jump to target address |
| 17 | `0x635e9c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (const, 0x1a, 4)` | Signed integer less-than (<) |
| 18 | `0x635e9c` | **CBRANCH** | `` | `(ram, 0x635ea8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x635ea0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 20 | `0x635ea4` | **BRANCH** | `` | `(ram, 0x635eb8, 1)` | Unconditional jump to target address |
| 21 | `0x635eb0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 22 | `0x635eb4` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4040, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 23 | `0x635eb4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x635eb4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 25 | `0x635eb8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (register, 0x40c0, 4)` | Unsigned integer less-than (<) |
| 26 | `0x635eb8` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x635eb8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x635ebc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer subtraction |
| 29 | `0x635ec0` | **CBRANCH** | `` | `(ram, 0x635ef0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 30 | `0x635ec0` | **INT_ZEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x635ec4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer subtraction |
| 32 | `0x635ec8` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 33 | `0x635ecc` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x635ecc` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x635ee0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x63688c, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (re...` | Direct function call |
| 36 | `0x635ee0` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x635ee4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40b8, 4)` | Integer addition |
| 38 | `0x635eec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23d00, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 39 | `0x635eec` | **CBRANCH** | `` | `(ram, 0x635ecc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x635ef0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 41 | `0x635ef0` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x635ef0` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x635ef4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 44 | `0x635ef8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 45 | `0x635efc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 46 | `0x635f00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 47 | `0x635f04` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 48 | `0x635f0c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (const, 0x33, 4)` | Signed integer less-than (<) |
| 49 | `0x635f0c` | **CBRANCH** | `` | `(ram, 0x635f18, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x635f10` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x635f14` | **BRANCH** | `` | `(ram, 0x635f38, 1)` | Unconditional jump to target address |
| 52 | `0x635f1c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (const, 0x1a, 4)` | Signed integer less-than (<) |
| 53 | `0x635f1c` | **CBRANCH** | `` | `(ram, 0x635f28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x635f20` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 55 | `0x635f24` | **BRANCH** | `` | `(ram, 0x635f38, 1)` | Unconditional jump to target address |
| 56 | `0x635f30` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 57 | `0x635f34` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4040, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 58 | `0x635f34` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 59 | `0x635f34` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 60 | `0x635f38` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (register, 0x40c8, 4)` | Unsigned integer less-than (<) |
| 61 | `0x635f38` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x635f3c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0x2, 4)` | Integer subtraction |
| 63 | `0x635f3c` | **INT_ZEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x635f40` | **CBRANCH** | `` | `(ram, 0x635f6c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 65 | `0x635f44` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 66 | `0x635f48` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x635f48` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x635f5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x63688c, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (co...` | Direct function call |
| 69 | `0x635f5c` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x635f60` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | Integer addition |
| 71 | `0x635f68` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x23d00, 4), (unique, 0x78c00, 4)` | Signed integer less-than-or-equal (<=) |
| 72 | `0x635f68` | **CBRANCH** | `` | `(ram, 0x635f48, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x635f6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 74 | `0x635f6c` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x635f6c` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x635f70` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 77 | `0x635f74` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 78 | `0x635f78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 79 | `0x635f7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 80 | `0x635f80` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 81 | `0x635f88` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (const, 0x33, 4)` | Signed integer less-than (<) |
| 82 | `0x635f88` | **CBRANCH** | `` | `(ram, 0x635f9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x635f8c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x635fa0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (const, 0x1a, 4)` | Signed integer less-than (<) |
| 85 | `0x635fa0` | **CBRANCH** | `` | `(ram, 0x635fb4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x635fa4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 87 | `0x635fa8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40c8, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 88 | `0x635fac` | **CBRANCH** | `` | `(ram, 0x635fcc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 89 | `0x635fbc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 90 | `0x635fc0` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4040, 4), (const, 0xb, 4)` | Signed integer less-than (<) |
| 91 | `0x635fc0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 92 | `0x635fc0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 93 | `0x635fc4` | **INT_LESS** | `(unique, 0x100001cd, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 94 | `0x635fc8` | **CBRANCH** | `` | `(ram, 0x635ff4, 1), (unique, 0x100001cd, 1)` | Conditional branch based on boolean condition |
| 95 | `0x635fc8` | **MULTIEQUAL** | `(unique, 0x100001ce, 4)` | `(register, 0x40b0, 4), (register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x635fcc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100001ce, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x635fcc` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 98 | `0x635fd0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x635fd0` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x635fe4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x63688c, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (un...` | Direct function call |
| 101 | `0x635fe4` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x635fe8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40b8, 4)` | Integer addition |
| 103 | `0x635ff0` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x23d00, 4), (unique, 0x78c00, 4)` | Signed integer less-than-or-equal (<=) |
| 104 | `0x635ff0` | **CBRANCH** | `` | `(ram, 0x635fd0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x635ff4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (register, 0x40c0, 4)` | Unsigned integer less-than (<) |
| 106 | `0x635ff4` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x40c0, 4), (const, 0x3, 4)` | Integer subtraction |
| 107 | `0x635ff4` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 108 | `0x635ff4` | **INT_SUB** | `(register, 0x40a8, 4)` | `(register, 0x40c8, 4), (const, 0x3, 4)` | Integer subtraction |
| 109 | `0x635ff4` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (ram, 0x989cd4, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x635ff8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0x2, 4)` | Integer subtraction |
| 111 | `0x635ffc` | **CBRANCH** | `` | `(ram, 0x6360d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 112 | `0x636000` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x636004` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 114 | `0x63600c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x63600c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x63600c` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x63600c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x636010` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 119 | `0x636014` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x636014` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x636018` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 122 | `0x636018` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 123 | `0x636020` | **BOOL_OR** | `(unique, 0x2400, 1)` | `(register, 0x108, 1), (unique, 0x10000156, 1)` | Boolean OR |
| 124 | `0x636020` | **CBRANCH** | `` | `(ram, 0x636030, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 125 | `0x636020` | **INT_SLESS** | `(unique, 0x10000156, 1)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 126 | `0x636024` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 127 | `0x636024` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x636028` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 129 | `0x63602c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 130 | `0x63602c` | **CBRANCH** | `` | `(ram, 0x636090, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x636038` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (ram, 0x989cd4, 4)` | Signed integer less-than (<) |
| 132 | `0x636038` | **CBRANCH** | `` | `(ram, 0x636088, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 133 | `0x63603c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 134 | `0x63603c` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x636040` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 136 | `0x636044` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 137 | `0x636048` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 138 | `0x63604c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 139 | `0x636050` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 140 | `0x636058` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 141 | `0x636058` | **CBRANCH** | `` | `(ram, 0x636084, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 142 | `0x63605c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 143 | `0x636074` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x8, 4), (register...` | Direct function call |
| 144 | `0x636074` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x636078` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 146 | `0x636080` | **BRANCH** | `` | `(ram, 0x636088, 1)` | Unconditional jump to target address |
| 147 | `0x636088` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 148 | `0x636088` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x989cd4, 4), (register, 0x4040, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x636090` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x63609c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320ee0, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (con...` | Direct function call |
| 151 | `0x63609c` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6360a0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 153 | `0x6360a0` | **CBRANCH** | `` | `(ram, 0x6360c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 154 | `0x6360c0` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (con...` | Direct function call |
| 155 | `0x6360c0` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6360c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 157 | `0x6360c4` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x6360c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 159 | `0x6360cc` | **CBRANCH** | `` | `(ram, 0x63600c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x6360d0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (register, 0x40c8, 4)` | Unsigned integer less-than (<) |
| 161 | `0x6360d0` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6360d4` | **CBRANCH** | `` | `(ram, 0x636200, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 163 | `0x6360d8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 164 | `0x6360dc` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x100001d5, 4)` | P-code operation |
| 165 | `0x6360dc` | **CAST** | `(unique, 0x100001d5, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 166 | `0x6360e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0x4, 4)` | Integer subtraction |
| 167 | `0x6360ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x6360ec` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6360ec` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6360ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6360f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x2, 4)` | Integer addition |
| 172 | `0x6360f4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 173 | `0x6360f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6360f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 175 | `0x6360f8` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 176 | `0x636100` | **BOOL_OR** | `(unique, 0x2400, 1)` | `(register, 0x108, 1), (unique, 0x10000157, 1)` | Boolean OR |
| 177 | `0x636100` | **CBRANCH** | `` | `(ram, 0x636110, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 178 | `0x636100` | **INT_SLESS** | `(unique, 0x10000157, 1)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 179 | `0x636104` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 180 | `0x636104` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x636108` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 182 | `0x63610c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 183 | `0x63610c` | **CBRANCH** | `` | `(ram, 0x636174, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 184 | `0x636118` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (ram, 0x989cd4, 4)` | Signed integer less-than (<) |
| 185 | `0x636118` | **CBRANCH** | `` | `(ram, 0x636168, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 186 | `0x63611c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 187 | `0x63611c` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x636120` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 189 | `0x636124` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 190 | `0x636128` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 191 | `0x63612c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 192 | `0x636130` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 193 | `0x636138` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 194 | `0x636138` | **CBRANCH** | `` | `(ram, 0x636164, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 195 | `0x63613c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 196 | `0x636154` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x8, 4), (const, 0...` | Direct function call |
| 197 | `0x636154` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x636158` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 199 | `0x636160` | **BRANCH** | `` | `(ram, 0x636168, 1)` | Unconditional jump to target address |
| 200 | `0x636168` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 201 | `0x636168` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x989cd4, 4), (register, 0x4040, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x636170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x636170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x636174` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 205 | `0x636174` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x636174` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x636174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x636178` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 209 | `0x636178` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 210 | `0x63617c` | **CBRANCH** | `` | `(ram, 0x636194, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 211 | `0x636184` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 212 | `0x636184` | **CBRANCH** | `` | `(ram, 0x636194, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 213 | `0x636188` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 214 | `0x636188` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x63618c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 216 | `0x636190` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 217 | `0x636190` | **CBRANCH** | `` | `(ram, 0x6361f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 218 | `0x63619c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (ram, 0x989cd4, 4)` | Signed integer less-than (<) |
| 219 | `0x63619c` | **CBRANCH** | `` | `(ram, 0x6361ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 220 | `0x6361a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 221 | `0x6361a0` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6361a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 223 | `0x6361a8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 224 | `0x6361ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 225 | `0x6361b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 226 | `0x6361b4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 227 | `0x6361bc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 228 | `0x6361bc` | **CBRANCH** | `` | `(ram, 0x6361e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 229 | `0x6361c0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 230 | `0x6361d8` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x8, 4), (register...` | Direct function call |
| 231 | `0x6361d8` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6361dc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 233 | `0x6361e4` | **BRANCH** | `` | `(ram, 0x6361ec, 1)` | Unconditional jump to target address |
| 234 | `0x6361ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 235 | `0x6361ec` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x989cd4, 4), (register, 0x4040, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x6361f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 237 | `0x6361f4` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x6361f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 239 | `0x6361fc` | **CBRANCH** | `` | `(ram, 0x6360ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 240 | `0x636200` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (register, 0x40c0, 4)` | Unsigned integer less-than (<) |
| 241 | `0x636200` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x636204` | **CBRANCH** | `` | `(ram, 0x636274, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 243 | `0x636204` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 244 | `0x636208` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 245 | `0x63620c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0x4, 4)` | Integer subtraction |
| 246 | `0x636210` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x2, 4)` | Integer addition |
| 247 | `0x636210` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x636210` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x636220` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320ee0, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (con...` | Direct function call |
| 250 | `0x636220` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x636224` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 252 | `0x636224` | **CBRANCH** | `` | `(ram, 0x636248, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 253 | `0x636244` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (con...` | Direct function call |
| 254 | `0x636244` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x636248` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x636264` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (reg...` | Direct function call |
| 257 | `0x636264` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x636268` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 259 | `0x63626c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 260 | `0x636270` | **CBRANCH** | `` | `(ram, 0x636210, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 261 | `0x636274` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (register, 0x40c8, 4)` | Unsigned integer less-than (<) |
| 262 | `0x636274` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x636278` | **CBRANCH** | `` | `(ram, 0x6362d4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 264 | `0x63627c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 265 | `0x636280` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0x6, 4)` | Integer subtraction |
| 266 | `0x636284` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x3, 4)` | Integer addition |
| 267 | `0x636284` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x636284` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x6362a4` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x2, 4), (unique, ...` | Direct function call |
| 270 | `0x6362a4` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6362c4` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x7a800, 4), (uni...` | Direct function call |
| 272 | `0x6362c4` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6362c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 274 | `0x6362cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 275 | `0x6362d0` | **CBRANCH** | `` | `(ram, 0x636284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 276 | `0x6362d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0x6, 4)` | Integer subtraction |
| 277 | `0x6362d4` | **MULTIEQUAL** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (ram, 0x989cd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x636310` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x3, 4), (const, 0...` | Direct function call |
| 279 | `0x636310` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 280 | `0x636310` | **INDIRECT** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x636310` | **COPY** | `(ram, 0x989cd4, 4)` | `(ram, 0x989cd4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_OR | Boolean OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 131 | 4709 | 4578 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 306 | 4004 | 3698 |
| iVar10 | (unique, 0x23d00, 4) | ? | — | 213 | 3829 | 3616 |
| iVar10 | (unique, 0x23d00, 4) | ? | — | 1008 | 3864 | 2856 |
| iVar10 | (register, 0x4040, 4) | ? | — | 248 | 1069 | 821 |
| iVar10 | (register, 0x40b0, 4) | ? | — | 209 | 3829 | 3620 |
| iVar10 | (register, 0x40b0, 4) | ? | — | 3829 | 3832 | 3 |
| iVar10 | (register, 0x40b8, 4) | ? | — | 1004 | 3864 | 2860 |
| iVar10 | (register, 0x40b8, 4) | ? | — | 3864 | 3867 | 3 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 507 | 4005 | 3498 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 800 | 832 | 32 |
| iVar9 | (unique, 0x23d00, 4) | ? | — | 135 | 3800 | 3665 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 197 | 1022 | 825 |
| iVar9 | (register, 0x4040, 4) | ? | — | 169 | 1120 | 951 |
| iVar9 | (register, 0x40b8, 4) | ? | — | 131 | 3800 | 3669 |
| iVar9 | (register, 0x40b8, 4) | ? | — | 3800 | 3803 | 3 |
| iVar12 | (register, 0x4048, 4) | ? | — | 318 | 4004 | 3686 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 2490 | 4711 | 2221 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 503 | 4708 | 4205 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 644 | 2490 | 1846 |
| uVar6 | (register, 0x4000, 4) | ? | — | 378 | 379 | 1 |
| uVar6 | (register, 0x4000, 4) | ? | — | 579 | 580 | 1 |
| uVar6 | (register, 0x4000, 4) | ? | — | 701 | 702 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 151 | 152 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 230 | 231 | 1 |
| uVar5 | (register, 0x40c0, 4) | ? | — | 279 | 2688 | 2409 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 460 | 3874 | 3414 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 766 | 3907 | 3141 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 836 | 3964 | 3128 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 901 | 3976 | 3075 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 117 | 1004 | 887 |
| iVar8 | (register, 0x4040, 4) | ? | — | 89 | 1158 | 1069 |
| iVar8 | (register, 0x40b0, 4) | ? | — | 507 | 3907 | 3400 |
| iVar8 | (register, 0x40b0, 4) | ? | — | 3906 | 3907 | 1 |
| iVar8 | (register, 0x40b0, 4) | ? | — | 870 | 3976 | 3106 |
| iVar8 | (register, 0x40b0, 4) | ? | — | 3975 | 3976 | 1 |
| iVar8 | (register, 0x40b8, 4) | ? | — | 800 | 3964 | 3164 |
| iVar8 | (register, 0x40b8, 4) | ? | — | 3963 | 3964 | 1 |
| iVar8 | (register, 0x40d0, 4) | ? | — | 306 | 3874 | 3568 |
| iVar8 | (register, 0x40d0, 4) | ? | — | 3873 | 3874 | 1 |
| iVar7 | (unique, 0x100001ce, 4) | ? | — | 3847 | 4713 | 866 |
| iVar7 | (register, 0x4000, 4) | ? | — | 444 | 445 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 808 | 809 | 1 |
| iVar7 | (register, 0x4040, 4) | ? | — | 2439 | 3781 | 1342 |
| iVar7 | (register, 0x4040, 4) | ? | — | 2432 | 3818 | 1386 |
| iVar7 | (register, 0x4040, 4) | ? | — | 2425 | 4713 | 2288 |
| iVar7 | (register, 0x4048, 4) | ? | — | 3781 | 3786 | 5 |
| iVar7 | (register, 0x4048, 4) | ? | — | 3818 | 3823 | 5 |
| iVar7 | (register, 0x4048, 4) | ? | — | 3859 | 4713 | 854 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 131 | 3781 | 3650 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 3780 | 3781 | 1 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 3781 | 3783 | 2 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 209 | 3818 | 3609 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 3817 | 3818 | 1 |
| iVar7 | (register, 0x40a8, 4) | ? | — | 3818 | 3820 | 2 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 1004 | 3847 | 2843 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 3847 | 3849 | 2 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 3846 | 4713 | 867 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 54 | 3792 | 3738 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 51 | 3787 | 3736 |
| iVar4 | (register, 0x4000, 4) | ? | — | 131 | 135 | 4 |
| iVar4 | (register, 0x4000, 4) | ? | — | 209 | 213 | 4 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1004 | 1008 | 4 |
| uVar3 | (register, 0x4000, 4) | ? | — | 57 | 72 | 15 |
| uVar3 | (register, 0x40c8, 4) | ? | — | 121 | 3853 | 3732 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar10 | (register, 0x40b0, 4) | 0x635f48 | CALL@0x635f5c, INT_ADD@0x635f60 |
| iVar10 | (register, 0x40b8, 4) | 0x635fd0 | CALL@0x635fe4, INT_ADD@0x635fe8 |
| iVar9 | (register, 0x40b8, 4) | 0x635ecc | CALL@0x635ee0, INT_ADD@0x635ee4 |
| pCVar11 | (register, 0x4040, 8) | 0x636174 | PTRSUB@0x636174, PTRSUB@0x636188 |
| iVar8 | (register, 0x40b0, 4) | 0x6360ec | INT_ADD@0x6360f0, INT_ADD@0x6361f4 |
| iVar8 | (register, 0x40b0, 4) | 0x636284 | INT_ADD@0x636284, INT_ADD@0x6362c8 |
| iVar8 | (register, 0x40b8, 4) | 0x636210 | INT_ADD@0x636210, INT_ADD@0x636268 |
| iVar8 | (register, 0x40d0, 4) | 0x63600c | INT_ADD@0x636010, INT_ADD@0x6360c4 |
| iVar7 | (unique, 0x100001ce, 4) | 0x635fc8 | MULTIEQUAL@0x635fcc |
| iVar7 | (register, 0x40a8, 4) | 0x635eb8 | CALL@0x635ee0 |
| iVar7 | (register, 0x40a8, 4) | 0x635f38 | CALL@0x635f5c |
| iVar7 | (register, 0x40b0, 4) | 0x635fcc | CALL@0x635fe4 |

### SSA Def-Use Graph

Nodes: 65 | Edges: 197

## Decompiler AST

Nodes: 628 | Edges: 627

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x635e2c | — |
| block_1 | BlockNode | B1 | 0x635e98 | — |
| block_2 | BlockNode | B2 | 0x635ea8 | — |
| block_3 | BlockNode | B3 | 0x635eb4 | — |
| block_4 | BlockNode | B4 | 0x635ea0 | — |
| block_5 | BlockNode | B5 | 0x635e90 | — |
| block_6 | BlockNode | B6 | 0x635eb8 | — |
| block_7 | BlockNode | B7 | 0x635ec4 | — |
| block_8 | BlockNode | B8 | 0x635ecc | — |
| block_9 | BlockNode | B9 | 0x635ef0 | — |
| block_10 | BlockNode | B10 | 0x635f18 | — |
| block_11 | BlockNode | B11 | 0x635f28 | — |
| block_12 | BlockNode | B12 | 0x635f34 | — |
| block_13 | BlockNode | B13 | 0x635f20 | — |
| block_14 | BlockNode | B14 | 0x635f10 | — |
| block_15 | BlockNode | B15 | 0x635f38 | — |
| block_16 | BlockNode | B16 | 0x635f44 | — |
| block_17 | BlockNode | B17 | 0x635f48 | — |
| block_18 | BlockNode | B18 | 0x635f6c | — |
| block_19 | BlockNode | B19 | 0x635f9c | — |
| block_20 | BlockNode | B20 | 0x635fb4 | — |
| block_21 | BlockNode | B21 | 0x635fc0 | — |
| block_22 | BlockNode | B22 | 0x635fa4 | — |
| block_23 | BlockNode | B23 | 0x635f8c | — |
| block_24 | BlockNode | B24 | 0x635fc8 | — |
| block_25 | BlockNode | B25 | 0x635fcc | — |
| block_26 | BlockNode | B26 | 0x635fd0 | — |
| block_27 | BlockNode | B27 | 0x635ff4 | — |
| block_28 | BlockNode | B28 | 0x636000 | — |
| block_29 | BlockNode | B29 | 0x63600c | — |
| block_30 | BlockNode | B30 | 0x636024 | — |
| block_31 | BlockNode | B31 | 0x636030 | — |
| block_32 | BlockNode | B32 | 0x63603c | — |
| block_33 | BlockNode | B33 | 0x63605c | — |
| block_34 | BlockNode | B34 | 0x636088 | — |
| block_35 | BlockNode | B35 | 0x636090 | — |
| block_36 | BlockNode | B36 | 0x6360a4 | — |
| block_37 | BlockNode | B37 | 0x6360c4 | — |
| block_38 | BlockNode | B38 | 0x6360d0 | — |
| block_39 | BlockNode | B39 | 0x6360d8 | — |
| block_40 | BlockNode | B40 | 0x6360ec | — |
| block_41 | BlockNode | B41 | 0x636104 | — |
| block_42 | BlockNode | B42 | 0x636110 | — |
| block_43 | BlockNode | B43 | 0x63611c | — |
| block_44 | BlockNode | B44 | 0x63613c | — |
| block_45 | BlockNode | B45 | 0x636168 | — |
| block_46 | BlockNode | B46 | 0x636174 | — |
| block_47 | BlockNode | B47 | 0x636180 | — |
| block_48 | BlockNode | B48 | 0x636188 | — |
| block_49 | BlockNode | B49 | 0x636194 | — |
| block_50 | BlockNode | B50 | 0x6361a0 | — |
| block_51 | BlockNode | B51 | 0x6361c0 | — |
| block_52 | BlockNode | B52 | 0x6361ec | — |
| block_53 | BlockNode | B53 | 0x6361f4 | — |
| block_54 | BlockNode | B54 | 0x636200 | — |
| block_55 | BlockNode | B55 | 0x636208 | — |
| block_56 | BlockNode | B56 | 0x636210 | — |
| block_57 | BlockNode | B57 | 0x636228 | — |
| block_58 | BlockNode | B58 | 0x636248 | — |
| block_59 | BlockNode | B59 | 0x636274 | — |
| block_60 | BlockNode | B60 | 0x63627c | — |
| block_61 | BlockNode | B61 | 0x636284 | — |
| block_62 | BlockNode | B62 | 0x6362d4 | — |
| stmt_0 | StmtNode | load | 0x635e54 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x635e54 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x635e58 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x635e58 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | load | 0x635e5c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x635e5c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_12 | StmtNode | call | 0x635e60 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x635e60 | 7 |
| expr_15 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0x39, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x635e74 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x635e78 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x635e7c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x635e80 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x635e84 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x635e8c | 13 |
| expr_27 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x635e8c | 14 |
| expr_29 | ExprNode | None (ram, 0x635e98, 1), (unique, 0x2b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x635e90 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x635e94 | 16 |
| expr_33 | ExprNode | None (ram, 0x635eb8, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x635e9c | 17 |
| expr_35 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (const, 0x1a, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x635e9c | 18 |
| expr_37 | ExprNode | None (ram, 0x635ea8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x635ea0 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 4) (const, 0x3, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x635ea4 | 20 |
| expr_41 | ExprNode | None (ram, 0x635eb8, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x635eb0 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x635eb4 | 22 |
| expr_45 | ExprNode | (unique, 0x4100, 1) (register, 0x4040, 4), (const, 0xb, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x635eb4 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x635eb4 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (const, 0x9, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x635eb8 | 25 |
| expr_51 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (register, 0x40c0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x635eb8 | 26 |
| expr_53 | ExprNode | (register, 0x40c0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x635eb8 | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_56 | StmtNode | assignment | 0x635ebc | 28 |
| expr_57 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x635ec0 | 29 |
| expr_59 | ExprNode | None (ram, 0x635ef0, 1), (register, 0x105, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x635ec0 | 30 |
| expr_61 | ExprNode | (register, 0x40c8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x635ec4 | 31 |
| expr_63 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x635ec8 | 32 |
| expr_65 | ExprNode | (register, 0x40b8, 4) (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x635ecc | 33 |
| expr_67 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x635ecc | 34 |
| expr_69 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | — | — |
| stmt_70 | StmtNode | call | 0x635ee0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x63688c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x635ee0 | 36 |
| expr_73 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0x83, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x635ee4 | 37 |
| expr_75 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40b8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x635eec | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (unique, 0x23d00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x635eec | 39 |
| expr_79 | ExprNode | None (ram, 0x635ecc, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | call | 0x635ef0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x635ef0 | 41 |
| expr_83 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0x97, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x635ef0 | 42 |
| expr_85 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x635ef4 | 43 |
| expr_87 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x635ef8 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x635efc | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x635f00 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x635f04 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x635f0c | 48 |
| expr_97 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (const, 0x33, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x635f0c | 49 |
| expr_99 | ExprNode | None (ram, 0x635f18, 1), (unique, 0x2b00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x635f10 | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x635f14 | 51 |
| expr_103 | ExprNode | None (ram, 0x635f38, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x635f1c | 52 |
| expr_105 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (const, 0x1a, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x635f1c | 53 |
| expr_107 | ExprNode | None (ram, 0x635f28, 1), (unique, 0x2b00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x635f20 | 54 |
| expr_109 | ExprNode | (register, 0x40a8, 4) (const, 0x3, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x635f24 | 55 |
| expr_111 | ExprNode | None (ram, 0x635f38, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x635f30 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x635f34 | 57 |
| expr_115 | ExprNode | (unique, 0x4100, 1) (register, 0x4040, 4), (const, 0xb, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x635f34 | 58 |
| expr_117 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x635f34 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 4) (const, 0x9, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x635f38 | 60 |
| expr_121 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (register, 0x40c8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x635f38 | 61 |
| expr_123 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (register... | — | — |
| stmt_124 | StmtNode | assignment | 0x635f3c | 62 |
| expr_125 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c8, 4), (const, 0x2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x635f3c | 63 |
| expr_127 | ExprNode | (register, 0x40c8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x635f40 | 64 |
| expr_129 | ExprNode | None (ram, 0x635f6c, 1), (register, 0x105, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x635f44 | 65 |
| expr_131 | ExprNode | (register, 0x40b0, 4) (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x635f48 | 66 |
| expr_133 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x635f48 | 67 |
| expr_135 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | — | — |
| stmt_136 | StmtNode | call | 0x635f5c | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x63688c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_138 | StmtNode | assignment | 0x635f5c | 69 |
| expr_139 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0xd1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x635f60 | 70 |
| expr_141 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x635f68 | 71 |
| expr_143 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23d00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x635f68 | 72 |
| expr_145 | ExprNode | None (ram, 0x635f48, 1), (unique, 0x2b00, 1) | — | — |
| stmt_146 | StmtNode | call | 0x635f6c | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x635f6c | 74 |
| expr_149 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0xe6, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x635f6c | 75 |
| expr_151 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x635f70 | 76 |
| expr_153 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x635f74 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x635f78 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x635f7c | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x635f80 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x635f88 | 81 |
| expr_163 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (const, 0x33, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x635f88 | 82 |
| expr_165 | ExprNode | None (ram, 0x635f9c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x635f8c | 83 |
| expr_167 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x635fa0 | 84 |
| expr_169 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (const, 0x1a, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x635fa0 | 85 |
| expr_171 | ExprNode | None (ram, 0x635fb4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x635fa4 | 86 |
| expr_173 | ExprNode | (register, 0x40b0, 4) (const, 0x3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x635fa8 | 87 |
| expr_175 | ExprNode | (register, 0x105, 1) (register, 0x40c8, 4), (const, 0x3, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x635fac | 88 |
| expr_177 | ExprNode | None (ram, 0x635fcc, 1), (register, 0x105, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x635fbc | 89 |
| expr_179 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x635fc0 | 90 |
| expr_181 | ExprNode | (unique, 0x4100, 1) (register, 0x4040, 4), (const, 0xb, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x635fc0 | 91 |
| expr_183 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x635fc0 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 4) (const, 0x9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x635fc4 | 93 |
| expr_187 | ExprNode | (unique, 0x100001cd, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x635fc8 | 94 |
| expr_189 | ExprNode | None (ram, 0x635ff4, 1), (unique, 0x100001cd, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x635fc8 | 95 |
| expr_191 | ExprNode | (unique, 0x100001ce, 4) (register, 0x40b0, 4), (register, 0x4048, 4), (regist... | — | — |
| stmt_192 | StmtNode | assignment | 0x635fcc | 96 |
| expr_193 | ExprNode | (register, 0x40b0, 4) (unique, 0x100001ce, 4), (register, 0x40b0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x635fcc | 97 |
| expr_195 | ExprNode | (register, 0x40b8, 4) (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x635fd0 | 98 |
| expr_197 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x635fd0 | 99 |
| expr_199 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | — | — |
| stmt_200 | StmtNode | call | 0x635fe4 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (ram, 0x63688c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x635fe4 | 101 |
| expr_203 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0x3ec, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x635fe8 | 102 |
| expr_205 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40b8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x635ff0 | 103 |
| expr_207 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23d00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x635ff0 | 104 |
| expr_209 | ExprNode | None (ram, 0x635fd0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x635ff4 | 105 |
| expr_211 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (register, 0x40c0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x635ff4 | 106 |
| expr_213 | ExprNode | (unique, 0x7a800, 4) (register, 0x40c0, 4), (const, 0x3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x635ff4 | 107 |
| expr_215 | ExprNode | (register, 0x40c0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x635ff4 | 108 |
| expr_217 | ExprNode | (register, 0x40a8, 4) (register, 0x40c8, 4), (const, 0x3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x635ff4 | 109 |
| expr_219 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x635ff8 | 110 |
| expr_221 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c0, 4), (const, 0x2, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x635ffc | 111 |
| expr_223 | ExprNode | None (ram, 0x6360d0, 1), (register, 0x105, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x636000 | 112 |
| expr_225 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x636004 | 113 |
| expr_227 | ExprNode | (register, 0x5100, 4) (unique, 0x78c00, 4) | — | — |
| stmt_228 | StmtNode | load | 0x63600c | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x63600c | 115 |
| expr_231 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x63600c | 116 |
| expr_233 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x63600c | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x636010 | 118 |
| expr_237 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | load | 0x636014 | 119 |
| expr_239 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x636014 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xa, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x636018 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x636018 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x636020 | 123 |
| expr_247 | ExprNode | (unique, 0x2400, 1) (register, 0x108, 1), (unique, 0x10000156, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x636020 | 124 |
| expr_249 | ExprNode | None (ram, 0x636030, 1), (unique, 0x2400, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x636020 | 125 |
| expr_251 | ExprNode | (unique, 0x10000156, 1) (unique, 0x22f00, 4), (register, 0x4048, 4) | — | — |
| stmt_252 | StmtNode | load | 0x636024 | 126 |
| expr_253 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x636024 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xb, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x636028 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x63602c | 129 |
| expr_259 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x63602c | 130 |
| expr_261 | ExprNode | None (ram, 0x636090, 1), (unique, 0x2b00, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x636038 | 131 |
| expr_263 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (ram, 0x989cd4, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x636038 | 132 |
| expr_265 | ExprNode | None (ram, 0x636088, 1), (unique, 0x2400, 1) | — | — |
| stmt_266 | StmtNode | call | 0x63603c | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x63603c | 134 |
| expr_269 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0x17a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x636040 | 135 |
| expr_271 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x636044 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x636048 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x63604c | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x636050 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x636058 | 140 |
| expr_281 | ExprNode | (unique, 0x2b00, 1) (const, 0x3c, 4), (register, 0x4040, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x636058 | 141 |
| expr_283 | ExprNode | None (ram, 0x636084, 1), (unique, 0x2b00, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x63605c | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_286 | StmtNode | call | 0x636074 | 143 |
| expr_287 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x8, 4), (register, 0... | — | — |
| stmt_288 | StmtNode | assignment | 0x636074 | 144 |
| expr_289 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0x1a8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x636078 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x636080 | 146 |
| expr_293 | ExprNode | None (ram, 0x636088, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x636088 | 147 |
| expr_295 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x636088 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 4) (ram, 0x989cd4, 4), (register, 0x4040, 4), (ram, 0x989c... | — | — |
| stmt_298 | StmtNode | assignment | 0x636090 | 149 |
| expr_299 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (unique, 0x22f00, 4) | — | — |
| stmt_300 | StmtNode | call | 0x63609c | 150 |
| expr_301 | ExprNode | (register, 0x4000, 4) (ram, 0x320ee0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_302 | StmtNode | assignment | 0x63609c | 151 |
| expr_303 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0x1bc, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6360a0 | 152 |
| expr_305 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x6360a0 | 153 |
| expr_307 | ExprNode | None (ram, 0x6360c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_308 | StmtNode | call | 0x6360c0 | 154 |
| expr_309 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (const,... | — | — |
| stmt_310 | StmtNode | assignment | 0x6360c0 | 155 |
| expr_311 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0x1c8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6360c4 | 156 |
| expr_313 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6360c4 | 157 |
| expr_315 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6360c8 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x6360cc | 159 |
| expr_319 | ExprNode | None (ram, 0x63600c, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x6360d0 | 160 |
| expr_321 | ExprNode | (register, 0x105, 1) (const, 0x4, 4), (register, 0x40c8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6360d0 | 161 |
| expr_323 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x6360d4 | 162 |
| expr_325 | ExprNode | None (ram, 0x636200, 1), (register, 0x105, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x6360d8 | 163 |
| expr_327 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6360dc | 164 |
| expr_329 | ExprNode | (register, 0x5100, 4) (unique, 0x100001d5, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6360dc | 165 |
| expr_331 | ExprNode | (unique, 0x100001d5, 4) (unique, 0x78c00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6360e0 | 166 |
| expr_333 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c8, 4), (const, 0x4, 4) | — | — |
| stmt_334 | StmtNode | load | 0x6360ec | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6360ec | 168 |
| expr_337 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6360ec | 169 |
| expr_339 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6360ec | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6360f0 | 171 |
| expr_343 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x2, 4) | — | — |
| stmt_344 | StmtNode | load | 0x6360f4 | 172 |
| expr_345 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6360f4 | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6360f8 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6360f8 | 175 |
| expr_351 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x636100 | 176 |
| expr_353 | ExprNode | (unique, 0x2400, 1) (register, 0x108, 1), (unique, 0x10000157, 1) | — | — |
| stmt_354 | StmtNode | branch | 0x636100 | 177 |
| expr_355 | ExprNode | None (ram, 0x636110, 1), (unique, 0x2400, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x636100 | 178 |
| expr_357 | ExprNode | (unique, 0x10000157, 1) (unique, 0x22f00, 4), (register, 0x4048, 4) | — | — |
| stmt_358 | StmtNode | load | 0x636104 | 179 |
| expr_359 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x636104 | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x636108 | 181 |
| expr_363 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x63610c | 182 |
| expr_365 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x63610c | 183 |
| expr_367 | ExprNode | None (ram, 0x636174, 1), (unique, 0x2b00, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x636118 | 184 |
| expr_369 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (ram, 0x989cd4, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x636118 | 185 |
| expr_371 | ExprNode | None (ram, 0x636168, 1), (unique, 0x2400, 1) | — | — |
| stmt_372 | StmtNode | call | 0x63611c | 186 |
| expr_373 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x63611c | 187 |
| expr_375 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0x243, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x636120 | 188 |
| expr_377 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x636124 | 189 |
| expr_379 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x636128 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x63612c | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x636130 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x636138 | 193 |
| expr_387 | ExprNode | (unique, 0x2b00, 1) (const, 0x3c, 4), (register, 0x4040, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x636138 | 194 |
| expr_389 | ExprNode | None (ram, 0x636164, 1), (unique, 0x2b00, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x63613c | 195 |
| expr_391 | ExprNode | (register, 0x5020, 4) (unique, 0x22f00, 4) | — | — |
| stmt_392 | StmtNode | call | 0x636154 | 196 |
| expr_393 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x8, 4), (const, 0x3f... | — | — |
| stmt_394 | StmtNode | assignment | 0x636154 | 197 |
| expr_395 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (const, 0x273, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x636158 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x636160 | 199 |
| expr_399 | ExprNode | None (ram, 0x636168, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x636168 | 200 |
| expr_401 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x636168 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 4) (ram, 0x989cd4, 4), (register, 0x4040, 4), (ram, 0x989c... | — | — |
| stmt_404 | StmtNode | load | 0x636170 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x636170 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_408 | StmtNode | load | 0x636174 | 204 |
| expr_409 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x636174 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x636174 | 206 |
| expr_413 | ExprNode | (ram, 0x989cd4, 4) (ram, 0x989cd4, 4), (unique, 0x22f00, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x636174 | 207 |
| expr_415 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x636178 | 208 |
| expr_417 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x636178 | 209 |
| expr_419 | ExprNode | (register, 0x4048, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_420 | StmtNode | branch | 0x63617c | 210 |
| expr_421 | ExprNode | None (ram, 0x636194, 1), (register, 0x108, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x636184 | 211 |
| expr_423 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4048, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x636184 | 212 |
| expr_425 | ExprNode | None (ram, 0x636194, 1), (unique, 0x2400, 1) | — | — |
| stmt_426 | StmtNode | load | 0x636188 | 213 |
| expr_427 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x636188 | 214 |
| expr_429 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x9, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x63618c | 215 |
| expr_431 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x636190 | 216 |
| expr_433 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x636190 | 217 |
| expr_435 | ExprNode | None (ram, 0x6361f4, 1), (unique, 0x2b00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x635e54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x635e54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x635e58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x635e58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 4 | 0x635e5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x635e5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 6 | 0x635e60 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 7 | 0x635e60 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x39, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x39, 4) | inferred |
| 8 | 0x635e74 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 9 | 0x635e78 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 10 | 0x635e7c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 11 | 0x635e80 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 12 | 0x635e84 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 13 | 0x635e8c | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (const, 0x33, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (const, 0x33, 4) | inferred |
| 14 | 0x635e8c | if ((unique, 0x2b00, 1)) goto (ram, 0x635e98, 1) |  | (ram, 0x635e98, 1), (unique, 0x2b00, 1) | inferred |
| 15 | 0x635e90 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x635e94 | branch((ram, 0x635eb8, 1)) |  | (ram, 0x635eb8, 1) | inferred |
| 17 | 0x635e9c | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (const, 0x1a, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (const, 0x1a, 4) | inferred |
| 18 | 0x635e9c | if ((unique, 0x2b00, 1)) goto (ram, 0x635ea8, 1) |  | (ram, 0x635ea8, 1), (unique, 0x2b00, 1) | inferred |
| 19 | 0x635ea0 | (register, 0x40a8, 4) = copy((const, 0x3, 4)) | (register, 0x40a8, 4) | (const, 0x3, 4) | inferred |
| 20 | 0x635ea4 | branch((ram, 0x635eb8, 1)) |  | (ram, 0x635eb8, 1) | inferred |
| 21 | 0x635eb0 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 22 | 0x635eb4 | (unique, 0x4100, 1) = int_sless((register, 0x4040, 4), (const, 0xb, 4)) | (unique, 0x4100, 1) | (register, 0x4040, 4), (const, 0xb, 4) | inferred |
| 23 | 0x635eb4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 24 | 0x635eb4 | (register, 0x4040, 4) = copy((const, 0x9, 4)) | (register, 0x4040, 4) | (const, 0x9, 4) | inferred |
| 25 | 0x635eb8 | (register, 0x105, 1) = int_less((const, 0x2, 4), (register, 0x40c0, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (register, 0x40c0, 4) | inferred |
| 26 | 0x635eb8 | (register, 0x40c0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40c0, 4) | (unique, 0x4a100, 1) | inferred |
| 27 | 0x635eb8 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x4048, 4)... | inferred |
| 28 | 0x635ebc | (unique, 0x78c00, 4) = (register, 0x40c0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 29 | 0x635ec0 | if ((register, 0x105, 1)) goto (ram, 0x635ef0, 1) |  | (ram, 0x635ef0, 1), (register, 0x105, 1) | inferred |
| 30 | 0x635ec0 | (register, 0x40c8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40c8, 4) | (unique, 0x4a100, 1) | inferred |
| 31 | 0x635ec4 | (unique, 0x78c00, 4) = (register, 0x40c8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 32 | 0x635ec8 | (register, 0x40b8, 4) = copy((const, 0x1, 4)) | (register, 0x40b8, 4) | (const, 0x1, 4) | inferred |
| 33 | 0x635ecc | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x23d00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x23d00, 4) | inferred |
| 34 | 0x635ecc | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | inferred |
| 35 | 0x635ee0 | (register, 0x4000, 4) = (ram, 0x63688c, 8)((register, 0x4000, 8), (register, 0x40a8, 4), (register, 0x40b8, 4), (unique, 0x78c00, 4), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x63688c, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (... | inferred |
| 36 | 0x635ee0 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x83, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x83, 4) | inferred |
| 37 | 0x635ee4 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40b8, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40b8, 4) | exact |
| 38 | 0x635eec | (unique, 0x2400, 1) = int_sless((unique, 0x23d00, 4), (unique, 0x78c00, 4)) | (unique, 0x2400, 1) | (unique, 0x23d00, 4), (unique, 0x78c00, 4) | inferred |
| 39 | 0x635eec | if ((unique, 0x2400, 1)) goto (ram, 0x635ecc, 1) |  | (ram, 0x635ecc, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x635ef0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 41 | 0x635ef0 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x97, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x97, 4) | inferred |
| 42 | 0x635ef0 | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | inferred |
| 43 | 0x635ef4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 44 | 0x635ef8 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 45 | 0x635efc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 46 | 0x635f00 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 47 | 0x635f04 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 48 | 0x635f0c | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (const, 0x33, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (const, 0x33, 4) | inferred |
| 49 | 0x635f0c | if ((unique, 0x2b00, 1)) goto (ram, 0x635f18, 1) |  | (ram, 0x635f18, 1), (unique, 0x2b00, 1) | inferred |
| 50 | 0x635f10 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x635f14 | branch((ram, 0x635f38, 1)) |  | (ram, 0x635f38, 1) | inferred |
| 52 | 0x635f1c | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (const, 0x1a, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (const, 0x1a, 4) | inferred |
| 53 | 0x635f1c | if ((unique, 0x2b00, 1)) goto (ram, 0x635f28, 1) |  | (ram, 0x635f28, 1), (unique, 0x2b00, 1) | inferred |
| 54 | 0x635f20 | (register, 0x40a8, 4) = copy((const, 0x3, 4)) | (register, 0x40a8, 4) | (const, 0x3, 4) | inferred |
| 55 | 0x635f24 | branch((ram, 0x635f38, 1)) |  | (ram, 0x635f38, 1) | inferred |
| 56 | 0x635f30 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 57 | 0x635f34 | (unique, 0x4100, 1) = int_sless((register, 0x4040, 4), (const, 0xb, 4)) | (unique, 0x4100, 1) | (register, 0x4040, 4), (const, 0xb, 4) | inferred |
| 58 | 0x635f34 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 59 | 0x635f34 | (register, 0x4040, 4) = copy((const, 0x9, 4)) | (register, 0x4040, 4) | (const, 0x9, 4) | inferred |
| 60 | 0x635f38 | (register, 0x105, 1) = int_less((const, 0x2, 4), (register, 0x40c8, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (register, 0x40c8, 4) | inferred |
| 61 | 0x635f38 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (register, 0x4048, 4)... | inferred |
| 62 | 0x635f3c | (unique, 0x78c00, 4) = (register, 0x40c8, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x40c8, 4), (const, 0x2, 4) | exact |
| 63 | 0x635f3c | (register, 0x40c8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40c8, 4) | (unique, 0x4a100, 1) | inferred |
| 64 | 0x635f40 | if ((register, 0x105, 1)) goto (ram, 0x635f6c, 1) |  | (ram, 0x635f6c, 1), (register, 0x105, 1) | inferred |
| 65 | 0x635f44 | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 66 | 0x635f48 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x23d00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x23d00, 4) | inferred |
| 67 | 0x635f48 | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | inferred |
| 68 | 0x635f5c | (register, 0x4000, 4) = (ram, 0x63688c, 8)((register, 0x4000, 8), (register, 0x40a8, 4), (const, 0x0, 4), (register, 0x40b0, 4), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x63688c, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (... | inferred |
| 69 | 0x635f5c | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0xd1, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0xd1, 4) | inferred |
| 70 | 0x635f60 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | exact |
| 71 | 0x635f68 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x23d00, 4), (unique, 0x78c00, 4)) | (unique, 0x2b00, 1) | (unique, 0x23d00, 4), (unique, 0x78c00, 4) | inferred |
| 72 | 0x635f68 | if ((unique, 0x2b00, 1)) goto (ram, 0x635f48, 1) |  | (ram, 0x635f48, 1), (unique, 0x2b00, 1) | inferred |
| 73 | 0x635f6c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 74 | 0x635f6c | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0xe6, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0xe6, 4) | inferred |
| 75 | 0x635f6c | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | inferred |
| 76 | 0x635f70 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 77 | 0x635f74 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 78 | 0x635f78 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 79 | 0x635f7c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 80 | 0x635f80 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 81 | 0x635f88 | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (const, 0x33, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (const, 0x33, 4) | inferred |
| 82 | 0x635f88 | if ((unique, 0x2b00, 1)) goto (ram, 0x635f9c, 1) |  | (ram, 0x635f9c, 1), (unique, 0x2b00, 1) | inferred |
| 83 | 0x635f8c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 84 | 0x635fa0 | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (const, 0x1a, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (const, 0x1a, 4) | inferred |
| 85 | 0x635fa0 | if ((unique, 0x2b00, 1)) goto (ram, 0x635fb4, 1) |  | (ram, 0x635fb4, 1), (unique, 0x2b00, 1) | inferred |
| 86 | 0x635fa4 | (register, 0x40b0, 4) = copy((const, 0x3, 4)) | (register, 0x40b0, 4) | (const, 0x3, 4) | inferred |
| 87 | 0x635fa8 | (register, 0x105, 1) = int_less((register, 0x40c8, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (register, 0x40c8, 4), (const, 0x3, 4) | inferred |
| 88 | 0x635fac | if ((register, 0x105, 1)) goto (ram, 0x635fcc, 1) |  | (ram, 0x635fcc, 1), (register, 0x105, 1) | inferred |
| 89 | 0x635fbc | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 90 | 0x635fc0 | (unique, 0x4100, 1) = int_sless((register, 0x4040, 4), (const, 0xb, 4)) | (unique, 0x4100, 1) | (register, 0x4040, 4), (const, 0xb, 4) | inferred |
| 91 | 0x635fc0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 92 | 0x635fc0 | (register, 0x4040, 4) = copy((const, 0x9, 4)) | (register, 0x4040, 4) | (const, 0x9, 4) | inferred |
| 93 | 0x635fc4 | (unique, 0x100001cd, 1) = int_less((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x100001cd, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 94 | 0x635fc8 | if ((unique, 0x100001cd, 1)) goto (ram, 0x635ff4, 1) |  | (ram, 0x635ff4, 1), (unique, 0x100001cd, 1) | inferred |
| 95 | 0x635fc8 | (unique, 0x100001ce, 4) = phi((register, 0x40b0, 4), (register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x100001ce, 4) | (register, 0x40b0, 4), (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 96 | 0x635fcc | (register, 0x40b0, 4) = phi((unique, 0x100001ce, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x100001ce, 4), (register, 0x40b0, 4) | inferred |
| 97 | 0x635fcc | (register, 0x40b8, 4) = copy((const, 0x1, 4)) | (register, 0x40b8, 4) | (const, 0x1, 4) | inferred |
| 98 | 0x635fd0 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x23d00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x23d00, 4) | inferred |
| 99 | 0x635fd0 | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | inferred |
| 100 | 0x635fe4 | (register, 0x4000, 4) = (ram, 0x63688c, 8)((register, 0x4000, 8), (register, 0x40b0, 4), (unique, 0x78c00, 4), (register, 0x40b8, 4), (const, 0x3, 4)) | (register, 0x4000, 4) | (ram, 0x63688c, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (... | inferred |
| 101 | 0x635fe4 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x3ec, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x3ec, 4) | inferred |
| 102 | 0x635fe8 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40b8, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40b8, 4) | exact |
| 103 | 0x635ff0 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x23d00, 4), (unique, 0x78c00, 4)) | (unique, 0x2b00, 1) | (unique, 0x23d00, 4), (unique, 0x78c00, 4) | inferred |
| 104 | 0x635ff0 | if ((unique, 0x2b00, 1)) goto (ram, 0x635fd0, 1) |  | (ram, 0x635fd0, 1), (unique, 0x2b00, 1) | inferred |
| 105 | 0x635ff4 | (register, 0x105, 1) = int_less((const, 0x2, 4), (register, 0x40c0, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (register, 0x40c0, 4) | inferred |
| 106 | 0x635ff4 | (unique, 0x7a800, 4) = (register, 0x40c0, 4) - (const, 0x3, 4) | (unique, 0x7a800, 4) | (register, 0x40c0, 4), (const, 0x3, 4) | exact |
| 107 | 0x635ff4 | (register, 0x40c0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40c0, 4) | (unique, 0x4a100, 1) | inferred |
| 108 | 0x635ff4 | (register, 0x40a8, 4) = (register, 0x40c8, 4) - (const, 0x3, 4) | (register, 0x40a8, 4) | (register, 0x40c8, 4), (const, 0x3, 4) | exact |
| 109 | 0x635ff4 | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (ram, 0x989cd4, 4), (ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | inferred |
| 110 | 0x635ff8 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0x2, 4) | exact |
| 111 | 0x635ffc | if ((register, 0x105, 1)) goto (ram, 0x6360d0, 1) |  | (ram, 0x6360d0, 1), (register, 0x105, 1) | inferred |
| 112 | 0x636000 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x636004 | (register, 0x5100, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5100, 4) | (unique, 0x78c00, 4) | inferred |
| 114 | 0x63600c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x63600c | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 116 | 0x63600c | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | inferred |
| 117 | 0x63600c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 118 | 0x636010 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 119 | 0x636014 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x636014 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa, 8) | inferred |
| 121 | 0x636018 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0xffffffff, 4) | inferred |
| 122 | 0x636018 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 123 | 0x636020 | (unique, 0x2400, 1) = bool_or((register, 0x108, 1), (unique, 0x10000156, 1)) | (unique, 0x2400, 1) | (register, 0x108, 1), (unique, 0x10000156, 1) | inferred |
| 124 | 0x636020 | if ((unique, 0x2400, 1)) goto (ram, 0x636030, 1) |  | (ram, 0x636030, 1), (unique, 0x2400, 1) | inferred |
| 125 | 0x636020 | (unique, 0x10000156, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4048, 4)) | (unique, 0x10000156, 1) | (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 126 | 0x636024 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 127 | 0x636024 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xb, 8) | inferred |
| 128 | 0x636028 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 129 | 0x63602c | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (unique, 0x22f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 130 | 0x63602c | if ((unique, 0x2b00, 1)) goto (ram, 0x636090, 1) |  | (ram, 0x636090, 1), (unique, 0x2b00, 1) | inferred |
| 131 | 0x636038 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (ram, 0x989cd4, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (ram, 0x989cd4, 4) | inferred |
| 132 | 0x636038 | if ((unique, 0x2400, 1)) goto (ram, 0x636088, 1) |  | (ram, 0x636088, 1), (unique, 0x2400, 1) | inferred |
| 133 | 0x63603c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 134 | 0x63603c | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x17a, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x17a, 4) | inferred |
| 135 | 0x636040 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 136 | 0x636044 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 137 | 0x636048 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 138 | 0x63604c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 139 | 0x636050 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 140 | 0x636058 | (unique, 0x2b00, 1) = int_sless((const, 0x3c, 4), (register, 0x4040, 4)) | (unique, 0x2b00, 1) | (const, 0x3c, 4), (register, 0x4040, 4) | inferred |
| 141 | 0x636058 | if ((unique, 0x2b00, 1)) goto (ram, 0x636084, 1) |  | (ram, 0x636084, 1), (unique, 0x2b00, 1) | inferred |
| 142 | 0x63605c | (register, 0x5000, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5000, 4) | (unique, 0x22f00, 4) | inferred |
| 143 | 0x636074 | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0x8, 4), (register, 0x5000, 4), (register, 0x5100, 4), (const, 0x2, 4), (const, 0x0, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x8, 4), (regist... | inferred |
| 144 | 0x636074 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x1a8, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x1a8, 4) | inferred |
| 145 | 0x636078 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 146 | 0x636080 | branch((ram, 0x636088, 1)) |  | (ram, 0x636088, 1) | inferred |
| 147 | 0x636088 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 148 | 0x636088 | (register, 0x4040, 4) = phi((ram, 0x989cd4, 4), (register, 0x4040, 4), (ram, 0x989cd4, 4)) | (register, 0x4040, 4) | (ram, 0x989cd4, 4), (register, 0x4040, 4), (ram, 0x989cd4, 4) | inferred |
| 149 | 0x636090 | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (unique, 0x22f00, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (unique, 0x22f00, 4) | inferred |
| 150 | 0x63609c | (register, 0x4000, 4) = (ram, 0x320ee0, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x320ee0, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (c... | inferred |
| 151 | 0x63609c | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x1bc, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x1bc, 4) | inferred |
| 152 | 0x6360a0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 153 | 0x6360a0 | if ((unique, 0x31300, 1)) goto (ram, 0x6360c4, 1) |  | (ram, 0x6360c4, 1), (unique, 0x31300, 1) | inferred |
| 154 | 0x6360c0 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (c... | inferred |
| 155 | 0x6360c0 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x1c8, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x1c8, 4) | inferred |
| 156 | 0x6360c4 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 157 | 0x6360c4 | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | inferred |
| 158 | 0x6360c8 | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 159 | 0x6360cc | if ((register, 0x108, 1)) goto (ram, 0x63600c, 1) |  | (ram, 0x63600c, 1), (register, 0x108, 1) | inferred |
| 160 | 0x6360d0 | (register, 0x105, 1) = int_less((const, 0x4, 4), (register, 0x40c8, 4)) | (register, 0x105, 1) | (const, 0x4, 4), (register, 0x40c8, 4) | inferred |
| 161 | 0x6360d0 | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | inferred |
| 162 | 0x6360d4 | if ((register, 0x105, 1)) goto (ram, 0x636200, 1) |  | (ram, 0x636200, 1), (register, 0x105, 1) | inferred |
| 163 | 0x6360d8 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 164 | 0x6360dc | (register, 0x5100, 4) = int2float((unique, 0x100001d5, 4)) | (register, 0x5100, 4) | (unique, 0x100001d5, 4) | inferred |
| 165 | 0x6360dc | (unique, 0x100001d5, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100001d5, 4) | (unique, 0x78c00, 4) | inferred |
| 166 | 0x6360e0 | (unique, 0x78c00, 4) = (register, 0x40c8, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x40c8, 4), (const, 0x4, 4) | exact |
| 167 | 0x6360ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x6360ec | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 169 | 0x6360ec | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | inferred |
| 170 | 0x6360ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 171 | 0x6360f0 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x2, 4) | exact |
| 172 | 0x6360f4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 173 | 0x6360f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 174 | 0x6360f8 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0xffffffff, 4) | inferred |
| 175 | 0x6360f8 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 176 | 0x636100 | (unique, 0x2400, 1) = bool_or((register, 0x108, 1), (unique, 0x10000157, 1)) | (unique, 0x2400, 1) | (register, 0x108, 1), (unique, 0x10000157, 1) | inferred |
| 177 | 0x636100 | if ((unique, 0x2400, 1)) goto (ram, 0x636110, 1) |  | (ram, 0x636110, 1), (unique, 0x2400, 1) | inferred |
| 178 | 0x636100 | (unique, 0x10000157, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4048, 4)) | (unique, 0x10000157, 1) | (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 179 | 0x636104 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 180 | 0x636104 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 181 | 0x636108 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 182 | 0x63610c | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (unique, 0x22f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 183 | 0x63610c | if ((unique, 0x2b00, 1)) goto (ram, 0x636174, 1) |  | (ram, 0x636174, 1), (unique, 0x2b00, 1) | inferred |
| 184 | 0x636118 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (ram, 0x989cd4, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (ram, 0x989cd4, 4) | inferred |
| 185 | 0x636118 | if ((unique, 0x2400, 1)) goto (ram, 0x636168, 1) |  | (ram, 0x636168, 1), (unique, 0x2400, 1) | inferred |
| 186 | 0x63611c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 187 | 0x63611c | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x243, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x243, 4) | inferred |
| 188 | 0x636120 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 189 | 0x636124 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 190 | 0x636128 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 191 | 0x63612c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 192 | 0x636130 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 193 | 0x636138 | (unique, 0x2b00, 1) = int_sless((const, 0x3c, 4), (register, 0x4040, 4)) | (unique, 0x2b00, 1) | (const, 0x3c, 4), (register, 0x4040, 4) | inferred |
| 194 | 0x636138 | if ((unique, 0x2b00, 1)) goto (ram, 0x636164, 1) |  | (ram, 0x636164, 1), (unique, 0x2b00, 1) | inferred |
| 195 | 0x63613c | (register, 0x5020, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5020, 4) | (unique, 0x22f00, 4) | inferred |
| 196 | 0x636154 | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0x8, 4), (const, 0x3f800000, 4), (register, 0x5020, 4), (const, 0x3, 4), (const, 0x0, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x8, 4), (const,... | inferred |
| 197 | 0x636154 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x273, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x273, 4) | inferred |
| 198 | 0x636158 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 199 | 0x636160 | branch((ram, 0x636168, 1)) |  | (ram, 0x636168, 1) | inferred |
| 200 | 0x636168 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 201 | 0x636168 | (register, 0x4040, 4) = phi((ram, 0x989cd4, 4), (register, 0x4040, 4), (ram, 0x989cd4, 4)) | (register, 0x4040, 4) | (ram, 0x989cd4, 4), (register, 0x4040, 4), (ram, 0x989cd4, 4) | inferred |
| 202 | 0x636170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x636170 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 204 | 0x636174 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 205 | 0x636174 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 206 | 0x636174 | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (unique, 0x22f00, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (unique, 0x22f00, 4) | inferred |
| 207 | 0x636174 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 208 | 0x636178 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0xffffffff, 4) | inferred |
| 209 | 0x636178 | (register, 0x4048, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4048, 4) | (unique, 0x4ab00, 1) | inferred |
| 210 | 0x63617c | if ((register, 0x108, 1)) goto (ram, 0x636194, 1) |  | (ram, 0x636194, 1), (register, 0x108, 1) | inferred |
| 211 | 0x636184 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4048, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 212 | 0x636184 | if ((unique, 0x2400, 1)) goto (ram, 0x636194, 1) |  | (ram, 0x636194, 1), (unique, 0x2400, 1) | inferred |
| 213 | 0x636188 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 214 | 0x636188 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x9, 8) | inferred |
| 215 | 0x63618c | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 216 | 0x636190 | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (unique, 0x22f00, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 217 | 0x636190 | if ((unique, 0x2b00, 1)) goto (ram, 0x6361f4, 1) |  | (ram, 0x6361f4, 1), (unique, 0x2b00, 1) | inferred |
| 218 | 0x63619c | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (ram, 0x989cd4, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (ram, 0x989cd4, 4) | inferred |
| 219 | 0x63619c | if ((unique, 0x2400, 1)) goto (ram, 0x6361ec, 1) |  | (ram, 0x6361ec, 1), (unique, 0x2400, 1) | inferred |
| 220 | 0x6361a0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 221 | 0x6361a0 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x2bd, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x2bd, 4) | inferred |
| 222 | 0x6361a4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 223 | 0x6361a8 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 224 | 0x6361ac | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 225 | 0x6361b0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 226 | 0x6361b4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 227 | 0x6361bc | (unique, 0x2b00, 1) = int_sless((const, 0x3c, 4), (register, 0x4040, 4)) | (unique, 0x2b00, 1) | (const, 0x3c, 4), (register, 0x4040, 4) | inferred |
| 228 | 0x6361bc | if ((unique, 0x2b00, 1)) goto (ram, 0x6361e8, 1) |  | (ram, 0x6361e8, 1), (unique, 0x2b00, 1) | inferred |
| 229 | 0x6361c0 | (register, 0x5020, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5020, 4) | (unique, 0x22f00, 4) | inferred |
| 230 | 0x6361d8 | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0x8, 4), (register, 0x5100, 4), (register, 0x5020, 4), (const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x8, 4), (regist... | inferred |
| 231 | 0x6361d8 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x2eb, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x2eb, 4) | inferred |
| 232 | 0x6361dc | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 233 | 0x6361e4 | branch((ram, 0x6361ec, 1)) |  | (ram, 0x6361ec, 1) | inferred |
| 234 | 0x6361ec | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 235 | 0x6361ec | (register, 0x4040, 4) = phi((ram, 0x989cd4, 4), (register, 0x4040, 4), (ram, 0x989cd4, 4)) | (register, 0x4040, 4) | (ram, 0x989cd4, 4), (register, 0x4040, 4), (ram, 0x989cd4, 4) | inferred |
| 236 | 0x6361f4 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 237 | 0x6361f4 | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (unique, 0x22f00, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (unique, 0x22f00, 4) | inferred |
| 238 | 0x6361f8 | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 239 | 0x6361fc | if ((register, 0x108, 1)) goto (ram, 0x6360ec, 1) |  | (ram, 0x6360ec, 1), (register, 0x108, 1) | inferred |
| 240 | 0x636200 | (register, 0x105, 1) = int_less((const, 0x4, 4), (register, 0x40c0, 4)) | (register, 0x105, 1) | (const, 0x4, 4), (register, 0x40c0, 4) | inferred |
| 241 | 0x636200 | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | inferred |
| 242 | 0x636204 | if ((register, 0x105, 1)) goto (ram, 0x636274, 1) |  | (ram, 0x636274, 1), (register, 0x105, 1) | inferred |
| 243 | 0x636204 | (register, 0x40c0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40c0, 4) | (unique, 0x4a100, 1) | inferred |
| 244 | 0x636208 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 245 | 0x63620c | (unique, 0x78c00, 4) = (register, 0x40c0, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0x4, 4) | exact |
| 246 | 0x636210 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x2, 4) | exact |
| 247 | 0x636210 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 248 | 0x636210 | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | inferred |
| 249 | 0x636220 | (register, 0x4000, 4) = (ram, 0x320ee0, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x320ee0, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (c... | inferred |
| 250 | 0x636220 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x328, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x328, 4) | inferred |
| 251 | 0x636224 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 252 | 0x636224 | if ((unique, 0x31300, 1)) goto (ram, 0x636248, 1) |  | (ram, 0x636248, 1), (unique, 0x31300, 1) | inferred |
| 253 | 0x636244 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (const, 0x2, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (c... | inferred |
| 254 | 0x636244 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x334, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x334, 4) | inferred |
| 255 | 0x636248 | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | inferred |
| 256 | 0x636264 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (register, 0x40a8, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (r... | inferred |
| 257 | 0x636264 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x340, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x340, 4) | inferred |
| 258 | 0x636268 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 259 | 0x63626c | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 260 | 0x636270 | if ((register, 0x108, 1)) goto (ram, 0x636210, 1) |  | (ram, 0x636210, 1), (register, 0x108, 1) | inferred |
| 261 | 0x636274 | (register, 0x105, 1) = int_less((const, 0x6, 4), (register, 0x40c8, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (register, 0x40c8, 4) | inferred |
| 262 | 0x636274 | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | inferred |
| 263 | 0x636278 | if ((register, 0x105, 1)) goto (ram, 0x6362d4, 1) |  | (ram, 0x6362d4, 1), (register, 0x105, 1) | inferred |
| 264 | 0x63627c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 265 | 0x636280 | (unique, 0x78c00, 4) = (register, 0x40c8, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (register, 0x40c8, 4), (const, 0x6, 4) | exact |
| 266 | 0x636284 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x3, 4) | exact |
| 267 | 0x636284 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 268 | 0x636284 | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | inferred |
| 269 | 0x6362a4 | (ram, 0x330b90, 8)((register, 0x4000, 8), (const, 0x2, 4), (unique, 0x22f00, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x2, 4), (unique... | inferred |
| 270 | 0x6362a4 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x375, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x375, 4) | inferred |
| 271 | 0x6362c4 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x7a800, 4), (unique, 0x22f00, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x7a800, 4), (u... | inferred |
| 272 | 0x6362c4 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x381, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x381, 4) | inferred |
| 273 | 0x6362c8 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 274 | 0x6362cc | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 275 | 0x6362d0 | if ((register, 0x108, 1)) goto (ram, 0x636284, 1) |  | (ram, 0x636284, 1), (register, 0x108, 1) | inferred |
| 276 | 0x6362d4 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0x6, 4) | exact |
| 277 | 0x6362d4 | (ram, 0x989cd4, 4) = phi((ram, 0x989cd4, 4), (ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (ram, 0x989cd4, 4) | inferred |
| 278 | 0x636310 | (ram, 0x330b90, 8)((register, 0x4000, 8), (const, 0x3, 4), (const, 0x3, 4), (unique, 0x78c00, 4), (const, 0x1, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x3, 4), (const,... | inferred |
| 279 | 0x636310 | return  |  | (const, 0x0, 8) | inferred |
| 280 | 0x636310 | (ram, 0x989cd4, 4) = indirect((ram, 0x989cd4, 4), (const, 0x3d8, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4), (const, 0x3d8, 4) | inferred |
| 281 | 0x636310 | (ram, 0x989cd4, 4) = copy((ram, 0x989cd4, 4)) | (ram, 0x989cd4, 4) | (ram, 0x989cd4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 101

```mermaid
flowchart TD
    BB0["Block 0\n0x635e2c\n0x635e8c"]
    BB1["Block 1\n0x635e98\n0x635e9c"]
    BB2["Block 2\n0x635ea8\n0x635eb4"]
    BB3["Block 3\n0x635eb4\n0x635eb4"]
    BB4["Block 4\n0x635ea0\n0x635ea4"]
    BB5["Block 5\n0x635e90\n0x635e94"]
    BB6["Block 6\n0x635eb8\n0x635ec0"]
    BB7["Block 7\n0x635ec4\n0x635ec8"]
    BB8["Block 8\n0x635ecc\n0x635eec"]
    BB9["Block 9\n0x635ef0\n0x635f0c"]
    BB10["Block 10\n0x635f18\n0x635f1c"]
    BB11["Block 11\n0x635f28\n0x635f34"]
    BB12["Block 12\n0x635f34\n0x635f34"]
    BB13["Block 13\n0x635f20\n0x635f24"]
    BB14["Block 14\n0x635f10\n0x635f14"]
    BB15["Block 15\n0x635f38\n0x635f40"]
    BB16["Block 16\n0x635f44\n0x635f44"]
    BB17["Block 17\n0x635f48\n0x635f68"]
    BB18["Block 18\n0x635f6c\n0x635f88"]
    BB19["Block 19\n0x635f9c\n0x635fa0"]
    BB20["Block 20\n0x635fb4\n0x635fc0"]
    BB21["Block 21\n0x635fc0\n0x635fc0"]
    BB22["Block 22\n0x635fa4\n0x635fac"]
    BB23["Block 23\n0x635f8c\n0x635f94"]
    BB24["Block 24\n0x635fc8\n0x635fc8"]
    BB25["Block 25\n0x635fcc\n0x635fcc"]
    BB26["Block 26\n0x635fd0\n0x635ff0"]
    BB27["Block 27\n0x635ff4\n0x635ffc"]
    BB28["Block 28\n0x636000\n0x636008"]
    BB29["Block 29\n0x63600c\n0x636020"]
    BB30["Block 30\n0x636024\n0x63602c"]
    BB31["Block 31\n0x636030\n0x636038"]
    BB32["Block 32\n0x63603c\n0x636058"]
    BB33["Block 33\n0x63605c\n0x636080"]
    BB34["Block 34\n0x636088\n0x63608c"]
    BB35["Block 35\n0x636090\n0x6360a0"]
    BB36["Block 36\n0x6360a4\n0x6360c0"]
    BB37["Block 37\n0x6360c4\n0x6360cc"]
    BB38["Block 38\n0x6360d0\n0x6360d4"]
    BB39["Block 39\n0x6360d8\n0x6360e8"]
    BB40["Block 40\n0x6360ec\n0x636100"]
    BB41["Block 41\n0x636104\n0x63610c"]
    BB42["Block 42\n0x636110\n0x636118"]
    BB43["Block 43\n0x63611c\n0x636138"]
    BB44["Block 44\n0x63613c\n0x636160"]
    BB45["Block 45\n0x636168\n0x636170"]
    BB46["Block 46\n0x636174\n0x63617c"]
    BB47["Block 47\n0x636180\n0x636184"]
    BB48["Block 48\n0x636188\n0x636190"]
    BB49["Block 49\n0x636194\n0x63619c"]
    BB50["Block 50\n0x6361a0\n0x6361bc"]
    BB51["Block 51\n0x6361c0\n0x6361e4"]
    BB52["Block 52\n0x6361ec\n0x6361f0"]
    BB53["Block 53\n0x6361f4\n0x6361fc"]
    BB54["Block 54\n0x636200\n0x636204"]
    BB55["Block 55\n0x636208\n0x63620c"]
    BB56["Block 56\n0x636210\n0x636224"]
    BB57["Block 57\n0x636228\n0x636244"]
    BB58["Block 58\n0x636248\n0x636270"]
    BB59["Block 59\n0x636274\n0x636278"]
    BB60["Block 60\n0x63627c\n0x636280"]
    BB61["Block 61\n0x636284\n0x6362d0"]
    BB62["Block 62\n0x6362d4\n0x636310"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB27
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB38
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB29
    BB38 -->|"branch false"| BB54
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB49
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch false"| BB53
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB40
    BB54 -->|"branch false"| BB59
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB56
    BB59 -->|"branch false"| BB62
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB61
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x635e2c | 0x635e8c | 0 | 2 |
| 1 | 0x635e98 | 0x635e9c | 1 | 2 |
| 2 | 0x635ea8 | 0x635eb4 | 1 | 2 |
| 3 | 0x635eb4 | 0x635eb4 | 1 | 1 |
| 4 | 0x635ea0 | 0x635ea4 | 1 | 1 |
| 5 | 0x635e90 | 0x635e94 | 1 | 1 |
| 6 | 0x635eb8 | 0x635ec0 | 4 | 2 |
| 7 | 0x635ec4 | 0x635ec8 | 1 | 1 |
| 8 | 0x635ecc | 0x635eec | 2 | 2 |
| 9 | 0x635ef0 | 0x635f0c | 2 | 2 |
| 10 | 0x635f18 | 0x635f1c | 1 | 2 |
| 11 | 0x635f28 | 0x635f34 | 1 | 2 |
| 12 | 0x635f34 | 0x635f34 | 1 | 1 |
| 13 | 0x635f20 | 0x635f24 | 1 | 1 |
| 14 | 0x635f10 | 0x635f14 | 1 | 1 |
| 15 | 0x635f38 | 0x635f40 | 4 | 2 |
| 16 | 0x635f44 | 0x635f44 | 1 | 1 |
| 17 | 0x635f48 | 0x635f68 | 2 | 2 |
| 18 | 0x635f6c | 0x635f88 | 2 | 2 |
| 19 | 0x635f9c | 0x635fa0 | 1 | 2 |
| 20 | 0x635fb4 | 0x635fc0 | 1 | 2 |
| 21 | 0x635fc0 | 0x635fc0 | 1 | 1 |
| 22 | 0x635fa4 | 0x635fac | 1 | 2 |
| 23 | 0x635f8c | 0x635f94 | 1 | 1 |
| 24 | 0x635fc8 | 0x635fc8 | 3 | 2 |
| 25 | 0x635fcc | 0x635fcc | 2 | 1 |
| 26 | 0x635fd0 | 0x635ff0 | 2 | 2 |
| 27 | 0x635ff4 | 0x635ffc | 3 | 2 |
| 28 | 0x636000 | 0x636008 | 1 | 1 |
| 29 | 0x63600c | 0x636020 | 2 | 2 |
| 30 | 0x636024 | 0x63602c | 1 | 2 |
| 31 | 0x636030 | 0x636038 | 2 | 2 |
| 32 | 0x63603c | 0x636058 | 1 | 2 |
| 33 | 0x63605c | 0x636080 | 1 | 1 |
| 34 | 0x636088 | 0x63608c | 3 | 1 |
| 35 | 0x636090 | 0x6360a0 | 2 | 2 |
| 36 | 0x6360a4 | 0x6360c0 | 1 | 1 |
| 37 | 0x6360c4 | 0x6360cc | 2 | 2 |
| 38 | 0x6360d0 | 0x6360d4 | 2 | 2 |
| 39 | 0x6360d8 | 0x6360e8 | 1 | 1 |
| 40 | 0x6360ec | 0x636100 | 2 | 2 |
| 41 | 0x636104 | 0x63610c | 1 | 2 |
| 42 | 0x636110 | 0x636118 | 2 | 2 |
| 43 | 0x63611c | 0x636138 | 1 | 2 |
| 44 | 0x63613c | 0x636160 | 1 | 1 |
| 45 | 0x636168 | 0x636170 | 3 | 1 |
| 46 | 0x636174 | 0x63617c | 2 | 2 |
| 47 | 0x636180 | 0x636184 | 1 | 2 |
| 48 | 0x636188 | 0x636190 | 1 | 2 |
| 49 | 0x636194 | 0x63619c | 3 | 2 |
| 50 | 0x6361a0 | 0x6361bc | 1 | 2 |
| 51 | 0x6361c0 | 0x6361e4 | 1 | 1 |
| 52 | 0x6361ec | 0x6361f0 | 3 | 1 |
| 53 | 0x6361f4 | 0x6361fc | 2 | 2 |
| 54 | 0x636200 | 0x636204 | 2 | 2 |
| 55 | 0x636208 | 0x63620c | 1 | 1 |
| 56 | 0x636210 | 0x636224 | 2 | 2 |
| 57 | 0x636228 | 0x636244 | 1 | 1 |
| 58 | 0x636248 | 0x636270 | 2 | 2 |
| 59 | 0x636274 | 0x636278 | 2 | 2 |
| 60 | 0x63627c | 0x636280 | 1 | 1 |
| 61 | 0x636284 | 0x6362d0 | 2 | 2 |
| 62 | 0x6362d4 | 0x636310 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 64 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x635e2c\n0x635e8f"]
    BB1["Block 1\n0x635e90\n0x635e97"]
    BB2["Block 2\n0x635e98\n0x635e9f"]
    BB3["Block 3\n0x635ea0\n0x635ea7"]
    BB4["Block 4\n0x635ea8\n0x635eb7"]
    BB5["Block 5\n0x635eb8\n0x635ec3"]
    BB6["Block 6\n0x635ec4\n0x635ecb"]
    BB7["Block 7\n0x635ecc\n0x635eef"]
    BB8["Block 8\n0x635ef0\n0x635f0f"]
    BB9["Block 9\n0x635f10\n0x635f17"]
    BB10["Block 10\n0x635f18\n0x635f1f"]
    BB11["Block 11\n0x635f20\n0x635f27"]
    BB12["Block 12\n0x635f28\n0x635f37"]
    BB13["Block 13\n0x635f38\n0x635f43"]
    BB14["Block 14\n0x635f44\n0x635f47"]
    BB15["Block 15\n0x635f48\n0x635f6b"]
    BB16["Block 16\n0x635f6c\n0x635f8b"]
    BB17["Block 17\n0x635f8c\n0x635f97"]
    BB18["Block 18\n0x635f98\n0x635f9b"]
    BB19["Block 19\n0x635f9c\n0x635fa3"]
    BB20["Block 20\n0x635fa4\n0x635faf"]
    BB21["Block 21\n0x635fb0\n0x635fb3"]
    BB22["Block 22\n0x635fb4\n0x635fcb"]
    BB23["Block 23\n0x635fcc\n0x635fcf"]
    BB24["Block 24\n0x635fd0\n0x635ff3"]
    BB25["Block 25\n0x635ff4\n0x635fff"]
    BB26["Block 26\n0x636000\n0x63600b"]
    BB27["Block 27\n0x63600c\n0x636023"]
    BB28["Block 28\n0x636024\n0x63602f"]
    BB29["Block 29\n0x636030\n0x63603b"]
    BB30["Block 30\n0x63603c\n0x63605b"]
    BB31["Block 31\n0x63605c\n0x636083"]
    BB32["Block 32\n0x636084\n0x636087"]
    BB33["Block 33\n0x636088\n0x63608f"]
    BB34["Block 34\n0x636090\n0x6360a3"]
    BB35["Block 35\n0x6360a4\n0x6360c3"]
    BB36["Block 36\n0x6360c4\n0x6360cf"]
    BB37["Block 37\n0x6360d0\n0x6360d7"]
    BB38["Block 38\n0x6360d8\n0x6360eb"]
    BB39["Block 39\n0x6360ec\n0x636103"]
    BB40["Block 40\n0x636104\n0x63610f"]
    BB41["Block 41\n0x636110\n0x63611b"]
    BB42["Block 42\n0x63611c\n0x63613b"]
    BB43["Block 43\n0x63613c\n0x636163"]
    BB44["Block 44\n0x636164\n0x636167"]
    BB45["Block 45\n0x636168\n0x636173"]
    BB46["Block 46\n0x636174\n0x63617f"]
    BB47["Block 47\n0x636180\n0x636187"]
    BB48["Block 48\n0x636188\n0x636193"]
    BB49["Block 49\n0x636194\n0x63619f"]
    BB50["Block 50\n0x6361a0\n0x6361bf"]
    BB51["Block 51\n0x6361c0\n0x6361e7"]
    BB52["Block 52\n0x6361e8\n0x6361eb"]
    BB53["Block 53\n0x6361ec\n0x6361f3"]
    BB54["Block 54\n0x6361f4\n0x6361ff"]
    BB55["Block 55\n0x636200\n0x636207"]
    BB56["Block 56\n0x636208\n0x63620f"]
    BB57["Block 57\n0x636210\n0x636227"]
    BB58["Block 58\n0x636228\n0x636247"]
    BB59["Block 59\n0x636248\n0x636273"]
    BB60["Block 60\n0x636274\n0x63627b"]
    BB61["Block 61\n0x63627c\n0x636283"]
    BB62["Block 62\n0x636284\n0x6362d3"]
    BB63["Block 63\n0x6362d4\n0x636313"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB5
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB25
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB25
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB37
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB27
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB55
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB46
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB45
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB54
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB53
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB53
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB39
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB60
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB57
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB63
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB62
    BB62 -->|"FALL THROUGH"| BB63
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x635e2c | 0x635e8f | 25 |
| 1 | 0x635e90 | 0x635e97 | 2 |
| 2 | 0x635e98 | 0x635e9f | 2 |
| 3 | 0x635ea0 | 0x635ea7 | 2 |
| 4 | 0x635ea8 | 0x635eb7 | 4 |
| 5 | 0x635eb8 | 0x635ec3 | 3 |
| 6 | 0x635ec4 | 0x635ecb | 2 |
| 7 | 0x635ecc | 0x635eef | 9 |
| 8 | 0x635ef0 | 0x635f0f | 8 |
| 9 | 0x635f10 | 0x635f17 | 2 |
| 10 | 0x635f18 | 0x635f1f | 2 |
| 11 | 0x635f20 | 0x635f27 | 2 |
| 12 | 0x635f28 | 0x635f37 | 4 |
| 13 | 0x635f38 | 0x635f43 | 3 |
| 14 | 0x635f44 | 0x635f47 | 1 |
| 15 | 0x635f48 | 0x635f6b | 9 |
| 16 | 0x635f6c | 0x635f8b | 8 |
| 17 | 0x635f8c | 0x635f97 | 3 |
| 18 | 0x635f98 | 0x635f9b | 1 |
| 19 | 0x635f9c | 0x635fa3 | 2 |
| 20 | 0x635fa4 | 0x635faf | 3 |
| 21 | 0x635fb0 | 0x635fb3 | 1 |
| 22 | 0x635fb4 | 0x635fcb | 6 |
| 23 | 0x635fcc | 0x635fcf | 1 |
| 24 | 0x635fd0 | 0x635ff3 | 9 |
| 25 | 0x635ff4 | 0x635fff | 3 |
| 26 | 0x636000 | 0x63600b | 3 |
| 27 | 0x63600c | 0x636023 | 6 |
| 28 | 0x636024 | 0x63602f | 3 |
| 29 | 0x636030 | 0x63603b | 3 |
| 30 | 0x63603c | 0x63605b | 8 |
| 31 | 0x63605c | 0x636083 | 10 |
| 32 | 0x636084 | 0x636087 | 1 |
| 33 | 0x636088 | 0x63608f | 2 |
| 34 | 0x636090 | 0x6360a3 | 5 |
| 35 | 0x6360a4 | 0x6360c3 | 8 |
| 36 | 0x6360c4 | 0x6360cf | 3 |
| 37 | 0x6360d0 | 0x6360d7 | 2 |
| 38 | 0x6360d8 | 0x6360eb | 5 |
| 39 | 0x6360ec | 0x636103 | 6 |
| 40 | 0x636104 | 0x63610f | 3 |
| 41 | 0x636110 | 0x63611b | 3 |
| 42 | 0x63611c | 0x63613b | 8 |
| 43 | 0x63613c | 0x636163 | 10 |
| 44 | 0x636164 | 0x636167 | 1 |
| 45 | 0x636168 | 0x636173 | 3 |
| 46 | 0x636174 | 0x63617f | 3 |
| 47 | 0x636180 | 0x636187 | 2 |
| 48 | 0x636188 | 0x636193 | 3 |
| 49 | 0x636194 | 0x63619f | 3 |
| 50 | 0x6361a0 | 0x6361bf | 8 |
| 51 | 0x6361c0 | 0x6361e7 | 10 |
| 52 | 0x6361e8 | 0x6361eb | 1 |
| 53 | 0x6361ec | 0x6361f3 | 2 |
| 54 | 0x6361f4 | 0x6361ff | 3 |
| 55 | 0x636200 | 0x636207 | 2 |
| 56 | 0x636208 | 0x63620f | 2 |
| 57 | 0x636210 | 0x636227 | 6 |
| 58 | 0x636228 | 0x636247 | 8 |
| 59 | 0x636248 | 0x636273 | 11 |
| 60 | 0x636274 | 0x63627b | 2 |
| 61 | 0x63627c | 0x636283 | 2 |
| 62 | 0x636284 | 0x6362d3 | 20 |
| 63 | 0x6362d4 | 0x636313 | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 9 | 14 |
| 9 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 18 | 23 |
| 18 | 24 |
| 18 | 25 |
| 25 | 26 |
| 18 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 29 | 35 |
| 35 | 36 |
| 35 | 37 |
| 27 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 43 | 44 |
| 42 | 45 |
| 40 | 46 |
| 46 | 47 |
| 47 | 48 |
| 46 | 49 |
| 49 | 50 |
| 50 | 51 |
| 49 | 52 |
| 46 | 53 |
| 38 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 56 | 58 |
| 54 | 59 |
| 59 | 60 |
| 60 | 61 |
| 59 | 62 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x63688c, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x63688c, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x63688c, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31b720, 8) |
| call_arg | callee: (ram, 0x320ee0, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31b720, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31b720, 8) |
| call_arg | callee: (ram, 0x320ee0, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shop_FurnishEdges["Shop_FurnishEdges"]
    FurnishShop_caller["FurnishShop"]
    FurnishShop_caller --> Shop_FurnishEdges
    rand_callee["rand"]
    Shop_FurnishEdges -->|"call"| rand_callee
    Shop_PlaceEdgeUnits_callee["Shop_PlaceEdgeUnits"]
    Shop_FurnishEdges -->|"call"| Shop_PlaceEdgeUnits_callee
    rand_callee["rand"]
    Shop_FurnishEdges -->|"call"| rand_callee
    Shop_PlaceEdgeUnits_callee["Shop_PlaceEdgeUnits"]
    Shop_FurnishEdges -->|"call"| Shop_PlaceEdgeUnits_callee
    rand_callee["rand"]
    Shop_FurnishEdges -->|"call"| rand_callee
    Shop_PlaceEdgeUnits_callee["Shop_PlaceEdgeUnits"]
    Shop_FurnishEdges -->|"call"| Shop_PlaceEdgeUnits_callee
    rand_callee["rand"]
    Shop_FurnishEdges -->|"call"| rand_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    Shop_FurnishEdges -->|"call"| AddInteriorInfo_callee
    GetTileStatus_callee["GetTileStatus"]
    Shop_FurnishEdges -->|"call"| GetTileStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    Shop_FurnishEdges -->|"call"| SetTilesStatus_callee
    rand_callee["rand"]
    Shop_FurnishEdges -->|"call"| rand_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    Shop_FurnishEdges -->|"call"| AddInteriorInfo_callee
    rand_callee["rand"]
    Shop_FurnishEdges -->|"call"| rand_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    Shop_FurnishEdges -->|"call"| AddInteriorInfo_callee
    GetTileStatus_callee["GetTileStatus"]
    Shop_FurnishEdges -->|"call"| GetTileStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    Shop_FurnishEdges -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    Shop_FurnishEdges -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    Shop_FurnishEdges -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    Shop_FurnishEdges -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    Shop_FurnishEdges -->|"call"| SetTilesStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FurnishShop` | `Interior_c` | `0x635c44` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x635e60` | No | Yes | rand |
| `Shop_PlaceEdgeUnits` | `Interior_c` | `0x63688c` | `0x635ee0` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x635ef0` | No | Yes | rand |
| `Shop_PlaceEdgeUnits` | `Interior_c` | `0x63688c` | `0x635f5c` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x635f6c` | No | Yes | rand |
| `Shop_PlaceEdgeUnits` | `Interior_c` | `0x63688c` | `0x635fe4` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63603c` | No | Yes | rand |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x636074` | No | Yes | AddInteriorInfo |
| `GetTileStatus` | `Interior_c` | `0x320ee0` | `0x63609c` | No | Yes | GetTileStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x6360c0` | No | Yes | SetTilesStatus |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63611c` | No | Yes | rand |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x636154` | No | Yes | AddInteriorInfo |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6361a0` | No | Yes | rand |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x6361d8` | No | Yes | AddInteriorInfo |
| `GetTileStatus` | `Interior_c` | `0x320ee0` | `0x636220` | No | Yes | GetTileStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x636244` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x636264` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x6362a4` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x6362c4` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x636310` | No | Yes | SetTilesStatus |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a910` | — | — | INDIRECTION | No | Yes |
| `0x8d8e30` | — | — | DATA | No | Yes |
| `0x635d2c` | Interior_c::FurnishShop | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | Interior_c::Shop_FurnishEdges | Interior_c | WRITE | Yes | Yes |

## Class Context: `Interior_c`

```mermaid
classDiagram
    class Interior_c {
        ListItem_c super_ListItem_c
        int32 m_id
        InteriorGroup_c * m_pInteriorGroup
        int32 m_areaCode
        CInteriorAttr * m_box
        GetFurnitureEntity()
        AddGotoPt()
        AddInteriorInfo()
        Init()
        PlaceFurnitureInCorner()
    }
    note "No inheritance relations found"
```

