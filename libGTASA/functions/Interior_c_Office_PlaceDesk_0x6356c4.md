# Function: `Office_PlaceDesk`

> **Qualified Name:** `Interior_c::Office_PlaceDesk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6356c4` |
| **Signature** | `int32 Office_PlaceDesk(Interior_c * this, int32 tileX, int32 tileY, int32 dir, int32 pedChance, bool8 lShape, int32 type)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 121 |
| **Body Range** | `0x6356c4` .. `0x6358a7` |

## Function Metadata

**Comment:**

InteriorOffice.cpp:473
DWARF DIE: b69934
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int32 Office_PlaceDesk(Interior_c * this, int32 tileX, int32 tileY, int32 dir, int32 pedChance, bool8 lShape, int32 type)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6356c4
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: int32 Office_PlaceDesk(Interior_c * this, int32 tileX, int32 tileY, int32 dir, int32 pedChance, bool8 lShape, int32 type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFurniture @ 0x31a5f0 | FurnitureManager_c
 * CALLEE: PlaceFurniture @ 0x320580 | Interior_c
 * CALLEE: AddInteriorInfo @ 0x31b720 | Interior_c
 * CALLEE: SetTilesStatus @ 0x330b90 | Interior_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: Interior_c * | Interior_c
 * TYPE: uint | uint
 * TYPE: CEntity * | CEntity
 * TYPE: Furniture_c * | Furniture_c
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorOffice.cpp:473
   DWARF DIE: b69934
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int32 Office_PlaceDesk(Interior_c * this, int32 tileX, int32 tileY,
   int32 dir, int32 pedChance, bool8 lShape, int32 type) */

int32 __thiscall
Interior_c::Office_PlaceDesk
          (Interior_c *this,int32 tileX,int32 tileY,int32 dir,int32 pedChance,bool8 lShape,
          int32 type)

{
  int iVar1;
  uint uVar2;
  int32 x;
  Furniture_c *pFVar3;
  CEntity *pCVar4;
  int y;
  int x_00;
  int y_00;
  int32 iVar5;
  float tileX_00;
  float tileY_00;
  float fVar6;
  int32 iStack_58;
  int32 iStack_54;
  
                    /* Unresolved local var: int32 deskX@[???]
                       Unresolved local var: int32 deskY@[???]
                       Unresolved local var: int32 furnDir@[???]
                       Unresolved local var: Furniture_c * pFurn@[???]
                       Unresolved local var: int32 d@[???]
                       Unresolved local var: int32 w@[???]
                       Unresolved local var: CEntity * pDeskEntity@[???] */
  iVar5 = tileY;
  if (dir == 2) {
    iVar5 = tileY + 1;
  }
  uVar2 = dir + 2U & 3;
  x = tileX;
  if (dir == 1) {
    x = tileX + 1;
  }
  pFVar3 = FurnitureManager_c::GetFurniture(&g_furnitureMan,1,0,(int16)type,this->m_box->m_status);
  pCVar4 = PlaceFurniture(this,pFVar3,x,iVar5,0.0,1,uVar2,&iStack_54,&iStack_58,'\0');
  if (pCVar4 == (CEntity *)0x0) {
    return 1;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 bSideChairY@[???]
                       Unresolved local var: int32 chairX@[???]
                       Unresolved local var: int32 bSideChairX@[???]
                       Unresolved local var: int32 chairY@[???]
                       Unresolved local var: CEntity * pChairEntity@[???]
                       Unresolved local var: float posX@[???]
                       Unresolved local var: float posY@[???] */
  iVar1 = tileX + 1;
  iVar5 = iVar1;
  x_00 = tileX;
  y = tileY;
  y_00 = tileY;
  if ((((dir != 2) && (y_00 = tileY + 1, iVar5 = tileX, x_00 = iVar1, y = y_00, dir != 0)) &&
      (iVar5 = iVar1, y = tileY, dir != 3)) &&
     (iVar5 = tileX, x_00 = tileX, y = y_00, y_00 = tileY, dir != 1)) {
    y = tileY;
  }
  pFVar3 = FurnitureManager_c::GetFurniture
                     (&g_furnitureMan,1,1,(short)this->m_style2,this->m_box->m_status);
  pCVar4 = PlaceFurniture(this,pFVar3,iVar5,y_00,0.0,1,uVar2,&iStack_54,&iStack_58,'\x01');
  tileX_00 = (float)iVar5;
  uVar2 = dir + 2U & 3;
  tileY_00 = (float)y_00;
  if (uVar2 == 0) {
    fVar6 = -0.5;
LAB_0063584c:
    tileY_00 = tileY_00 + fVar6;
  }
  else {
    if (uVar2 == 1) {
      fVar6 = 0.5;
    }
    else {
      if (uVar2 != 3) {
        fVar6 = 0.5;
        goto LAB_0063584c;
      }
      fVar6 = -0.5;
    }
    tileX_00 = tileX_00 + fVar6;
  }
  AddInteriorInfo(this,6,tileX_00,tileY_00,dir & 3,pCVar4);
  SetTilesStatus(this,x_00,y,1,1,2,'\x01');
  return 2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6356e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6356e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6356f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6356f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x635700` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 5 | `0x635708` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer addition |
