# Function: `FurnishOffice`

> **Qualified Name:** `Interior_c::FurnishOffice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x634eec` |
| **Signature** | `void FurnishOffice(Interior_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 121 |
| **Body Range** | `0x634eec` .. `0x6350cf` |

## Function Metadata

**Comment:**

InteriorOffice.cpp:41
DWARF DIE: b69355
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FurnishOffice(Interior_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x634eec
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void FurnishOffice(Interior_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetTilesStatus @ 0x330b90 | Interior_c
 * CALLEE: GetRandomId @ 0x32cd70 | FurnitureManager_c
 * CALLEE: Office_FurnishEdges @ 0x6350d0 | Interior_c
 * CALLEE: Office_PlaceDeskQuad @ 0x635b20 | Interior_c
 * CALLEE: Shop_FurnishCeiling @ 0x326da0 | Interior_c
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: byte | byte
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorOffice.cpp:41
   DWARF DIE: b69355
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FurnishOffice(Interior_c * this) */

void __thiscall Interior_c::FurnishOffice(Interior_c *this)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int tileY;
  int32 iVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  SetTilesStatus(this,0,0,2,2,2,'\0');
  SetTilesStatus(this,0,this->m_box->m_depth - 2,2,2,2,'\0');
  SetTilesStatus(this,this->m_box->m_width - 2,0,2,2,2,'\0');
  SetTilesStatus(this,this->m_box->m_width - 2,this->m_box->m_depth - 2,2,2,2,'\0');
  iVar6 = FurnitureManager_c::GetRandomId(&g_furnitureMan,1,0,this->m_box->m_status);
  this->m_style = (int8)iVar6;
  iVar6 = FurnitureManager_c::GetRandomId(&g_furnitureMan,1,1,this->m_box->m_status);
  this->m_style2 = (int8)iVar6;
  Office_FurnishEdges(this);
                    /* Begin: inline void Office_FurnishCenter(Interior_c * this)
                       Unresolved local var: int32 left@[???]
                       Unresolved local var: int32 bottom@[???]
                       Unresolved local var: int32 width@[???]
                       Unresolved local var: int32 height@[???]
                       Unresolved local var: int32 numX@[???]
                       Unresolved local var: int32 numY@[???] */
  uVar8 = (uint)this->m_box->m_width;
  if (0xb < uVar8) {
    bVar1 = this->m_box->m_depth;
    if (6 < bVar1) {
      iVar4 = uVar8 - 6;
      iVar5 = bVar1 - 6;
      iVar2 = iVar5 % 6;
      iVar3 = iVar4 % 6;
      if (iVar2 < 0) {
        iVar2 = iVar2 + 1;
      }
      if (iVar3 < 0) {
        iVar3 = iVar3 + 1;
      }
      iVar9 = 0;
      uVar7 = extraout_x1;
      do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_0_0_0
                       Unresolved local var: int32 j@[???] */
        if (0xb < bVar1) {
          iVar10 = 0;
          tileY = iVar2 >> 1;
          do {
            tileY = tileY + 6;
            Office_PlaceDeskQuad
                      (this,(int32)uVar7,(iVar3 >> 1) + 6 + iVar9 * 6,tileY,(int)this->m_style);
            iVar10 = iVar10 + 1;
            uVar7 = extraout_x1_00;
          } while (iVar10 < iVar5 / 6);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < iVar4 / 6);
    }
  }
  Shop_FurnishCeiling(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x634f24` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 1 | `0x634f28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x634f28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x634f38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x634f38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x634f48` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer subtraction |
