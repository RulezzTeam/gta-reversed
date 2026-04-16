# Function: `PlaceFurnitureInCorner`

> **Qualified Name:** `Interior_c::PlaceFurnitureInCorner`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62da70` |
| **Signature** | `CEntity * PlaceFurnitureInCorner(Interior_c * this, int32 interior, int32 subGroup, int32 type, float z, int32 heightInfo, int32 wallId, int32 offset, int32 * retWallId, int32 * x, int32 * y, int32 * w, int32 * d)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x62da70` .. `0x62dc47` |

## Function Metadata

**Comment:**

Interior.cpp:1009
DWARF DIE: b38bf5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEntity * PlaceFurnitureInCorner(Interior_c * this, int32 interior, int32 subGroup, int32 type, float z, int32 heightInfo, int32 wallId, int32 offset, int32 * retWallId, int32 * x, int32 * y, int32 * w, int32 * d)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62da70
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: CEntity * PlaceFurnitureInCorner(Interior_c * this, int32 interior, int32 subGroup, int32 type, float z, int32 heightInfo, int32 wallId, int32 offset, int32 * retWallId, int32 * x, int32 * y, int32 * w, int32 * d)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFurniture @ 0x31a5f0 | FurnitureManager_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: PlaceFurniture @ 0x62cfdc | Interior_c
 * TYPE: Interior_c * | Interior_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: Furniture_c * | Furniture_c
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: int32 * | int32
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:1009
   DWARF DIE: b38bf5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEntity * PlaceFurnitureInCorner(Interior_c * this, int32 interior,
   int32 subGroup, int32 type, float z, int32 heightInfo, int32 wallId, int32 offset, int32 *
   retWallId, int32 * x, int32 * y, int32 * w, int32 * d) */

CEntity * __thiscall
Interior_c::PlaceFurnitureInCorner
          (Interior_c *this,int32 interior,int32 subGroup,int32 type,float z,int32 heightInfo,
          int32 wallId,int32 offset,int32 *retWallId,int32 *x,int32 *y,int32 *w,int32 *d)

{
  uint uVar1;
  Furniture_c *pFurn;
  CEntity *pCVar2;
  int iVar3;
  int iVar4;
  int32 dir;
  int y_00;
  int x_00;
  int32 local_78;
  int32 local_74;
  
                    /* Unresolved local var: int32 wallIdOrig@[???]
                       Unresolved local var: int32 countLimit@[???]
                       Unresolved local var: Furniture_c * pFurn@[???] */
  pFurn = FurnitureManager_c::GetFurniture
                    (&g_furnitureMan,interior,subGroup,(int16)type,this->m_box->m_status);
  iVar3 = 0x14;
  if (wallId != -1) {
    iVar3 = 1;
  }
  if (pFurn != (Furniture_c *)0x0) {
    iVar4 = 0;
    dir = wallId;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 count@[???]
                       Unresolved local var: int32 dRet@[???]
                       Unresolved local var: int32 wRet@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int32 yPos@[???]
                       Unresolved local var: int32 xPos@[???]
                       Unresolved local var: CEntity * pEntity@[???] */
      if (wallId == -1) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar1 = rand();
        dir = (int32)((float)(uVar1 & 0xffff) * 1.5258789e-05 * 4.0);
      }
      y_00 = 0;
      x_00 = offset;
      switch(dir) {
      case 0:
        x_00 = 0;
        y_00 = ((uint)this->m_box->m_depth - offset) - (uint)pFurn->m_depth;
        break;
      case 2:
        x_00 = (uint)this->m_box->m_width - (uint)pFurn->m_width;
        y_00 = offset;
        break;
      case 3:
        x_00 = ((uint)this->m_box->m_width - offset) - (uint)pFurn->m_depth;
        y_00 = (uint)this->m_box->m_depth - (uint)pFurn->m_width;
      }
      pCVar2 = PlaceFurniture(this,pFurn,x_00,y_00,z,heightInfo,dir,&local_74,&local_78,'\0');
      if (pCVar2 != (CEntity *)0x0) {
        if (retWallId != (int32 *)0x0) {
          *retWallId = dir;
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
          return pCVar2;
        }
        return pCVar2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return (CEntity *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62da98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x62da98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62daa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x62daa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x62dabc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x10000074, 8), (register, 0x4008, 4), (...` | Direct function call |