| 6 | `0x63570c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x63570c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 8 | `0x63570c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100000ba, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x63570c` | **COPY** | `(unique, 0x100000ba, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 10 | `0x635710` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 11 | `0x635720` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 12 | `0x635724` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x635724` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 14 | `0x635724` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100000b6, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x635724` | **COPY** | `(unique, 0x100000b6, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 16 | `0x63572c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x1000005d, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 17 | `0x63572c` | **SUBPIECE** | `(register, 0x4018, 2)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x63572c` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x63573c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x635740` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x635758` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 22 | `0x63575c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x63575c` | **CBRANCH** | `` | `(ram, 0x635884, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x635760` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 25 | `0x635764` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 26 | `0x635768` | **CBRANCH** | `` | `(ram, 0x635778, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x635768` | **COPY** | `(unique, 0x100000ce, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 28 | `0x635768` | **COPY** | `(unique, 0x100000e2, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 29 | `0x635768` | **COPY** | `(unique, 0x100000f6, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 30 | `0x635768` | **COPY** | `(unique, 0x1000010a, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 31 | `0x635778` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x63577c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x63577c` | **CBRANCH** | `` | `(ram, 0x635794, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x63577c` | **COPY** | `(unique, 0x100000be, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 35 | `0x63577c` | **COPY** | `(unique, 0x100000d2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 36 | `0x63577c` | **COPY** | `(unique, 0x100000e6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 37 | `0x63577c` | **COPY** | `(unique, 0x100000fa, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 38 | `0x635780` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 39 | `0x635784` | **CBRANCH** | `` | `(ram, 0x6357a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x635784` | **COPY** | `(unique, 0x100000ca, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 41 | `0x635784` | **COPY** | `(unique, 0x100000f2, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 42 | `0x635784` | **COPY** | `(unique, 0x10000106, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 43 | `0x6357a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 44 | `0x6357a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6357a8` | **COPY** | `(unique, 0x100000c2, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 46 | `0x6357a8` | **COPY** | `(unique, 0x100000c6, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 47 | `0x6357a8` | **COPY** | `(unique, 0x100000d6, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 48 | `0x6357a8` | **COPY** | `(unique, 0x100000da, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 49 | `0x6357a8` | **COPY** | `(unique, 0x100000ea, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 50 | `0x6357a8` | **COPY** | `(unique, 0x100000ee, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 51 | `0x6357a8` | **COPY** | `(unique, 0x100000fe, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 52 | `0x6357a8` | **COPY** | `(unique, 0x10000102, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 53 | `0x6357b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x6357b8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100000be, 4), (unique, 0x100000c2, 4), (unique, 0x100000c6...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6357b8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100000d6, 4), (unique, 0x100000da...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6357b8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000ea, 4), (unique, 0x100000ee...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6357b8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100000fa, 4), (unique, 0x100000fe, 4), (unique, 0x10000102...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6357b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6357c0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x6357c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x83a, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6357c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x6357c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6357d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a5f0, 8), (unique, 0x10000065, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 64 | `0x6357d8` | **INT_SEXT** | `(register, 0x4018, 2)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 65 | `0x6357d8` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6357e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffac, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6357ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x635804` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 69 | `0x63580c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40c8, 4)` | P-code operation |
| 70 | `0x635810` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 71 | `0x635814` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40c0, 4)` | P-code operation |
| 72 | `0x635818` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 73 | `0x635818` | **CBRANCH** | `` | `(ram, 0x635834, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 74 | `0x63581c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 75 | `0x635820` | **CBRANCH** | `` | `(ram, 0x63583c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x635824` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 77 | `0x635828` | **CBRANCH** | `` | `(ram, 0x635848, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x63582c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 79 | `0x635830` | **BRANCH** | `` | `(ram, 0x635840, 1)` | Unconditional jump to target address |
| 80 | `0x635834` | **COPY** | `(register, 0x5040, 4)` | `(const, 0xbf000000, 4)` | Direct copy/assignment of a value |
| 81 | `0x635838` | **BRANCH** | `` | `(ram, 0x63584c, 1)` | Unconditional jump to target address |
| 82 | `0x63583c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 83 | `0x635840` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 84 | `0x635840` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x635844` | **BRANCH** | `` | `(ram, 0x635850, 1)` | Unconditional jump to target address |
| 86 | `0x635848` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 87 | `0x63584c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 88 | `0x63584c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x635850` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Bitwise AND |
| 90 | `0x635850` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x635850` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x63585c` | **CALL** | `` | `(ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x6, 4), (register...` | Direct function call |
| 93 | `0x635880` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (re...` | Direct function call |
| 94 | `0x6358a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 95 | `0x6358a4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 96 | `0x6358a4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 97 | `0x6358a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| tileY | (register, 0x4010, 4) | ? | — | 72 | 1007 | 935 |
| tileX | (register, 0x4008, 4) | ? | — | 93 | 997 | 904 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 145 | 993 | 848 |
| pedChance | (register, 0x4020, 4) | ? | — | — | — | — |
| dir | (register, 0x4018, 4) | ? | — | 56 | 361 | 305 |
| type | (register, 0x4030, 4) | ? | — | 566 | 566 | 0 |
| lShape | (register, 0x4028, 1) | ? | — | — | — | — |
| x_00 | (unique, 0x100000d2, 4) | ? | — | 871 | 993 | 122 |
| x_00 | (unique, 0x100000d6, 4) | ? | — | 871 | 994 | 123 |
| x_00 | (unique, 0x100000da, 4) | ? | — | 871 | 995 | 124 |
| x_00 | (unique, 0x100000e2, 4) | ? | — | 871 | 997 | 126 |
| x_00 | (register, 0x40a8, 4) | ? | — | 268 | 871 | 603 |
| y | (unique, 0x100000e6, 4) | ? | — | 876 | 998 | 122 |
| y | (unique, 0x100000ea, 4) | ? | — | 876 | 999 | 123 |
| y | (unique, 0x100000ee, 4) | ? | — | 876 | 1000 | 124 |
| y | (unique, 0x100000f2, 4) | ? | — | 876 | 1001 | 125 |
| y | (unique, 0x100000f6, 4) | ? | — | 876 | 1002 | 126 |
| y | (register, 0x40a0, 4) | ? | — | 268 | 876 | 608 |
| iVar5 | (unique, 0x34700, 4) | ? | — | 129 | 415 | 286 |
| iVar5 | (unique, 0x34700, 4) | ? | — | 72 | 415 | 343 |
| iVar5 | (unique, 0x100000ba, 4) | ? | — | 415 | 987 | 572 |
| iVar5 | (unique, 0x100000be, 4) | ? | — | 865 | 988 | 123 |
| iVar5 | (unique, 0x100000c2, 4) | ? | — | 865 | 989 | 124 |
| iVar5 | (unique, 0x100000c6, 4) | ? | — | 865 | 990 | 125 |
| iVar5 | (unique, 0x100000ca, 4) | ? | — | 865 | 991 | 126 |
| iVar5 | (unique, 0x100000ce, 4) | ? | — | 865 | 992 | 127 |
| iVar5 | (register, 0x40c8, 4) | ? | — | 200 | 865 | 665 |
| y_00 | (unique, 0x22f00, 4) | ? | — | 335 | 1006 | 671 |
| y_00 | (unique, 0x100000fa, 4) | ? | — | 879 | 1003 | 124 |
| y_00 | (unique, 0x100000fe, 4) | ? | — | 879 | 1004 | 125 |
| y_00 | (unique, 0x10000102, 4) | ? | — | 879 | 1005 | 126 |
| y_00 | (unique, 0x10000106, 4) | ? | — | 879 | 1006 | 127 |
| y_00 | (unique, 0x1000010a, 4) | ? | — | 879 | 1007 | 128 |
| y_00 | (register, 0x40c0, 4) | ? | — | 200 | 879 | 679 |
| x | (unique, 0x34700, 4) | ? | — | 129 | 414 | 285 |
| x | (unique, 0x34700, 4) | ? | — | 93 | 414 | 321 |
| x | (unique, 0x100000b6, 4) | ? | — | 414 | 986 | 572 |
| this | (register, 0x4000, 8) | ? | — | 129 | 978 | 849 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 88 | 200 | 112 |
| uVar2 | (unique, 0x24300, 4) | ? | — | 207 | 232 | 25 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 129 | 130 | 1 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 200 | 258 | 58 |
| pFVar3 | (register, 0x4000, 8) | ? | — | 97 | 129 | 32 |
| pFVar3 | (register, 0x4000, 8) | ? | — | 169 | 200 | 31 |
| tileY_00 | (register, 0x5020, 4) | ? | — | 258 | 748 | 490 |
| tileY_00 | (register, 0x5020, 4) | ? | — | 209 | 748 | 539 |
| tileY_00 | (register, 0x5020, 4) | ? | — | 316 | 748 | 432 |
| tileX_00 | (register, 0x5000, 4) | ? | — | 258 | 707 | 449 |
| tileX_00 | (register, 0x5000, 4) | ? | — | 245 | 707 | 462 |
| tileX_00 | (register, 0x5000, 4) | ? | — | 202 | 707 | 505 |
| fVar6 | (register, 0x5040, 4) | ? | — | 316 | 787 | 471 |
| fVar6 | (register, 0x5040, 4) | ? | — | 311 | 787 | 476 |
| fVar6 | (register, 0x5040, 4) | ? | — | 326 | 787 | 461 |
| fVar6 | (register, 0x5040, 4) | ? | — | 245 | 788 | 543 |
| fVar6 | (register, 0x5040, 4) | ? | — | 239 | 788 | 549 |
| fVar6 | (register, 0x5040, 4) | ? | — | 321 | 788 | 467 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| tileY | typedef int32 sdword | 1 |
| tileX | typedef int32 sdword | 1 |
| pedChance | typedef int32 sdword | 1 |
| dir | typedef int32 sdword | 1 |
| type | typedef int32 sdword | 1 |
| lShape | typedef bool8 uchar | 1 |
| this | Interior_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| x_00 | (register, 0x40a8, 4) | 0x6357b8 | CALL@0x635880 |
| y | (register, 0x40a0, 4) | 0x6357b8 | CALL@0x635880 |
| iVar5 | (unique, 0x34700, 4) | 0x63570c | CALL@0x635758 |
| iVar5 | (register, 0x40c8, 4) | 0x6357b8 | CALL@0x635804, INT2FLOAT@0x63580c |
| y_00 | (register, 0x40c0, 4) | 0x6357b8 | CALL@0x635804, INT2FLOAT@0x635814 |
| x | (unique, 0x34700, 4) | 0x635724 | CALL@0x635758 |
| tileY_00 | (register, 0x5020, 4) | 0x635850 | CALL@0x63585c |
| tileX_00 | (register, 0x5000, 4) | 0x635850 | CALL@0x63585c |
| fVar6 | (register, 0x5040, 4) | 0x63584c | FLOAT_ADD@0x63584c |
| fVar6 | (register, 0x5040, 4) | 0x635840 | FLOAT_ADD@0x635840 |

### SSA Def-Use Graph

Nodes: 56 | Edges: 145

## Decompiler AST

Nodes: 218 | Edges: 217

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6356c4 | — |
| block_1 | BlockNode | B1 | 0x63570c | — |
| block_2 | BlockNode | B2 | 0x63570c | — |
| block_3 | BlockNode | B3 | 0x635724 | — |
| block_4 | BlockNode | B4 | 0x635724 | — |
| block_5 | BlockNode | B5 | 0x635884 | — |
| block_6 | BlockNode | B6 | 0x635760 | — |
| block_7 | BlockNode | B7 | 0x635778 | — |
| block_8 | BlockNode | B8 | 0x635780 | — |
| block_9 | BlockNode | B9 | 0x6357a4 | — |
| block_10 | BlockNode | B10 | 0x6357a8 | — |
| block_11 | BlockNode | B11 | 0x6357b8 | — |
| block_12 | BlockNode | B12 | 0x635834 | — |
| block_13 | BlockNode | B13 | 0x63581c | — |
| block_14 | BlockNode | B14 | 0x63583c | — |
| block_15 | BlockNode | B15 | 0x635824 | — |
| block_16 | BlockNode | B16 | 0x635848 | — |
| block_17 | BlockNode | B17 | 0x63584c | — |
| block_18 | BlockNode | B18 | 0x63582c | — |
| block_19 | BlockNode | B19 | 0x635840 | — |
| block_20 | BlockNode | B20 | 0x635850 | — |
| stmt_0 | StmtNode | load | 0x6356e8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6356e8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6356f8 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6356f8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x635700 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x635708 | 5 |
| expr_11 | ExprNode | (unique, 0x22f00, 4) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x63570c | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x63570c | 7 |
| expr_15 | ExprNode | (unique, 0x34700, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x63570c | 8 |
| expr_17 | ExprNode | (unique, 0x34700, 4) (unique, 0x100000ba, 4), (unique, 0x34700, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x63570c | 9 |
| expr_19 | ExprNode | (unique, 0x100000ba, 4) (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x635710 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x635720 | 11 |
| expr_23 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x635724 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x635724 | 13 |
| expr_27 | ExprNode | (unique, 0x34700, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x635724 | 14 |
| expr_29 | ExprNode | (unique, 0x34700, 4) (unique, 0x100000b6, 4), (unique, 0x34700, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x635724 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b6, 4) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | call | 0x63572c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x31a5f0, 8), (unique, 0x1000005d, 8), (const, 0x... | — | — |
| stmt_34 | StmtNode | assignment | 0x63572c | 17 |
| expr_35 | ExprNode | (register, 0x4018, 2) (register, 0x4030, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x63572c | 18 |
| expr_37 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x63573c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x635740 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x635758 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x63575c | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x63575c | 23 |
| expr_47 | ExprNode | None (ram, 0x635884, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x635760 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x635764 | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x635768 | 26 |
| expr_53 | ExprNode | None (ram, 0x635778, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x635768 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ce, 4) (unique, 0x22f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x635768 | 28 |
| expr_57 | ExprNode | (unique, 0x100000e2, 4) (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x635768 | 29 |
| expr_59 | ExprNode | (unique, 0x100000f6, 4) (register, 0x4010, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x635768 | 30 |
| expr_61 | ExprNode | (unique, 0x1000010a, 4) (register, 0x4010, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x635778 | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x63577c | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x63577c | 33 |
| expr_67 | ExprNode | None (ram, 0x635794, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x63577c | 34 |
| expr_69 | ExprNode | (unique, 0x100000be, 4) (register, 0x4008, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x63577c | 35 |
| expr_71 | ExprNode | (unique, 0x100000d2, 4) (unique, 0x22f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x63577c | 36 |
| expr_73 | ExprNode | (unique, 0x100000e6, 4) (unique, 0x22f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x63577c | 37 |
| expr_75 | ExprNode | (unique, 0x100000fa, 4) (unique, 0x22f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x635780 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x635784 | 39 |
| expr_79 | ExprNode | None (ram, 0x6357a4, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x635784 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ca, 4) (unique, 0x22f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x635784 | 41 |
| expr_83 | ExprNode | (unique, 0x100000f2, 4) (register, 0x4010, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x635784 | 42 |
| expr_85 | ExprNode | (unique, 0x10000106, 4) (unique, 0x22f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6357a4 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x6357a8 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6357a8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c2, 4) (register, 0x4008, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6357a8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000c6, 4) (register, 0x4008, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6357a8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000d6, 4) (register, 0x4008, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6357a8 | 48 |
| expr_97 | ExprNode | (unique, 0x100000da, 4) (register, 0x4008, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6357a8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ea, 4) (unique, 0x22f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6357a8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ee, 4) (register, 0x4010, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6357a8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000fe, 4) (register, 0x4010, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6357a8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000102, 4) (register, 0x4010, 4) | — | — |
| stmt_106 | StmtNode | load | 0x6357b8 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6357b8 | 54 |
| expr_109 | ExprNode | (register, 0x40c8, 4) (unique, 0x100000be, 4), (unique, 0x100000c2, 4), (uniq... | — | — |
| stmt_110 | StmtNode | assignment | 0x6357b8 | 55 |
| expr_111 | ExprNode | (register, 0x40a8, 4) (unique, 0x100000d2, 4), (unique, 0x100000d6, 4), (uniq... | — | — |
| stmt_112 | StmtNode | assignment | 0x6357b8 | 56 |
| expr_113 | ExprNode | (register, 0x40a0, 4) (unique, 0x100000e6, 4), (unique, 0x100000ea, 4), (uniq... | — | — |
| stmt_114 | StmtNode | assignment | 0x6357b8 | 57 |
| expr_115 | ExprNode | (register, 0x40c0, 4) (unique, 0x100000fa, 4), (unique, 0x100000fe, 4), (uniq... | — | — |
| stmt_116 | StmtNode | assignment | 0x6357b8 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6357c0 | 59 |
| expr_119 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6357c0 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x83a, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6357c8 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6357c8 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_126 | StmtNode | call | 0x6357d8 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x31a5f0, 8), (unique, 0x10000065, 8), (const, 0x... | — | — |
| stmt_128 | StmtNode | assignment | 0x6357d8 | 64 |
| expr_129 | ExprNode | (register, 0x4018, 2) (unique, 0x4ab00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6357d8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6357e8 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6357ec | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x635804 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_138 | StmtNode | assignment | 0x63580c | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x40c8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x635810 | 70 |
| expr_141 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x635814 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x40c0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x635818 | 72 |
| expr_145 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x635818 | 73 |
| expr_147 | ExprNode | None (ram, 0x635834, 1), (unique, 0x31500, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x63581c | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x635820 | 75 |
| expr_151 | ExprNode | None (ram, 0x63583c, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x635824 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x3, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x635828 | 77 |
| expr_155 | ExprNode | None (ram, 0x635848, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x63582c | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (const, 0xbf000000, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x635830 | 79 |
| expr_159 | ExprNode | None (ram, 0x635840, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x635834 | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (const, 0xbf000000, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x635838 | 81 |
| expr_163 | ExprNode | None (ram, 0x63584c, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x63583c | 82 |
| expr_165 | ExprNode | (register, 0x5040, 4) (const, 0x3f000000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x635840 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x635840 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x635844 | 85 |
| expr_171 | ExprNode | None (ram, 0x635850, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x635848 | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (const, 0x3f000000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x63584c | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x63584c | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x635850 | 89 |
| expr_179 | ExprNode | (unique, 0x24300, 4) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x635850 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x635850 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | call | 0x63585c | 92 |
| expr_185 | ExprNode | None (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x6, 4), (register, 0... | — | — |
| stmt_186 | StmtNode | call | 0x635880 | 93 |
| expr_187 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (regis... | — | — |
| stmt_188 | StmtNode | return | 0x6358a4 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6358a4 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6358a4 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | return | 0x6358a4 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6356e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6356e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x6356f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6356f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 4 | 0x635700 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 5 | 0x635708 | (unique, 0x22f00, 4) = (register, 0x4018, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4018, 4), (const, 0x2, 4) | exact |
| 6 | 0x63570c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 7 | 0x63570c | (unique, 0x34700, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 8 | 0x63570c | (unique, 0x34700, 4) = phi((unique, 0x100000ba, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x100000ba, 4), (unique, 0x34700, 4) | inferred |
| 9 | 0x63570c | (unique, 0x100000ba, 4) = copy((register, 0x4010, 4)) | (unique, 0x100000ba, 4) | (register, 0x4010, 4) | inferred |
| 10 | 0x635710 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 11 | 0x635720 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 12 | 0x635724 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x635724 | (unique, 0x34700, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 14 | 0x635724 | (unique, 0x34700, 4) = phi((unique, 0x100000b6, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x100000b6, 4), (unique, 0x34700, 4) | inferred |
| 15 | 0x635724 | (unique, 0x100000b6, 4) = copy((register, 0x4008, 4)) | (unique, 0x100000b6, 4) | (register, 0x4008, 4) | inferred |
| 16 | 0x63572c | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x1000005d, 8), (const, 0x1, 4), (const, 0x0, 4), (register, 0x4018, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x1000005d, 8), (const, 0x1, 4), (cons... | inferred |
| 17 | 0x63572c | (register, 0x4018, 2) = subpiece((register, 0x4030, 4), (const, 0x0, 4)) | (register, 0x4018, 2) | (register, 0x4030, 4), (const, 0x0, 4) | inferred |
| 18 | 0x63572c | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 19 | 0x63573c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 20 | 0x635740 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 21 | 0x635758 | (register, 0x4000, 8) = (ram, 0x320580, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x34700, 4), (unique, 0x34700, 4), (const, 0x0, 4), (const, 0x1, 4), (unique, 0x24300, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 22 | 0x63575c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x63575c | if ((unique, 0x31600, 1)) goto (ram, 0x635884, 1) |  | (ram, 0x635884, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x635760 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 25 | 0x635764 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 26 | 0x635768 | if ((register, 0x108, 1)) goto (ram, 0x635778, 1) |  | (ram, 0x635778, 1), (register, 0x108, 1) | inferred |
| 27 | 0x635768 | (unique, 0x100000ce, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000ce, 4) | (unique, 0x22f00, 4) | inferred |
| 28 | 0x635768 | (unique, 0x100000e2, 4) = copy((register, 0x4008, 4)) | (unique, 0x100000e2, 4) | (register, 0x4008, 4) | inferred |
| 29 | 0x635768 | (unique, 0x100000f6, 4) = copy((register, 0x4010, 4)) | (unique, 0x100000f6, 4) | (register, 0x4010, 4) | inferred |
| 30 | 0x635768 | (unique, 0x1000010a, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000010a, 4) | (register, 0x4010, 4) | inferred |
| 31 | 0x635778 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 32 | 0x63577c | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 33 | 0x63577c | if ((unique, 0x31500, 1)) goto (ram, 0x635794, 1) |  | (ram, 0x635794, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x63577c | (unique, 0x100000be, 4) = copy((register, 0x4008, 4)) | (unique, 0x100000be, 4) | (register, 0x4008, 4) | inferred |
| 35 | 0x63577c | (unique, 0x100000d2, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000d2, 4) | (unique, 0x22f00, 4) | inferred |
| 36 | 0x63577c | (unique, 0x100000e6, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000e6, 4) | (unique, 0x22f00, 4) | inferred |
| 37 | 0x63577c | (unique, 0x100000fa, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000fa, 4) | (unique, 0x22f00, 4) | inferred |
| 38 | 0x635780 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 39 | 0x635784 | if ((register, 0x108, 1)) goto (ram, 0x6357a4, 1) |  | (ram, 0x6357a4, 1), (register, 0x108, 1) | inferred |
| 40 | 0x635784 | (unique, 0x100000ca, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000ca, 4) | (unique, 0x22f00, 4) | inferred |
| 41 | 0x635784 | (unique, 0x100000f2, 4) = copy((register, 0x4010, 4)) | (unique, 0x100000f2, 4) | (register, 0x4010, 4) | inferred |
| 42 | 0x635784 | (unique, 0x10000106, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000106, 4) | (unique, 0x22f00, 4) | inferred |
| 43 | 0x6357a4 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 44 | 0x6357a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 45 | 0x6357a8 | (unique, 0x100000c2, 4) = copy((register, 0x4008, 4)) | (unique, 0x100000c2, 4) | (register, 0x4008, 4) | inferred |
| 46 | 0x6357a8 | (unique, 0x100000c6, 4) = copy((register, 0x4008, 4)) | (unique, 0x100000c6, 4) | (register, 0x4008, 4) | inferred |
| 47 | 0x6357a8 | (unique, 0x100000d6, 4) = copy((register, 0x4008, 4)) | (unique, 0x100000d6, 4) | (register, 0x4008, 4) | inferred |
| 48 | 0x6357a8 | (unique, 0x100000da, 4) = copy((register, 0x4008, 4)) | (unique, 0x100000da, 4) | (register, 0x4008, 4) | inferred |
| 49 | 0x6357a8 | (unique, 0x100000ea, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000ea, 4) | (unique, 0x22f00, 4) | inferred |
| 50 | 0x6357a8 | (unique, 0x100000ee, 4) = copy((register, 0x4010, 4)) | (unique, 0x100000ee, 4) | (register, 0x4010, 4) | inferred |
| 51 | 0x6357a8 | (unique, 0x100000fe, 4) = copy((register, 0x4010, 4)) | (unique, 0x100000fe, 4) | (register, 0x4010, 4) | inferred |
| 52 | 0x6357a8 | (unique, 0x10000102, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000102, 4) | (register, 0x4010, 4) | inferred |
| 53 | 0x6357b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x6357b8 | (register, 0x40c8, 4) = phi((unique, 0x100000be, 4), (unique, 0x100000c2, 4), (unique, 0x100000c6, 4), (unique, 0x100000ca, 4), (unique, 0x100000ce, 4)) | (register, 0x40c8, 4) | (unique, 0x100000be, 4), (unique, 0x100000c2, 4), (unique, 0x100000... | inferred |
| 55 | 0x6357b8 | (register, 0x40a8, 4) = phi((unique, 0x100000d2, 4), (unique, 0x100000d6, 4), (unique, 0x100000da, 4), (unique, 0x100000d2, 4), (unique, 0x100000e2, 4)) | (register, 0x40a8, 4) | (unique, 0x100000d2, 4), (unique, 0x100000d6, 4), (unique, 0x100000... | inferred |
| 56 | 0x6357b8 | (register, 0x40a0, 4) = phi((unique, 0x100000e6, 4), (unique, 0x100000ea, 4), (unique, 0x100000ee, 4), (unique, 0x100000f2, 4), (unique, 0x100000f6, 4)) | (register, 0x40a0, 4) | (unique, 0x100000e6, 4), (unique, 0x100000ea, 4), (unique, 0x100000... | inferred |
| 57 | 0x6357b8 | (register, 0x40c0, 4) = phi((unique, 0x100000fa, 4), (unique, 0x100000fe, 4), (unique, 0x10000102, 4), (unique, 0x10000106, 4), (unique, 0x1000010a, 4)) | (register, 0x40c0, 4) | (unique, 0x100000fa, 4), (unique, 0x100000fe, 4), (unique, 0x100001... | inferred |
| 58 | 0x6357b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 59 | 0x6357c0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x6357c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x83a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x83a, 8) | inferred |
| 61 | 0x6357c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x6357c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 63 | 0x6357d8 | (register, 0x4000, 8) = (ram, 0x31a5f0, 8)((unique, 0x10000065, 8), (const, 0x1, 4), (const, 0x1, 4), (register, 0x4018, 2), (unique, 0x4a100, 1)) | (register, 0x4000, 8) | (ram, 0x31a5f0, 8), (unique, 0x10000065, 8), (const, 0x1, 4), (cons... | inferred |
| 64 | 0x6357d8 | (register, 0x4018, 2) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4018, 2) | (unique, 0x4ab00, 1) | inferred |
| 65 | 0x6357d8 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 66 | 0x6357e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffac, 8) | inferred |
| 67 | 0x6357ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 68 | 0x635804 | (register, 0x4000, 8) = (ram, 0x320580, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40c8, 4), (register, 0x40c0, 4), (const, 0x0, 4), (const, 0x1, 4), (unique, 0x24300, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x320580, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 69 | 0x63580c | (register, 0x5000, 4) = int2float((register, 0x40c8, 4)) | (register, 0x5000, 4) | (register, 0x40c8, 4) | inferred |
| 70 | 0x635810 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 71 | 0x635814 | (register, 0x5020, 4) = int2float((register, 0x40c0, 4)) | (register, 0x5020, 4) | (register, 0x40c0, 4) | inferred |
| 72 | 0x635818 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 73 | 0x635818 | if ((unique, 0x31500, 1)) goto (ram, 0x635834, 1) |  | (ram, 0x635834, 1), (unique, 0x31500, 1) | inferred |
| 74 | 0x63581c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 75 | 0x635820 | if ((register, 0x108, 1)) goto (ram, 0x63583c, 1) |  | (ram, 0x63583c, 1), (register, 0x108, 1) | inferred |
| 76 | 0x635824 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 77 | 0x635828 | if ((register, 0x108, 1)) goto (ram, 0x635848, 1) |  | (ram, 0x635848, 1), (register, 0x108, 1) | inferred |
| 78 | 0x63582c | (register, 0x5040, 4) = copy((const, 0xbf000000, 4)) | (register, 0x5040, 4) | (const, 0xbf000000, 4) | inferred |
| 79 | 0x635830 | branch((ram, 0x635840, 1)) |  | (ram, 0x635840, 1) | inferred |
| 80 | 0x635834 | (register, 0x5040, 4) = copy((const, 0xbf000000, 4)) | (register, 0x5040, 4) | (const, 0xbf000000, 4) | inferred |
| 81 | 0x635838 | branch((ram, 0x63584c, 1)) |  | (ram, 0x63584c, 1) | inferred |
| 82 | 0x63583c | (register, 0x5040, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5040, 4) | (const, 0x3f000000, 4) | inferred |
| 83 | 0x635840 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 84 | 0x635840 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 85 | 0x635844 | branch((ram, 0x635850, 1)) |  | (ram, 0x635850, 1) | inferred |
| 86 | 0x635848 | (register, 0x5040, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5040, 4) | (const, 0x3f000000, 4) | inferred |
| 87 | 0x63584c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 88 | 0x63584c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 89 | 0x635850 | (unique, 0x24300, 4) = int_and((register, 0x4018, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 90 | 0x635850 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x635850 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 92 | 0x63585c | (ram, 0x31b720, 8)((register, 0x4000, 8), (const, 0x6, 4), (register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x24300, 4), (register, 0x4000, 8)) |  | (ram, 0x31b720, 8), (register, 0x4000, 8), (const, 0x6, 4), (regist... | inferred |
| 93 | 0x635880 | (ram, 0x330b90, 8)((register, 0x4000, 8), (register, 0x40a8, 4), (register, 0x40a0, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x2, 4), (const, 0x1, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (... | inferred |
| 94 | 0x6358a4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 95 | 0x6358a4 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 96 | 0x6358a4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 97 | 0x6358a4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x6356c4\n0x63570c"]
    BB1["Block 1\n0x63570c\n0x63570c"]
    BB2["Block 2\n0x63570c\n0x635724"]
    BB3["Block 3\n0x635724\n0x635724"]
    BB4["Block 4\n0x635724\n0x63575c"]
    BB5["Block 5\n0x635884\n0x6358a4"]
    BB6["Block 6\n0x635760\n0x635768"]
    BB7["Block 7\n0x635778\n0x63577c"]
    BB8["Block 8\n0x635780\n0x635784"]
    BB9["Block 9\n0x6357a4\n0x6357a8"]
    BB10["Block 10\n0x6357a8\n0x6357a8"]
    BB11["Block 11\n0x6357b8\n0x635818"]
    BB12["Block 12\n0x635834\n0x635838"]
    BB13["Block 13\n0x63581c\n0x635820"]
    BB14["Block 14\n0x63583c\n0x63583c"]
    BB15["Block 15\n0x635824\n0x635828"]
    BB16["Block 16\n0x635848\n0x635848"]
    BB17["Block 17\n0x63584c\n0x63584c"]
    BB18["Block 18\n0x63582c\n0x635830"]
    BB19["Block 19\n0x635840\n0x635844"]
    BB20["Block 20\n0x635850\n0x6358a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6356c4 | 0x63570c | 0 | 2 |
| 1 | 0x63570c | 0x63570c | 1 | 1 |
| 2 | 0x63570c | 0x635724 | 2 | 2 |
| 3 | 0x635724 | 0x635724 | 1 | 1 |
| 4 | 0x635724 | 0x63575c | 2 | 2 |
| 5 | 0x635884 | 0x6358a4 | 1 | 0 |
| 6 | 0x635760 | 0x635768 | 1 | 2 |
| 7 | 0x635778 | 0x63577c | 1 | 2 |
| 8 | 0x635780 | 0x635784 | 1 | 2 |
| 9 | 0x6357a4 | 0x6357a8 | 1 | 2 |
| 10 | 0x6357a8 | 0x6357a8 | 1 | 1 |
| 11 | 0x6357b8 | 0x635818 | 5 | 2 |
| 12 | 0x635834 | 0x635838 | 1 | 1 |
| 13 | 0x63581c | 0x635820 | 1 | 2 |
| 14 | 0x63583c | 0x63583c | 1 | 1 |
| 15 | 0x635824 | 0x635828 | 1 | 2 |
| 16 | 0x635848 | 0x635848 | 1 | 1 |
| 17 | 0x63584c | 0x63584c | 2 | 1 |
| 18 | 0x63582c | 0x635830 | 1 | 1 |
| 19 | 0x635840 | 0x635844 | 2 | 1 |
| 20 | 0x635850 | 0x6358a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6356c4\n0x63575f"]
    BB1["Block 1\n0x635760\n0x63576b"]
    BB2["Block 2\n0x63576c\n0x635777"]
    BB3["Block 3\n0x635778\n0x63577f"]
    BB4["Block 4\n0x635780\n0x635787"]
    BB5["Block 5\n0x635788\n0x635793"]
    BB6["Block 6\n0x635794\n0x6357a3"]
    BB7["Block 7\n0x6357a4\n0x6357b7"]
    BB8["Block 8\n0x6357b8\n0x63581b"]
    BB9["Block 9\n0x63581c\n0x635823"]
    BB10["Block 10\n0x635824\n0x63582b"]
    BB11["Block 11\n0x63582c\n0x635833"]
    BB12["Block 12\n0x635834\n0x63583b"]
    BB13["Block 13\n0x63583c\n0x63583f"]
    BB14["Block 14\n0x635840\n0x635847"]
    BB15["Block 15\n0x635848\n0x63584b"]
    BB16["Block 16\n0x63584c\n0x63584f"]
    BB17["Block 17\n0x635850\n0x635883"]
    BB18["Block 18\n0x635884\n0x6358a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB8
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6356c4 | 0x63575f | 39 |
| 1 | 0x635760 | 0x63576b | 3 |
| 2 | 0x63576c | 0x635777 | 3 |
| 3 | 0x635778 | 0x63577f | 2 |
| 4 | 0x635780 | 0x635787 | 2 |
| 5 | 0x635788 | 0x635793 | 3 |
| 6 | 0x635794 | 0x6357a3 | 4 |
| 7 | 0x6357a4 | 0x6357b7 | 5 |
| 8 | 0x6357b8 | 0x63581b | 25 |
| 9 | 0x63581c | 0x635823 | 2 |
| 10 | 0x635824 | 0x63582b | 2 |
| 11 | 0x63582c | 0x635833 | 2 |
| 12 | 0x635834 | 0x63583b | 2 |
| 13 | 0x63583c | 0x63583f | 1 |
| 14 | 0x635840 | 0x635847 | 2 |
| 15 | 0x635848 | 0x63584b | 1 |
| 16 | 0x63584c | 0x63584f | 1 |
| 17 | 0x635850 | 0x635883 | 13 |
| 18 | 0x635884 | 0x6358a7 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 6 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 11 | 17 |
| 15 | 18 |
| 13 | 19 |
| 11 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | tileY | typedef int32 sdword |
| parameter | tileX | typedef int32 sdword |
| parameter | pedChance | typedef int32 sdword |
| parameter | dir | typedef int32 sdword |
| parameter | type | typedef int32 sdword |
| parameter | lShape | typedef bool8 uchar |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x320580, 8) |
| call_arg | callee: (ram, 0x31a5f0, 8) |
| call_arg | callee: (ram, 0x320580, 8) |
| call_arg | callee: (ram, 0x31b720, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Office_PlaceDesk["Office_PlaceDesk"]
    Office_PlaceDeskQuad_caller["Office_PlaceDeskQuad"]
    Office_PlaceDeskQuad_caller --> Office_PlaceDesk
    Office_PlaceEdgeDesks_caller["Office_PlaceEdgeDesks"]
    Office_PlaceEdgeDesks_caller --> Office_PlaceDesk
    GetFurniture_callee["GetFurniture"]
    Office_PlaceDesk -->|"call"| GetFurniture_callee
    PlaceFurniture_callee["PlaceFurniture"]
    Office_PlaceDesk -->|"call"| PlaceFurniture_callee
    GetFurniture_callee["GetFurniture"]
    Office_PlaceDesk -->|"call"| GetFurniture_callee
    PlaceFurniture_callee["PlaceFurniture"]
    Office_PlaceDesk -->|"call"| PlaceFurniture_callee
    AddInteriorInfo_callee["AddInteriorInfo"]
    Office_PlaceDesk -->|"call"| AddInteriorInfo_callee
    SetTilesStatus_callee["SetTilesStatus"]
    Office_PlaceDesk -->|"call"| SetTilesStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Office_PlaceDeskQuad` | `Interior_c` | `0x635b20` |
| `Office_PlaceEdgeDesks` | `Interior_c` | `0x635504` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x63572c` | No | Yes | GetFurniture |
| `PlaceFurniture` | `Interior_c` | `0x320580` | `0x635758` | No | Yes | PlaceFurniture |
| `GetFurniture` | `FurnitureManager_c` | `0x31a5f0` | `0x6357d8` | No | Yes | GetFurniture |
| `PlaceFurniture` | `Interior_c` | `0x320580` | `0x635804` | No | Yes | PlaceFurniture |
| `AddInteriorInfo` | `Interior_c` | `0x31b720` | `0x63585c` | No | Yes | AddInteriorInfo |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x635880` | No | Yes | SetTilesStatus |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a8e8` | — | — | INDIRECTION | No | Yes |
| `0x8d8d68` | — | — | DATA | No | Yes |
| `0x635b58` | Interior_c::Office_PlaceDeskQuad | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635b70` | Interior_c::Office_PlaceDeskQuad | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635b8c` | Interior_c::Office_PlaceDeskQuad | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635ba4` | Interior_c::Office_PlaceDeskQuad | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x635684` | Interior_c::Office_PlaceEdgeDesks | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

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

