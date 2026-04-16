# Function: `PlaceFurnitureOnWall`

> **Qualified Name:** `Interior_c::PlaceFurnitureOnWall`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62d810` |
| **Signature** | `CEntity * PlaceFurnitureOnWall(Interior_c * this, int32 interior, int32 subGroup, int32 type, float z, int32 heightInfo, int32 wallId, int32 pos, int32 offset, int32 * retWallId, int32 * retPos, int32 * x, int32 * y, int32 * w, int32 * d)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 152 |
| **Body Range** | `0x62d810` .. `0x62da6f` |

## Function Metadata

**Comment:**

Interior.cpp:886
DWARF DIE: b3897c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEntity * PlaceFurnitureOnWall(Interior_c * this, int32 interior, int32 subGroup, int32 type, float z, int32 heightInfo, int32 wallId, int32 pos, int32 offset, int32 * retWallId, int32 * retPos, int32 * x, int32 * y, int32 * w, int32 * d)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62d810
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: CEntity * PlaceFurnitureOnWall(Interior_c * this, int32 interior, int32 subGroup, int32 type, float z, int32 heightInfo, int32 wallId, int32 pos, int32 offset, int32 * retWallId, int32 * retPos, int32 * x, int32 * y, int32 * w, int32 * d)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFurniture @ 0x31a5f0 | FurnitureManager_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: PlaceFurniture @ 0x62cfdc | Interior_c
 * TYPE: CEntity * | CEntity
 * TYPE: Furniture_c * | Furniture_c
 * TYPE: Interior_c * | Interior_c
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: int32 * | int32
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:886
   DWARF DIE: b3897c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEntity * PlaceFurnitureOnWall(Interior_c * this, int32 interior, int32
   subGroup, int32 type, float z, int32 heightInfo, int32 wallId, int32 pos, int32 offset, int32 *
   retWallId, int32 * retPos, int32 * x, int32 * y, int32 * w, int32 * d) */