| 6 | `0x634f48` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x634f4c` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 8 | `0x634f50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x634f50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x634f60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x634f60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x634f70` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer subtraction |
| 13 | `0x634f70` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x634f74` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (con...` | Direct function call |
| 15 | `0x634f78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x634f78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x634f88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x634f88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x634f8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x634f8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x634f98` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Integer subtraction |
| 22 | `0x634f98` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x634f9c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer subtraction |
| 24 | `0x634f9c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x634fa0` | **CALL** | `` | `(ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (uni...` | Direct function call |
| 26 | `0x634fa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x634fa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x634fb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x634fb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x634fc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32cd70, 8), (unique, 0x100000a6, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 31 | `0x634fc0` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x634fc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x634fc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x634fc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 35 | `0x634fc8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x634fc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x839, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x634fd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x634fd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x634fdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32cd70, 8), (unique, 0x100000ae, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 40 | `0x634fdc` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(const, 0x0, 8), (const, 0xd24888, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x634fe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 42 | `0x634fe0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x634fe0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x83a, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x634fe8` | **CALL** | `` | `(ram, 0x6350d0, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x634fe8` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x634fec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x634fec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x634ff0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x634ff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x634ff4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xb, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 51 | `0x634ff4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x634ff8` | **CBRANCH** | `` | `(ram, 0x6350b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 53 | `0x634ffc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x634ffc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x635000` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (register, 0x40b0, 4)` | Unsigned integer less-than (<) |
| 56 | `0x635000` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x635004` | **CBRANCH** | `` | `(ram, 0x6350b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 58 | `0x63500c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Integer subtraction |
| 59 | `0x635014` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0x6, 4)` | Integer subtraction |
| 60 | `0x635028` | **INT_SDIV** | `(unique, 0x10000091, 4)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Signed integer division |
| 61 | `0x635034` | **INT_SDIV** | `(unique, 0x10000099, 4)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Signed integer division |
| 62 | `0x63503c` | **INT_SREM** | `(unique, 0x51400, 4)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Signed integer remainder / modulo |
| 63 | `0x635040` | **INT_SREM** | `(unique, 0x51400, 4)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Signed integer remainder / modulo |
| 64 | `0x635044` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x51400, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 65 | `0x635048` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 66 | `0x635048` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x51400, 4), (const, 0x1, 4)` | Integer addition |
| 67 | `0x635048` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x51400, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x63504c` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x51400, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 69 | `0x635050` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 70 | `0x635050` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x51400, 4), (const, 0x1, 4)` | Integer addition |
| 71 | `0x635050` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x51400, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x635054` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 73 | `0x635058` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 74 | `0x63505c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x635060` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x1000008d, 4), (const, 0x6, 4)` | Integer addition |
| 76 | `0x635064` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x26500, 4), (const, 0x6, 4)` | Integer addition |
| 77 | `0x635064` | **COPY** | `(unique, 0x1000014e, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 78 | `0x635068` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xb, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 79 | `0x635068` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x1000014e, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x635068` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x63506c` | **CBRANCH** | `` | `(ram, 0x6350a4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 82 | `0x635074` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x635078` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x40b8, 4), (const, 0x6, 4)` | Integer multiplication |
| 84 | `0x635078` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x22f00, 4), (unique, 0x51200, 4)` | Integer addition |
| 85 | `0x63507c` | **COPY** | `(unique, 0x10000156, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 86 | `0x635080` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x635080` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x1000013e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x635080` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x635080` | **MULTIEQUAL** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000156, 4), (unique, 0x10000081, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x635080` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x839, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x635090` | **CALL** | `` | `(ram, 0x635b20, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 92 | `0x635090` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x635090` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x635090` | **INT_SEXT** | `(register, 0x4020, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 95 | `0x635094` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 96 | `0x6350a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000099, 4)` | Signed integer less-than (<) |
| 97 | `0x6350a0` | **CBRANCH** | `` | `(ram, 0x635080, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6350a0` | **COPY** | `(unique, 0x1000013e, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 99 | `0x6350a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 100 | `0x6350a4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x1000013e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6350ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000091, 4)` | Signed integer less-than (<) |
| 102 | `0x6350ac` | **CBRANCH** | `` | `(ram, 0x635068, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6350cc` | **CALL** | `` | `(ram, 0x326da0, 8), (register, 0x4000, 8)` | Direct function call |
| 104 | `0x6350cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SDIV | Signed integer division |
| INT_SREM | Signed integer remainder / modulo |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 303 | 925 | 622 |
| iVar10 | (register, 0x40e0, 4) | ? | — | 303 | 925 | 622 |
| iVar10 | (register, 0x40e0, 4) | ? | — | 924 | 925 | 1 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 328 | 919 | 591 |
| iVar9 | (register, 0x40b8, 4) | ? | — | 286 | 919 | 633 |
| iVar9 | (register, 0x40b8, 4) | ? | — | 918 | 919 | 1 |
| extraout_x1_00 | (register, 0x4008, 8) | ? | — | 606 | 1116 | 510 |
| extraout_x1 | (register, 0x4008, 8) | ? | — | 605 | 1118 | 513 |
| uVar8 | (register, 0x4040, 4) | ? | — | 148 | 707 | 559 |
| uVar7 | (unique, 0x1000013e, 8) | ? | — | 608 | 1116 | 508 |
| uVar7 | (unique, 0x1000014e, 8) | ? | — | 611 | 1118 | 507 |
| uVar7 | (register, 0x4008, 8) | ? | — | 598 | 609 | 11 |
| uVar7 | (register, 0x4008, 8) | ? | — | 608 | 611 | 3 |
| uVar7 | (register, 0x4008, 8) | ? | — | 608 | 611 | 3 |
| iVar5 | (unique, 0x78c00, 4) | ? | — | 180 | 934 | 754 |
| iVar4 | (unique, 0x78c00, 4) | ? | — | 175 | 932 | 757 |
| iVar6 | (register, 0x4000, 4) | ? | — | 122 | 461 | 339 |
| iVar6 | (register, 0x4000, 4) | ? | — | 135 | 462 | 327 |
| tileY | (unique, 0x10000081, 4) | ? | — | 258 | 931 | 673 |
| tileY | (unique, 0x1000008d, 4) | ? | — | 258 | 931 | 673 |
| tileY | (unique, 0x10000156, 4) | ? | — | 931 | 1119 | 188 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 160 | 829 | 669 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 251 | 432 | 181 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 247 | 432 | 185 |
| iVar3 | (unique, 0x51400, 4) | ? | — | 215 | 432 | 217 |
| iVar2 | (unique, 0x34700, 4) | ? | — | 249 | 434 | 185 |
| iVar2 | (unique, 0x34700, 4) | ? | — | 231 | 434 | 203 |
| iVar2 | (unique, 0x51400, 4) | ? | — | 210 | 434 | 224 |
| this | (register, 0x4000, 8) | ? | — | 54 | 1115 | 1061 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar10 | (register, 0x40e0, 4) | 0x635080 | INT_ADD@0x635094 |
| iVar9 | (register, 0x40b8, 4) | 0x635068 | INT_MULT@0x635078, INT_ADD@0x6350a4 |
| uVar7 | (register, 0x4008, 8) | 0x635080 | SUBPIECE@0x635090 |
| uVar7 | (register, 0x4008, 8) | 0x6350a4 | MULTIEQUAL@0x635068 |
| uVar7 | (register, 0x4008, 8) | 0x635068 | MULTIEQUAL@0x635080, MULTIEQUAL@0x6350a4 |
| tileY | (unique, 0x1000008d, 4) | 0x635080 | INT_ADD@0x635060 |
| iVar3 | (unique, 0x34700, 4) | 0x635050 | INT_SRIGHT@0x635058 |
| iVar2 | (unique, 0x34700, 4) | 0x635048 | INT_SRIGHT@0x635054 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 86

## Decompiler AST

Nodes: 223 | Edges: 222

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x634eec | — |
| block_1 | BlockNode | B1 | 0x634ffc | — |
| block_2 | BlockNode | B2 | 0x635008 | — |
| block_3 | BlockNode | B3 | 0x635048 | — |
| block_4 | BlockNode | B4 | 0x635048 | — |
| block_5 | BlockNode | B5 | 0x635050 | — |
| block_6 | BlockNode | B6 | 0x635050 | — |
| block_7 | BlockNode | B7 | 0x635068 | — |
| block_8 | BlockNode | B8 | 0x635070 | — |
| block_9 | BlockNode | B9 | 0x635080 | — |
| block_10 | BlockNode | B10 | 0x6350a4 | — |
| block_11 | BlockNode | B11 | 0x6350b0 | — |
| stmt_0 | StmtNode | call | 0x634f24 | 0 |
| expr_1 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_2 | StmtNode | load | 0x634f28 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x634f28 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x634f38 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x634f38 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x634f48 | 5 |
| expr_11 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x634f48 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | call | 0x634f4c | 7 |
| expr_15 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique, 0x7... | — | — |
| stmt_16 | StmtNode | load | 0x634f50 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x634f50 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | load | 0x634f60 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x634f60 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x634f70 | 12 |
| expr_25 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x634f70 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | call | 0x634f74 | 14 |
| expr_29 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (const,... | — | — |
| stmt_30 | StmtNode | load | 0x634f78 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x634f78 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | load | 0x634f88 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x634f88 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_38 | StmtNode | load | 0x634f8c | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x634f8c | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x634f98 | 21 |
| expr_43 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x634f98 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x634f9c | 23 |
| expr_47 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x634f9c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | call | 0x634fa0 | 25 |
| expr_51 | ExprNode | None (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (unique... | — | — |
| stmt_52 | StmtNode | load | 0x634fa4 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x634fa4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | load | 0x634fb4 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x634fb4 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_60 | StmtNode | call | 0x634fc0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x32cd70, 8), (unique, 0x100000a6, 8), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x634fc0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a6, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_64 | StmtNode | load | 0x634fc4 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x634fc4 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | store | 0x634fc8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x634fc8 | 35 |
| expr_71 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x634fc8 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x839, 8) | — | — |
| stmt_74 | StmtNode | load | 0x634fd4 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x634fd4 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_78 | StmtNode | call | 0x634fdc | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x32cd70, 8), (unique, 0x100000ae, 8), (const, 0x... | — | — |
| stmt_80 | StmtNode | assignment | 0x634fdc | 40 |
| expr_81 | ExprNode | (unique, 0x100000ae, 8) (const, 0x0, 8), (const, 0xd24888, 8) | — | — |
| stmt_82 | StmtNode | store | 0x634fe0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x634fe0 | 42 |
| expr_85 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x634fe0 | 43 |
| expr_87 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x83a, 8) | — | — |
| stmt_88 | StmtNode | call | 0x634fe8 | 44 |
| expr_89 | ExprNode | None (ram, 0x6350d0, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x634fe8 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x8d, 4) | — | — |
| stmt_92 | StmtNode | load | 0x634fec | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x634fec | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | load | 0x634ff0 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x634ff0 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x634ff4 | 50 |
| expr_101 | ExprNode | (register, 0x105, 1) (const, 0xb, 4), (register, 0x4040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x634ff4 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x634ff8 | 52 |
| expr_105 | ExprNode | None (ram, 0x6350b0, 1), (register, 0x105, 1) | — | — |
| stmt_106 | StmtNode | load | 0x634ffc | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x634ffc | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x635000 | 55 |
| expr_111 | ExprNode | (register, 0x105, 1) (const, 0x6, 4), (register, 0x40b0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x635000 | 56 |
| expr_113 | ExprNode | (register, 0x40b0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x635004 | 57 |
| expr_115 | ExprNode | None (ram, 0x6350b0, 1), (register, 0x105, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x63500c | 58 |
| expr_117 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x6, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x635014 | 59 |
| expr_119 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0x6, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x635028 | 60 |
| expr_121 | ExprNode | (unique, 0x10000091, 4) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x635034 | 61 |
| expr_123 | ExprNode | (unique, 0x10000099, 4) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x63503c | 62 |
| expr_125 | ExprNode | (unique, 0x51400, 4) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x635040 | 63 |
| expr_127 | ExprNode | (unique, 0x51400, 4) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x635044 | 64 |
| expr_129 | ExprNode | (register, 0x107, 1) (unique, 0x51400, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x635048 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x635048 | 66 |
| expr_133 | ExprNode | (unique, 0x34700, 4) (unique, 0x51400, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x635048 | 67 |
| expr_135 | ExprNode | (unique, 0x34700, 4) (unique, 0x51400, 4), (unique, 0x34700, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x63504c | 68 |
| expr_137 | ExprNode | (register, 0x107, 1) (unique, 0x51400, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x635050 | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x635050 | 70 |
| expr_141 | ExprNode | (unique, 0x34700, 4) (unique, 0x51400, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x635050 | 71 |
| expr_143 | ExprNode | (unique, 0x34700, 4) (unique, 0x51400, 4), (unique, 0x34700, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x635054 | 72 |
| expr_145 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x635058 | 73 |
| expr_147 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x63505c | 74 |
| expr_149 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x635060 | 75 |
| expr_151 | ExprNode | (unique, 0x10000081, 4) (unique, 0x1000008d, 4), (const, 0x6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x635064 | 76 |
| expr_153 | ExprNode | (unique, 0x22f00, 4) (unique, 0x26500, 4), (const, 0x6, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x635064 | 77 |
| expr_155 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x635068 | 78 |
| expr_157 | ExprNode | (register, 0x105, 1) (const, 0xb, 1), (unique, 0x4a100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x635068 | 79 |
| expr_159 | ExprNode | (register, 0x4008, 8) (unique, 0x1000014e, 8), (register, 0x4008, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x635068 | 80 |
| expr_161 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x63506c | 81 |
| expr_163 | ExprNode | None (ram, 0x6350a4, 1), (register, 0x105, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x635074 | 82 |
| expr_165 | ExprNode | (register, 0x40e0, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x635078 | 83 |
| expr_167 | ExprNode | (unique, 0x51200, 4) (register, 0x40b8, 4), (const, 0x6, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x635078 | 84 |
| expr_169 | ExprNode | (unique, 0x51400, 4) (unique, 0x22f00, 4), (unique, 0x51200, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x63507c | 85 |
| expr_171 | ExprNode | (unique, 0x10000156, 4) (unique, 0x26500, 4) | — | — |
| stmt_172 | StmtNode | load | 0x635080 | 86 |
| expr_173 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x635080 | 87 |
| expr_175 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x1000013e, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x635080 | 88 |
| expr_177 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x635080 | 89 |
| expr_179 | ExprNode | (unique, 0x1000008d, 4) (unique, 0x10000156, 4), (unique, 0x10000081, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x635080 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x839, 8) | — | — |
| stmt_182 | StmtNode | call | 0x635090 | 91 |
| expr_183 | ExprNode | None (ram, 0x635b20, 8), (register, 0x4000, 8), (register, 0x4008, 4), (uniqu... | — | — |
| stmt_184 | StmtNode | assignment | 0x635090 | 92 |
| expr_185 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x635090 | 93 |
| expr_187 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x12b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x635090 | 94 |
| expr_189 | ExprNode | (register, 0x4020, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x635094 | 95 |
| expr_191 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6350a0 | 96 |
| expr_193 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x10000099, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x6350a0 | 97 |
| expr_195 | ExprNode | None (ram, 0x635080, 1), (unique, 0x2400, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6350a0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4008, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6350a4 | 99 |
| expr_199 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6350a4 | 100 |
| expr_201 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (unique, 0x1000013e, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6350ac | 101 |
| expr_203 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x10000091, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x6350ac | 102 |
| expr_205 | ExprNode | None (ram, 0x635068, 1), (unique, 0x2400, 1) | — | — |
| stmt_206 | StmtNode | call | 0x6350cc | 103 |
| expr_207 | ExprNode | None (ram, 0x326da0, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | return | 0x6350cc | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x634f24 | (ram, 0x330b90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 1 | 0x634f28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x634f28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x634f38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x634f38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 5 | 0x634f48 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 6 | 0x634f48 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x634f4c | (ram, 0x330b90, 8)((register, 0x4000, 8), (const, 0x0, 4), (unique, 0x78c00, 4), (const, 0x2, 4), (const, 0x2, 4), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (const, 0x0, 4), (unique... | inferred |
| 8 | 0x634f50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x634f50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x634f60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x634f60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 12 | 0x634f70 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 13 | 0x634f70 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 14 | 0x634f74 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (const, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (c... | inferred |
| 15 | 0x634f78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x634f78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 17 | 0x634f88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x634f88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 19 | 0x634f8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x634f8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 21 | 0x634f98 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x2, 4) | exact |
| 22 | 0x634f98 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 23 | 0x634f9c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 24 | 0x634f9c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 25 | 0x634fa0 | (ram, 0x330b90, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (unique, 0x78c00, 4), (const, 0x2, 4), (const, 0x2, 4), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x330b90, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (u... | inferred |
| 26 | 0x634fa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x634fa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 28 | 0x634fb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x634fb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 30 | 0x634fc0 | (register, 0x4000, 4) = (ram, 0x32cd70, 8)((unique, 0x100000a6, 8), (const, 0x1, 4), (const, 0x0, 4), (unique, 0x4a100, 1)) | (register, 0x4000, 4) | (ram, 0x32cd70, 8), (unique, 0x100000a6, 8), (const, 0x1, 4), (cons... | inferred |
| 31 | 0x634fc0 | (unique, 0x100000a6, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x100000a6, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 32 | 0x634fc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x634fc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 34 | 0x634fc8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 35 | 0x634fc8 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 36 | 0x634fc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x839, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x839, 8) | inferred |
| 37 | 0x634fd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x634fd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 39 | 0x634fdc | (register, 0x4000, 4) = (ram, 0x32cd70, 8)((unique, 0x100000ae, 8), (const, 0x1, 4), (const, 0x1, 4), (unique, 0x4a100, 1)) | (register, 0x4000, 4) | (ram, 0x32cd70, 8), (unique, 0x100000ae, 8), (const, 0x1, 4), (cons... | inferred |
| 40 | 0x634fdc | (unique, 0x100000ae, 8) = ptrsub((const, 0x0, 8), (const, 0xd24888, 8)) | (unique, 0x100000ae, 8) | (const, 0x0, 8), (const, 0xd24888, 8) | inferred |
| 41 | 0x634fe0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 42 | 0x634fe0 | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 43 | 0x634fe0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x83a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x83a, 8) | inferred |
| 44 | 0x634fe8 | (ram, 0x6350d0, 8)((register, 0x4000, 8)) |  | (ram, 0x6350d0, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x634fe8 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x8d, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x8d, 4) | inferred |
| 46 | 0x634fec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x634fec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 48 | 0x634ff0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x634ff0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 50 | 0x634ff4 | (register, 0x105, 1) = int_less((const, 0xb, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (const, 0xb, 4), (register, 0x4040, 4) | inferred |
| 51 | 0x634ff4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 52 | 0x634ff8 | if ((register, 0x105, 1)) goto (ram, 0x6350b0, 1) |  | (ram, 0x6350b0, 1), (register, 0x105, 1) | inferred |
| 53 | 0x634ffc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x634ffc | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 55 | 0x635000 | (register, 0x105, 1) = int_less((const, 0x6, 4), (register, 0x40b0, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (register, 0x40b0, 4) | inferred |
| 56 | 0x635000 | (register, 0x40b0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40b0, 4) | (unique, 0x4a100, 1) | inferred |
| 57 | 0x635004 | if ((register, 0x105, 1)) goto (ram, 0x6350b0, 1) |  | (ram, 0x6350b0, 1), (register, 0x105, 1) | inferred |
| 58 | 0x63500c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x6, 4) | exact |
| 59 | 0x635014 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) - (const, 0x6, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0x6, 4) | exact |
| 60 | 0x635028 | (unique, 0x10000091, 4) = int_sdiv((unique, 0x78c00, 4), (const, 0x6, 4)) | (unique, 0x10000091, 4) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 61 | 0x635034 | (unique, 0x10000099, 4) = int_sdiv((unique, 0x78c00, 4), (const, 0x6, 4)) | (unique, 0x10000099, 4) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 62 | 0x63503c | (unique, 0x51400, 4) = int_srem((unique, 0x78c00, 4), (const, 0x6, 4)) | (unique, 0x51400, 4) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 63 | 0x635040 | (unique, 0x51400, 4) = int_srem((unique, 0x78c00, 4), (const, 0x6, 4)) | (unique, 0x51400, 4) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 64 | 0x635044 | (register, 0x107, 1) = int_sless((unique, 0x51400, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x51400, 4), (const, 0x0, 4) | inferred |
| 65 | 0x635048 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 66 | 0x635048 | (unique, 0x34700, 4) = (unique, 0x51400, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x51400, 4), (const, 0x1, 4) | exact |
| 67 | 0x635048 | (unique, 0x34700, 4) = phi((unique, 0x51400, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x51400, 4), (unique, 0x34700, 4) | inferred |
| 68 | 0x63504c | (register, 0x107, 1) = int_sless((unique, 0x51400, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x51400, 4), (const, 0x0, 4) | inferred |
| 69 | 0x635050 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 70 | 0x635050 | (unique, 0x34700, 4) = (unique, 0x51400, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x51400, 4), (const, 0x1, 4) | exact |
| 71 | 0x635050 | (unique, 0x34700, 4) = phi((unique, 0x51400, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x51400, 4), (unique, 0x34700, 4) | inferred |
| 72 | 0x635054 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 73 | 0x635058 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 74 | 0x63505c | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x635060 | (unique, 0x10000081, 4) = (unique, 0x1000008d, 4) + (const, 0x6, 4) | (unique, 0x10000081, 4) | (unique, 0x1000008d, 4), (const, 0x6, 4) | exact |
| 76 | 0x635064 | (unique, 0x22f00, 4) = (unique, 0x26500, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (unique, 0x26500, 4), (const, 0x6, 4) | exact |
| 77 | 0x635064 | (unique, 0x1000014e, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000014e, 8) | (register, 0x4008, 8) | inferred |
| 78 | 0x635068 | (register, 0x105, 1) = int_less((const, 0xb, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0xb, 1), (unique, 0x4a100, 1) | inferred |
| 79 | 0x635068 | (register, 0x4008, 8) = phi((unique, 0x1000014e, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x1000014e, 8), (register, 0x4008, 8) | inferred |
| 80 | 0x635068 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 81 | 0x63506c | if ((register, 0x105, 1)) goto (ram, 0x6350a4, 1) |  | (ram, 0x6350a4, 1), (register, 0x105, 1) | inferred |
| 82 | 0x635074 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x635078 | (unique, 0x51200, 4) = int_mult((register, 0x40b8, 4), (const, 0x6, 4)) | (unique, 0x51200, 4) | (register, 0x40b8, 4), (const, 0x6, 4) | inferred |
| 84 | 0x635078 | (unique, 0x51400, 4) = (unique, 0x22f00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x22f00, 4), (unique, 0x51200, 4) | exact |
| 85 | 0x63507c | (unique, 0x10000156, 4) = copy((unique, 0x26500, 4)) | (unique, 0x10000156, 4) | (unique, 0x26500, 4) | inferred |
| 86 | 0x635080 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x635080 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x1000013e, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x1000013e, 8) | inferred |
| 88 | 0x635080 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x22f00, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x22f00, 4) | inferred |
| 89 | 0x635080 | (unique, 0x1000008d, 4) = phi((unique, 0x10000156, 4), (unique, 0x10000081, 4)) | (unique, 0x1000008d, 4) | (unique, 0x10000156, 4), (unique, 0x10000081, 4) | inferred |
| 90 | 0x635080 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x839, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x839, 8) | inferred |
| 91 | 0x635090 | (ram, 0x635b20, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x51400, 4), (unique, 0x10000081, 4), (register, 0x4020, 4)) |  | (ram, 0x635b20, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 92 | 0x635090 | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 93 | 0x635090 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x12b, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x12b, 4) | inferred |
| 94 | 0x635090 | (register, 0x4020, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4020, 4) | (unique, 0x4ab00, 1) | inferred |
| 95 | 0x635094 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 96 | 0x6350a0 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x10000099, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x10000099, 4) | inferred |
| 97 | 0x6350a0 | if ((unique, 0x2400, 1)) goto (ram, 0x635080, 1) |  | (ram, 0x635080, 1), (unique, 0x2400, 1) | inferred |
| 98 | 0x6350a0 | (unique, 0x1000013e, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000013e, 8) | (register, 0x4008, 8) | inferred |
| 99 | 0x6350a4 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 100 | 0x6350a4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (unique, 0x1000013e, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (unique, 0x1000013e, 8) | inferred |
| 101 | 0x6350ac | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x10000091, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x10000091, 4) | inferred |
| 102 | 0x6350ac | if ((unique, 0x2400, 1)) goto (ram, 0x635068, 1) |  | (ram, 0x635068, 1), (unique, 0x2400, 1) | inferred |
| 103 | 0x6350cc | (ram, 0x326da0, 8)((register, 0x4000, 8)) |  | (ram, 0x326da0, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x6350cc | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x634eec\n0x634ff8"]
    BB1["Block 1\n0x634ffc\n0x635004"]
    BB2["Block 2\n0x635008\n0x635048"]
    BB3["Block 3\n0x635048\n0x635048"]
    BB4["Block 4\n0x635048\n0x635050"]
    BB5["Block 5\n0x635050\n0x635050"]
    BB6["Block 6\n0x635050\n0x635064"]
    BB7["Block 7\n0x635068\n0x63506c"]
    BB8["Block 8\n0x635070\n0x63507c"]
    BB9["Block 9\n0x635080\n0x6350a0"]
    BB10["Block 10\n0x6350a4\n0x6350ac"]
    BB11["Block 11\n0x6350b0\n0x6350cc"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x634eec | 0x634ff8 | 0 | 2 |
| 1 | 0x634ffc | 0x635004 | 1 | 2 |
| 2 | 0x635008 | 0x635048 | 1 | 2 |
| 3 | 0x635048 | 0x635048 | 1 | 1 |
| 4 | 0x635048 | 0x635050 | 2 | 2 |
| 5 | 0x635050 | 0x635050 | 1 | 1 |
| 6 | 0x635050 | 0x635064 | 2 | 1 |
| 7 | 0x635068 | 0x63506c | 2 | 2 |
| 8 | 0x635070 | 0x63507c | 1 | 1 |
| 9 | 0x635080 | 0x6350a0 | 2 | 2 |
| 10 | 0x6350a4 | 0x6350ac | 2 | 2 |
| 11 | 0x6350b0 | 0x6350cc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x634eec\n0x634ffb"]
    BB1["Block 1\n0x634ffc\n0x635007"]
    BB2["Block 2\n0x635008\n0x635067"]
    BB3["Block 3\n0x635068\n0x63506f"]
    BB4["Block 4\n0x635070\n0x63507f"]
    BB5["Block 5\n0x635080\n0x6350a3"]
    BB6["Block 6\n0x6350a4\n0x6350af"]
    BB7["Block 7\n0x6350b0\n0x6350cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x634eec | 0x634ffb | 68 |
| 1 | 0x634ffc | 0x635007 | 3 |
| 2 | 0x635008 | 0x635067 | 24 |
| 3 | 0x635068 | 0x63506f | 2 |
| 4 | 0x635070 | 0x63507f | 4 |
| 5 | 0x635080 | 0x6350a3 | 9 |
| 6 | 0x6350a4 | 0x6350af | 3 |
| 7 | 0x6350b0 | 0x6350cf | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |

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
| call_arg | callee: (ram, 0x32cd70, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32cd70, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x6350d0, 8) |
| call_arg | callee: (ram, 0x635b20, 8) |
| call_arg | callee: (ram, 0x326da0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FurnishOffice["FurnishOffice"]
    FurnishOffice_caller["FurnishOffice"]
    FurnishOffice_caller --> FurnishOffice
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishOffice -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishOffice -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishOffice -->|"call"| SetTilesStatus_callee
    SetTilesStatus_callee["SetTilesStatus"]
    FurnishOffice -->|"call"| SetTilesStatus_callee
    GetRandomId_callee["GetRandomId"]
    FurnishOffice -->|"call"| GetRandomId_callee
    GetRandomId_callee["GetRandomId"]
    FurnishOffice -->|"call"| GetRandomId_callee
    Office_FurnishEdges_callee["Office_FurnishEdges"]
    FurnishOffice -->|"call"| Office_FurnishEdges_callee
    Office_PlaceDeskQuad_callee["Office_PlaceDeskQuad"]
    FurnishOffice -->|"call"| Office_PlaceDeskQuad_callee
    Shop_FurnishCeiling_callee["Shop_FurnishCeiling"]
    FurnishOffice -->|"call"| Shop_FurnishCeiling_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FurnishOffice` | `Interior_c` | `0x322a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x634f24` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x634f4c` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x634f74` | No | Yes | SetTilesStatus |
| `SetTilesStatus` | `Interior_c` | `0x330b90` | `0x634fa0` | No | Yes | SetTilesStatus |
| `GetRandomId` | `FurnitureManager_c` | `0x32cd70` | `0x634fc0` | No | Yes | GetRandomId |
| `GetRandomId` | `FurnitureManager_c` | `0x32cd70` | `0x634fdc` | No | Yes | GetRandomId |
| `Office_FurnishEdges` | `Interior_c` | `0x6350d0` | `0x634fe8` | No | No |  |
| `Office_PlaceDeskQuad` | `Interior_c` | `0x635b20` | `0x635090` | No | No |  |
| `Shop_FurnishCeiling` | `Interior_c` | `0x326da0` | `0x6350cc` | No | Yes | Shop_FurnishCeiling |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9425f0` | — | — | DATA | No | Yes |
| `0x322a8c` | Interior_c::FurnishOffice | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a8c8` | — | — | INDIRECTION | No | Yes |
| `0x8d8ca8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | Interior_c::FurnishOffice | Interior_c | WRITE | Yes | Yes |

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