| 5 | `0x62dabc` | **SUBPIECE** | `(register, 0x4018, 2)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x62dabc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x62dabc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x62dabc` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x62dac0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 10 | `0x62dacc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x62dacc` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 12 | `0x62dacc` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x62dacc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 14 | `0x62dad0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x62dad0` | **CBRANCH** | `` | `(ram, 0x62dc24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x62dadc` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x62db04` | **COPY** | `(unique, 0x100000f6, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 18 | `0x62db08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 19 | `0x62db08` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x62db08` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100000f6, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x62db08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x62db08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x62db0c` | **CBRANCH** | `` | `(ram, 0x62db24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x62db10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 25 | `0x62db10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x62db10` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x62db14` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 28 | `0x62db18` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 29 | `0x62db1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 30 | `0x62db20` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 31 | `0x62db20` | **TRUNC** | `(register, 0x40c8, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 32 | `0x62db24` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x62db24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x62db24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x62db3c` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x62db48` | **BRANCHIND** | `` | `(register, 0x40c8, 4)` | Indirect (computed) branch; target from register/memory |
| 37 | `0x62db48` | **COPY** | `(unique, 0x100000fa, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 38 | `0x62db48` | **COPY** | `(unique, 0x10000106, 4)` | `(register, 0x4030, 4)` | Direct copy/assignment of a value |
| 39 | `0x62db4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x62db4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x62db50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x62db50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x62db54` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x62db58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x62db58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x62db5c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4030, 4)` | Integer subtraction |
| 47 | `0x62db5c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x62db60` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 49 | `0x62db60` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x62db64` | **BRANCH** | `` | `(ram, 0x62dba0, 1)` | Unconditional jump to target address |
| 51 | `0x62db68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x62db68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x62db6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x62db6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x62db74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x62db74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x62db78` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer subtraction |
| 58 | `0x62db78` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x62db78` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x62db7c` | **BRANCH** | `` | `(ram, 0x62dba0, 1)` | Unconditional jump to target address |
| 61 | `0x62db7c` | **COPY** | `(unique, 0x10000102, 4)` | `(register, 0x4030, 4)` | Direct copy/assignment of a value |
| 62 | `0x62db80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x62db80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x62db84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x62db84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x62db88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x62db88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x62db8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x62db8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x62db90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x62db90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x62db94` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (register, 0x4030, 4)` | Integer subtraction |
| 73 | `0x62db94` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x62db98` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 75 | `0x62db98` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x62db9c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4058, 4)` | Integer subtraction |
| 77 | `0x62db9c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 78 | `0x62db9c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x62db9c` | **COPY** | `(unique, 0x100000fe, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 80 | `0x62dba0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x100000fa, 4), (unique, 0x100000fe, 4), (unique, 0x10000102...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x62dba0` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10000106, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x62dba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x62dba4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x62dbc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x62cfdc, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 85 | `0x62dbc8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x62dbc8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x62dbcc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x62dbcc` | **CBRANCH** | `` | `(ram, 0x62dbe4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 89 | `0x62dbd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 90 | `0x62dbd8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | Signed integer less-than (<) |
| 91 | `0x62dbd8` | **CBRANCH** | `` | `(ram, 0x62db08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x62dbe8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x62dbe8` | **CBRANCH** | `` | `(ram, 0x62dbf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x62dbec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x40c8, 4)` | Store value to memory address |
| 95 | `0x62dbf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x62dbf8` | **CBRANCH** | `` | `(ram, 0x62dc00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x62dbfc` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x0, 8), (register, 0x40d8, 4)` | Store value to memory address |
| 98 | `0x62dc04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x62dc04` | **CBRANCH** | `` | `(ram, 0x62dc0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x62dc08` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x8, 8), (register, 0x40d0, 4)` | Store value to memory address |
| 101 | `0x62dc0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x10, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x62dc0c` | **CBRANCH** | `` | `(ram, 0x62dc18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x62dc14` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x10, 8), (stack, 0xffffffffffffff8c, 4)` | Store value to memory address |
| 104 | `0x62dc18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x18, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x62dc18` | **CBRANCH** | `` | `(ram, 0x62dc24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x62dc20` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x18, 8), (stack, 0xffffffffffffff88, 4)` | Store value to memory address |
| 107 | `0x62dc24` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 108 | `0x62dc24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 109 | `0x62dc24` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 110 | `0x62dc44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 111 | `0x62dc44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 112 | `0x62dc44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 211 | 1010 | 799 |
| subGroup | (register, 0x4010, 4) | ? | — | 65 | 65 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 126 | 127 | 1 |
| interior | (register, 0x4008, 4) | ? | — | 65 | 65 | 0 |
| pFurn | (register, 0x4000, 8) | ? | — | 65 | 1012 | 947 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 211 | 1019 | 808 |
| z | (register, 0x5000, 4) | ? | — | 211 | 211 | 0 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 230 | 464 | 234 |
| iVar3 | (unique, 0x3c500, 4) | ? | — | 81 | 464 | 383 |
| iVar3 | (register, 0x4040, 4) | ? | — | 464 | 611 | 147 |
| type | (register, 0x4018, 4) | ? | — | 570 | 570 | 0 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 217 | 791 | 574 |
| iVar4 | (register, 0x4098, 4) | ? | — | 217 | 791 | 574 |
| iVar4 | (register, 0x4098, 4) | ? | — | 790 | 791 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 890 | 890 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 890 | 894 | 4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 891 | 895 | 4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 891 | 895 | 4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 892 | 895 | 3 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 319 | 894 | 575 |
| wallId | (register, 0x4028, 4) | ? | — | 71 | 1023 | 952 |
| dir | (unique, 0x100000f6, 4) | ? | — | 794 | 1023 | 229 |
| dir | (register, 0x40c8, 4) | ? | — | 794 | 795 | 1 |
| dir | (register, 0x40c8, 4) | ? | — | 182 | 795 | 613 |
| dir | (register, 0x40c8, 4) | ? | — | 141 | 795 | 654 |
| heightInfo | (register, 0x4020, 4) | ? | — | 211 | 211 | 0 |
| retWallId | (register, 0x4038, 8) | ? | — | 291 | 294 | 3 |
| y_00 | (unique, 0x79a00, 4) | ? | — | 371 | 981 | 610 |
| y_00 | (unique, 0x100000fa, 4) | ? | — | 981 | 1024 | 43 |
| y_00 | (unique, 0x100000fe, 4) | ? | — | 981 | 1025 | 44 |
| y_00 | (unique, 0x10000102, 4) | ? | — | 981 | 1026 | 45 |
| y_00 | (register, 0x40d0, 4) | ? | — | 211 | 981 | 770 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 884 | 884 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 884 | 888 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 885 | 889 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 885 | 889 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 886 | 889 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 326 | 888 | 562 |
| offset | (register, 0x4030, 4) | ? | — | 341 | 1027 | 686 |
| x_00 | (unique, 0x79a00, 4) | ? | — | 343 | 982 | 639 |
| x_00 | (unique, 0x79a00, 4) | ? | — | 356 | 982 | 626 |
| x_00 | (unique, 0x10000106, 4) | ? | — | 982 | 1027 | 45 |
| x_00 | (register, 0x40d8, 4) | ? | — | 211 | 982 | 771 |
| x_00 | (register, 0x40d8, 4) | ? | — | 982 | 983 | 1 |
| y | (stack, 0x8, 8) | ? | — | 309 | 312 | 3 |
| x | (stack, 0x0, 8) | ? | — | 303 | 306 | 3 |
| d | (stack, 0x18, 8) | ? | — | 320 | 326 | 6 |
| w | (stack, 0x10, 8) | ? | — | 313 | 319 | 6 |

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
| retWallId | int32 * | 1 |
| offset | typedef int32 sdword | 1 |
| y | int32 * | 1 |
| x | int32 * | 1 |
| d | int32 * | 1 |
| w | int32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | Interior_c * | (register, 0x4000, 8) |
| pFurn | Furniture_c * | (register, 0x4000, 8) |
| pCVar2 | CEntity * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x3c500, 4) | 0x62dacc | INT_SLESS@0x62dbd8 |
| iVar4 | (register, 0x4098, 4) | 0x62db08 | INT_ADD@0x62dbd0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x62db08 | INDIRECT@0x62db10, MULTIEQUAL@0x62db24 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x62db24 | INDIRECT@0x62dbc8 |
| dir | (register, 0x40c8, 4) | 0x62db08 | MULTIEQUAL@0x62db24 |
| dir | (register, 0x40c8, 4) | 0x62db24 | MULTIEQUAL@0x62db08, BRANCHIND@0x62db48, CALL@0x62dbc8, STORE@0x62dbec |
| y_00 | (register, 0x40d0, 4) | 0x62dba0 | CALL@0x62dbc8, STORE@0x62dc08 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x62db08 | INDIRECT@0x62db10, MULTIEQUAL@0x62db24 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x62db24 | INDIRECT@0x62dbc8 |
| x_00 | (register, 0x40d8, 4) | 0x62dba0 | CALL@0x62dbc8, STORE@0x62dbfc |

### SSA Def-Use Graph

Nodes: 48 | Edges: 112

## Decompiler AST

Nodes: 251 | Edges: 250

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62da70 | — |
| block_1 | BlockNode | B1 | 0x62dacc | — |
| block_2 | BlockNode | B2 | 0x62dacc | — |
| block_3 | BlockNode | B3 | 0x62dad4 | — |
| block_4 | BlockNode | B4 | 0x62db08 | — |
| block_5 | BlockNode | B5 | 0x62db10 | — |
| block_6 | BlockNode | B6 | 0x62db24 | — |
| block_7 | BlockNode | B7 | 0x62db80 | — |
| block_8 | BlockNode | B8 | 0x62db68 | — |
| block_9 | BlockNode | B9 | 0x62db4c | — |
| block_10 | BlockNode | B10 | 0x62dba0 | — |
| block_11 | BlockNode | B11 | 0x62dbe4 | — |
| block_12 | BlockNode | B12 | 0x62dbec | — |
| block_13 | BlockNode | B13 | 0x62dbf0 | — |
| block_14 | BlockNode | B14 | 0x62dbfc | — |
| block_15 | BlockNode | B15 | 0x62dc00 | — |
| block_16 | BlockNode | B16 | 0x62dc08 | — |
| block_17 | BlockNode | B17 | 0x62dc0c | — |
| block_18 | BlockNode | B18 | 0x62dc10 | — |
| block_19 | BlockNode | B19 | 0x62dc18 | — |
| block_20 | BlockNode | B20 | 0x62dc24 | — |
| block_21 | BlockNode | B21 | 0x62dc1c | — |
| block_22 | BlockNode | B22 | 0x62dbd0 | — |
| block_23 | BlockNode | B23 | 0x62dc24 | — |
| stmt_0 | StmtNode | load | 0x62da98 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62da98 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x62daa8 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62daa8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_8 | StmtNode | call | 0x62dabc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31a5f0, 8), (unique, 0x10000074, 8), (register,... | — | — |
| stmt_10 | StmtNode | assignment | 0x62dabc | 5 |
| expr_11 | ExprNode | (register, 0x4018, 2) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x62dabc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x41, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x62dabc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x41, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x62dabc | 8 |
| expr_17 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62dac0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4028, 4), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x62dacc | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x62dacc | 11 |
| expr_23 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x62dacc | 12 |
| expr_25 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (unique, 0x3c500, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x62dacc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (const, 0x14, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x62dad0 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x62dad0 | 15 |
| expr_31 | ExprNode | None (ram, 0x62dc24, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x62dadc | 16 |
| expr_33 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x62db04 | 17 |
| expr_35 | ExprNode | (unique, 0x100000f6, 4) (register, 0x4028, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x62db08 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4028, 4), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x62db08 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x62db08 | 20 |
| expr_41 | ExprNode | (register, 0x40c8, 4) (unique, 0x100000f6, 4), (register, 0x40c8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x62db08 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x62db08 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | branch | 0x62db0c | 23 |
| expr_47 | ExprNode | None (ram, 0x62db24, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | call | 0x62db10 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x62db10 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x7e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x62db10 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x7e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x62db14 | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x62db18 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x62db1c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x62db20 | 30 |
| expr_61 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x62db20 | 31 |
| expr_63 | ExprNode | (register, 0x40c8, 4) (unique, 0x170900, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x62db24 | 32 |
| expr_65 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x62db24 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x62db24 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x62db3c | 35 |
| expr_71 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x62db48 | 36 |
| expr_73 | ExprNode | None (register, 0x40c8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x62db48 | 37 |
| expr_75 | ExprNode | (unique, 0x100000fa, 4) (register, 0x40d0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x62db48 | 38 |
| expr_77 | ExprNode | (unique, 0x10000106, 4) (register, 0x4030, 4) | — | — |
| stmt_78 | StmtNode | load | 0x62db4c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x62db4c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | load | 0x62db50 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x62db50 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x62db54 | 43 |
| expr_87 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | load | 0x62db58 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x62db58 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x62db5c | 46 |
| expr_93 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x4030, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x62db5c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x62db60 | 48 |
| expr_97 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (register, 0x4048, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x62db60 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x62db64 | 50 |
| expr_101 | ExprNode | None (ram, 0x62dba0, 1) | — | — |
| stmt_102 | StmtNode | load | 0x62db68 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x62db68 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | load | 0x62db6c | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x62db6c | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_110 | StmtNode | load | 0x62db74 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x62db74 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x62db78 | 57 |
| expr_115 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x62db78 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x62db78 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x62db7c | 60 |
| expr_121 | ExprNode | None (ram, 0x62dba0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x62db7c | 61 |
| expr_123 | ExprNode | (unique, 0x10000102, 4) (register, 0x4030, 4) | — | — |
| stmt_124 | StmtNode | load | 0x62db80 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x62db80 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | load | 0x62db84 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x62db84 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_132 | StmtNode | load | 0x62db88 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x62db88 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_136 | StmtNode | load | 0x62db8c | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x62db8c | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_140 | StmtNode | load | 0x62db90 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x62db90 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x62db94 | 72 |
| expr_145 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (register, 0x4030, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x62db94 | 73 |
| expr_147 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x62db98 | 74 |
| expr_149 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (register, 0x4048, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x62db98 | 75 |
| expr_151 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x62db9c | 76 |
| expr_153 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x4058, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x62db9c | 77 |
| expr_155 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x62db9c | 78 |
| expr_157 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x62db9c | 79 |
| expr_159 | ExprNode | (unique, 0x100000fe, 4) (unique, 0x79a00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x62dba0 | 80 |
| expr_161 | ExprNode | (register, 0x40d0, 4) (unique, 0x100000fa, 4), (unique, 0x100000fe, 4), (uniq... | — | — |
| stmt_162 | StmtNode | assignment | 0x62dba0 | 81 |
| expr_163 | ExprNode | (register, 0x40d8, 4) (unique, 0x10000106, 4), (unique, 0x79a00, 4), (unique,... | — | — |
| stmt_164 | StmtNode | assignment | 0x62dba0 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x62dba4 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_168 | StmtNode | call | 0x62dbc8 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x62cfdc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_170 | StmtNode | assignment | 0x62dbc8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xd3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x62dbc8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xd3, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x62dbcc | 87 |
| expr_175 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x62dbcc | 88 |
| expr_177 | ExprNode | None (ram, 0x62dbe4, 1), (unique, 0x31400, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x62dbd0 | 89 |
| expr_179 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x62dbd8 | 90 |
| expr_181 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x62dbd8 | 91 |
| expr_183 | ExprNode | None (ram, 0x62db08, 1), (unique, 0x2400, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x62dbe8 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x62dbe8 | 93 |
| expr_187 | ExprNode | None (ram, 0x62dbf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | store | 0x62dbec | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x40c8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x62dbf8 | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (stack, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x62dbf8 | 96 |
| expr_193 | ExprNode | None (ram, 0x62dc00, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | store | 0x62dbfc | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (stack, 0x0, 8), (register, 0x40d8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x62dc04 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (stack, 0x8, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x62dc04 | 99 |
| expr_199 | ExprNode | None (ram, 0x62dc0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | store | 0x62dc08 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (stack, 0x8, 8), (register, 0x40d0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x62dc0c | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (stack, 0x10, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x62dc0c | 102 |
| expr_205 | ExprNode | None (ram, 0x62dc18, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | store | 0x62dc14 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (stack, 0x10, 8), (stack, 0xffffffffffffff8c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x62dc18 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (stack, 0x18, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x62dc18 | 105 |
| expr_211 | ExprNode | None (ram, 0x62dc24, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | store | 0x62dc20 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (stack, 0x18, 8), (stack, 0xffffffffffffff88, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x62dc24 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x62dc24 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x62dc24 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | return | 0x62dc44 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | return | 0x62dc44 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | return | 0x62dc44 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62da98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x62da98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x62daa8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x62daa8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 4 | 0x62dabc | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x10000074, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x10000074, 8), (register, 0x4008, 4),... | inferred |
| 5 | 0x62dabc | (register, 0x4018, 2) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x4018, 2) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 6 | 0x62dabc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x41, 4) | inferred |
| 7 | 0x62dabc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x41, 4) | inferred |
| 8 | 0x62dabc | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 9 | 0x62dac0 | (register, 0x108, 1) = int_notequal((register, 0x4028, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (const, 0xffffffff, 4) | inferred |
| 10 | 0x62dacc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x62dacc | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 12 | 0x62dacc | (unique, 0x3c500, 4) = phi((register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 13 | 0x62dacc | (register, 0x4040, 4) = copy((const, 0x14, 4)) | (register, 0x4040, 4) | (const, 0x14, 4) | inferred |
| 14 | 0x62dad0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x62dad0 | if ((unique, 0x31600, 1)) goto (ram, 0x62dc24, 1) |  | (ram, 0x62dc24, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x62dadc | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x62db04 | (unique, 0x100000f6, 4) = copy((register, 0x4028, 4)) | (unique, 0x100000f6, 4) | (register, 0x4028, 4) | inferred |
| 18 | 0x62db08 | (register, 0x108, 1) = int_equal((register, 0x4028, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (const, 0xffffffff, 4) | inferred |
| 19 | 0x62db08 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 20 | 0x62db08 | (register, 0x40c8, 4) = phi((unique, 0x100000f6, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (unique, 0x100000f6, 4), (register, 0x40c8, 4) | inferred |
| 21 | 0x62db08 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 22 | 0x62db08 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 23 | 0x62db0c | if ((register, 0x108, 1)) goto (ram, 0x62db24, 1) |  | (ram, 0x62db24, 1), (register, 0x108, 1) | inferred |
| 24 | 0x62db10 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 25 | 0x62db10 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x7e, 4) | inferred |
| 26 | 0x62db10 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x7e, 4) | inferred |
| 27 | 0x62db14 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 28 | 0x62db18 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 29 | 0x62db1c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 30 | 0x62db20 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 31 | 0x62db20 | (register, 0x40c8, 4) = trunc((unique, 0x170900, 4)) | (register, 0x40c8, 4) | (unique, 0x170900, 4) | inferred |
| 32 | 0x62db24 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 33 | 0x62db24 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 34 | 0x62db24 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 35 | 0x62db3c | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x62db48 | goto *((register, 0x40c8, 4)) |  | (register, 0x40c8, 4) | inferred |
| 37 | 0x62db48 | (unique, 0x100000fa, 4) = copy((register, 0x40d0, 4)) | (unique, 0x100000fa, 4) | (register, 0x40d0, 4) | inferred |
| 38 | 0x62db48 | (unique, 0x10000106, 4) = copy((register, 0x4030, 4)) | (unique, 0x10000106, 4) | (register, 0x4030, 4) | inferred |
| 39 | 0x62db4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x62db4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 41 | 0x62db50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x62db50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 43 | 0x62db54 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x62db58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x62db58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 46 | 0x62db5c | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x4030, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x4030, 4) | exact |
| 47 | 0x62db5c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 48 | 0x62db60 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (register, 0x4048, 4) | exact |
| 49 | 0x62db60 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 50 | 0x62db64 | branch((ram, 0x62dba0, 1)) |  | (ram, 0x62dba0, 1) | inferred |
| 51 | 0x62db68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x62db68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 53 | 0x62db6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x62db6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 55 | 0x62db74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x62db74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 57 | 0x62db78 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 58 | 0x62db78 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 59 | 0x62db78 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 60 | 0x62db7c | branch((ram, 0x62dba0, 1)) |  | (ram, 0x62dba0, 1) | inferred |
| 61 | 0x62db7c | (unique, 0x10000102, 4) = copy((register, 0x4030, 4)) | (unique, 0x10000102, 4) | (register, 0x4030, 4) | inferred |
| 62 | 0x62db80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x62db80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 64 | 0x62db84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x62db84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 66 | 0x62db88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x62db88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 68 | 0x62db8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x62db8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 70 | 0x62db90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x62db90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 72 | 0x62db94 | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (register, 0x4030, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (register, 0x4030, 4) | exact |
| 73 | 0x62db94 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 74 | 0x62db98 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (register, 0x4048, 4) | exact |
| 75 | 0x62db98 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 76 | 0x62db9c | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x4058, 4) | exact |
| 77 | 0x62db9c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 78 | 0x62db9c | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 79 | 0x62db9c | (unique, 0x100000fe, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x100000fe, 4) | (unique, 0x79a00, 4) | inferred |
| 80 | 0x62dba0 | (register, 0x40d0, 4) = phi((unique, 0x100000fa, 4), (unique, 0x100000fe, 4), (unique, 0x10000102, 4), (unique, 0x79a00, 4)) | (register, 0x40d0, 4) | (unique, 0x100000fa, 4), (unique, 0x100000fe, 4), (unique, 0x100001... | inferred |
| 81 | 0x62dba0 | (register, 0x40d8, 4) = phi((unique, 0x10000106, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (unique, 0x10000106, 4), (unique, 0x79a00, 4), (unique, 0x79a00, 4)... | inferred |
| 82 | 0x62dba0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 83 | 0x62dba4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 84 | 0x62dbc8 | (register, 0x4000, 8) = (ram, 0x62cfdc, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40d8, 4), (register, 0x40d0, 4), (register, 0x5000, 4), (register, 0x4020, 4), (register, 0x40c8, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x62cfdc, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 85 | 0x62dbc8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xd3, 4) | inferred |
| 86 | 0x62dbc8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xd3, 4) | inferred |
| 87 | 0x62dbcc | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x62dbcc | if ((unique, 0x31400, 1)) goto (ram, 0x62dbe4, 1) |  | (ram, 0x62dbe4, 1), (unique, 0x31400, 1) | inferred |
| 89 | 0x62dbd0 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 90 | 0x62dbd8 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x3c500, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x3c500, 4) | inferred |
| 91 | 0x62dbd8 | if ((unique, 0x2400, 1)) goto (ram, 0x62db08, 1) |  | (ram, 0x62db08, 1), (unique, 0x2400, 1) | inferred |
| 92 | 0x62dbe8 | (unique, 0x31600, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 93 | 0x62dbe8 | if ((unique, 0x31600, 1)) goto (ram, 0x62dbf0, 1) |  | (ram, 0x62dbf0, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x62dbec | *((register, 0x4038, 8)) = (register, 0x40c8, 4) |  | (const, 0x1b1, 4), (register, 0x4038, 8), (register, 0x40c8, 4) | exact |
| 95 | 0x62dbf8 | (unique, 0x31600, 1) = int_notequal((stack, 0x0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x0, 8), (const, 0x0, 8) | inferred |
| 96 | 0x62dbf8 | if ((unique, 0x31600, 1)) goto (ram, 0x62dc00, 1) |  | (ram, 0x62dc00, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x62dbfc | *((stack, 0x0, 8)) = (register, 0x40d8, 4) |  | (const, 0x1b1, 4), (stack, 0x0, 8), (register, 0x40d8, 4) | exact |
| 98 | 0x62dc04 | (unique, 0x31600, 1) = int_notequal((stack, 0x8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x8, 8), (const, 0x0, 8) | inferred |
| 99 | 0x62dc04 | if ((unique, 0x31600, 1)) goto (ram, 0x62dc0c, 1) |  | (ram, 0x62dc0c, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x62dc08 | *((stack, 0x8, 8)) = (register, 0x40d0, 4) |  | (const, 0x1b1, 4), (stack, 0x8, 8), (register, 0x40d0, 4) | exact |
| 101 | 0x62dc0c | (unique, 0x31600, 1) = int_notequal((stack, 0x10, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x10, 8), (const, 0x0, 8) | inferred |
| 102 | 0x62dc0c | if ((unique, 0x31600, 1)) goto (ram, 0x62dc18, 1) |  | (ram, 0x62dc18, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x62dc14 | *((stack, 0x10, 8)) = (stack, 0xffffffffffffff8c, 4) |  | (const, 0x1b1, 4), (stack, 0x10, 8), (stack, 0xffffffffffffff8c, 4) | exact |
| 104 | 0x62dc18 | (unique, 0x31600, 1) = int_notequal((stack, 0x18, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x18, 8), (const, 0x0, 8) | inferred |
| 105 | 0x62dc18 | if ((unique, 0x31600, 1)) goto (ram, 0x62dc24, 1) |  | (ram, 0x62dc24, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x62dc20 | *((stack, 0x18, 8)) = (stack, 0xffffffffffffff88, 4) |  | (const, 0x1b1, 4), (stack, 0x18, 8), (stack, 0xffffffffffffff88, 4) | exact |
| 107 | 0x62dc24 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 108 | 0x62dc24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 109 | 0x62dc24 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 110 | 0x62dc44 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x62dc44 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x62dc44 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined1 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | x | int32 * | parameter | 0 | 0 | 0 |
| 8 | y | int32 * | parameter | 0 | 0 | 0 |
| 16 | w | int32 * | parameter | 0 | 0 | 0 |
| 24 | d | int32 * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x62da70\n0x62dacc"]
    BB1["Block 1\n0x62dacc\n0x62dacc"]
    BB2["Block 2\n0x62dacc\n0x62dad0"]
    BB3["Block 3\n0x62dad4\n0x62db04"]
    BB4["Block 4\n0x62db08\n0x62db0c"]
    BB5["Block 5\n0x62db10\n0x62db20"]
    BB6["Block 6\n0x62db24\n0x62db48"]
    BB7["Block 7\n0x62db80\n0x62db9c"]
    BB8["Block 8\n0x62db68\n0x62db7c"]
    BB9["Block 9\n0x62db4c\n0x62db64"]
    BB10["Block 10\n0x62dba0\n0x62dbcc"]
    BB11["Block 11\n0x62dbe4\n0x62dbe8"]
    BB12["Block 12\n0x62dbec\n0x62dbec"]
    BB13["Block 13\n0x62dbf0\n0x62dbf8"]
    BB14["Block 14\n0x62dbfc\n0x62dbfc"]
    BB15["Block 15\n0x62dc00\n0x62dc04"]
    BB16["Block 16\n0x62dc08\n0x62dc08"]
    BB17["Block 17\n0x62dc0c\n0x62dc0c"]
    BB18["Block 18\n0x62dc10\n0x62dc14"]
    BB19["Block 19\n0x62dc18\n0x62dc18"]
    BB20["Block 20\n0x62dc24\n0x62dc44"]
    BB21["Block 21\n0x62dc1c\n0x62dc44"]
    BB22["Block 22\n0x62dbd0\n0x62dbd8"]
    BB23["Block 23\n0x62dc24\n0x62dc44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB23
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"switch case"| BB9
    BB6 -->|"switch case"| BB10
    BB6 -->|"switch case"| BB8
    BB6 -->|"switch case"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62da70 | 0x62dacc | 0 | 2 |
| 1 | 0x62dacc | 0x62dacc | 1 | 1 |
| 2 | 0x62dacc | 0x62dad0 | 2 | 2 |
| 3 | 0x62dad4 | 0x62db04 | 1 | 1 |
| 4 | 0x62db08 | 0x62db0c | 2 | 2 |
| 5 | 0x62db10 | 0x62db20 | 1 | 1 |
| 6 | 0x62db24 | 0x62db48 | 2 | 4 |
| 7 | 0x62db80 | 0x62db9c | 1 | 1 |
| 8 | 0x62db68 | 0x62db7c | 1 | 1 |
| 9 | 0x62db4c | 0x62db64 | 1 | 1 |
| 10 | 0x62dba0 | 0x62dbcc | 4 | 2 |
| 11 | 0x62dbe4 | 0x62dbe8 | 1 | 2 |
| 12 | 0x62dbec | 0x62dbec | 1 | 1 |
| 13 | 0x62dbf0 | 0x62dbf8 | 2 | 2 |
| 14 | 0x62dbfc | 0x62dbfc | 1 | 1 |
| 15 | 0x62dc00 | 0x62dc04 | 2 | 2 |
| 16 | 0x62dc08 | 0x62dc08 | 1 | 1 |
| 17 | 0x62dc0c | 0x62dc0c | 2 | 2 |
| 18 | 0x62dc10 | 0x62dc14 | 1 | 1 |
| 19 | 0x62dc18 | 0x62dc18 | 2 | 2 |
| 20 | 0x62dc24 | 0x62dc44 | 1 | 0 |
| 21 | 0x62dc1c | 0x62dc44 | 1 | 0 |
| 22 | 0x62dbd0 | 0x62dbd8 | 1 | 2 |
| 23 | 0x62dc24 | 0x62dc44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x62da70\n0x62dad3"]
    BB1["Block 1\n0x62dad4\n0x62db07"]
    BB2["Block 2\n0x62db08\n0x62db0f"]
    BB3["Block 3\n0x62db10\n0x62db23"]
    BB4["Block 4\n0x62db24\n0x62db2b"]
    BB5["Block 5\n0x62db2c\n0x62db47"]
    BB6["Block 6\n0x62db48\n0x62db4b"]
    BB7["Block 7\n0x62db4c\n0x62db67"]
    BB8["Block 8\n0x62db68\n0x62db7f"]
    BB9["Block 9\n0x62db80\n0x62db9f"]
    BB10["Block 10\n0x62dba0\n0x62dbcf"]
    BB11["Block 11\n0x62dbd0\n0x62dbdb"]
    BB12["Block 12\n0x62dbdc\n0x62dbe3"]
    BB13["Block 13\n0x62dbe4\n0x62dbeb"]
    BB14["Block 14\n0x62dbec\n0x62dbef"]
    BB15["Block 15\n0x62dbf0\n0x62dbfb"]
    BB16["Block 16\n0x62dbfc\n0x62dbff"]
    BB17["Block 17\n0x62dc00\n0x62dc07"]
    BB18["Block 18\n0x62dc08\n0x62dc0b"]
    BB19["Block 19\n0x62dc0c\n0x62dc0f"]
    BB20["Block 20\n0x62dc10\n0x62dc17"]
    BB21["Block 21\n0x62dc18\n0x62dc1b"]
    BB22["Block 22\n0x62dc1c\n0x62dc23"]
    BB23["Block 23\n0x62dc24\n0x62dc47"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"COMPUTED JUMP"| BB7
    BB6 -->|"COMPUTED JUMP"| BB10
    BB6 -->|"COMPUTED JUMP"| BB8
    BB6 -->|"COMPUTED JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB23
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62da70 | 0x62dad3 | 25 |
| 1 | 0x62dad4 | 0x62db07 | 13 |
| 2 | 0x62db08 | 0x62db0f | 2 |
| 3 | 0x62db10 | 0x62db23 | 5 |
| 4 | 0x62db24 | 0x62db2b | 2 |
| 5 | 0x62db2c | 0x62db47 | 7 |
| 6 | 0x62db48 | 0x62db4b | 1 |
| 7 | 0x62db4c | 0x62db67 | 7 |
| 8 | 0x62db68 | 0x62db7f | 6 |
| 9 | 0x62db80 | 0x62db9f | 8 |
| 10 | 0x62dba0 | 0x62dbcf | 12 |
| 11 | 0x62dbd0 | 0x62dbdb | 3 |
| 12 | 0x62dbdc | 0x62dbe3 | 2 |
| 13 | 0x62dbe4 | 0x62dbeb | 2 |
| 14 | 0x62dbec | 0x62dbef | 1 |
| 15 | 0x62dbf0 | 0x62dbfb | 3 |
| 16 | 0x62dbfc | 0x62dbff | 1 |
| 17 | 0x62dc00 | 0x62dc07 | 2 |
| 18 | 0x62dc08 | 0x62dc0b | 1 |
| 19 | 0x62dc0c | 0x62dc0f | 1 |
| 20 | 0x62dc10 | 0x62dc17 | 2 |
| 21 | 0x62dc18 | 0x62dc1b | 1 |
| 22 | 0x62dc1c | 0x62dc23 | 2 |
| 23 | 0x62dc24 | 0x62dc47 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 6 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 21 |
| 10 | 22 |
| 2 | 23 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 6 | — | 4 | 0..3 | 9, 10, 8, 7 | out_edges=4 |
| indirect_branch | 6 | 0x62db48 | None | unknown |  | branchind_only |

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
| parameter | retWallId | int32 * |
| parameter | offset | typedef int32 sdword |
| parameter | y | int32 * |
| parameter | x | int32 * |
| parameter | d | int32 * |
| parameter | w | int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x62cfdc, 8) |
| global_write | addr: (register, 0x4038, 8) |
| global_write | addr: (stack, 0x0, 8) |
| global_write | addr: (stack, 0x8, 8) |
| global_write | addr: (stack, 0x10, 8) |
| global_write | addr: (stack, 0x18, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PlaceFurnitureInCorner["PlaceFurnitureInCorner"]
    PlaceFurnitureInCorner_caller["PlaceFurnitureInCorner"]
    PlaceFurnitureInCorner_caller --> PlaceFurnitureInCorner
    GetFurniture_callee["GetFurniture"]
    PlaceFurnitureInCorner -->|"call"| GetFurniture_callee
    rand_callee["rand"]
    PlaceFurnitureInCorner -->|"call"| rand_callee
    PlaceFurniture_callee["PlaceFurniture"]
    PlaceFurnitureInCorner -->|"call"| PlaceFurniture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceFurnitureInCorner` | `Interior_c` | `0x31e370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x62dabc` | No | Yes | GetFurniture |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62db10` | No | Yes | rand |
| `PlaceFurniture` | `Interior_c` | `0x62cfdc` | `0x62dbc8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940268` | — | — | DATA | No | Yes |
| `0x31e37c` | Interior_c::PlaceFurnitureInCorner | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a690` | — | — | INDIRECTION | No | Yes |
| `0x8d82d0` | — | — | DATA | No | Yes |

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