CEntity * __thiscall
Interior_c::PlaceFurnitureOnWall
          (Interior_c *this,int32 interior,int32 subGroup,int32 type,float z,int32 heightInfo,
          int32 wallId,int32 pos,int32 offset,int32 *retWallId,int32 *retPos,int32 *x,int32 *y,
          int32 *w,int32 *d)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  Furniture_c *pFurn;
  CEntity *pCVar5;
  int iVar6;
  int iVar7;
  int32 iVar8;
  int y_00;
  int x_00;
  int32 local_78;
  int32 local_74;
  
                    /* Unresolved local var: int32 wallIdOrig@[???]
                       Unresolved local var: int32 posOrig@[???]
                       Unresolved local var: int32 countLimit@[???]
                       Unresolved local var: Furniture_c * pFurn@[???]
                       Unresolved local var: int32 xPos@[???]
                       Unresolved local var: int32 yPos@[???] */
  pFurn = FurnitureManager_c::GetFurniture
                    (&g_furnitureMan,interior,subGroup,(int16)type,this->m_box->m_status);
  iVar6 = 100;
  if (pos != -1 && wallId != -1) {
    iVar6 = 1;
  }
  if (pFurn != (Furniture_c *)0x0) {
    iVar7 = 0;
    uVar3 = wallId;
    iVar8 = pos;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 count@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int32 dRet@[???]
                       Unresolved local var: int32 wRet@[???]
                       Unresolved local var: CEntity * pEntity@[???] */
      if (wallId == -1) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar3 = rand();
        uVar3 = (uint)((float)(uVar3 & 0xffff) * 1.5258789e-05 * 4.0);
      }
      if ((uVar3 | 2) == 3) {
        if (pos == -1) {
          bVar1 = pFurn->m_width;
          bVar2 = this->m_box->m_depth;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar4 = rand();
          iVar8 = (int32)((float)(uVar4 & 0xffff) * 1.5258789e-05 *
                         (float)(int)((uint)bVar2 - (uint)bVar1));
        }
        x_00 = offset;
        y_00 = iVar8;
        if (uVar3 != 1) {
          x_00 = ((uint)this->m_box->m_width - offset) - (uint)pFurn->m_depth;
        }
      }
      else {
        if (pos == -1) {
          bVar1 = pFurn->m_width;
          bVar2 = this->m_box->m_width;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar4 = rand();
          iVar8 = (int32)((float)(uVar4 & 0xffff) * 1.5258789e-05 *
                         (float)(int)((uint)bVar2 - (uint)bVar1));
        }
        x_00 = iVar8;
        y_00 = offset;
        if (uVar3 != 2) {
          y_00 = ((uint)this->m_box->m_depth - offset) - (uint)pFurn->m_depth;
        }
      }
      pCVar5 = PlaceFurniture(this,pFurn,x_00,y_00,z,heightInfo,uVar3,&local_74,&local_78,'\0');
      if (pCVar5 != (CEntity *)0x0) {
        if (retWallId != (int32 *)0x0) {
          *retWallId = uVar3;
        }
        if (retPos != (int32 *)0x0) {
          *retPos = iVar8;
        }
        if (x != (int32 *)0x0) {
          *x = x_00;
        }
        if (y != (int32 *)0x0) {
          *y = y_00;
        }
        if (w != (int32 *)0x0) {
          *w = local_74;
        }
        if (d != (int32 *)0x0) {
          *d = local_78;
          return pCVar5;
        }
        return pCVar5;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar6);
  }
  return (CEntity *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62d83c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x62d83c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62d84c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x62d84c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x62d858` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x10000099, 8), (register, 0x4008, 4), (...` | Direct function call |
| 5 | `0x62d858` | **SUBPIECE** | `(register, 0x4018, 2)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x62d858` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x62d858` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x62d858` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x62d85c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 10 | `0x62d864` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 11 | `0x62d870` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000006a, 1)` | Conditional branch based on boolean condition |
| 12 | `0x62d870` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 13 | `0x62d870` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x62d870` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 15 | `0x62d870` | **BOOL_AND** | `(unique, 0x1000006a, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 16 | `0x62d874` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x62d874` | **CBRANCH** | `` | `(ram, 0x62da4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x62d87c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x62d8b8` | **COPY** | `(unique, 0x10000123, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 20 | `0x62d8b8` | **COPY** | `(unique, 0x10000127, 4)` | `(register, 0x4030, 4)` | Direct copy/assignment of a value |
| 21 | `0x62d8bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 22 | `0x62d8bc` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x62d8bc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10000123, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x62d8bc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000127, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x62d8bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x62d8bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x62d8c0` | **CBRANCH** | `` | `(ram, 0x62d8d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x62d8c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 29 | `0x62d8c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x62d8c4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x62d8c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 32 | `0x62d8cc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 33 | `0x62d8d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 34 | `0x62d8d4` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 35 | `0x62d8d4` | **TRUNC** | `(register, 0x40c8, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 36 | `0x62d8d8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40c8, 4), (const, 0x2, 4)` | Bitwise OR |
| 37 | `0x62d8d8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x62d8d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x62d8d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x62d8dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 41 | `0x62d8e0` | **CBRANCH** | `` | `(ram, 0x62d900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x62d8e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 43 | `0x62d8e8` | **CBRANCH** | `` | `(ram, 0x62d91c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x62d900` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 45 | `0x62d904` | **CBRANCH** | `` | `(ram, 0x62d970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x62d91c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x62d91c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x62d920` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x62d920` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x62d924` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x62d924` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x62d928` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer subtraction |
| 53 | `0x62d928` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x62d928` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x62d92c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 56 | `0x62d92c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x62d92c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x62d930` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 59 | `0x62d934` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 60 | `0x62d938` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 61 | `0x62d93c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000014f, 4)` | P-code operation |
| 62 | `0x62d93c` | **CAST** | `(unique, 0x1000014f, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 63 | `0x62d940` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 64 | `0x62d944` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 65 | `0x62d948` | **INT_NOTEQUAL** | `(unique, 0x10000088, 1)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 66 | `0x62d94c` | **CBRANCH** | `` | `(ram, 0x62d8f4, 1), (unique, 0x10000088, 1)` | Conditional branch based on boolean condition |
| 67 | `0x62d94c` | **MULTIEQUAL** | `(unique, 0x10000084, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x62d94c` | **MULTIEQUAL** | `(unique, 0x10000089, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x62d94c` | **MULTIEQUAL** | `(unique, 0x1000008d, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x62d94c` | **COPY** | `(unique, 0x10000137, 4)` | `(register, 0x4038, 4)` | Direct copy/assignment of a value |
| 71 | `0x62d94c` | **COPY** | `(unique, 0x10000147, 4)` | `(unique, 0x10000084, 4)` | Direct copy/assignment of a value |
| 72 | `0x62d950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x62d950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x62d958` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x62d958` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x62d960` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x62d960` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x62d964` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4038, 4)` | Integer subtraction |
| 79 | `0x62d964` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x62d968` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 81 | `0x62d968` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x62d96c` | **BRANCH** | `` | `(ram, 0x62d9c0, 1)` | Unconditional jump to target address |
| 83 | `0x62d96c` | **COPY** | `(unique, 0x1000012b, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 84 | `0x62d970` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x62d970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x62d974` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x62d974` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x62d978` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x62d978` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x62d97c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer subtraction |
| 91 | `0x62d97c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0x62d97c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x62d980` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 94 | `0x62d980` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x62d980` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x62d984` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 97 | `0x62d988` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 98 | `0x62d98c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 99 | `0x62d990` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000014b, 4)` | P-code operation |
| 100 | `0x62d990` | **CAST** | `(unique, 0x1000014b, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 101 | `0x62d994` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 102 | `0x62d998` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 103 | `0x62d99c` | **INT_NOTEQUAL** | `(unique, 0x1000007b, 1)` | `(register, 0x40c8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 104 | `0x62d9a0` | **CBRANCH** | `` | `(ram, 0x62d910, 1), (unique, 0x1000007b, 1)` | Conditional branch based on boolean condition |
| 105 | `0x62d9a0` | **MULTIEQUAL** | `(unique, 0x10000077, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x62d9a0` | **MULTIEQUAL** | `(unique, 0x1000007c, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x62d9a0` | **MULTIEQUAL** | `(unique, 0x10000080, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x62d9a0` | **COPY** | `(unique, 0x10000133, 4)` | `(unique, 0x10000077, 4)` | Direct copy/assignment of a value |
| 109 | `0x62d9a0` | **COPY** | `(unique, 0x10000143, 4)` | `(register, 0x4038, 4)` | Direct copy/assignment of a value |
| 110 | `0x62d9a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x62d9a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x62d9ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 113 | `0x62d9ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x62d9b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x62d9b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x62d9b8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4038, 4)` | Integer subtraction |
| 117 | `0x62d9b8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 118 | `0x62d9bc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 119 | `0x62d9bc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x62d9bc` | **COPY** | `(unique, 0x1000013f, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 121 | `0x62d9c0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000077, 4), (unique, 0x10000077...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x62d9c0` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x1000012b, 4), (unique, 0x10000133, 4), (unique, 0x10000133...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x62d9c0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000147, 4), (unique, 0x1000013f, 4), (unique, 0x10000143...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x62d9c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000089, 4), (unique, 0x1000007c, 4), (unique, 0x1000007c...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x62d9c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000008d, 4), (unique, 0x10000080, 4), (unique, 0x10000080...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x62d9c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x62d9c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x62d9e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x62cfdc, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 129 | `0x62d9e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x62d9e8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x62d9ec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 132 | `0x62d9ec` | **CBRANCH** | `` | `(ram, 0x62da04, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 133 | `0x62d9f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 134 | `0x62d9f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 135 | `0x62d9f8` | **CBRANCH** | `` | `(ram, 0x62d8bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 136 | `0x62da08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x62da08` | **CBRANCH** | `` | `(ram, 0x62da10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 138 | `0x62da0c` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x0, 8), (register, 0x40c8, 4)` | Store value to memory address |
| 139 | `0x62da1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 140 | `0x62da1c` | **CBRANCH** | `` | `(ram, 0x62da24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 141 | `0x62da20` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x8, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 142 | `0x62da24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x10, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 143 | `0x62da24` | **CBRANCH** | `` | `(ram, 0x62da2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 144 | `0x62da28` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x10, 8), (register, 0x40d8, 4)` | Store value to memory address |
| 145 | `0x62da2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x18, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 146 | `0x62da2c` | **CBRANCH** | `` | `(ram, 0x62da34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 147 | `0x62da30` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x18, 8), (register, 0x40d0, 4)` | Store value to memory address |
| 148 | `0x62da34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x20, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x62da34` | **CBRANCH** | `` | `(ram, 0x62da40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x62da3c` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x20, 8), (stack, 0xffffffffffffff8c, 4)` | Store value to memory address |
| 151 | `0x62da40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x28, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 152 | `0x62da40` | **CBRANCH** | `` | `(ram, 0x62da4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 153 | `0x62da48` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x28, 8), (stack, 0xffffffffffffff88, 4)` | Store value to memory address |
| 154 | `0x62da4c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 155 | `0x62da4c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 156 | `0x62da4c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 157 | `0x62da6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 158 | `0x62da6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 159 | `0x62da6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_OR | Bitwise OR |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (register, 0x4000, 8) | ? | — | 249 | 1887 | 1638 |
| pFurn | (register, 0x4000, 8) | ? | — | 69 | 1881 | 1812 |
| this | (register, 0x4000, 8) | ? | — | 249 | 1880 | 1631 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 255 | 1363 | 1108 |
| iVar7 | (register, 0x4098, 4) | ? | — | 255 | 1363 | 1108 |
| iVar7 | (register, 0x4098, 4) | ? | — | 1362 | 1363 | 1 |
| iVar6 | (unique, 0x3c500, 4) | ? | — | 268 | 636 | 368 |
| iVar6 | (unique, 0x3c500, 4) | ? | — | 108 | 636 | 528 |
| iVar6 | (register, 0x4040, 4) | ? | — | 636 | 927 | 291 |
| y_00 | (unique, 0x1000013f, 4) | ? | — | 1441 | 1898 | 457 |
| y_00 | (unique, 0x10000143, 4) | ? | — | 1441 | 1899 | 458 |
| y_00 | (unique, 0x10000147, 4) | ? | — | 1441 | 1900 | 459 |
| y_00 | (register, 0x40d0, 4) | ? | — | 249 | 1441 | 1192 |
| iVar8 | (unique, 0x10000077, 4) | ? | — | 1377 | 1895 | 518 |
| iVar8 | (unique, 0x10000084, 4) | ? | — | 1377 | 1900 | 523 |
| iVar8 | (unique, 0x10000127, 4) | ? | — | 1370 | 1892 | 522 |
| iVar8 | (register, 0x40b0, 4) | ? | — | 1370 | 1863 | 493 |
| iVar8 | (register, 0x40b0, 4) | ? | — | 350 | 1377 | 1027 |
| iVar8 | (register, 0x40b0, 4) | ? | — | 515 | 1859 | 1344 |
| iVar8 | (register, 0x40b0, 4) | ? | — | 424 | 1863 | 1439 |
| x_00 | (unique, 0x1000012b, 4) | ? | — | 1392 | 1893 | 501 |
| x_00 | (unique, 0x10000133, 4) | ? | — | 1392 | 1895 | 503 |
| x_00 | (unique, 0x10000137, 4) | ? | — | 1392 | 1896 | 504 |
| x_00 | (register, 0x40d8, 4) | ? | — | 249 | 1392 | 1143 |
| subGroup | (register, 0x4010, 4) | ? | — | 69 | 69 | 0 |
| interior | (register, 0x4008, 4) | ? | — | 69 | 69 | 0 |
| z | (register, 0x5000, 4) | ? | — | 249 | 249 | 0 |
| type | (register, 0x4018, 4) | ? | — | 846 | 846 | 0 |
| wallId | (register, 0x4028, 4) | ? | — | 152 | 1891 | 1739 |
| heightInfo | (register, 0x4020, 4) | ? | — | 249 | 249 | 0 |
| offset | (register, 0x4038, 4) | ? | — | 385 | 1899 | 1514 |
| pos | (register, 0x4030, 4) | ? | — | 75 | 1892 | 1817 |
| retPos | (stack, 0x8, 8) | ? | — | 347 | 350 | 3 |
| retWallId | (stack, 0x0, 8) | ? | — | 329 | 332 | 3 |
| y | (stack, 0x18, 8) | ? | — | 355 | 358 | 3 |
| x | (stack, 0x10, 8) | ? | — | 351 | 354 | 3 |
| d | (stack, 0x28, 8) | ? | — | 366 | 372 | 6 |
| w | (stack, 0x20, 8) | ? | — | 359 | 365 | 6 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 487 | 940 | 453 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 396 | 936 | 540 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 484 | 959 | 475 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 393 | 957 | 564 |
| uVar4 | (register, 0x4000, 4) | ? | — | 492 | 493 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 401 | 402 | 1 |
| uVar3 | (unique, 0x10000123, 4) | ? | — | 1366 | 1891 | 525 |
| uVar3 | (register, 0x4000, 4) | ? | — | 160 | 161 | 1 |
| uVar3 | (register, 0x40c8, 4) | ? | — | 1366 | 1367 | 1 |
| uVar3 | (register, 0x40c8, 4) | ? | — | 177 | 1367 | 1190 |
| uVar3 | (register, 0x40c8, 4) | ? | — | 175 | 1367 | 1192 |
| local_78 | (unique, 0x1000007c, 4) | ? | — | 1644 | 1861 | 217 |
| local_78 | (unique, 0x10000089, 4) | ? | — | 1644 | 1865 | 221 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1637 | 1637 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1637 | 1648 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1638 | 1649 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1638 | 1649 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1639 | 1865 | 226 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1640 | 1865 | 225 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1639 | 1861 | 222 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1641 | 1644 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 372 | 1648 | 1276 |
| local_74 | (unique, 0x10000080, 4) | ? | — | 1657 | 1862 | 205 |
| local_74 | (unique, 0x1000008d, 4) | ? | — | 1657 | 1866 | 209 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1650 | 1650 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1650 | 1661 | 11 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1651 | 1662 | 11 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1651 | 1662 | 11 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1652 | 1866 | 214 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1653 | 1866 | 213 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1652 | 1862 | 210 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1654 | 1657 | 3 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 365 | 1661 | 1296 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |
| subGroup | typedef int32 sdword | 1 |
| interior | typedef int32 sdword | 1 |
| z | float | 1 |
| type | typedef int32 sdword | 1 |
| wallId | typedef int32 sdword | 1 |
| heightInfo | typedef int32 sdword | 1 |
| offset | typedef int32 sdword | 1 |
| pos | typedef int32 sdword | 1 |
| retPos | int32 * | 1 |
| retWallId | int32 * | 1 |
| y | int32 * | 1 |
| x | int32 * | 1 |
| d | int32 * | 1 |
| w | int32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CEntity * | (register, 0x4000, 8) |
| pFurn | Furniture_c * | (register, 0x4000, 8) |
| this | Interior_c * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (register, 0x4098, 4) | 0x62d8bc | INT_ADD@0x62d9f0 |
| iVar6 | (unique, 0x3c500, 4) | 0x62d870 | INT_SLESS@0x62d9f8 |
| y_00 | (register, 0x40d0, 4) | 0x62d9c0 | CALL@0x62d9e8, STORE@0x62da30 |
| iVar8 | (unique, 0x10000077, 4) | 0x62d9a0 | COPY@0x62d9a0, MULTIEQUAL@0x62d9c0, MULTIEQUAL@0x62d9c0 |
| iVar8 | (unique, 0x10000084, 4) | 0x62d94c | COPY@0x62d94c, MULTIEQUAL@0x62d9c0, MULTIEQUAL@0x62d9c0 |
| iVar8 | (register, 0x40b0, 4) | 0x62d8bc | MULTIEQUAL@0x62d9a0, MULTIEQUAL@0x62d94c |
| iVar8 | (register, 0x40b0, 4) | 0x62d9c0 | MULTIEQUAL@0x62d8bc, STORE@0x62da20 |
| x_00 | (register, 0x40d8, 4) | 0x62d9c0 | CALL@0x62d9e8, STORE@0x62da28 |
| uVar3 | (register, 0x40c8, 4) | 0x62d8bc | MULTIEQUAL@0x62d8d8 |
| uVar3 | (register, 0x40c8, 4) | 0x62d8d8 | MULTIEQUAL@0x62d8bc, INT_OR@0x62d8d8, INT_NOTEQUAL@0x62d99c, INT_NOTEQUAL@0x62d948, CAL... |
| local_78 | (unique, 0x1000007c, 4) | 0x62d9a0 | MULTIEQUAL@0x62d9c0, MULTIEQUAL@0x62d9c0 |
| local_78 | (unique, 0x10000089, 4) | 0x62d94c | MULTIEQUAL@0x62d9c0, MULTIEQUAL@0x62d9c0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x62d8bc | INDIRECT@0x62d8c4, MULTIEQUAL@0x62d8d8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x62d8d8 | INDIRECT@0x62d980, MULTIEQUAL@0x62d9a0, INDIRECT@0x62d92c, MULTIEQUAL@0x62d94c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x62d9c0 | INDIRECT@0x62d9e8 |
| local_74 | (unique, 0x10000080, 4) | 0x62d9a0 | MULTIEQUAL@0x62d9c0, MULTIEQUAL@0x62d9c0 |
| local_74 | (unique, 0x1000008d, 4) | 0x62d94c | MULTIEQUAL@0x62d9c0, MULTIEQUAL@0x62d9c0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x62d8bc | INDIRECT@0x62d8c4, MULTIEQUAL@0x62d8d8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x62d8d8 | INDIRECT@0x62d980, MULTIEQUAL@0x62d9a0, INDIRECT@0x62d92c, MULTIEQUAL@0x62d94c |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x62d9c0 | INDIRECT@0x62d9e8 |

### SSA Def-Use Graph

Nodes: 71 | Edges: 181

## Decompiler AST

Nodes: 352 | Edges: 351

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62d810 | — |
| block_1 | BlockNode | B1 | 0x62d870 | — |
| block_2 | BlockNode | B2 | 0x62d870 | — |
| block_3 | BlockNode | B3 | 0x62d878 | — |
| block_4 | BlockNode | B4 | 0x62d8bc | — |
| block_5 | BlockNode | B5 | 0x62d8c4 | — |
| block_6 | BlockNode | B6 | 0x62d8d8 | — |
| block_7 | BlockNode | B7 | 0x62d900 | — |
| block_8 | BlockNode | B8 | 0x62d970 | — |
| block_9 | BlockNode | B9 | 0x62d9a0 | — |
| block_10 | BlockNode | B10 | 0x62d9a4 | — |
| block_11 | BlockNode | B11 | 0x62d8e4 | — |
| block_12 | BlockNode | B12 | 0x62d91c | — |
| block_13 | BlockNode | B13 | 0x62d94c | — |
| block_14 | BlockNode | B14 | 0x62d950 | — |
| block_15 | BlockNode | B15 | 0x62d9c0 | — |
| block_16 | BlockNode | B16 | 0x62da04 | — |
| block_17 | BlockNode | B17 | 0x62da0c | — |
| block_18 | BlockNode | B18 | 0x62da10 | — |
| block_19 | BlockNode | B19 | 0x62da20 | — |
| block_20 | BlockNode | B20 | 0x62da24 | — |
| block_21 | BlockNode | B21 | 0x62da28 | — |
| block_22 | BlockNode | B22 | 0x62da2c | — |
| block_23 | BlockNode | B23 | 0x62da30 | — |
| block_24 | BlockNode | B24 | 0x62da34 | — |
| block_25 | BlockNode | B25 | 0x62da38 | — |
| block_26 | BlockNode | B26 | 0x62da40 | — |
| block_27 | BlockNode | B27 | 0x62da4c | — |
| block_28 | BlockNode | B28 | 0x62da44 | — |
| block_29 | BlockNode | B29 | 0x62d9f0 | — |
| block_30 | BlockNode | B30 | 0x62da4c | — |
| stmt_0 | StmtNode | load | 0x62d83c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62d83c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x62d84c | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62d84c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_8 | StmtNode | call | 0x62d858 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31a5f0, 8), (unique, 0x10000099, 8), (register,... | — | — |
| stmt_10 | StmtNode | assignment | 0x62d858 | 5 |
| expr_11 | ExprNode | (register, 0x4018, 2) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x62d858 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x45, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x62d858 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x45, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x62d858 | 8 |
| expr_17 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62d85c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4030, 4), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x62d864 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4028, 4), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x62d870 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (unique, 0x1000006a, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x62d870 | 12 |
| expr_25 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x62d870 | 13 |
| expr_27 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (unique, 0x3c500, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x62d870 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (const, 0x64, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x62d870 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006a, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x62d874 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x62d874 | 17 |
| expr_35 | ExprNode | None (ram, 0x62da4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x62d87c | 18 |
| expr_37 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x62d8b8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000123, 4) (register, 0x4028, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x62d8b8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000127, 4) (register, 0x4030, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x62d8bc | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4028, 4), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x62d8bc | 22 |
| expr_45 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x62d8bc | 23 |
| expr_47 | ExprNode | (register, 0x40c8, 4) (unique, 0x10000123, 4), (register, 0x40c8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x62d8bc | 24 |
| expr_49 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000127, 4), (register, 0x40b0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x62d8bc | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x62d8bc | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | branch | 0x62d8c0 | 27 |
| expr_55 | ExprNode | None (ram, 0x62d8d8, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | call | 0x62d8c4 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x62d8c4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xa0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x62d8c4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xa0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x62d8c8 | 31 |
| expr_63 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x62d8cc | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x62d8d0 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x62d8d4 | 34 |
| expr_69 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x62d8d4 | 35 |
| expr_71 | ExprNode | (register, 0x40c8, 4) (unique, 0x170900, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x62d8d8 | 36 |
| expr_73 | ExprNode | (unique, 0x59b00, 4) (register, 0x40c8, 4), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x62d8d8 | 37 |
| expr_75 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x62d8d8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x62d8d8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x62d8dc | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x62d8e0 | 41 |
| expr_83 | ExprNode | None (ram, 0x62d900, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x62d8e4 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4030, 4), (const, 0xffffffff, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x62d8e8 | 43 |
| expr_87 | ExprNode | None (ram, 0x62d91c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x62d900 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4030, 4), (const, 0xffffffff, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x62d904 | 45 |
| expr_91 | ExprNode | None (ram, 0x62d970, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | load | 0x62d91c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x62d91c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | load | 0x62d920 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x62d920 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_100 | StmtNode | load | 0x62d924 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x62d924 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x62d928 | 52 |
| expr_105 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x62d928 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x62d928 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_110 | StmtNode | call | 0x62d92c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x62d92c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x191, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x62d92c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x191, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x62d930 | 58 |
| expr_117 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x62d934 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x62d938 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x62d93c | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (unique, 0x1000014f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x62d93c | 62 |
| expr_125 | ExprNode | (unique, 0x1000014f, 4) (unique, 0x79a00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x62d940 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x62d944 | 64 |
| expr_129 | ExprNode | (register, 0x40b0, 4) (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x62d948 | 65 |
| expr_131 | ExprNode | (unique, 0x10000088, 1) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x62d94c | 66 |
| expr_133 | ExprNode | None (ram, 0x62d8f4, 1), (unique, 0x10000088, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x62d94c | 67 |
| expr_135 | ExprNode | (unique, 0x10000084, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x62d94c | 68 |
| expr_137 | ExprNode | (unique, 0x10000089, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xfffffffffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x62d94c | 69 |
| expr_139 | ExprNode | (unique, 0x1000008d, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x62d94c | 70 |
| expr_141 | ExprNode | (unique, 0x10000137, 4) (register, 0x4038, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x62d94c | 71 |
| expr_143 | ExprNode | (unique, 0x10000147, 4) (unique, 0x10000084, 4) | — | — |
| stmt_144 | StmtNode | load | 0x62d950 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x62d950 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | load | 0x62d958 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x62d958 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_152 | StmtNode | load | 0x62d960 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x62d960 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x62d964 | 78 |
| expr_157 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x4038, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x62d964 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x62d968 | 80 |
| expr_161 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (register, 0x4048, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x62d968 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x62d96c | 82 |
| expr_165 | ExprNode | None (ram, 0x62d9c0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x62d96c | 83 |
| expr_167 | ExprNode | (unique, 0x1000012b, 4) (unique, 0x79a00, 4) | — | — |
| stmt_168 | StmtNode | load | 0x62d970 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x62d970 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_172 | StmtNode | load | 0x62d974 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x62d974 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_176 | StmtNode | load | 0x62d978 | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x62d978 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x62d97c | 90 |
| expr_181 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x62d97c | 91 |
| expr_183 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x62d97c | 92 |
| expr_185 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_186 | StmtNode | call | 0x62d980 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x62d980 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x1ec, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x62d980 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x1ec, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x62d984 | 96 |
| expr_193 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x62d988 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x62d98c | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x62d990 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (unique, 0x1000014b, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x62d990 | 100 |
| expr_201 | ExprNode | (unique, 0x1000014b, 4) (unique, 0x79a00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x62d994 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x62d998 | 102 |
| expr_205 | ExprNode | (register, 0x40b0, 4) (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x62d99c | 103 |
| expr_207 | ExprNode | (unique, 0x1000007b, 1) (register, 0x40c8, 4), (const, 0x2, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x62d9a0 | 104 |
| expr_209 | ExprNode | None (ram, 0x62d910, 1), (unique, 0x1000007b, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x62d9a0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000077, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x62d9a0 | 106 |
| expr_213 | ExprNode | (unique, 0x1000007c, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xfffffffffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x62d9a0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000080, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x62d9a0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000133, 4) (unique, 0x10000077, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x62d9a0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000143, 4) (register, 0x4038, 4) | — | — |
| stmt_220 | StmtNode | load | 0x62d9a4 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x62d9a4 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_224 | StmtNode | load | 0x62d9ac | 112 |
| expr_225 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x62d9ac | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_228 | StmtNode | load | 0x62d9b4 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x62d9b4 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x62d9b8 | 116 |
| expr_233 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x4038, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x62d9b8 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x62d9bc | 118 |
| expr_237 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (register, 0x4048, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x62d9bc | 119 |
| expr_239 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x62d9bc | 120 |
| expr_241 | ExprNode | (unique, 0x1000013f, 4) (unique, 0x79a00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x62d9c0 | 121 |
| expr_243 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000084, 4), (unique, 0x10000077, 4), (uniq... | — | — |
| stmt_244 | StmtNode | assignment | 0x62d9c0 | 122 |
| expr_245 | ExprNode | (register, 0x40d8, 4) (unique, 0x1000012b, 4), (unique, 0x10000133, 4), (uniq... | — | — |
| stmt_246 | StmtNode | assignment | 0x62d9c0 | 123 |
| expr_247 | ExprNode | (register, 0x40d0, 4) (unique, 0x10000147, 4), (unique, 0x1000013f, 4), (uniq... | — | — |
| stmt_248 | StmtNode | assignment | 0x62d9c0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff88, 4) (unique, 0x10000089, 4), (unique, 0x1000007c, ... | — | — |
| stmt_250 | StmtNode | assignment | 0x62d9c0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff8c, 4) (unique, 0x1000008d, 4), (unique, 0x10000080, ... | — | — |
| stmt_252 | StmtNode | assignment | 0x62d9c4 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x62d9c8 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_256 | StmtNode | call | 0x62d9e8 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (ram, 0x62cfdc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_258 | StmtNode | assignment | 0x62d9e8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xf9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x62d9e8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xf9, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x62d9ec | 131 |
| expr_263 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x62d9ec | 132 |
| expr_265 | ExprNode | None (ram, 0x62da04, 1), (unique, 0x31400, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x62d9f0 | 133 |
| expr_267 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x62d9f8 | 134 |
| expr_269 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x62d9f8 | 135 |
| expr_271 | ExprNode | None (ram, 0x62d8bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x62da08 | 136 |
| expr_273 | ExprNode | (unique, 0x31600, 1) (stack, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x62da08 | 137 |
| expr_275 | ExprNode | None (ram, 0x62da10, 1), (unique, 0x31600, 1) | — | — |
| stmt_276 | StmtNode | store | 0x62da0c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (stack, 0x0, 8), (register, 0x40c8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x62da1c | 139 |
| expr_279 | ExprNode | (unique, 0x31600, 1) (stack, 0x8, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x62da1c | 140 |
| expr_281 | ExprNode | None (ram, 0x62da24, 1), (unique, 0x31600, 1) | — | — |
| stmt_282 | StmtNode | store | 0x62da20 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (stack, 0x8, 8), (register, 0x40b0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x62da24 | 142 |
| expr_285 | ExprNode | (unique, 0x31600, 1) (stack, 0x10, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x62da24 | 143 |
| expr_287 | ExprNode | None (ram, 0x62da2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_288 | StmtNode | store | 0x62da28 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (stack, 0x10, 8), (register, 0x40d8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x62da2c | 145 |
| expr_291 | ExprNode | (unique, 0x31600, 1) (stack, 0x18, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x62da2c | 146 |
| expr_293 | ExprNode | None (ram, 0x62da34, 1), (unique, 0x31600, 1) | — | — |
| stmt_294 | StmtNode | store | 0x62da30 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (stack, 0x18, 8), (register, 0x40d0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x62da34 | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (stack, 0x20, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x62da34 | 149 |
| expr_299 | ExprNode | None (ram, 0x62da40, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | store | 0x62da3c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (stack, 0x20, 8), (stack, 0xffffffffffffff8c, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x62da40 | 151 |
| expr_303 | ExprNode | (unique, 0x31600, 1) (stack, 0x28, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x62da40 | 152 |
| expr_305 | ExprNode | None (ram, 0x62da4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_306 | StmtNode | store | 0x62da48 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (stack, 0x28, 8), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x62da4c | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x62da4c | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x62da4c | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | return | 0x62da6c | 157 |
| expr_315 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | return | 0x62da6c | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | return | 0x62da6c | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62d83c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x62d83c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x62d84c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x62d84c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 4 | 0x62d858 | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x10000099, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x10000099, 8), (register, 0x4008, 4),... | inferred |
| 5 | 0x62d858 | (register, 0x4018, 2) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x4018, 2) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 6 | 0x62d858 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x45, 4) | inferred |
| 7 | 0x62d858 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x45, 4) | inferred |
| 8 | 0x62d858 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 9 | 0x62d85c | (register, 0x108, 1) = int_notequal((register, 0x4030, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4030, 4), (const, 0xffffffff, 4) | inferred |
| 10 | 0x62d864 | (register, 0x108, 1) = int_notequal((register, 0x4028, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (const, 0xffffffff, 4) | inferred |
| 11 | 0x62d870 | if ((unique, 0x1000006a, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000006a, 1) | inferred |
| 12 | 0x62d870 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 13 | 0x62d870 | (unique, 0x3c500, 4) = phi((register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 14 | 0x62d870 | (register, 0x4040, 4) = copy((const, 0x64, 4)) | (register, 0x4040, 4) | (const, 0x64, 4) | inferred |
| 15 | 0x62d870 | (unique, 0x1000006a, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000006a, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 16 | 0x62d874 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x62d874 | if ((unique, 0x31600, 1)) goto (ram, 0x62da4c, 1) |  | (ram, 0x62da4c, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x62d87c | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x62d8b8 | (unique, 0x10000123, 4) = copy((register, 0x4028, 4)) | (unique, 0x10000123, 4) | (register, 0x4028, 4) | inferred |
| 20 | 0x62d8b8 | (unique, 0x10000127, 4) = copy((register, 0x4030, 4)) | (unique, 0x10000127, 4) | (register, 0x4030, 4) | inferred |
| 21 | 0x62d8bc | (register, 0x108, 1) = int_equal((register, 0x4028, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (const, 0xffffffff, 4) | inferred |
| 22 | 0x62d8bc | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 23 | 0x62d8bc | (register, 0x40c8, 4) = phi((unique, 0x10000123, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (unique, 0x10000123, 4), (register, 0x40c8, 4) | inferred |
| 24 | 0x62d8bc | (register, 0x40b0, 4) = phi((unique, 0x10000127, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x10000127, 4), (register, 0x40b0, 4) | inferred |
| 25 | 0x62d8bc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 26 | 0x62d8bc | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 27 | 0x62d8c0 | if ((register, 0x108, 1)) goto (ram, 0x62d8d8, 1) |  | (ram, 0x62d8d8, 1), (register, 0x108, 1) | inferred |
| 28 | 0x62d8c4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 29 | 0x62d8c4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xa0, 4) | inferred |
| 30 | 0x62d8c4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xa0, 4) | inferred |
| 31 | 0x62d8c8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 32 | 0x62d8cc | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 33 | 0x62d8d0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 34 | 0x62d8d4 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 35 | 0x62d8d4 | (register, 0x40c8, 4) = trunc((unique, 0x170900, 4)) | (register, 0x40c8, 4) | (unique, 0x170900, 4) | inferred |
| 36 | 0x62d8d8 | (unique, 0x59b00, 4) = int_or((register, 0x40c8, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x40c8, 4), (const, 0x2, 4) | inferred |
| 37 | 0x62d8d8 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 38 | 0x62d8d8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 39 | 0x62d8d8 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 40 | 0x62d8dc | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 41 | 0x62d8e0 | if ((register, 0x108, 1)) goto (ram, 0x62d900, 1) |  | (ram, 0x62d900, 1), (register, 0x108, 1) | inferred |
| 42 | 0x62d8e4 | (register, 0x108, 1) = int_equal((register, 0x4030, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4030, 4), (const, 0xffffffff, 4) | inferred |
| 43 | 0x62d8e8 | if ((register, 0x108, 1)) goto (ram, 0x62d91c, 1) |  | (ram, 0x62d91c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x62d900 | (register, 0x108, 1) = int_equal((register, 0x4030, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4030, 4), (const, 0xffffffff, 4) | inferred |
| 45 | 0x62d904 | if ((register, 0x108, 1)) goto (ram, 0x62d970, 1) |  | (ram, 0x62d970, 1), (register, 0x108, 1) | inferred |
| 46 | 0x62d91c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x62d91c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 48 | 0x62d920 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x62d920 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 50 | 0x62d924 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x62d924 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 52 | 0x62d928 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 53 | 0x62d928 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 54 | 0x62d928 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 55 | 0x62d92c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 56 | 0x62d92c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x191, 4) | inferred |
| 57 | 0x62d92c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x191, 4) | inferred |
| 58 | 0x62d930 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 59 | 0x62d934 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 60 | 0x62d938 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 61 | 0x62d93c | (register, 0x5020, 4) = int2float((unique, 0x1000014f, 4)) | (register, 0x5020, 4) | (unique, 0x1000014f, 4) | inferred |
| 62 | 0x62d93c | (unique, 0x1000014f, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000014f, 4) | (unique, 0x79a00, 4) | inferred |
| 63 | 0x62d940 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 64 | 0x62d944 | (register, 0x40b0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x5000, 4) | inferred |
| 65 | 0x62d948 | (unique, 0x10000088, 1) = int_notequal((register, 0x40c8, 4), (const, 0x1, 4)) | (unique, 0x10000088, 1) | (register, 0x40c8, 4), (const, 0x1, 4) | inferred |
| 66 | 0x62d94c | if ((unique, 0x10000088, 1)) goto (ram, 0x62d8f4, 1) |  | (ram, 0x62d8f4, 1), (unique, 0x10000088, 1) | inferred |
| 67 | 0x62d94c | (unique, 0x10000084, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (unique, 0x10000084, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 68 | 0x62d94c | (unique, 0x10000089, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x10000089, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 69 | 0x62d94c | (unique, 0x1000008d, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (unique, 0x1000008d, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 70 | 0x62d94c | (unique, 0x10000137, 4) = copy((register, 0x4038, 4)) | (unique, 0x10000137, 4) | (register, 0x4038, 4) | inferred |
| 71 | 0x62d94c | (unique, 0x10000147, 4) = copy((unique, 0x10000084, 4)) | (unique, 0x10000147, 4) | (unique, 0x10000084, 4) | inferred |
| 72 | 0x62d950 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x62d950 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 74 | 0x62d958 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x62d958 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 76 | 0x62d960 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x62d960 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 78 | 0x62d964 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x4038, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x4038, 4) | exact |
| 79 | 0x62d964 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 80 | 0x62d968 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (register, 0x4048, 4) | exact |
| 81 | 0x62d968 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 82 | 0x62d96c | branch((ram, 0x62d9c0, 1)) |  | (ram, 0x62d9c0, 1) | inferred |
| 83 | 0x62d96c | (unique, 0x1000012b, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000012b, 4) | (unique, 0x79a00, 4) | inferred |
| 84 | 0x62d970 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x62d970 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 86 | 0x62d974 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x62d974 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 88 | 0x62d978 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x62d978 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 90 | 0x62d97c | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 91 | 0x62d97c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 92 | 0x62d97c | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 93 | 0x62d980 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 94 | 0x62d980 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1ec, 4) | inferred |
| 95 | 0x62d980 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1ec, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1ec, 4) | inferred |
| 96 | 0x62d984 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 97 | 0x62d988 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 98 | 0x62d98c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 99 | 0x62d990 | (register, 0x5020, 4) = int2float((unique, 0x1000014b, 4)) | (register, 0x5020, 4) | (unique, 0x1000014b, 4) | inferred |
| 100 | 0x62d990 | (unique, 0x1000014b, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000014b, 4) | (unique, 0x79a00, 4) | inferred |
| 101 | 0x62d994 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 102 | 0x62d998 | (register, 0x40b0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x5000, 4) | inferred |
| 103 | 0x62d99c | (unique, 0x1000007b, 1) = int_notequal((register, 0x40c8, 4), (const, 0x2, 4)) | (unique, 0x1000007b, 1) | (register, 0x40c8, 4), (const, 0x2, 4) | inferred |
| 104 | 0x62d9a0 | if ((unique, 0x1000007b, 1)) goto (ram, 0x62d910, 1) |  | (ram, 0x62d910, 1), (unique, 0x1000007b, 1) | inferred |
| 105 | 0x62d9a0 | (unique, 0x10000077, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (unique, 0x10000077, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 106 | 0x62d9a0 | (unique, 0x1000007c, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (unique, 0x1000007c, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 107 | 0x62d9a0 | (unique, 0x10000080, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (unique, 0x10000080, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 108 | 0x62d9a0 | (unique, 0x10000133, 4) = copy((unique, 0x10000077, 4)) | (unique, 0x10000133, 4) | (unique, 0x10000077, 4) | inferred |
| 109 | 0x62d9a0 | (unique, 0x10000143, 4) = copy((register, 0x4038, 4)) | (unique, 0x10000143, 4) | (register, 0x4038, 4) | inferred |
| 110 | 0x62d9a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x62d9a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 112 | 0x62d9ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 113 | 0x62d9ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 114 | 0x62d9b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x62d9b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 116 | 0x62d9b8 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x4038, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x4038, 4) | exact |
| 117 | 0x62d9b8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 118 | 0x62d9bc | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (register, 0x4048, 4) | exact |
| 119 | 0x62d9bc | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 120 | 0x62d9bc | (unique, 0x1000013f, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000013f, 4) | (unique, 0x79a00, 4) | inferred |
| 121 | 0x62d9c0 | (register, 0x40b0, 4) = phi((unique, 0x10000084, 4), (unique, 0x10000077, 4), (unique, 0x10000077, 4), (unique, 0x10000084, 4)) | (register, 0x40b0, 4) | (unique, 0x10000084, 4), (unique, 0x10000077, 4), (unique, 0x100000... | inferred |
| 122 | 0x62d9c0 | (register, 0x40d8, 4) = phi((unique, 0x1000012b, 4), (unique, 0x10000133, 4), (unique, 0x10000133, 4), (unique, 0x10000137, 4)) | (register, 0x40d8, 4) | (unique, 0x1000012b, 4), (unique, 0x10000133, 4), (unique, 0x100001... | inferred |
| 123 | 0x62d9c0 | (register, 0x40d0, 4) = phi((unique, 0x10000147, 4), (unique, 0x1000013f, 4), (unique, 0x10000143, 4), (unique, 0x10000147, 4)) | (register, 0x40d0, 4) | (unique, 0x10000147, 4), (unique, 0x1000013f, 4), (unique, 0x100001... | inferred |
| 124 | 0x62d9c0 | (stack, 0xffffffffffffff88, 4) = phi((unique, 0x10000089, 4), (unique, 0x1000007c, 4), (unique, 0x1000007c, 4), (unique, 0x10000089, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10000089, 4), (unique, 0x1000007c, 4), (unique, 0x100000... | inferred |
| 125 | 0x62d9c0 | (stack, 0xffffffffffffff8c, 4) = phi((unique, 0x1000008d, 4), (unique, 0x10000080, 4), (unique, 0x10000080, 4), (unique, 0x1000008d, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x1000008d, 4), (unique, 0x10000080, 4), (unique, 0x100000... | inferred |
| 126 | 0x62d9c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 127 | 0x62d9c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 128 | 0x62d9e8 | (register, 0x4000, 8) = (ram, 0x62cfdc, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40d8, 4), (register, 0x40d0, 4), (register, 0x5000, 4), (register, 0x4020, 4), (register, 0x40c8, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x62cfdc, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 129 | 0x62d9e8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xf9, 4) | inferred |
| 130 | 0x62d9e8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xf9, 4) | inferred |
| 131 | 0x62d9ec | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x62d9ec | if ((unique, 0x31400, 1)) goto (ram, 0x62da04, 1) |  | (ram, 0x62da04, 1), (unique, 0x31400, 1) | inferred |
| 133 | 0x62d9f0 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 134 | 0x62d9f8 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x3c500, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x3c500, 4) | inferred |
| 135 | 0x62d9f8 | if ((unique, 0x2400, 1)) goto (ram, 0x62d8bc, 1) |  | (ram, 0x62d8bc, 1), (unique, 0x2400, 1) | inferred |
| 136 | 0x62da08 | (unique, 0x31600, 1) = int_notequal((stack, 0x0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x0, 8), (const, 0x0, 8) | inferred |
| 137 | 0x62da08 | if ((unique, 0x31600, 1)) goto (ram, 0x62da10, 1) |  | (ram, 0x62da10, 1), (unique, 0x31600, 1) | inferred |
| 138 | 0x62da0c | *((stack, 0x0, 8)) = (register, 0x40c8, 4) |  | (const, 0x1b1, 4), (stack, 0x0, 8), (register, 0x40c8, 4) | exact |
| 139 | 0x62da1c | (unique, 0x31600, 1) = int_notequal((stack, 0x8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x8, 8), (const, 0x0, 8) | inferred |
| 140 | 0x62da1c | if ((unique, 0x31600, 1)) goto (ram, 0x62da24, 1) |  | (ram, 0x62da24, 1), (unique, 0x31600, 1) | inferred |
| 141 | 0x62da20 | *((stack, 0x8, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (stack, 0x8, 8), (register, 0x40b0, 4) | exact |
| 142 | 0x62da24 | (unique, 0x31600, 1) = int_notequal((stack, 0x10, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x10, 8), (const, 0x0, 8) | inferred |
| 143 | 0x62da24 | if ((unique, 0x31600, 1)) goto (ram, 0x62da2c, 1) |  | (ram, 0x62da2c, 1), (unique, 0x31600, 1) | inferred |
| 144 | 0x62da28 | *((stack, 0x10, 8)) = (register, 0x40d8, 4) |  | (const, 0x1b1, 4), (stack, 0x10, 8), (register, 0x40d8, 4) | exact |
| 145 | 0x62da2c | (unique, 0x31600, 1) = int_notequal((stack, 0x18, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x18, 8), (const, 0x0, 8) | inferred |
| 146 | 0x62da2c | if ((unique, 0x31600, 1)) goto (ram, 0x62da34, 1) |  | (ram, 0x62da34, 1), (unique, 0x31600, 1) | inferred |
| 147 | 0x62da30 | *((stack, 0x18, 8)) = (register, 0x40d0, 4) |  | (const, 0x1b1, 4), (stack, 0x18, 8), (register, 0x40d0, 4) | exact |
| 148 | 0x62da34 | (unique, 0x31600, 1) = int_notequal((stack, 0x20, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x20, 8), (const, 0x0, 8) | inferred |
| 149 | 0x62da34 | if ((unique, 0x31600, 1)) goto (ram, 0x62da40, 1) |  | (ram, 0x62da40, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x62da3c | *((stack, 0x20, 8)) = (stack, 0xffffffffffffff8c, 4) |  | (const, 0x1b1, 4), (stack, 0x20, 8), (stack, 0xffffffffffffff8c, 4) | exact |
| 151 | 0x62da40 | (unique, 0x31600, 1) = int_notequal((stack, 0x28, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x28, 8), (const, 0x0, 8) | inferred |
| 152 | 0x62da40 | if ((unique, 0x31600, 1)) goto (ram, 0x62da4c, 1) |  | (ram, 0x62da4c, 1), (unique, 0x31600, 1) | inferred |
| 153 | 0x62da48 | *((stack, 0x28, 8)) = (stack, 0xffffffffffffff88, 4) |  | (const, 0x1b1, 4), (stack, 0x28, 8), (stack, 0xffffffffffffff88, 4) | exact |
| 154 | 0x62da4c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 155 | 0x62da4c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 156 | 0x62da4c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 157 | 0x62da6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 158 | 0x62da6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x62da6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | retWallId | int32 * | parameter | 0 | 0 | 0 |
| 8 | retPos | int32 * | parameter | 0 | 0 | 0 |
| 16 | x | int32 * | parameter | 0 | 0 | 0 |
| 24 | y | int32 * | parameter | 0 | 0 | 0 |
| 32 | w | int32 * | parameter | 0 | 0 | 0 |
| 40 | d | int32 * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x62d810\n0x62d870"]
    BB1["Block 1\n0x62d870\n0x62d870"]
    BB2["Block 2\n0x62d870\n0x62d874"]
    BB3["Block 3\n0x62d878\n0x62d8b8"]
    BB4["Block 4\n0x62d8bc\n0x62d8c0"]
    BB5["Block 5\n0x62d8c4\n0x62d8d4"]
    BB6["Block 6\n0x62d8d8\n0x62d8e0"]
    BB7["Block 7\n0x62d900\n0x62d904"]
    BB8["Block 8\n0x62d970\n0x62d9a0"]
    BB9["Block 9\n0x62d9a0\n0x62d9a0"]
    BB10["Block 10\n0x62d9a4\n0x62d9bc"]
    BB11["Block 11\n0x62d8e4\n0x62d8e8"]
    BB12["Block 12\n0x62d91c\n0x62d94c"]
    BB13["Block 13\n0x62d94c\n0x62d94c"]
    BB14["Block 14\n0x62d950\n0x62d96c"]
    BB15["Block 15\n0x62d9c0\n0x62d9ec"]
    BB16["Block 16\n0x62da04\n0x62da08"]
    BB17["Block 17\n0x62da0c\n0x62da0c"]
    BB18["Block 18\n0x62da10\n0x62da1c"]
    BB19["Block 19\n0x62da20\n0x62da20"]
    BB20["Block 20\n0x62da24\n0x62da24"]
    BB21["Block 21\n0x62da28\n0x62da28"]
    BB22["Block 22\n0x62da2c\n0x62da2c"]
    BB23["Block 23\n0x62da30\n0x62da30"]
    BB24["Block 24\n0x62da34\n0x62da34"]
    BB25["Block 25\n0x62da38\n0x62da3c"]
    BB26["Block 26\n0x62da40\n0x62da40"]
    BB27["Block 27\n0x62da4c\n0x62da6c"]
    BB28["Block 28\n0x62da44\n0x62da6c"]
    BB29["Block 29\n0x62d9f0\n0x62d9f8"]
    BB30["Block 30\n0x62da4c\n0x62da6c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB30
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62d810 | 0x62d870 | 0 | 2 |
| 1 | 0x62d870 | 0x62d870 | 1 | 1 |
| 2 | 0x62d870 | 0x62d874 | 2 | 2 |
| 3 | 0x62d878 | 0x62d8b8 | 1 | 1 |
| 4 | 0x62d8bc | 0x62d8c0 | 2 | 2 |
| 5 | 0x62d8c4 | 0x62d8d4 | 1 | 1 |
| 6 | 0x62d8d8 | 0x62d8e0 | 2 | 2 |
| 7 | 0x62d900 | 0x62d904 | 1 | 2 |
| 8 | 0x62d970 | 0x62d9a0 | 1 | 1 |
| 9 | 0x62d9a0 | 0x62d9a0 | 2 | 2 |
| 10 | 0x62d9a4 | 0x62d9bc | 1 | 1 |
| 11 | 0x62d8e4 | 0x62d8e8 | 1 | 2 |
| 12 | 0x62d91c | 0x62d94c | 1 | 1 |
| 13 | 0x62d94c | 0x62d94c | 2 | 2 |
| 14 | 0x62d950 | 0x62d96c | 1 | 1 |
| 15 | 0x62d9c0 | 0x62d9ec | 4 | 2 |
| 16 | 0x62da04 | 0x62da08 | 1 | 2 |
| 17 | 0x62da0c | 0x62da0c | 1 | 1 |
| 18 | 0x62da10 | 0x62da1c | 2 | 2 |
| 19 | 0x62da20 | 0x62da20 | 1 | 1 |
| 20 | 0x62da24 | 0x62da24 | 2 | 2 |
| 21 | 0x62da28 | 0x62da28 | 1 | 1 |
| 22 | 0x62da2c | 0x62da2c | 2 | 2 |
| 23 | 0x62da30 | 0x62da30 | 1 | 1 |
| 24 | 0x62da34 | 0x62da34 | 2 | 2 |
| 25 | 0x62da38 | 0x62da3c | 1 | 1 |
| 26 | 0x62da40 | 0x62da40 | 2 | 2 |
| 27 | 0x62da4c | 0x62da6c | 1 | 0 |
| 28 | 0x62da44 | 0x62da6c | 1 | 0 |
| 29 | 0x62d9f0 | 0x62d9f8 | 1 | 2 |
| 30 | 0x62da4c | 0x62da6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x62d810\n0x62d877"]
    BB1["Block 1\n0x62d878\n0x62d8bb"]
    BB2["Block 2\n0x62d8bc\n0x62d8c3"]
    BB3["Block 3\n0x62d8c4\n0x62d8d7"]
    BB4["Block 4\n0x62d8d8\n0x62d8e3"]
    BB5["Block 5\n0x62d8e4\n0x62d8eb"]
    BB6["Block 6\n0x62d8ec\n0x62d8f3"]
    BB7["Block 7\n0x62d8f4\n0x62d8ff"]
    BB8["Block 8\n0x62d900\n0x62d907"]
    BB9["Block 9\n0x62d908\n0x62d90f"]
    BB10["Block 10\n0x62d910\n0x62d91b"]
    BB11["Block 11\n0x62d91c\n0x62d94f"]
    BB12["Block 12\n0x62d950\n0x62d96f"]
    BB13["Block 13\n0x62d970\n0x62d9a3"]
    BB14["Block 14\n0x62d9a4\n0x62d9bf"]
    BB15["Block 15\n0x62d9c0\n0x62d9ef"]
    BB16["Block 16\n0x62d9f0\n0x62d9fb"]
    BB17["Block 17\n0x62d9fc\n0x62da03"]
    BB18["Block 18\n0x62da04\n0x62da0b"]
    BB19["Block 19\n0x62da0c\n0x62da0f"]
    BB20["Block 20\n0x62da10\n0x62da1f"]
    BB21["Block 21\n0x62da20\n0x62da23"]
    BB22["Block 22\n0x62da24\n0x62da27"]
    BB23["Block 23\n0x62da28\n0x62da2b"]
    BB24["Block 24\n0x62da2c\n0x62da2f"]
    BB25["Block 25\n0x62da30\n0x62da33"]
    BB26["Block 26\n0x62da34\n0x62da37"]
    BB27["Block 27\n0x62da38\n0x62da3f"]
    BB28["Block 28\n0x62da40\n0x62da43"]
    BB29["Block 29\n0x62da44\n0x62da4b"]
    BB30["Block 30\n0x62da4c\n0x62da6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB30
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"CONDITIONAL JUMP"| BB7
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"CONDITIONAL JUMP"| BB10
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB30
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62d810 | 0x62d877 | 26 |
| 1 | 0x62d878 | 0x62d8bb | 17 |
| 2 | 0x62d8bc | 0x62d8c3 | 2 |
| 3 | 0x62d8c4 | 0x62d8d7 | 5 |
| 4 | 0x62d8d8 | 0x62d8e3 | 3 |
| 5 | 0x62d8e4 | 0x62d8eb | 2 |
| 6 | 0x62d8ec | 0x62d8f3 | 2 |
| 7 | 0x62d8f4 | 0x62d8ff | 3 |
| 8 | 0x62d900 | 0x62d907 | 2 |
| 9 | 0x62d908 | 0x62d90f | 2 |
| 10 | 0x62d910 | 0x62d91b | 3 |
| 11 | 0x62d91c | 0x62d94f | 13 |
| 12 | 0x62d950 | 0x62d96f | 8 |
| 13 | 0x62d970 | 0x62d9a3 | 13 |
| 14 | 0x62d9a4 | 0x62d9bf | 7 |
| 15 | 0x62d9c0 | 0x62d9ef | 12 |
| 16 | 0x62d9f0 | 0x62d9fb | 3 |
| 17 | 0x62d9fc | 0x62da03 | 2 |
| 18 | 0x62da04 | 0x62da0b | 2 |
| 19 | 0x62da0c | 0x62da0f | 1 |
| 20 | 0x62da10 | 0x62da1f | 4 |
| 21 | 0x62da20 | 0x62da23 | 1 |
| 22 | 0x62da24 | 0x62da27 | 1 |
| 23 | 0x62da28 | 0x62da2b | 1 |
| 24 | 0x62da2c | 0x62da2f | 1 |
| 25 | 0x62da30 | 0x62da33 | 1 |
| 26 | 0x62da34 | 0x62da37 | 1 |
| 27 | 0x62da38 | 0x62da3f | 2 |
| 28 | 0x62da40 | 0x62da43 | 1 |
| 29 | 0x62da44 | 0x62da4b | 2 |
| 30 | 0x62da4c | 0x62da6f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 6 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 6 | 15 |
| 15 | 16 |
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
| 26 | 28 |
| 15 | 29 |
| 2 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |
| parameter | subGroup | typedef int32 sdword |
| parameter | interior | typedef int32 sdword |
| parameter | z | float |
| parameter | type | typedef int32 sdword |
| parameter | wallId | typedef int32 sdword |
| parameter | heightInfo | typedef int32 sdword |
| parameter | offset | typedef int32 sdword |
| parameter | pos | typedef int32 sdword |
| parameter | retPos | int32 * |
| parameter | retWallId | int32 * |
| parameter | y | int32 * |
| parameter | x | int32 * |
| parameter | d | int32 * |
| parameter | w | int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x62cfdc, 8) |
| global_write | addr: (stack, 0x0, 8) |
| global_write | addr: (stack, 0x8, 8) |
| global_write | addr: (stack, 0x10, 8) |
| global_write | addr: (stack, 0x18, 8) |
| global_write | addr: (stack, 0x20, 8) |
| global_write | addr: (stack, 0x28, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PlaceFurnitureOnWall["PlaceFurnitureOnWall"]
    PlaceFurnitureOnWall_caller["PlaceFurnitureOnWall"]
    PlaceFurnitureOnWall_caller --> PlaceFurnitureOnWall
    GetFurniture_callee["GetFurniture"]
    PlaceFurnitureOnWall -->|"call"| GetFurniture_callee
    rand_callee["rand"]
    PlaceFurnitureOnWall -->|"call"| rand_callee
    rand_callee["rand"]
    PlaceFurnitureOnWall -->|"call"| rand_callee
    rand_callee["rand"]
    PlaceFurnitureOnWall -->|"call"| rand_callee
    PlaceFurniture_callee["PlaceFurniture"]
    PlaceFurnitureOnWall -->|"call"| PlaceFurniture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceFurnitureOnWall` | `Interior_c` | `0x32ec80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x62d858` | No | Yes | GetFurniture |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62d8c4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62d92c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62d980` | No | Yes | rand |
| `PlaceFurniture` | `Interior_c` | `0x62cfdc` | `0x62d9e8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9486f0` | — | — | DATA | No | Yes |
| `0x32ec8c` | Interior_c::PlaceFurnitureOnWall | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a688` | — | — | INDIRECTION | No | Yes |
| `0x8d8298` | — | — | DATA | No | Yes |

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

