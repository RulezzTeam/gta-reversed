# Function: `Office_FurnishEdges`

> **Qualified Name:** `Interior_c::Office_FurnishEdges`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6350d0` |
| **Signature** | `void Office_FurnishEdges(Interior_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 205 |
| **Body Range** | `0x6350d0` .. `0x635403` |

## Function Metadata

**Comment:**

InteriorOffice.cpp:247
DWARF DIE: b693f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Office_FurnishEdges(Interior_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6350d0
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void Office_FurnishEdges(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTilesStatus @ 0x330b90 | Interior_c
 * CALLEE: AddGotoPt @ 0x3196d0 | Interior_c
 * CALLEE: Office_PlaceEdgeDesks @ 0x635504 | Interior_c
 * CALLEE: Office_PlaceEdgeFillers @ 0x6358a8 | Interior_c
 * TYPE: undefined8 | undefined8
 * TYPE: CInteriorAttr * | CInteriorAttr
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: Interior_c * | Interior_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorOffice.cpp:247
   DWARF DIE: b693f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Office_FurnishEdges(Interior_c * this) */

void __thiscall Interior_c::Office_FurnishEdges(Interior_c *this)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int32 iVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar5;
  undefined8 extraout_x1_03;
  undefined8 uVar6;
  CInteriorAttr *pCVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
                    /* Unresolved local var: int32 bottom@[???]
                       Unresolved local var: int32 left@[???]
                       Unresolved local var: int32 top@[???]
                       Unresolved local var: int32 right@[???]
                       Unresolved local var: int32 currX@[???]
                       Unresolved local var: int32 currY@[???] */
  bVar1 = this->m_box->m_depth;
  bVar2 = this->m_box->m_width;
  iVar3 = bVar1 - 3;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 j@[???] */
  iVar8 = bVar2 - 3;
  if (4 < bVar2) {
    iVar11 = 0;
    do {
      SetTilesStatus(this,iVar11 + 2,iVar3,1,1,3,'\0');
      SetTilesStatus(this,iVar11 + 2,2,1,1,3,'\0');
      iVar11 = iVar11 + 1;
    } while (bVar2 - 4 != iVar11);
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 j@[???] */
  if (4 < bVar1) {
    iVar11 = 0;
    do {
      SetTilesStatus(this,2,iVar11 + 2,1,1,3,'\0');
      SetTilesStatus(this,iVar8,iVar11 + 2,1,1,3,'\0');
      iVar11 = iVar11 + 1;
    } while (bVar1 - 4 != iVar11);
  }
  AddGotoPt(this,2,2,0.5,0.5);
  AddGotoPt(this,2,iVar3,0.5,-0.5);
  AddGotoPt(this,iVar8,2,-0.5,0.5);
  AddGotoPt(this,iVar8,iVar3,-0.5,-0.5);
  pCVar7 = this->m_box;
  uVar6 = 7;
  bVar1 = pCVar7->m_width;
  bVar2 = pCVar7->m_depth;
  iVar3 = bVar1 - 1;
  iVar8 = bVar2 - 1;
  SetTilesStatus(this,pCVar7->m_door + -2,0,4,2,7,'\0');
  uVar5 = extraout_x1;
  if (2 < bVar1) {
    iVar11 = 1;
    do {
      uVar6 = 2;
      iVar4 = Office_PlaceEdgeDesks(this,(int32)uVar5,iVar11,0,2,2);
      iVar11 = iVar4 + iVar11;
      uVar5 = extraout_x1_00;
    } while (iVar11 < iVar3);
    if (2 < bVar1) {
      iVar11 = 1;
      do {
        uVar6 = 0;
        iVar4 = Office_PlaceEdgeDesks(this,(int32)uVar5,iVar11,iVar8,0,0);
        iVar11 = iVar4 + iVar11;
        uVar5 = extraout_x1_01;
      } while (iVar11 < iVar3);
    }
  }
  uVar10 = (uint)bVar2;
  iVar11 = uVar10 - 2;
  if (2 < bVar2) {
    iVar9 = 1;
    do {
      uVar6 = 1;
      iVar4 = Office_PlaceEdgeDesks(this,(int32)uVar5,0,iVar9,1,1);
      iVar9 = iVar4 + iVar9;
      uVar5 = extraout_x1_02;
    } while (iVar9 <= iVar11);
    if (2 < uVar10) {
      iVar9 = 1;
      do {
        uVar6 = 3;
        iVar4 = Office_PlaceEdgeDesks(this,(int32)uVar5,iVar3,iVar9,3,3);
        iVar9 = iVar4 + iVar9;
        uVar5 = extraout_x1_03;
      } while (iVar9 <= iVar11);
    }
  }
  if (2 < bVar1) {
    iVar9 = 1;
    do {
      iVar4 = Office_PlaceEdgeFillers(this,-1,iVar9,0,2,(int32)uVar6);
      iVar9 = iVar4 + iVar9;
    } while (iVar9 < iVar3);
    if (2 < bVar1) {
      iVar9 = 1;
      do {
        iVar4 = Office_PlaceEdgeFillers(this,-1,iVar9,iVar8,0,(int32)uVar6);
        iVar9 = iVar4 + iVar9;
      } while (iVar9 < iVar3);
    }
  }
  if (2 < uVar10) {
    iVar8 = 1;
    do {
      iVar4 = Office_PlaceEdgeFillers(this,-1,0,iVar8,1,(int32)uVar6);
      iVar8 = iVar4 + iVar8;
    } while (iVar8 <= iVar11);
    if (2 < uVar10) {
      iVar8 = 1;
      do {
        iVar4 = Office_PlaceEdgeFillers(this,-1,iVar3,iVar8,3,(int32)uVar6);
        iVar8 = iVar4 + iVar8;
      } while (iVar8 <= iVar11);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6350f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6350f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6350f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6350f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6350f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x6350f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6350fc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x3, 4)` | Integer subtraction |
| 7 | `0x6350fc` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x635100` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 9 | `0x635100` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x635104` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer subtraction |
| 11 | `0x635108` | **CBRANCH** | `` | `(ram, 0x635164, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x63510c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x635110` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer subtraction |
| 14 | `0x635110` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x635114` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x2, 4)` | Integer addition |
| 16 | `0x635114` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x635134` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (uni...` | Direct function call |
| 18 | `0x635154` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (con...` | Direct function call |
| 19 | `0x635158` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x63515c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 21 | `0x635160` | **CBRANCH** | `` | `(ram, 0x635114, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x635164` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (register, 0x40b8, 4)` | Unsigned integer less-than (<) |
| 23 | `0x635168` | **CBRANCH** | `` | `(ram, 0x6351c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 24 | `0x63516c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x635170` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x4, 4)` | Integer subtraction |
| 26 | `0x635170` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x635174` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x2, 4)` | Integer addition |
| 28 | `0x635174` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x635194` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x2, 4), (unique, ...` | Direct function call |
| 30 | `0x6351b4` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (uni...` | Direct function call |
| 31 | `0x6351b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x6351bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 33 | `0x6351c0` | **CBRANCH** | `` | `(ram, 0x635174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6351dc` | **CALL** | `` | `(ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 35 | `0x6351f8` | **CALL** | `` | `(ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x2, 4), (unique, ...` | Direct function call |
| 36 | `0x635210` | **CALL** | `` | `(ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (con...` | Direct function call |
| 37 | `0x635228` | **CALL** | `` | `(ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (uni...` | Direct function call |
| 38 | `0x63522c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x63522c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x635238` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 41 | `0x63523c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x63523c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x635240` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x635240` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x635244` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x635244` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x635254` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 48 | `0x635254` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 49 | `0x635258` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer subtraction |
| 50 | `0x635258` | **INT_ZEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x63525c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer subtraction |
| 52 | `0x63525c` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x635260` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (con...` | Direct function call |
| 54 | `0x635260` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x635260` | **INDIRECT** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x635264` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (register, 0x40c8, 4)` | Unsigned integer less-than (<) |
| 57 | `0x635268` | **CBRANCH** | `` | `(ram, 0x6352c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 58 | `0x635268` | **COPY** | `(unique, 0x10000133, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 59 | `0x63526c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 60 | `0x63526c` | **COPY** | `(unique, 0x10000163, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 61 | `0x635270` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000163, 8), (unique, 0x1000016b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x635270` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x635274` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 64 | `0x635284` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x635504, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 65 | `0x635284` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x635284` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x635284` | **INDIRECT** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x635288` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | Integer addition |
| 69 | `0x635290` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23d00, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 70 | `0x635290` | **CBRANCH** | `` | `(ram, 0x635270, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 71 | `0x635290` | **COPY** | `(unique, 0x1000016b, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 72 | `0x635294` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 73 | `0x635298` | **CBRANCH** | `` | `(ram, 0x6352c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 74 | `0x635298` | **COPY** | `(unique, 0x1000013b, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 75 | `0x63529c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 76 | `0x63529c` | **COPY** | `(unique, 0x1000014b, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 77 | `0x6352a0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000014b, 8), (unique, 0x10000153, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6352a0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6352b0` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x6352b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x635504, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 81 | `0x6352b4` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x6352b4` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6352b4` | **INDIRECT** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6352b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | Integer addition |
| 85 | `0x6352c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23d00, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 86 | `0x6352c0` | **CBRANCH** | `` | `(ram, 0x6352a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6352c0` | **COPY** | `(unique, 0x10000143, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 88 | `0x6352c0` | **COPY** | `(unique, 0x10000153, 8)` | `(unique, 0x10000143, 8)` | Direct copy/assignment of a value |
| 89 | `0x6352c4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (register, 0x40b8, 4)` | Unsigned integer less-than (<) |
| 90 | `0x6352c4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000133, 8), (unique, 0x1000013b, 8), (unique, 0x10000143...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6352c4` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x6352c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x2, 4)` | Integer subtraction |
| 93 | `0x6352c8` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x6352cc` | **CBRANCH** | `` | `(ram, 0x635328, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 95 | `0x6352d0` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 96 | `0x6352d4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x1000015b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6352d4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6352d8` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 99 | `0x6352e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x635504, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 100 | `0x6352e8` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x6352e8` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6352e8` | **INDIRECT** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6352ec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | Integer addition |
| 104 | `0x6352f4` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x23d00, 4), (unique, 0x78c00, 4)` | Signed integer less-than-or-equal (<=) |
| 105 | `0x6352f4` | **CBRANCH** | `` | `(ram, 0x6352d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x6352f4` | **COPY** | `(unique, 0x1000015b, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 107 | `0x6352f8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (register, 0x40b8, 4)` | Unsigned integer less-than (<) |
| 108 | `0x6352fc` | **CBRANCH** | `` | `(ram, 0x635328, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 109 | `0x635300` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 110 | `0x635300` | **COPY** | `(unique, 0x10000123, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 111 | `0x635304` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000123, 8), (unique, 0x1000012b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x635304` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x635308` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 114 | `0x635318` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x635504, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 115 | `0x635318` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x635318` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x635318` | **INDIRECT** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x63531c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | Integer addition |
| 119 | `0x635324` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x23d00, 4), (unique, 0x78c00, 4)` | Signed integer less-than-or-equal (<=) |
| 120 | `0x635324` | **CBRANCH** | `` | `(ram, 0x635304, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x635324` | **COPY** | `(unique, 0x1000012b, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 122 | `0x635328` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 123 | `0x635328` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x63532c` | **CBRANCH** | `` | `(ram, 0x635388, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 125 | `0x635330` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 126 | `0x635334` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x635334` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x635348` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6358a8, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (r...` | Direct function call |
| 129 | `0x635348` | **SUBPIECE** | `(register, 0x4028, 4)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x635348` | **INDIRECT** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x63534c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | Integer addition |
| 132 | `0x635354` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23d00, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 133 | `0x635354` | **CBRANCH** | `` | `(ram, 0x635334, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 134 | `0x635358` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 135 | `0x63535c` | **CBRANCH** | `` | `(ram, 0x635388, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 136 | `0x635360` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 137 | `0x635364` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x635364` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x635378` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6358a8, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (r...` | Direct function call |
| 140 | `0x635378` | **SUBPIECE** | `(register, 0x4028, 4)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 141 | `0x635378` | **INDIRECT** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x63537c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40b0, 4)` | Integer addition |
| 143 | `0x635384` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23d00, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 144 | `0x635384` | **CBRANCH** | `` | `(ram, 0x635364, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 145 | `0x635388` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (register, 0x40b8, 4)` | Unsigned integer less-than (<) |
| 146 | `0x635388` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x63538c` | **CBRANCH** | `` | `(ram, 0x6353e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 148 | `0x635390` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 149 | `0x635394` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x635394` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6353a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6358a8, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (c...` | Direct function call |
| 152 | `0x6353a8` | **SUBPIECE** | `(register, 0x4028, 4)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x6353a8` | **INDIRECT** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6353ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40a8, 4)` | Integer addition |
| 155 | `0x6353b4` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x23d00, 4), (unique, 0x78c00, 4)` | Signed integer less-than-or-equal (<=) |
| 156 | `0x6353b4` | **CBRANCH** | `` | `(ram, 0x635394, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x6353b8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (register, 0x40b8, 4)` | Unsigned integer less-than (<) |
| 158 | `0x6353bc` | **CBRANCH** | `` | `(ram, 0x6353e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 159 | `0x6353c0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 160 | `0x6353c4` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x6353c4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x6353d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6358a8, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (u...` | Direct function call |
| 163 | `0x6353d8` | **SUBPIECE** | `(register, 0x4028, 4)` | `(register, 0x4028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x6353d8` | **INDIRECT** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6353dc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40a8, 4)` | Integer addition |
| 166 | `0x6353e4` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x23d00, 4), (unique, 0x78c00, 4)` | Signed integer less-than-or-equal (<=) |
| 167 | `0x6353e4` | **CBRANCH** | `` | `(ram, 0x6353c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 168 | `0x635400` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| extraout_x1_02 | (register, 0x4008, 8) | ? | — | 1203 | 2639 | 1436 |
| extraout_x1_01 | (register, 0x4008, 8) | ? | — | 1202 | 2636 | 1434 |
| extraout_x1_00 | (register, 0x4008, 8) | ? | — | 1201 | 2641 | 1440 |
| extraout_x1 | (register, 0x4008, 8) | ? | — | 1200 | 2640 | 1440 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 235 | 2631 | 2396 |
| uVar6 | (register, 0x4028, 8) | ? | — | 1396 | 1398 | 2 |
| uVar6 | (register, 0x4028, 8) | ? | — | 1379 | 1398 | 19 |
| uVar6 | (register, 0x4028, 8) | ? | — | 1395 | 1403 | 8 |
| uVar6 | (register, 0x4028, 8) | ? | — | 1378 | 1403 | 25 |
| uVar6 | (register, 0x4028, 8) | ? | — | 1399 | 1403 | 4 |
| uVar6 | (register, 0x4028, 8) | ? | — | 1399 | 1406 | 7 |
| uVar6 | (register, 0x4028, 8) | ? | — | 1393 | 1406 | 13 |
| uVar6 | (register, 0x4028, 8) | ? | — | 1376 | 1406 | 30 |
| uVar6 | (register, 0x4028, 8) | ? | — | 1394 | 1400 | 6 |
| uVar6 | (register, 0x4028, 8) | ? | — | 1377 | 1400 | 23 |
| uVar6 | (register, 0x4028, 8) | ? | — | 1401 | 1404 | 3 |
| uVar6 | (register, 0x4028, 8) | ? | — | 1391 | 1401 | 10 |
| uVar6 | (register, 0x4028, 8) | ? | — | 358 | 1391 | 1033 |
| uVar6 | (register, 0x4028, 8) | ? | — | 1392 | 1401 | 9 |
| uVar6 | (register, 0x4028, 8) | ? | — | 402 | 1392 | 990 |
| uVar6 | (register, 0x4028, 8) | ? | — | 1388 | 1404 | 16 |
| uVar6 | (register, 0x4028, 8) | ? | — | 240 | 1388 | 1148 |
| uVar6 | (register, 0x4028, 8) | ? | — | 1389 | 1404 | 15 |
| uVar6 | (register, 0x4028, 8) | ? | — | 277 | 1389 | 1112 |
| uVar6 | (register, 0x4028, 8) | ? | — | 1390 | 1404 | 14 |
| uVar6 | (register, 0x4028, 8) | ? | — | 321 | 1390 | 1069 |
| extraout_x1_03 | (register, 0x4008, 8) | ? | — | 1204 | 2633 | 1429 |
| uVar5 | (unique, 0x10000123, 8) | ? | — | 1214 | 2632 | 1418 |
| uVar5 | (unique, 0x1000012b, 8) | ? | — | 1214 | 2633 | 1419 |
| uVar5 | (unique, 0x10000133, 8) | ? | — | 1215 | 2634 | 1419 |
| uVar5 | (unique, 0x1000013b, 8) | ? | — | 1215 | 2635 | 1420 |
| uVar5 | (unique, 0x10000143, 8) | ? | — | 1215 | 2638 | 1423 |
| uVar5 | (unique, 0x1000014b, 8) | ? | — | 1216 | 2637 | 1421 |
| uVar5 | (unique, 0x10000153, 8) | ? | — | 1216 | 2638 | 1422 |
| uVar5 | (unique, 0x1000015b, 8) | ? | — | 1219 | 2639 | 1420 |
| uVar5 | (unique, 0x10000163, 8) | ? | — | 1220 | 2640 | 1420 |
| uVar5 | (unique, 0x1000016b, 8) | ? | — | 1220 | 2641 | 1421 |
| uVar5 | (register, 0x4008, 8) | ? | — | 1186 | 1219 | 33 |
| uVar5 | (register, 0x4008, 8) | ? | — | 1215 | 1219 | 4 |
| uVar5 | (register, 0x4008, 8) | ? | — | 1184 | 1220 | 36 |
| uVar5 | (register, 0x4008, 8) | ? | — | 1185 | 1216 | 31 |
| uVar5 | (register, 0x4008, 8) | ? | — | 1187 | 1214 | 27 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 100 | 2145 | 2045 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 165 | 2156 | 1991 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 287 | 2188 | 1901 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 327 | 2196 | 1869 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 352 | 584 | 232 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 283 | 2188 | 1905 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 2188 | 2191 | 3 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 323 | 2196 | 1873 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 2196 | 2199 | 3 |
| iVar11 | (register, 0x40c0, 4) | ? | — | 69 | 2145 | 2076 |
| iVar11 | (register, 0x40c0, 4) | ? | — | 2144 | 2145 | 1 |
| iVar11 | (register, 0x40c0, 4) | ? | — | 134 | 2156 | 2022 |
| iVar11 | (register, 0x40c0, 4) | ? | — | 2155 | 2156 | 1 |
| uVar10 | (register, 0x40b8, 4) | ? | — | 352 | 1584 | 1232 |
| iVar9 | (unique, 0x23d00, 4) | ? | — | 368 | 2206 | 1838 |
| iVar9 | (unique, 0x23d00, 4) | ? | — | 411 | 2214 | 1803 |
| iVar9 | (unique, 0x23d00, 4) | ? | — | 451 | 2222 | 1771 |
| iVar9 | (unique, 0x23d00, 4) | ? | — | 490 | 2230 | 1740 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 364 | 2206 | 1842 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 2206 | 2209 | 3 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 407 | 2214 | 1807 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 2214 | 2217 | 3 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 447 | 2222 | 1775 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 2222 | 2225 | 3 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 486 | 2230 | 1744 |
| iVar9 | (register, 0x40b0, 4) | ? | — | 2230 | 2233 | 3 |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 529 | 2238 | 1709 |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 570 | 2246 | 1676 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 58 | 233 | 175 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 259 | 486 | 227 |
| iVar8 | (register, 0x40a8, 4) | ? | — | 525 | 2238 | 1713 |
| iVar8 | (register, 0x40a8, 4) | ? | — | 2238 | 2241 | 3 |
| iVar8 | (register, 0x40a8, 4) | ? | — | 566 | 2246 | 1680 |
| iVar8 | (register, 0x40a8, 4) | ? | — | 2246 | 2249 | 3 |
| this | (register, 0x4000, 8) | ? | — | 84 | 2628 | 2544 |
| iVar4 | (register, 0x4000, 4) | ? | — | 283 | 287 | 4 |
| iVar4 | (register, 0x4000, 4) | ? | — | 323 | 327 | 4 |
| iVar4 | (register, 0x4000, 4) | ? | — | 364 | 368 | 4 |
| iVar4 | (register, 0x4000, 4) | ? | — | 407 | 411 | 4 |
| iVar4 | (register, 0x4000, 4) | ? | — | 447 | 451 | 4 |
| iVar4 | (register, 0x4000, 4) | ? | — | 486 | 490 | 4 |
| iVar4 | (register, 0x4000, 4) | ? | — | 525 | 529 | 4 |
| iVar4 | (register, 0x4000, 4) | ? | — | 566 | 570 | 4 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 46 | 233 | 187 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 257 | 566 | 309 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 44 | 1455 | 1411 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 245 | 1584 | 1339 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 41 | 1576 | 1535 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 242 | 1632 | 1390 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x4028, 8) | 0x6353c4 | SUBPIECE@0x6353d8, INDIRECT@0x6353d8 |
| uVar6 | (register, 0x4028, 8) | 0x635394 | SUBPIECE@0x6353a8, INDIRECT@0x6353a8 |
| uVar6 | (register, 0x4028, 8) | 0x635388 | MULTIEQUAL@0x635394 |
| uVar6 | (register, 0x4028, 8) | 0x635328 | MULTIEQUAL@0x635334, MULTIEQUAL@0x635388 |
| uVar6 | (register, 0x4028, 8) | 0x635334 | SUBPIECE@0x635348, INDIRECT@0x635348 |
| uVar6 | (register, 0x4028, 8) | 0x635364 | SUBPIECE@0x635378, INDIRECT@0x635378 |
| uVar6 | (register, 0x4028, 8) | 0x6352c4 | MULTIEQUAL@0x635328 |
| uVar5 | (register, 0x4008, 8) | 0x6352d4 | SUBPIECE@0x6352e8 |
| uVar5 | (register, 0x4008, 8) | 0x6352c4 | MULTIEQUAL@0x6352d4 |
| uVar5 | (register, 0x4008, 8) | 0x635270 | SUBPIECE@0x635284 |
| uVar5 | (register, 0x4008, 8) | 0x6352a0 | SUBPIECE@0x6352b4 |
| uVar5 | (register, 0x4008, 8) | 0x635304 | SUBPIECE@0x635318 |
| iVar11 | (register, 0x40b0, 4) | 0x635270 | CALL@0x635284, INT_ADD@0x635288 |
| iVar11 | (register, 0x40b0, 4) | 0x6352a0 | CALL@0x6352b4, INT_ADD@0x6352b8 |
| iVar11 | (register, 0x40c0, 4) | 0x635114 | INT_ADD@0x635114, INT_ADD@0x635158 |
| iVar11 | (register, 0x40c0, 4) | 0x635174 | INT_ADD@0x635174, INT_ADD@0x6351b8 |
| iVar9 | (register, 0x40b0, 4) | 0x6352d4 | CALL@0x6352e8, INT_ADD@0x6352ec |
| iVar9 | (register, 0x40b0, 4) | 0x635304 | CALL@0x635318, INT_ADD@0x63531c |
| iVar9 | (register, 0x40b0, 4) | 0x635334 | CALL@0x635348, INT_ADD@0x63534c |
| iVar9 | (register, 0x40b0, 4) | 0x635364 | CALL@0x635378, INT_ADD@0x63537c |
| iVar8 | (register, 0x40a8, 4) | 0x635394 | CALL@0x6353a8, INT_ADD@0x6353ac |
| iVar8 | (register, 0x40a8, 4) | 0x6353c4 | CALL@0x6353d8, INT_ADD@0x6353dc |

### SSA Def-Use Graph

Nodes: 91 | Edges: 257

## Decompiler AST

Nodes: 370 | Edges: 369

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6350d0 | — |
| block_1 | BlockNode | B1 | 0x63510c | — |
| block_2 | BlockNode | B2 | 0x635114 | — |
| block_3 | BlockNode | B3 | 0x635164 | — |
| block_4 | BlockNode | B4 | 0x63516c | — |
| block_5 | BlockNode | B5 | 0x635174 | — |
| block_6 | BlockNode | B6 | 0x6351c4 | — |
| block_7 | BlockNode | B7 | 0x63526c | — |
| block_8 | BlockNode | B8 | 0x635270 | — |
| block_9 | BlockNode | B9 | 0x635294 | — |
| block_10 | BlockNode | B10 | 0x63529c | — |
| block_11 | BlockNode | B11 | 0x6352a0 | — |
| block_12 | BlockNode | B12 | 0x6352c4 | — |
| block_13 | BlockNode | B13 | 0x6352d0 | — |
| block_14 | BlockNode | B14 | 0x6352d4 | — |
| block_15 | BlockNode | B15 | 0x6352f8 | — |
| block_16 | BlockNode | B16 | 0x635300 | — |
| block_17 | BlockNode | B17 | 0x635304 | — |
| block_18 | BlockNode | B18 | 0x635328 | — |
| block_19 | BlockNode | B19 | 0x635330 | — |
| block_20 | BlockNode | B20 | 0x635334 | — |
| block_21 | BlockNode | B21 | 0x635358 | — |
| block_22 | BlockNode | B22 | 0x635360 | — |
| block_23 | BlockNode | B23 | 0x635364 | — |
| block_24 | BlockNode | B24 | 0x635388 | — |
| block_25 | BlockNode | B25 | 0x635390 | — |
| block_26 | BlockNode | B26 | 0x635394 | — |
| block_27 | BlockNode | B27 | 0x6353b8 | — |
| block_28 | BlockNode | B28 | 0x6353c0 | — |
| block_29 | BlockNode | B29 | 0x6353c4 | — |
| block_30 | BlockNode | B30 | 0x6353e8 | — |
| stmt_0 | StmtNode | load | 0x6350f0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6350f0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6350f4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6350f4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6350f8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6350f8 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6350fc | 6 |
| expr_13 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0x3, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6350fc | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x635100 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (const, 0x4, 4), (register, 0x4040, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x635100 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x635104 | 10 |
| expr_21 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x635108 | 11 |
| expr_23 | ExprNode | None (ram, 0x635164, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x63510c | 12 |
| expr_25 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x635110 | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x635110 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x635114 | 15 |
| expr_31 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x2, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x635114 | 16 |
| expr_33 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | call | 0x635134 | 17 |
| expr_35 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (unique... | — | — |
| stmt_36 | StmtNode | call | 0x635154 | 18 |
| expr_37 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (const,... | — | — |
| stmt_38 | StmtNode | assignment | 0x635158 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x63515c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x635160 | 21 |
| expr_43 | ExprNode | None (ram, 0x635114, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x635164 | 22 |
| expr_45 | ExprNode | (register, 0x105, 1) (const, 0x4, 4), (register, 0x40b8, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x635168 | 23 |
| expr_47 | ExprNode | None (ram, 0x6351c4, 1), (register, 0x105, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x63516c | 24 |
| expr_49 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x635170 | 25 |
| expr_51 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0x4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x635170 | 26 |
| expr_53 | ExprNode | (register, 0x40b8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x635174 | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x635174 | 28 |
| expr_57 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_58 | StmtNode | call | 0x635194 | 29 |
| expr_59 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x2, 4), (unique, 0x2... | — | — |
| stmt_60 | StmtNode | call | 0x6351b4 | 30 |
| expr_61 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (unique... | — | — |
| stmt_62 | StmtNode | assignment | 0x6351b8 | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6351bc | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x6351c0 | 33 |
| expr_67 | ExprNode | None (ram, 0x635174, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | call | 0x6351dc | 34 |
| expr_69 | ExprNode | None (ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0x2,... | — | — |
| stmt_70 | StmtNode | call | 0x6351f8 | 35 |
| expr_71 | ExprNode | None (ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x2, 4), (unique, 0x7... | — | — |
| stmt_72 | StmtNode | call | 0x635210 | 36 |
| expr_73 | ExprNode | None (ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (const,... | — | — |
| stmt_74 | StmtNode | call | 0x635228 | 37 |
| expr_75 | ExprNode | None (ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (unique... | — | — |
| stmt_76 | StmtNode | load | 0x63522c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x63522c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x635238 | 40 |
| expr_81 | ExprNode | (register, 0x4028, 8) (const, 0x7, 8) | — | — |
| stmt_82 | StmtNode | load | 0x63523c | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x63523c | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_86 | StmtNode | load | 0x635240 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x635240 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_90 | StmtNode | load | 0x635244 | 45 |
| expr_91 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x635244 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x635254 | 47 |
| expr_95 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x635254 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x635258 | 49 |
| expr_99 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x635258 | 50 |
| expr_101 | ExprNode | (register, 0x40c8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x63525c | 51 |
| expr_103 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x63525c | 52 |
| expr_105 | ExprNode | (register, 0x40b8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_106 | StmtNode | call | 0x635260 | 53 |
| expr_107 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (const,... | — | — |
| stmt_108 | StmtNode | assignment | 0x635260 | 54 |
| expr_109 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x106, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x635260 | 55 |
| expr_111 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0x106, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x635264 | 56 |
| expr_113 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (register, 0x40c8, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x635268 | 57 |
| expr_115 | ExprNode | None (ram, 0x6352c4, 1), (register, 0x105, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x635268 | 58 |
| expr_117 | ExprNode | (unique, 0x10000133, 8) (register, 0x4008, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x63526c | 59 |
| expr_119 | ExprNode | (register, 0x40b0, 4) (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x63526c | 60 |
| expr_121 | ExprNode | (unique, 0x10000163, 8) (register, 0x4008, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x635270 | 61 |
| expr_123 | ExprNode | (register, 0x4008, 8) (unique, 0x10000163, 8), (unique, 0x1000016b, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x635270 | 62 |
| expr_125 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x635274 | 63 |
| expr_127 | ExprNode | (register, 0x4028, 8) (const, 0x2, 8) | — | — |
| stmt_128 | StmtNode | call | 0x635284 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (ram, 0x635504, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x635284 | 65 |
| expr_131 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x635284 | 66 |
| expr_133 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x11b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x635284 | 67 |
| expr_135 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0x11b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x635288 | 68 |
| expr_137 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x635290 | 69 |
| expr_139 | ExprNode | (unique, 0x2400, 1) (unique, 0x23d00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x635290 | 70 |
| expr_141 | ExprNode | None (ram, 0x635270, 1), (unique, 0x2400, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x635290 | 71 |
| expr_143 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4008, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x635294 | 72 |
| expr_145 | ExprNode | (register, 0x105, 1) (const, 0x2, 1), (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x635298 | 73 |
| expr_147 | ExprNode | None (ram, 0x6352c4, 1), (register, 0x105, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x635298 | 74 |
| expr_149 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x63529c | 75 |
| expr_151 | ExprNode | (register, 0x40b0, 4) (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x63529c | 76 |
| expr_153 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6352a0 | 77 |
| expr_155 | ExprNode | (register, 0x4008, 8) (unique, 0x1000014b, 8), (unique, 0x10000153, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6352a0 | 78 |
| expr_157 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6352b0 | 79 |
| expr_159 | ExprNode | (register, 0x4028, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | call | 0x6352b4 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (ram, 0x635504, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_162 | StmtNode | assignment | 0x6352b4 | 81 |
| expr_163 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6352b4 | 82 |
| expr_165 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x143, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6352b4 | 83 |
| expr_167 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0x143, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6352b8 | 84 |
| expr_169 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6352c0 | 85 |
| expr_171 | ExprNode | (unique, 0x2400, 1) (unique, 0x23d00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x6352c0 | 86 |
| expr_173 | ExprNode | None (ram, 0x6352a0, 1), (unique, 0x2400, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6352c0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000143, 8) (register, 0x4008, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6352c0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000153, 8) (unique, 0x10000143, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6352c4 | 89 |
| expr_179 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (register, 0x40b8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6352c4 | 90 |
| expr_181 | ExprNode | (register, 0x4008, 8) (unique, 0x10000133, 8), (unique, 0x1000013b, 8), (uniq... | — | — |
| stmt_182 | StmtNode | assignment | 0x6352c4 | 91 |
| expr_183 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (register, 0x4028, 8), (register... | — | — |
| stmt_184 | StmtNode | assignment | 0x6352c8 | 92 |
| expr_185 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0x2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6352c8 | 93 |
| expr_187 | ExprNode | (register, 0x40b8, 4) (unique, 0x4a100, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x6352cc | 94 |
| expr_189 | ExprNode | None (ram, 0x635328, 1), (register, 0x105, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6352d0 | 95 |
| expr_191 | ExprNode | (register, 0x40b0, 4) (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6352d4 | 96 |
| expr_193 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x1000015b, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6352d4 | 97 |
| expr_195 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6352d8 | 98 |
| expr_197 | ExprNode | (register, 0x4028, 8) (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | call | 0x6352e8 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (ram, 0x635504, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_200 | StmtNode | assignment | 0x6352e8 | 100 |
| expr_201 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6352e8 | 101 |
| expr_203 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x16c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6352e8 | 102 |
| expr_205 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0x16c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6352ec | 103 |
| expr_207 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6352f4 | 104 |
| expr_209 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23d00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x6352f4 | 105 |
| expr_211 | ExprNode | None (ram, 0x6352d4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6352f4 | 106 |
| expr_213 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4008, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6352f8 | 107 |
| expr_215 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (register, 0x40b8, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x6352fc | 108 |
| expr_217 | ExprNode | None (ram, 0x635328, 1), (register, 0x105, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x635300 | 109 |
| expr_219 | ExprNode | (register, 0x40b0, 4) (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x635300 | 110 |
| expr_221 | ExprNode | (unique, 0x10000123, 8) (register, 0x4008, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x635304 | 111 |
| expr_223 | ExprNode | (register, 0x4008, 8) (unique, 0x10000123, 8), (unique, 0x1000012b, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x635304 | 112 |
| expr_225 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x635308 | 113 |
| expr_227 | ExprNode | (register, 0x4028, 8) (const, 0x3, 8) | — | — |
| stmt_228 | StmtNode | call | 0x635318 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 4) (ram, 0x635504, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_230 | StmtNode | assignment | 0x635318 | 115 |
| expr_231 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x635318 | 116 |
| expr_233 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x197, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x635318 | 117 |
| expr_235 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0x197, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x63531c | 118 |
| expr_237 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x635324 | 119 |
| expr_239 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23d00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x635324 | 120 |
| expr_241 | ExprNode | None (ram, 0x635304, 1), (unique, 0x2b00, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x635324 | 121 |
| expr_243 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4008, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x635328 | 122 |
| expr_245 | ExprNode | (register, 0x105, 1) (const, 0x2, 1), (unique, 0x4a100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x635328 | 123 |
| expr_247 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (register, 0x4028, 8), (register... | — | — |
| stmt_248 | StmtNode | branch | 0x63532c | 124 |
| expr_249 | ExprNode | None (ram, 0x635388, 1), (register, 0x105, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x635330 | 125 |
| expr_251 | ExprNode | (register, 0x40b0, 4) (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x635334 | 126 |
| expr_253 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (register, 0x4028, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x635334 | 127 |
| expr_255 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_256 | StmtNode | call | 0x635348 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (ram, 0x6358a8, 8), (register, 0x4000, 8), (const, 0xff... | — | — |
| stmt_258 | StmtNode | assignment | 0x635348 | 129 |
| expr_259 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x635348 | 130 |
| expr_261 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0x1bf, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x63534c | 131 |
| expr_263 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x635354 | 132 |
| expr_265 | ExprNode | (unique, 0x2400, 1) (unique, 0x23d00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x635354 | 133 |
| expr_267 | ExprNode | None (ram, 0x635334, 1), (unique, 0x2400, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x635358 | 134 |
| expr_269 | ExprNode | (register, 0x105, 1) (const, 0x2, 1), (unique, 0x4a100, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x63535c | 135 |
| expr_271 | ExprNode | None (ram, 0x635388, 1), (register, 0x105, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x635360 | 136 |
| expr_273 | ExprNode | (register, 0x40b0, 4) (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x635364 | 137 |
| expr_275 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (register, 0x4028, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x635364 | 138 |
| expr_277 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_278 | StmtNode | call | 0x635378 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 4) (ram, 0x6358a8, 8), (register, 0x4000, 8), (const, 0xff... | — | — |
| stmt_280 | StmtNode | assignment | 0x635378 | 140 |
| expr_281 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 8), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x635378 | 141 |
| expr_283 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0x1e6, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x63537c | 142 |
| expr_285 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40b0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x635384 | 143 |
| expr_287 | ExprNode | (unique, 0x2400, 1) (unique, 0x23d00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x635384 | 144 |
| expr_289 | ExprNode | None (ram, 0x635364, 1), (unique, 0x2400, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x635388 | 145 |
| expr_291 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (register, 0x40b8, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x635388 | 146 |
| expr_293 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (register, 0x4028, 8), (register... | — | — |
| stmt_294 | StmtNode | branch | 0x63538c | 147 |
| expr_295 | ExprNode | None (ram, 0x6353e8, 1), (register, 0x105, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x635390 | 148 |
| expr_297 | ExprNode | (register, 0x40a8, 4) (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x635394 | 149 |
| expr_299 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (register, 0x4028, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x635394 | 150 |
| expr_301 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_302 | StmtNode | call | 0x6353a8 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (ram, 0x6358a8, 8), (register, 0x4000, 8), (const, 0xff... | — | — |
| stmt_304 | StmtNode | assignment | 0x6353a8 | 152 |
| expr_305 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6353a8 | 153 |
| expr_307 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0x20d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6353ac | 154 |
| expr_309 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40a8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6353b4 | 155 |
| expr_311 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23d00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x6353b4 | 156 |
| expr_313 | ExprNode | None (ram, 0x635394, 1), (unique, 0x2b00, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x6353b8 | 157 |
| expr_315 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (register, 0x40b8, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x6353bc | 158 |
| expr_317 | ExprNode | None (ram, 0x6353e8, 1), (register, 0x105, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6353c0 | 159 |
| expr_319 | ExprNode | (register, 0x40a8, 4) (const, 0x1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6353c4 | 160 |
| expr_321 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (register, 0x4028, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6353c4 | 161 |
| expr_323 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_324 | StmtNode | call | 0x6353d8 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 4) (ram, 0x6358a8, 8), (register, 0x4000, 8), (const, 0xff... | — | — |
| stmt_326 | StmtNode | assignment | 0x6353d8 | 163 |
| expr_327 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6353d8 | 164 |
| expr_329 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0x236, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6353dc | 165 |
| expr_331 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x40a8, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6353e4 | 166 |
| expr_333 | ExprNode | (unique, 0x2b00, 1) (unique, 0x23d00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x6353e4 | 167 |
| expr_335 | ExprNode | None (ram, 0x6353c4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_336 | StmtNode | return | 0x635400 | 168 |
| expr_337 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6350f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6350f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x6350f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6350f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 4 | 0x6350f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x6350f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 6 | 0x6350fc | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x3, 4) | exact |
| 7 | 0x6350fc | (register, 0x40b8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b8, 4) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x635100 | (register, 0x105, 1) = int_less((const, 0x4, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (const, 0x4, 4), (register, 0x4040, 4) | inferred |
| 9 | 0x635100 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x635104 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 11 | 0x635108 | if ((register, 0x105, 1)) goto (ram, 0x635164, 1) |  | (ram, 0x635164, 1), (register, 0x105, 1) | inferred |
| 12 | 0x63510c | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x635110 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x4, 4) | exact |
| 14 | 0x635110 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 15 | 0x635114 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x2, 4) | exact |
| 16 | 0x635114 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 17 | 0x635134 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (unique, 0x78c00, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (u... | inferred |
| 18 | 0x635154 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (const, 0x2, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (c... | inferred |
| 19 | 0x635158 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 20 | 0x63515c | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 21 | 0x635160 | if ((register, 0x108, 1)) goto (ram, 0x635114, 1) |  | (ram, 0x635114, 1), (register, 0x108, 1) | inferred |
| 22 | 0x635164 | (register, 0x105, 1) = int_less((const, 0x4, 4), (register, 0x40b8, 4)) | (register, 0x105, 1) | (const, 0x4, 4), (register, 0x40b8, 4) | inferred |
| 23 | 0x635168 | if ((register, 0x105, 1)) goto (ram, 0x6351c4, 1) |  | (ram, 0x6351c4, 1), (register, 0x105, 1) | inferred |
| 24 | 0x63516c | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x635170 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x4, 4) | exact |
| 26 | 0x635170 | (register, 0x40b8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b8, 4) | (unique, 0x4a100, 1) | inferred |
| 27 | 0x635174 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x2, 4) | exact |
| 28 | 0x635174 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 29 | 0x635194 | (ram, 0x330b90, 8)((register, 0x4000, 8), (const, 0x2, 4), (unique, 0x22f00, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x2, 4), (unique... | inferred |
| 30 | 0x6351b4 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (unique, 0x22f00, 4), (const, 0x1, 4), (const, 0x1, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (u... | inferred |
| 31 | 0x6351b8 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 32 | 0x6351bc | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 33 | 0x6351c0 | if ((register, 0x108, 1)) goto (ram, 0x635174, 1) |  | (ram, 0x635174, 1), (register, 0x108, 1) | inferred |
| 34 | 0x6351dc | (ram, 0x3196d0, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x2, 4), (const, 0x3f000000, 4), (const, 0x3f000000, 4)) |  | (ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 35 | 0x6351f8 | (ram, 0x3196d0, 8)((register, 0x4000, 8), (const, 0x2, 4), (unique, 0x78c00, 4), (const, 0x3f000000, 4), (const, 0xbf000000, 4)) |  | (ram, 0x3196d0, 8), (register, 0x4000, 8), (const, 0x2, 4), (unique... | inferred |
| 36 | 0x635210 | (ram, 0x3196d0, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (const, 0x2, 4), (const, 0xbf000000, 4), (const, 0x3f000000, 4)) |  | (ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (c... | inferred |
| 37 | 0x635228 | (ram, 0x3196d0, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (unique, 0x78c00, 4), (const, 0xbf000000, 4), (const, 0xbf000000, 4)) |  | (ram, 0x3196d0, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (u... | inferred |
| 38 | 0x63522c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x63522c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 40 | 0x635238 | (register, 0x4028, 8) = copy((const, 0x7, 8)) | (register, 0x4028, 8) | (const, 0x7, 8) | inferred |
| 41 | 0x63523c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x63523c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 43 | 0x635240 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x635240 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 45 | 0x635244 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x635244 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 47 | 0x635254 | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xfffffffe, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xfffffffe, 4) | exact |
| 48 | 0x635254 | (register, 0x4040, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4040, 4) | (unique, 0x4ab00, 1) | inferred |
| 49 | 0x635258 | (unique, 0x78c00, 4) = (register, 0x40c8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 50 | 0x635258 | (register, 0x40c8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40c8, 4) | (unique, 0x4a100, 1) | inferred |
| 51 | 0x63525c | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 52 | 0x63525c | (register, 0x40b8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b8, 4) | (unique, 0x4a100, 1) | inferred |
| 53 | 0x635260 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (const, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4), (const, 0x7, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (c... | inferred |
| 54 | 0x635260 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x106, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x106, 4) | inferred |
| 55 | 0x635260 | (register, 0x4028, 8) = indirect((register, 0x4028, 8), (const, 0x106, 4)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0x106, 4) | inferred |
| 56 | 0x635264 | (register, 0x105, 1) = int_less((const, 0x2, 4), (register, 0x40c8, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (register, 0x40c8, 4) | inferred |
| 57 | 0x635268 | if ((register, 0x105, 1)) goto (ram, 0x6352c4, 1) |  | (ram, 0x6352c4, 1), (register, 0x105, 1) | inferred |
| 58 | 0x635268 | (unique, 0x10000133, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000133, 8) | (register, 0x4008, 8) | inferred |
| 59 | 0x63526c | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 60 | 0x63526c | (unique, 0x10000163, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000163, 8) | (register, 0x4008, 8) | inferred |
| 61 | 0x635270 | (register, 0x4008, 8) = phi((unique, 0x10000163, 8), (unique, 0x1000016b, 8)) | (register, 0x4008, 8) | (unique, 0x10000163, 8), (unique, 0x1000016b, 8) | inferred |
| 62 | 0x635270 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x23d00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x23d00, 4) | inferred |
| 63 | 0x635274 | (register, 0x4028, 8) = copy((const, 0x2, 8)) | (register, 0x4028, 8) | (const, 0x2, 8) | inferred |
| 64 | 0x635284 | (register, 0x4000, 4) = (ram, 0x635504, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x40b0, 4), (const, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)) | (register, 0x4000, 4) | (ram, 0x635504, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 65 | 0x635284 | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 66 | 0x635284 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x11b, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x11b, 4) | inferred |
| 67 | 0x635284 | (register, 0x4028, 8) = indirect((register, 0x4028, 8), (const, 0x11b, 4)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0x11b, 4) | inferred |
| 68 | 0x635288 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | exact |
| 69 | 0x635290 | (unique, 0x2400, 1) = int_sless((unique, 0x23d00, 4), (unique, 0x78c00, 4)) | (unique, 0x2400, 1) | (unique, 0x23d00, 4), (unique, 0x78c00, 4) | inferred |
| 70 | 0x635290 | if ((unique, 0x2400, 1)) goto (ram, 0x635270, 1) |  | (ram, 0x635270, 1), (unique, 0x2400, 1) | inferred |
| 71 | 0x635290 | (unique, 0x1000016b, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000016b, 8) | (register, 0x4008, 8) | inferred |
| 72 | 0x635294 | (register, 0x105, 1) = int_less((const, 0x2, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0x2, 1), (unique, 0x4a100, 1) | inferred |
| 73 | 0x635298 | if ((register, 0x105, 1)) goto (ram, 0x6352c4, 1) |  | (ram, 0x6352c4, 1), (register, 0x105, 1) | inferred |
| 74 | 0x635298 | (unique, 0x1000013b, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000013b, 8) | (register, 0x4008, 8) | inferred |
| 75 | 0x63529c | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 76 | 0x63529c | (unique, 0x1000014b, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000014b, 8) | (register, 0x4008, 8) | inferred |
| 77 | 0x6352a0 | (register, 0x4008, 8) = phi((unique, 0x1000014b, 8), (unique, 0x10000153, 8)) | (register, 0x4008, 8) | (unique, 0x1000014b, 8), (unique, 0x10000153, 8) | inferred |
| 78 | 0x6352a0 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x23d00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x23d00, 4) | inferred |
| 79 | 0x6352b0 | (register, 0x4028, 8) = copy((const, 0x0, 8)) | (register, 0x4028, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x6352b4 | (register, 0x4000, 4) = (ram, 0x635504, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x40b0, 4), (unique, 0x78c00, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x635504, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 81 | 0x6352b4 | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 82 | 0x6352b4 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x143, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x143, 4) | inferred |
| 83 | 0x6352b4 | (register, 0x4028, 8) = indirect((register, 0x4028, 8), (const, 0x143, 4)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0x143, 4) | inferred |
| 84 | 0x6352b8 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | exact |
| 85 | 0x6352c0 | (unique, 0x2400, 1) = int_sless((unique, 0x23d00, 4), (unique, 0x78c00, 4)) | (unique, 0x2400, 1) | (unique, 0x23d00, 4), (unique, 0x78c00, 4) | inferred |
| 86 | 0x6352c0 | if ((unique, 0x2400, 1)) goto (ram, 0x6352a0, 1) |  | (ram, 0x6352a0, 1), (unique, 0x2400, 1) | inferred |
| 87 | 0x6352c0 | (unique, 0x10000143, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000143, 8) | (register, 0x4008, 8) | inferred |
| 88 | 0x6352c0 | (unique, 0x10000153, 8) = copy((unique, 0x10000143, 8)) | (unique, 0x10000153, 8) | (unique, 0x10000143, 8) | inferred |
| 89 | 0x6352c4 | (register, 0x105, 1) = int_less((const, 0x2, 4), (register, 0x40b8, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (register, 0x40b8, 4) | inferred |
| 90 | 0x6352c4 | (register, 0x4008, 8) = phi((unique, 0x10000133, 8), (unique, 0x1000013b, 8), (unique, 0x10000143, 8)) | (register, 0x4008, 8) | (unique, 0x10000133, 8), (unique, 0x1000013b, 8), (unique, 0x100001... | inferred |
| 91 | 0x6352c4 | (register, 0x4028, 8) = phi((register, 0x4028, 8), (register, 0x4028, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (register, 0x4028, 8), (register, 0x4028, 8) | inferred |
| 92 | 0x6352c8 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x2, 4) | exact |
| 93 | 0x6352c8 | (register, 0x40b8, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b8, 4) | (unique, 0x4a100, 1) | inferred |
| 94 | 0x6352cc | if ((register, 0x105, 1)) goto (ram, 0x635328, 1) |  | (ram, 0x635328, 1), (register, 0x105, 1) | inferred |
| 95 | 0x6352d0 | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 96 | 0x6352d4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x1000015b, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x1000015b, 8) | inferred |
| 97 | 0x6352d4 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x23d00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x23d00, 4) | inferred |
| 98 | 0x6352d8 | (register, 0x4028, 8) = copy((const, 0x1, 8)) | (register, 0x4028, 8) | (const, 0x1, 8) | inferred |
| 99 | 0x6352e8 | (register, 0x4000, 4) = (ram, 0x635504, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x0, 4), (register, 0x40b0, 4), (const, 0x1, 4), (const, 0x1, 4)) | (register, 0x4000, 4) | (ram, 0x635504, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 100 | 0x6352e8 | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 101 | 0x6352e8 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x16c, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x16c, 4) | inferred |
| 102 | 0x6352e8 | (register, 0x4028, 8) = indirect((register, 0x4028, 8), (const, 0x16c, 4)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0x16c, 4) | inferred |
| 103 | 0x6352ec | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | exact |
| 104 | 0x6352f4 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x23d00, 4), (unique, 0x78c00, 4)) | (unique, 0x2b00, 1) | (unique, 0x23d00, 4), (unique, 0x78c00, 4) | inferred |
| 105 | 0x6352f4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6352d4, 1) |  | (ram, 0x6352d4, 1), (unique, 0x2b00, 1) | inferred |
| 106 | 0x6352f4 | (unique, 0x1000015b, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000015b, 8) | (register, 0x4008, 8) | inferred |
| 107 | 0x6352f8 | (register, 0x105, 1) = int_less((const, 0x2, 4), (register, 0x40b8, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (register, 0x40b8, 4) | inferred |
| 108 | 0x6352fc | if ((register, 0x105, 1)) goto (ram, 0x635328, 1) |  | (ram, 0x635328, 1), (register, 0x105, 1) | inferred |
| 109 | 0x635300 | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 110 | 0x635300 | (unique, 0x10000123, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000123, 8) | (register, 0x4008, 8) | inferred |
| 111 | 0x635304 | (register, 0x4008, 8) = phi((unique, 0x10000123, 8), (unique, 0x1000012b, 8)) | (register, 0x4008, 8) | (unique, 0x10000123, 8), (unique, 0x1000012b, 8) | inferred |
| 112 | 0x635304 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x23d00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x23d00, 4) | inferred |
| 113 | 0x635308 | (register, 0x4028, 8) = copy((const, 0x3, 8)) | (register, 0x4028, 8) | (const, 0x3, 8) | inferred |
| 114 | 0x635318 | (register, 0x4000, 4) = (ram, 0x635504, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x78c00, 4), (register, 0x40b0, 4), (const, 0x3, 4), (const, 0x3, 4)) | (register, 0x4000, 4) | (ram, 0x635504, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 115 | 0x635318 | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 116 | 0x635318 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x197, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x197, 4) | inferred |
| 117 | 0x635318 | (register, 0x4028, 8) = indirect((register, 0x4028, 8), (const, 0x197, 4)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0x197, 4) | inferred |
| 118 | 0x63531c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | exact |
| 119 | 0x635324 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x23d00, 4), (unique, 0x78c00, 4)) | (unique, 0x2b00, 1) | (unique, 0x23d00, 4), (unique, 0x78c00, 4) | inferred |
| 120 | 0x635324 | if ((unique, 0x2b00, 1)) goto (ram, 0x635304, 1) |  | (ram, 0x635304, 1), (unique, 0x2b00, 1) | inferred |
| 121 | 0x635324 | (unique, 0x1000012b, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000012b, 8) | (register, 0x4008, 8) | inferred |
| 122 | 0x635328 | (register, 0x105, 1) = int_less((const, 0x2, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0x2, 1), (unique, 0x4a100, 1) | inferred |
| 123 | 0x635328 | (register, 0x4028, 8) = phi((register, 0x4028, 8), (register, 0x4028, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (register, 0x4028, 8), (register, 0x4028, 8) | inferred |
| 124 | 0x63532c | if ((register, 0x105, 1)) goto (ram, 0x635388, 1) |  | (ram, 0x635388, 1), (register, 0x105, 1) | inferred |
| 125 | 0x635330 | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 126 | 0x635334 | (register, 0x4028, 8) = phi((register, 0x4028, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (register, 0x4028, 8) | inferred |
| 127 | 0x635334 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x23d00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x23d00, 4) | inferred |
| 128 | 0x635348 | (register, 0x4000, 4) = (ram, 0x6358a8, 8)((register, 0x4000, 8), (const, 0xffffffff, 4), (register, 0x40b0, 4), (const, 0x0, 4), (const, 0x2, 4), (register, 0x4028, 4)) | (register, 0x4000, 4) | (ram, 0x6358a8, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), ... | inferred |
| 129 | 0x635348 | (register, 0x4028, 4) = subpiece((register, 0x4028, 8), (const, 0x0, 4)) | (register, 0x4028, 4) | (register, 0x4028, 8), (const, 0x0, 4) | inferred |
| 130 | 0x635348 | (register, 0x4028, 8) = indirect((register, 0x4028, 8), (const, 0x1bf, 4)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0x1bf, 4) | inferred |
| 131 | 0x63534c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | exact |
| 132 | 0x635354 | (unique, 0x2400, 1) = int_sless((unique, 0x23d00, 4), (unique, 0x78c00, 4)) | (unique, 0x2400, 1) | (unique, 0x23d00, 4), (unique, 0x78c00, 4) | inferred |
| 133 | 0x635354 | if ((unique, 0x2400, 1)) goto (ram, 0x635334, 1) |  | (ram, 0x635334, 1), (unique, 0x2400, 1) | inferred |
| 134 | 0x635358 | (register, 0x105, 1) = int_less((const, 0x2, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0x2, 1), (unique, 0x4a100, 1) | inferred |
| 135 | 0x63535c | if ((register, 0x105, 1)) goto (ram, 0x635388, 1) |  | (ram, 0x635388, 1), (register, 0x105, 1) | inferred |
| 136 | 0x635360 | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 137 | 0x635364 | (register, 0x4028, 8) = phi((register, 0x4028, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (register, 0x4028, 8) | inferred |
| 138 | 0x635364 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x23d00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x23d00, 4) | inferred |
| 139 | 0x635378 | (register, 0x4000, 4) = (ram, 0x6358a8, 8)((register, 0x4000, 8), (const, 0xffffffff, 4), (register, 0x40b0, 4), (unique, 0x78c00, 4), (const, 0x0, 4), (register, 0x4028, 4)) | (register, 0x4000, 4) | (ram, 0x6358a8, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), ... | inferred |
| 140 | 0x635378 | (register, 0x4028, 4) = subpiece((register, 0x4028, 8), (const, 0x0, 4)) | (register, 0x4028, 4) | (register, 0x4028, 8), (const, 0x0, 4) | inferred |
| 141 | 0x635378 | (register, 0x4028, 8) = indirect((register, 0x4028, 8), (const, 0x1e6, 4)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0x1e6, 4) | inferred |
| 142 | 0x63537c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40b0, 4) | exact |
| 143 | 0x635384 | (unique, 0x2400, 1) = int_sless((unique, 0x23d00, 4), (unique, 0x78c00, 4)) | (unique, 0x2400, 1) | (unique, 0x23d00, 4), (unique, 0x78c00, 4) | inferred |
| 144 | 0x635384 | if ((unique, 0x2400, 1)) goto (ram, 0x635364, 1) |  | (ram, 0x635364, 1), (unique, 0x2400, 1) | inferred |
| 145 | 0x635388 | (register, 0x105, 1) = int_less((const, 0x2, 4), (register, 0x40b8, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (register, 0x40b8, 4) | inferred |
| 146 | 0x635388 | (register, 0x4028, 8) = phi((register, 0x4028, 8), (register, 0x4028, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (register, 0x4028, 8), (register, 0x4028, 8) | inferred |
| 147 | 0x63538c | if ((register, 0x105, 1)) goto (ram, 0x6353e8, 1) |  | (ram, 0x6353e8, 1), (register, 0x105, 1) | inferred |
| 148 | 0x635390 | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 149 | 0x635394 | (register, 0x4028, 8) = phi((register, 0x4028, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (register, 0x4028, 8) | inferred |
| 150 | 0x635394 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x23d00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x23d00, 4) | inferred |
| 151 | 0x6353a8 | (register, 0x4000, 4) = (ram, 0x6358a8, 8)((register, 0x4000, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (register, 0x40a8, 4), (const, 0x1, 4), (register, 0x4028, 4)) | (register, 0x4000, 4) | (ram, 0x6358a8, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), ... | inferred |
| 152 | 0x6353a8 | (register, 0x4028, 4) = subpiece((register, 0x4028, 8), (const, 0x0, 4)) | (register, 0x4028, 4) | (register, 0x4028, 8), (const, 0x0, 4) | inferred |
| 153 | 0x6353a8 | (register, 0x4028, 8) = indirect((register, 0x4028, 8), (const, 0x20d, 4)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0x20d, 4) | inferred |
| 154 | 0x6353ac | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40a8, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40a8, 4) | exact |
| 155 | 0x6353b4 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x23d00, 4), (unique, 0x78c00, 4)) | (unique, 0x2b00, 1) | (unique, 0x23d00, 4), (unique, 0x78c00, 4) | inferred |
| 156 | 0x6353b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x635394, 1) |  | (ram, 0x635394, 1), (unique, 0x2b00, 1) | inferred |
| 157 | 0x6353b8 | (register, 0x105, 1) = int_less((const, 0x2, 4), (register, 0x40b8, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (register, 0x40b8, 4) | inferred |
| 158 | 0x6353bc | if ((register, 0x105, 1)) goto (ram, 0x6353e8, 1) |  | (ram, 0x6353e8, 1), (register, 0x105, 1) | inferred |
| 159 | 0x6353c0 | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 160 | 0x6353c4 | (register, 0x4028, 8) = phi((register, 0x4028, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (register, 0x4028, 8) | inferred |
| 161 | 0x6353c4 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x23d00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x23d00, 4) | inferred |
| 162 | 0x6353d8 | (register, 0x4000, 4) = (ram, 0x6358a8, 8)((register, 0x4000, 8), (const, 0xffffffff, 4), (unique, 0x78c00, 4), (register, 0x40a8, 4), (const, 0x3, 4), (register, 0x4028, 4)) | (register, 0x4000, 4) | (ram, 0x6358a8, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), ... | inferred |
| 163 | 0x6353d8 | (register, 0x4028, 4) = subpiece((register, 0x4028, 8), (const, 0x0, 4)) | (register, 0x4028, 4) | (register, 0x4028, 8), (const, 0x0, 4) | inferred |
| 164 | 0x6353d8 | (register, 0x4028, 8) = indirect((register, 0x4028, 8), (const, 0x236, 4)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0x236, 4) | inferred |
| 165 | 0x6353dc | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x40a8, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x40a8, 4) | exact |
| 166 | 0x6353e4 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x23d00, 4), (unique, 0x78c00, 4)) | (unique, 0x2b00, 1) | (unique, 0x23d00, 4), (unique, 0x78c00, 4) | inferred |
| 167 | 0x6353e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x6353c4, 1) |  | (ram, 0x6353c4, 1), (unique, 0x2b00, 1) | inferred |
| 168 | 0x635400 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x6350d0\n0x635108"]
    BB1["Block 1\n0x63510c\n0x635110"]
    BB2["Block 2\n0x635114\n0x635160"]
    BB3["Block 3\n0x635164\n0x635168"]
    BB4["Block 4\n0x63516c\n0x635170"]
    BB5["Block 5\n0x635174\n0x6351c0"]
    BB6["Block 6\n0x6351c4\n0x635268"]
    BB7["Block 7\n0x63526c\n0x63526c"]
    BB8["Block 8\n0x635270\n0x635290"]
    BB9["Block 9\n0x635294\n0x635298"]
    BB10["Block 10\n0x63529c\n0x63529c"]
    BB11["Block 11\n0x6352a0\n0x6352c0"]
    BB12["Block 12\n0x6352c4\n0x6352cc"]
    BB13["Block 13\n0x6352d0\n0x6352d0"]
    BB14["Block 14\n0x6352d4\n0x6352f4"]
    BB15["Block 15\n0x6352f8\n0x6352fc"]
    BB16["Block 16\n0x635300\n0x635300"]
    BB17["Block 17\n0x635304\n0x635324"]
    BB18["Block 18\n0x635328\n0x63532c"]
    BB19["Block 19\n0x635330\n0x635330"]
    BB20["Block 20\n0x635334\n0x635354"]
    BB21["Block 21\n0x635358\n0x63535c"]
    BB22["Block 22\n0x635360\n0x635360"]
    BB23["Block 23\n0x635364\n0x635384"]
    BB24["Block 24\n0x635388\n0x63538c"]
    BB25["Block 25\n0x635390\n0x635390"]
    BB26["Block 26\n0x635394\n0x6353b4"]
    BB27["Block 27\n0x6353b8\n0x6353bc"]
    BB28["Block 28\n0x6353c0\n0x6353c0"]
    BB29["Block 29\n0x6353c4\n0x6353e4"]
    BB30["Block 30\n0x6353e8\n0x635400"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6350d0 | 0x635108 | 0 | 2 |
| 1 | 0x63510c | 0x635110 | 1 | 1 |
| 2 | 0x635114 | 0x635160 | 2 | 2 |
| 3 | 0x635164 | 0x635168 | 2 | 2 |
| 4 | 0x63516c | 0x635170 | 1 | 1 |
| 5 | 0x635174 | 0x6351c0 | 2 | 2 |
| 6 | 0x6351c4 | 0x635268 | 2 | 2 |
| 7 | 0x63526c | 0x63526c | 1 | 1 |
| 8 | 0x635270 | 0x635290 | 2 | 2 |
| 9 | 0x635294 | 0x635298 | 1 | 2 |
| 10 | 0x63529c | 0x63529c | 1 | 1 |
| 11 | 0x6352a0 | 0x6352c0 | 2 | 2 |
| 12 | 0x6352c4 | 0x6352cc | 3 | 2 |
| 13 | 0x6352d0 | 0x6352d0 | 1 | 1 |
| 14 | 0x6352d4 | 0x6352f4 | 2 | 2 |
| 15 | 0x6352f8 | 0x6352fc | 1 | 2 |
| 16 | 0x635300 | 0x635300 | 1 | 1 |
| 17 | 0x635304 | 0x635324 | 2 | 2 |
| 18 | 0x635328 | 0x63532c | 3 | 2 |
| 19 | 0x635330 | 0x635330 | 1 | 1 |
| 20 | 0x635334 | 0x635354 | 2 | 2 |
| 21 | 0x635358 | 0x63535c | 1 | 2 |
| 22 | 0x635360 | 0x635360 | 1 | 1 |
| 23 | 0x635364 | 0x635384 | 2 | 2 |
| 24 | 0x635388 | 0x63538c | 3 | 2 |
| 25 | 0x635390 | 0x635390 | 1 | 1 |
| 26 | 0x635394 | 0x6353b4 | 2 | 2 |
| 27 | 0x6353b8 | 0x6353bc | 1 | 2 |
| 28 | 0x6353c0 | 0x6353c0 | 1 | 1 |
| 29 | 0x6353c4 | 0x6353e4 | 2 | 2 |
| 30 | 0x6353e8 | 0x635400 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x6350d0\n0x63510b"]
    BB1["Block 1\n0x63510c\n0x635113"]
    BB2["Block 2\n0x635114\n0x635163"]
    BB3["Block 3\n0x635164\n0x63516b"]
    BB4["Block 4\n0x63516c\n0x635173"]
    BB5["Block 5\n0x635174\n0x6351c3"]
    BB6["Block 6\n0x6351c4\n0x63526b"]
    BB7["Block 7\n0x63526c\n0x63526f"]
    BB8["Block 8\n0x635270\n0x635293"]
    BB9["Block 9\n0x635294\n0x63529b"]
    BB10["Block 10\n0x63529c\n0x63529f"]
    BB11["Block 11\n0x6352a0\n0x6352c3"]
    BB12["Block 12\n0x6352c4\n0x6352cf"]
    BB13["Block 13\n0x6352d0\n0x6352d3"]
    BB14["Block 14\n0x6352d4\n0x6352f7"]
    BB15["Block 15\n0x6352f8\n0x6352ff"]
    BB16["Block 16\n0x635300\n0x635303"]
    BB17["Block 17\n0x635304\n0x635327"]
    BB18["Block 18\n0x635328\n0x63532f"]
    BB19["Block 19\n0x635330\n0x635333"]
    BB20["Block 20\n0x635334\n0x635357"]
    BB21["Block 21\n0x635358\n0x63535f"]
    BB22["Block 22\n0x635360\n0x635363"]
    BB23["Block 23\n0x635364\n0x635387"]
    BB24["Block 24\n0x635388\n0x63538f"]
    BB25["Block 25\n0x635390\n0x635393"]
    BB26["Block 26\n0x635394\n0x6353b7"]
    BB27["Block 27\n0x6353b8\n0x6353bf"]
    BB28["Block 28\n0x6353c0\n0x6353c3"]
    BB29["Block 29\n0x6353c4\n0x6353e7"]
    BB30["Block 30\n0x6353e8\n0x635403"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6350d0 | 0x63510b | 15 |
| 1 | 0x63510c | 0x635113 | 2 |
| 2 | 0x635114 | 0x635163 | 20 |
| 3 | 0x635164 | 0x63516b | 2 |
| 4 | 0x63516c | 0x635173 | 2 |
| 5 | 0x635174 | 0x6351c3 | 20 |
| 6 | 0x6351c4 | 0x63526b | 42 |
| 7 | 0x63526c | 0x63526f | 1 |
| 8 | 0x635270 | 0x635293 | 9 |
| 9 | 0x635294 | 0x63529b | 2 |
| 10 | 0x63529c | 0x63529f | 1 |
| 11 | 0x6352a0 | 0x6352c3 | 9 |
| 12 | 0x6352c4 | 0x6352cf | 3 |
| 13 | 0x6352d0 | 0x6352d3 | 1 |
| 14 | 0x6352d4 | 0x6352f7 | 9 |
| 15 | 0x6352f8 | 0x6352ff | 2 |
| 16 | 0x635300 | 0x635303 | 1 |
| 17 | 0x635304 | 0x635327 | 9 |
| 18 | 0x635328 | 0x63532f | 2 |
| 19 | 0x635330 | 0x635333 | 1 |
| 20 | 0x635334 | 0x635357 | 9 |
| 21 | 0x635358 | 0x63535f | 2 |
| 22 | 0x635360 | 0x635363 | 1 |
| 23 | 0x635364 | 0x635387 | 9 |
| 24 | 0x635388 | 0x63538f | 2 |
| 25 | 0x635390 | 0x635393 | 1 |
| 26 | 0x635394 | 0x6353b7 | 9 |
| 27 | 0x6353b8 | 0x6353bf | 2 |
| 28 | 0x6353c0 | 0x6353c3 | 1 |
| 29 | 0x6353c4 | 0x6353e7 | 9 |
| 30 | 0x6353e8 | 0x635403 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 6 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 12 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 18 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 24 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x3196d0, 8) |
| call_arg | callee: (ram, 0x3196d0, 8) |
| call_arg | callee: (ram, 0x3196d0, 8) |
| call_arg | callee: (ram, 0x3196d0, 8) |
| call_arg | callee: (ram, 0x330b90, 8) |
| call_arg | callee: (ram, 0x635504, 8) |
| call_arg | callee: (ram, 0x635504, 8) |
| call_arg | callee: (ram, 0x635504, 8) |
| call_arg | callee: (ram, 0x635504, 8) |
| call_arg | callee: (ram, 0x6358a8, 8) |
| call_arg | callee: (ram, 0x6358a8, 8) |
| call_arg | callee: (ram, 0x6358a8, 8) |
| call_arg | callee: (ram, 0x6358a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Office_FurnishEdges["Office_FurnishEdges"]
    FurnishOffice_caller["FurnishOffice"]
    FurnishOffice_caller --> Office_FurnishEdges
    SetTilesStatus_callee["SetTilesStatus"]
    Office_FurnishEdges -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    Office_FurnishEdges -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    Office_FurnishEdges -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    Office_FurnishEdges -->|"call"| SetTilesStatus_callee
    AddGotoPt_callee["AddGotoPt"]
    Office_FurnishEdges -->|"call"| AddGotoPt_callee
    AddGotoPt_callee["AddGotoPt"]
    Office_FurnishEdges -->|"call"| AddGotoPt_callee
    AddGotoPt_callee["AddGotoPt"]
    Office_FurnishEdges -->|"call"| AddGotoPt_callee
    AddGotoPt_callee["AddGotoPt"]
    Office_FurnishEdges -->|"call"| AddGotoPt_callee
    SetTilesStatus_callee["SetTilesStatus"]
    Office_FurnishEdges -->|"call"| SetTilesStatus_callee
    Office_PlaceEdgeDesks_callee["Office_PlaceEdgeDesks"]
    Office_FurnishEdges -->|"call"| Office_PlaceEdgeDesks_callee
    Office_PlaceEdgeDesks_callee["Office_PlaceEdgeDesks"]
    Office_FurnishEdges -->|"call"| Office_PlaceEdgeDesks_callee
    Office_PlaceEdgeDesks_callee["Office_PlaceEdgeDesks"]
    Office_FurnishEdges -->|"call"| Office_PlaceEdgeDesks_callee
    Office_PlaceEdgeDesks_callee["Office_PlaceEdgeDesks"]
    Office_FurnishEdges -->|"call"| Office_PlaceEdgeDesks_callee
    Office_PlaceEdgeFillers_callee["Office_PlaceEdgeFillers"]
    Office_FurnishEdges -->|"call"| Office_PlaceEdgeFillers_callee
    Office_PlaceEdgeFillers_callee["Office_PlaceEdgeFillers"]
    Office_FurnishEdges -->|"call"| Office_PlaceEdgeFillers_callee
    Office_PlaceEdgeFillers_callee["Office_PlaceEdgeFillers"]
    Office_FurnishEdges -->|"call"| Office_PlaceEdgeFillers_callee
    Office_PlaceEdgeFillers_callee["Office_PlaceEdgeFillers"]
    Office_FurnishEdges -->|"call"| Office_PlaceEdgeFillers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FurnishOffice` | `Interior_c` | `0x634eec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x635134` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x635154` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x635194` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x6351b4` | No | Yes | SetTilesStatus |
| `AddGotoPt` | `Interior_c` | `0x3196d0` | `0x6351dc` | No | Yes | AddGotoPt |
| `AddGotoPt` | `Interior_c` | `0x3196d0` | `0x6351f8` | No | Yes | AddGotoPt |
| `AddGotoPt` | `Interior_c` | `0x3196d0` | `0x635210` | No | Yes | AddGotoPt |
| `AddGotoPt` | `Interior_c` | `0x3196d0` | `0x635228` | No | Yes | AddGotoPt |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x635260` | No | Yes | SetTilesStatus |
| `Office_PlaceEdgeDesks` | `Interior_c` | `0x635504` | `0x635284` | No | No |  |
| `Office_PlaceEdgeDesks` | `Interior_c` | `0x635504` | `0x6352b4` | No | No |  |
| `Office_PlaceEdgeDesks` | `Interior_c` | `0x635504` | `0x6352e8` | No | No |  |
| `Office_PlaceEdgeDesks` | `Interior_c` | `0x635504` | `0x635318` | No | No |  |
| `Office_PlaceEdgeFillers` | `Interior_c` | `0x6358a8` | `0x635348` | No | No |  |
| `Office_PlaceEdgeFillers` | `Interior_c` | `0x6358a8` | `0x635378` | No | No |  |
| `Office_PlaceEdgeFillers` | `Interior_c` | `0x6358a8` | `0x6353a8` | No | No |  |
| `Office_PlaceEdgeFillers` | `Interior_c` | `0x6358a8` | `0x6353d8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a8d0` | — | — | INDIRECTION | No | Yes |
| `0x8d8cd8` | — | — | DATA | No | Yes |
| `0x634fe8` | Interior_c::FurnishOffice | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | Interior_c::Office_FurnishEdges | Interior_c | WRITE | Yes | Yes |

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

