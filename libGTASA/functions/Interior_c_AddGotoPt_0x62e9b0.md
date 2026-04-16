# Function: `AddGotoPt`

> **Qualified Name:** `Interior_c::AddGotoPt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62e9b0` |
| **Signature** | `void AddGotoPt(Interior_c * this, int32 tileX, int32 tileY, float offsetX, float offsetY)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x62e9b0` .. `0x62eb3b` |

## Function Metadata

**Comment:**

Interior.cpp:1884
DWARF DIE: b3a523
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AddGotoPt(Interior_c * this, int32 tileX, int32 tileY, float offsetX, float offsetY)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62e9b0
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void AddGotoPt(Interior_c * this, int32 tileX, int32 tileY, float offsetX, float offsetY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: Interior_c * | Interior_c
 * TYPE: char | char
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: uint8 * | uint8
 * TYPE: CInteriorAttr * | CInteriorAttr
 * TYPE: typedef int8 char | typedef int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:1884
   DWARF DIE: b3a523
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AddGotoPt(Interior_c * this, int32 tileX, int32 tileY, float
   offsetX, float offsetY) */

void __thiscall
Interior_c::AddGotoPt(Interior_c *this,int32 tileX,int32 tileY,float offsetX,float offsetY)

{
  uint8 uVar1;
  char cVar2;
  int8 iVar3;
  CInteriorAttr *pCVar4;
  uint8 *puVar5;
  RwV3d local_40;
  
  if (this->m_numGotoPts < '\x10') {
                    /* Begin: inline int32 GetTileStatus(Interior_c * this, int32 x, int32 y) */
    pCVar4 = this->m_box;
                    /* Begin: inline int32 GetTileStatus(Interior_c * this, int32 x, int32 y) */
    if ((tileX < (int)(uint)pCVar4->m_width) &&
       ((((-1 < tileX && ((uint)tileY < (uint)pCVar4->m_depth)) &&
         (this->m_tiles[tileX][tileY] == '\x03')) ||
        (((-1 < tileX && ((uint)tileY < (uint)pCVar4->m_depth)) &&
         (this->m_tiles[tileX][tileY] == '\a')))))) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwV3d pos@[???] */
                    /* Begin: inline void GetTileCentre(Interior_c * this, float x, float y, RwV3d *
                       centre) */
      local_40.x = (float)tileX + offsetX + (float)(int)-(uint)pCVar4->m_width * 0.5 + 0.5;
      local_40.y = (float)tileY + offsetY + (float)(int)-(uint)pCVar4->m_depth * 0.5 + 0.5;
      local_40.z = (float)(int)-(uint)pCVar4->m_height * 0.5;
      RwV3dTransformPoints(&local_40,&local_40,1,&this->m_mat);
      cVar2 = this->m_numGotoPts;
                    /* Begin: inline void SetTilesStatus(Interior_c * this, int32 x, int32 y, int32
                       w, int32 d, int32 status, bool8 force) */
      this->m_gotoPts[cVar2].pos.z = local_40.z;
      this->m_gotoPts[cVar2].pos.x = local_40.x;
      this->m_gotoPts[cVar2].pos.y = local_40.y;
      iVar3 = this->m_numGotoPts;
      this->m_gotoPts[iVar3].tileX = (int8)tileX;
      this->m_gotoPts[iVar3].tileY = (int8)tileY;
      if (((-1 < (tileY | tileX)) && (tileX < (int)(uint)this->m_box->m_width)) &&
         (tileY < (int)(uint)this->m_box->m_depth)) {
                    /* Begin: lexical_block_2_1_0
                       Unresolved local var: int32 i@[???] */
        puVar5 = this->m_tiles[tileX] + tileY;
        uVar1 = *puVar5;
        if ((uVar1 == '\x03') || (uVar1 == '\0')) {
          *puVar5 = '\x04';
          iVar3 = this->m_numGotoPts;
        }
      }
      this->m_numGotoPts = iVar3 + '\x01';
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62e9b0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x62e9b0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62e9c8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x62e9c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x434, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x62e9d8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x10, 1)` | Signed integer less-than (<) |
| 5 | `0x62e9d8` | **CBRANCH** | `` | `(ram, 0x62eb28, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 6 | `0x62e9dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x62e9dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x62e9e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x62e9e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x62e9e4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x62e9e8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (unique, 0x1000027e, 4)` | Signed integer less-than (<) |
| 12 | `0x62e9e8` | **CBRANCH** | `` | `(ram, 0x62eb28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x62e9e8` | **CAST** | `(unique, 0x1000027e, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 14 | `0x62e9ec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 15 | `0x62e9ec` | **CBRANCH** | `` | `(ram, 0x62ea14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x62e9f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x62e9f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x62e9f4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x62e9f8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10000282, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 20 | `0x62e9f8` | **CBRANCH** | `` | `(ram, 0x62ea14, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 21 | `0x62e9f8` | **CAST** | `(unique, 0x10000282, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 22 | `0x62ea00` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x62ea04` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x62ea08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x62ea08` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x62ea08` | **PTRADD** | `(unique, 0x100001ce, 8)` | `(unique, 0x1000009e, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x62ea08` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x62ea08` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d6, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x62ea0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 30 | `0x62ea10` | **CBRANCH** | `` | `(ram, 0x62ea3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x62ea14` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 32 | `0x62ea14` | **CBRANCH** | `` | `(ram, 0x62eb28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x62ea18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x62ea18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x62ea1c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x62ea20` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10000286, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 37 | `0x62ea20` | **CBRANCH** | `` | `(ram, 0x62eb28, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 38 | `0x62ea20` | **CAST** | `(unique, 0x10000286, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 39 | `0x62ea28` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x62ea2c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x62ea30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x62ea30` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x62ea30` | **PTRADD** | `(unique, 0x100001e6, 8)` | `(unique, 0x100000ce, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x62ea30` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x62ea30` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ee, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x62ea34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 47 | `0x62ea38` | **CBRANCH** | `` | `(ram, 0x62eb28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x62ea3c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 49 | `0x62ea40` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 50 | `0x62ea40` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x62ea48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 52 | `0x62ea4c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x1000028a, 4)` | P-code operation |
| 53 | `0x62ea4c` | **CAST** | `(unique, 0x1000028a, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 54 | `0x62ea50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 55 | `0x62ea50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 56 | `0x62ea54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 57 | `0x62ea5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x62ea5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x62ea60` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 60 | `0x62ea64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 61 | `0x62ea68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x62ea6c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 63 | `0x62ea6c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 64 | `0x62ea70` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000028e, 4)` | P-code operation |
| 65 | `0x62ea70` | **CAST** | `(unique, 0x1000028e, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 66 | `0x62ea74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 67 | `0x62ea74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x62ea78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 69 | `0x62ea80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x62ea80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x62ea90` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 72 | `0x62ea90` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x62ea94` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000292, 4)` | P-code operation |
| 74 | `0x62ea94` | **CAST** | `(unique, 0x10000292, 4)` | `(unique, 0x56900, 4)` | Type cast without changing bit representation |
| 75 | `0x62ea98` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 76 | `0x62eaa0` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0...` | Direct function call |
| 77 | `0x62eaa0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x62eaa0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5000, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x62eaa0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5000, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x62eaa4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x62eaa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x434, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x62eaa4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 83 | `0x62eaa4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 84 | `0x62eab0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4010, 4), (register, 0x4008, 4)` | Bitwise OR |
| 85 | `0x62eab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4)` | Store value to memory address |
| 86 | `0x62eab8` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x62eab8` | **PTRADD** | `(unique, 0x100001fe, 8)` | `(unique, 0x10000126, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x62eab8` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100001fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x62eab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000206, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x62eac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000266, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 91 | `0x62eac0` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x62eac0` | **PTRADD** | `(unique, 0x10000216, 8)` | `(unique, 0x1000013e, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x62eac0` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x10000216, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x62eac0` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x1000025e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x62eac0` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000216, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x62eac0` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x1000026e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x62eac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000276, 8), (stack, 0xffffffffffffffc...` | Store value to memory address |
| 98 | `0x62eac4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x62eac4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 100 | `0x62eac4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x434, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x62eacc` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(register, 0x4000, 8), (const, 0x438, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x62eacc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000015e, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x62ead0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024e, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 104 | `0x62ead0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x62ead0` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x62ead4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 107 | `0x62ead4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x62ead4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x62ead8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x5a100, 4)` | Signed integer less-than (<) |
| 110 | `0x62ead8` | **CBRANCH** | `` | `(ram, 0x62eb20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x62eadc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x62eadc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x62eae0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x62eae0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x62eae4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x62eae8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (unique, 0x10000296, 4)` | Signed integer less-than (<) |
| 117 | `0x62eae8` | **CBRANCH** | `` | `(ram, 0x62eb20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x62eae8` | **CAST** | `(unique, 0x10000296, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 119 | `0x62eaec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x62eaec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x62eaf0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x62eaf4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4010, 4), (unique, 0x1000029a, 4)` | Signed integer less-than (<) |
| 123 | `0x62eaf4` | **CBRANCH** | `` | `(ram, 0x62eb20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x62eaf4` | **CAST** | `(unique, 0x1000029a, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 125 | `0x62eafc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 126 | `0x62eb00` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 127 | `0x62eb04` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 128 | `0x62eb04` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x62eb04` | **PTRADD** | `(unique, 0x1000022e, 8)` | `(unique, 0x100001ae, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x62eb04` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x62eb04` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000236, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x62eb08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 133 | `0x62eb0c` | **CBRANCH** | `` | `(ram, 0x62eb14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x62eb10` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 135 | `0x62eb10` | **CBRANCH** | `` | `(ram, 0x62eb20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 136 | `0x62eb18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x4, 1)` | Store value to memory address |
| 137 | `0x62eb1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x62eb1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x434, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x62eb20` | **INT_ADD** | `(unique, 0x74700, 1)` | `(register, 0x4040, 1), (const, 0x1, 1)` | Integer addition |
| 140 | `0x62eb20` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4b100, 1), (unique, 0x4b100, 1), (unique, 0x4b100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x62eb24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 142 | `0x62eb24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x434, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x62eb38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT2FLOAT | P-code operation |
| INT_2COMP | Two's complement negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_40 | (register, 0x5000, 4) | ? | — | 186 | 745 | 559 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 280 | 745 | 465 |
| this | (register, 0x4000, 8) | ? | — | 777 | 821 | 44 |
| cVar2 | (unique, 0x4b100, 1) | ? | — | 252 | 841 | 589 |
| uVar1 | (unique, 0x49f00, 1) | ? | — | 355 | 368 | 13 |
| tileY | (register, 0x4010, 4) | ? | — | 86 | 851 | 765 |
| tileX | (register, 0x4008, 4) | ? | — | 57 | 513 | 456 |
| offsetY | (register, 0x5020, 4) | ? | — | 201 | 201 | 0 |
| offsetX | (register, 0x5000, 4) | ? | — | 174 | 174 | 0 |
| puVar5 | (register, 0x4048, 8) | ? | — | 355 | 836 | 481 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 43 | 794 | 751 |
| iVar3 | (unique, 0x4a100, 1) | ? | — | 375 | 742 | 367 |
| iVar3 | (unique, 0x4b100, 1) | ? | — | 282 | 742 | 460 |
| iVar3 | (register, 0x4040, 1) | ? | — | 380 | 742 | 362 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |
| tileY | typedef int32 sdword | 1 |
| tileX | typedef int32 sdword | 1 |
| offsetY | float | 1 |
| offsetX | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x4040, 1) | 0x62eb20 | INT_ADD@0x62eb20 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 64

## Decompiler AST

Nodes: 305 | Edges: 304

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62e9b0 | — |
| block_1 | BlockNode | B1 | 0x62e9dc | — |
| block_2 | BlockNode | B2 | 0x62e9ec | — |
| block_3 | BlockNode | B3 | 0x62e9f0 | — |
| block_4 | BlockNode | B4 | 0x62e9fc | — |
| block_5 | BlockNode | B5 | 0x62ea14 | — |
| block_6 | BlockNode | B6 | 0x62ea18 | — |
| block_7 | BlockNode | B7 | 0x62ea24 | — |
| block_8 | BlockNode | B8 | 0x62ea3c | — |
| block_9 | BlockNode | B9 | 0x62eadc | — |
| block_10 | BlockNode | B10 | 0x62eaec | — |
| block_11 | BlockNode | B11 | 0x62eaf8 | — |
| block_12 | BlockNode | B12 | 0x62eb10 | — |
| block_13 | BlockNode | B13 | 0x62eb14 | — |
| block_14 | BlockNode | B14 | 0x62eb20 | — |
| block_15 | BlockNode | B15 | 0x62eb28 | — |
| stmt_0 | StmtNode | assignment | 0x62e9b0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62e9b0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x62e9c8 | 2 |
| expr_5 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x62e9c8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x434, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x62e9d8 | 4 |
| expr_9 | ExprNode | (unique, 0x2800, 1) (unique, 0x4ab00, 1), (const, 0x10, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x62e9d8 | 5 |
| expr_11 | ExprNode | None (ram, 0x62eb28, 1), (unique, 0x2800, 1) | — | — |
| stmt_12 | StmtNode | load | 0x62e9dc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x62e9dc | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x62e9e0 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62e9e0 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x62e9e4 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x62e9e8 | 11 |
| expr_23 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (unique, 0x1000027e, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x62e9e8 | 12 |
| expr_25 | ExprNode | None (ram, 0x62eb28, 1), (unique, 0x2b00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x62e9e8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000027e, 4) (register, 0x4048, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x62e9ec | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x62e9ec | 15 |
| expr_31 | ExprNode | None (ram, 0x62ea14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | load | 0x62e9f0 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x62e9f0 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x62e9f4 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x62e9f8 | 19 |
| expr_39 | ExprNode | (unique, 0x2000, 1) (unique, 0x10000282, 4), (register, 0x4050, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x62e9f8 | 20 |
| expr_41 | ExprNode | None (ram, 0x62ea14, 1), (unique, 0x2000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x62e9f8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000282, 4) (register, 0x4010, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x62ea00 | 22 |
| expr_45 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x62ea04 | 23 |
| expr_47 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_48 | StmtNode | load | 0x62ea08 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x62ea08 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x62ea08 | 26 |
| expr_53 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x1000009e, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_54 | StmtNode | assignment | 0x62ea08 | 27 |
| expr_55 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x62ea08 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d6, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | assignment | 0x62ea0c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x62ea10 | 30 |
| expr_61 | ExprNode | None (ram, 0x62ea3c, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x62ea14 | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4008, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x62ea14 | 32 |
| expr_65 | ExprNode | None (ram, 0x62eb28, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | load | 0x62ea18 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x62ea18 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x62ea1c | 35 |
| expr_71 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x62ea20 | 36 |
| expr_73 | ExprNode | (unique, 0x2000, 1) (unique, 0x10000286, 4), (register, 0x4050, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x62ea20 | 37 |
| expr_75 | ExprNode | None (ram, 0x62eb28, 1), (unique, 0x2000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x62ea20 | 38 |
| expr_77 | ExprNode | (unique, 0x10000286, 4) (register, 0x4010, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x62ea28 | 39 |
| expr_79 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x62ea2c | 40 |
| expr_81 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_82 | StmtNode | load | 0x62ea30 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x62ea30 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x62ea30 | 43 |
| expr_87 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100000ce, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_88 | StmtNode | assignment | 0x62ea30 | 44 |
| expr_89 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x62ea30 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ee, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_92 | StmtNode | assignment | 0x62ea34 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x62ea38 | 47 |
| expr_95 | ExprNode | None (ram, 0x62eb28, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x62ea3c | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (register, 0x4008, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x62ea40 | 49 |
| expr_99 | ExprNode | (unique, 0x56900, 4) (register, 0x4048, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x62ea40 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x62ea48 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x62ea4c | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (unique, 0x1000028a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x62ea4c | 53 |
| expr_107 | ExprNode | (unique, 0x1000028a, 4) (unique, 0x56900, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x62ea50 | 54 |
| expr_109 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x62ea50 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x62ea54 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_114 | StmtNode | load | 0x62ea5c | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x62ea5c | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x62ea60 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x4010, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x62ea64 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x62ea68 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x62ea6c | 62 |
| expr_125 | ExprNode | (unique, 0x56900, 4) (register, 0x4048, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x62ea6c | 63 |
| expr_127 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x62ea70 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (unique, 0x1000028e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x62ea70 | 65 |
| expr_131 | ExprNode | (unique, 0x1000028e, 4) (unique, 0x56900, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x62ea74 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x62ea74 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x62ea78 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_138 | StmtNode | load | 0x62ea80 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x62ea80 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x62ea90 | 71 |
| expr_143 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x62ea90 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x62ea94 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (unique, 0x10000292, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x62ea94 | 74 |
| expr_149 | ExprNode | (unique, 0x10000292, 4) (unique, 0x56900, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x62ea98 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_152 | StmtNode | call | 0x62eaa0 | 76 |
| expr_153 | ExprNode | None (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0x1,... | — | — |
| stmt_154 | StmtNode | assignment | 0x62eaa0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0xfa, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x62eaa0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5000, 4), (const, 0xfa, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x62eaa0 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5000, 4), (const, 0xfa, 4) | — | — |
| stmt_160 | StmtNode | load | 0x62eaa4 | 80 |
| expr_161 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x62eaa4 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x434, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x62eaa4 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x62eaa4 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x62eab0 | 84 |
| expr_169 | ExprNode | (unique, 0x5a100, 4) (register, 0x4010, 4), (register, 0x4008, 4) | — | — |
| stmt_170 | StmtNode | store | 0x62eab8 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x62eab8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x438, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x62eab8 | 87 |
| expr_175 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x10000126, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_176 | StmtNode | assignment | 0x62eab8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001fe, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x62eab8 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000206, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | store | 0x62eac0 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000266, 8), (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x62eac0 | 91 |
| expr_183 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x438, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x62eac0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000216, 8) (unique, 0x1000013e, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_186 | StmtNode | assignment | 0x62eac0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x10000216, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x62eac0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000266, 8) (unique, 0x1000025e, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x62eac0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000216, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x62eac0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000276, 8) (unique, 0x1000026e, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | store | 0x62eac0 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000276, 8), (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_196 | StmtNode | load | 0x62eac4 | 98 |
| expr_197 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x62eac4 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x62eac4 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x434, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x62eacc | 101 |
| expr_203 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4000, 8), (const, 0x438, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x62eacc | 102 |
| expr_205 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000015e, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_206 | StmtNode | store | 0x62ead0 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024e, 8), (unique, 0x74700, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x62ead0 | 104 |
| expr_209 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x62ead0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | store | 0x62ead4 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x62ead4 | 107 |
| expr_215 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x62ead4 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x62ead8 | 109 |
| expr_219 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x5a100, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x62ead8 | 110 |
| expr_221 | ExprNode | None (ram, 0x62eb20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_222 | StmtNode | load | 0x62eadc | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x62eadc | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_226 | StmtNode | load | 0x62eae0 | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x62eae0 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x62eae4 | 115 |
| expr_231 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x62eae8 | 116 |
| expr_233 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (unique, 0x10000296, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x62eae8 | 117 |
| expr_235 | ExprNode | None (ram, 0x62eb20, 1), (unique, 0x2b00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x62eae8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000296, 4) (register, 0x4050, 4) | — | — |
| stmt_238 | StmtNode | load | 0x62eaec | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x62eaec | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x62eaf0 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x62eaf4 | 122 |
| expr_245 | ExprNode | (unique, 0x2b00, 1) (register, 0x4010, 4), (unique, 0x1000029a, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x62eaf4 | 123 |
| expr_247 | ExprNode | None (ram, 0x62eb20, 1), (unique, 0x2b00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x62eaf4 | 124 |
| expr_249 | ExprNode | (unique, 0x1000029a, 4) (register, 0x4048, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x62eafc | 125 |
| expr_251 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x62eb00 | 126 |
| expr_253 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_254 | StmtNode | load | 0x62eb04 | 127 |
| expr_255 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x62eb04 | 128 |
| expr_257 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x62eb04 | 129 |
| expr_259 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x100001ae, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_260 | StmtNode | assignment | 0x62eb04 | 130 |
| expr_261 | ExprNode | (unique, 0x10000236, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x62eb04 | 131 |
| expr_263 | ExprNode | (register, 0x4048, 8) (unique, 0x10000236, 8), (unique, 0xb700, 8), (const, 0... | — | — |
| stmt_264 | StmtNode | assignment | 0x62eb08 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0x3, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x62eb0c | 133 |
| expr_267 | ExprNode | None (ram, 0x62eb14, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x62eb10 | 134 |
| expr_269 | ExprNode | (unique, 0x31300, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x62eb10 | 135 |
| expr_271 | ExprNode | None (ram, 0x62eb20, 1), (unique, 0x31300, 1) | — | — |
| stmt_272 | StmtNode | store | 0x62eb18 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x4, 1) | — | — |
| stmt_274 | StmtNode | load | 0x62eb1c | 137 |
| expr_275 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x62eb1c | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x434, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x62eb20 | 139 |
| expr_279 | ExprNode | (unique, 0x74700, 1) (register, 0x4040, 1), (const, 0x1, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x62eb20 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 1) (unique, 0x4b100, 1), (unique, 0x4b100, 1), (unique, 0x... | — | — |
| stmt_282 | StmtNode | store | 0x62eb24 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x62eb24 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x434, 8) | — | — |
| stmt_286 | StmtNode | return | 0x62eb38 | 143 |
| expr_287 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62e9b0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x62e9b0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x62e9c8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x62e9c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x434, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x434, 8) | inferred |
| 4 | 0x62e9d8 | (unique, 0x2800, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x10, 1)) | (unique, 0x2800, 1) | (unique, 0x4ab00, 1), (const, 0x10, 1) | inferred |
| 5 | 0x62e9d8 | if ((unique, 0x2800, 1)) goto (ram, 0x62eb28, 1) |  | (ram, 0x62eb28, 1), (unique, 0x2800, 1) | inferred |
| 6 | 0x62e9dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x62e9dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x62e9e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x62e9e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 10 | 0x62e9e4 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x62e9e8 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (unique, 0x1000027e, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (unique, 0x1000027e, 4) | inferred |
| 12 | 0x62e9e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x62eb28, 1) |  | (ram, 0x62eb28, 1), (unique, 0x2b00, 1) | inferred |
| 13 | 0x62e9e8 | (unique, 0x1000027e, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000027e, 4) | (register, 0x4048, 4) | inferred |
| 14 | 0x62e9ec | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4008, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4008, 4) | inferred |
| 15 | 0x62e9ec | if ((unique, 0x30c00, 1)) goto (ram, 0x62ea14, 1) |  | (ram, 0x62ea14, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x62e9f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x62e9f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 18 | 0x62e9f4 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x62e9f8 | (unique, 0x2000, 1) = int_less((unique, 0x10000282, 4), (register, 0x4050, 4)) | (unique, 0x2000, 1) | (unique, 0x10000282, 4), (register, 0x4050, 4) | inferred |
| 20 | 0x62e9f8 | if ((unique, 0x2000, 1)) goto (ram, 0x62ea14, 1) |  | (ram, 0x62ea14, 1), (unique, 0x2000, 1) | inferred |
| 21 | 0x62e9f8 | (unique, 0x10000282, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000282, 4) | (register, 0x4010, 4) | inferred |
| 22 | 0x62ea00 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 23 | 0x62ea04 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 24 | 0x62ea08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x62ea08 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 26 | 0x62ea08 | (unique, 0x100001ce, 8) = ptradd((unique, 0x1000009e, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)) | (unique, 0x100001ce, 8) | (unique, 0x1000009e, 8), (unique, 0x6db00, 8), (const, 0x1e, 8) | inferred |
| 27 | 0x62ea08 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 28 | 0x62ea08 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001d6, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d6, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 29 | 0x62ea0c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 30 | 0x62ea10 | if ((register, 0x108, 1)) goto (ram, 0x62ea3c, 1) |  | (ram, 0x62ea3c, 1), (register, 0x108, 1) | inferred |
| 31 | 0x62ea14 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4008, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4008, 4) | inferred |
| 32 | 0x62ea14 | if ((unique, 0x30c00, 1)) goto (ram, 0x62eb28, 1) |  | (ram, 0x62eb28, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x62ea18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x62ea18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 35 | 0x62ea1c | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 36 | 0x62ea20 | (unique, 0x2000, 1) = int_less((unique, 0x10000286, 4), (register, 0x4050, 4)) | (unique, 0x2000, 1) | (unique, 0x10000286, 4), (register, 0x4050, 4) | inferred |
| 37 | 0x62ea20 | if ((unique, 0x2000, 1)) goto (ram, 0x62eb28, 1) |  | (ram, 0x62eb28, 1), (unique, 0x2000, 1) | inferred |
| 38 | 0x62ea20 | (unique, 0x10000286, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000286, 4) | (register, 0x4010, 4) | inferred |
| 39 | 0x62ea28 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 40 | 0x62ea2c | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 41 | 0x62ea30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x62ea30 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 43 | 0x62ea30 | (unique, 0x100001e6, 8) = ptradd((unique, 0x100000ce, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100000ce, 8), (unique, 0x6db00, 8), (const, 0x1e, 8) | inferred |
| 44 | 0x62ea30 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 45 | 0x62ea30 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001ee, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ee, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 46 | 0x62ea34 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x7, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 47 | 0x62ea38 | if ((register, 0x108, 1)) goto (ram, 0x62eb28, 1) |  | (ram, 0x62eb28, 1), (register, 0x108, 1) | inferred |
| 48 | 0x62ea3c | (register, 0x5040, 4) = int2float((register, 0x4008, 4)) | (register, 0x5040, 4) | (register, 0x4008, 4) | inferred |
| 49 | 0x62ea40 | (unique, 0x56900, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x56900, 4) | (register, 0x4048, 4) | inferred |
| 50 | 0x62ea40 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 51 | 0x62ea48 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x62ea4c | (register, 0x5040, 4) = int2float((unique, 0x1000028a, 4)) | (register, 0x5040, 4) | (unique, 0x1000028a, 4) | inferred |
| 53 | 0x62ea4c | (unique, 0x1000028a, 4) = cast((unique, 0x56900, 4)) | (unique, 0x1000028a, 4) | (unique, 0x56900, 4) | inferred |
| 54 | 0x62ea50 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 55 | 0x62ea50 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 56 | 0x62ea54 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 57 | 0x62ea5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x62ea5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 59 | 0x62ea60 | (register, 0x5000, 4) = int2float((register, 0x4010, 4)) | (register, 0x5000, 4) | (register, 0x4010, 4) | inferred |
| 60 | 0x62ea64 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 61 | 0x62ea68 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 62 | 0x62ea6c | (unique, 0x56900, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x56900, 4) | (register, 0x4048, 4) | inferred |
| 63 | 0x62ea6c | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 64 | 0x62ea70 | (register, 0x5020, 4) = int2float((unique, 0x1000028e, 4)) | (register, 0x5020, 4) | (unique, 0x1000028e, 4) | inferred |
| 65 | 0x62ea70 | (unique, 0x1000028e, 4) = cast((unique, 0x56900, 4)) | (unique, 0x1000028e, 4) | (unique, 0x56900, 4) | inferred |
| 66 | 0x62ea74 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 67 | 0x62ea74 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x62ea78 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 69 | 0x62ea80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x62ea80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 71 | 0x62ea90 | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 72 | 0x62ea90 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 73 | 0x62ea94 | (register, 0x5000, 4) = int2float((unique, 0x10000292, 4)) | (register, 0x5000, 4) | (unique, 0x10000292, 4) | inferred |
| 74 | 0x62ea94 | (unique, 0x10000292, 4) = cast((unique, 0x56900, 4)) | (unique, 0x10000292, 4) | (unique, 0x56900, 4) | inferred |
| 75 | 0x62ea98 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 76 | 0x62eaa0 | (ram, 0x331990, 8)((register, 0x8, 8), (register, 0x8, 8), (const, 0x1, 4), (unique, 0x23700, 8)) |  | (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const,... | inferred |
| 77 | 0x62eaa0 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0xfa, 4) | inferred |
| 78 | 0x62eaa0 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5000, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5000, 4), (const, 0xfa, 4) | inferred |
| 79 | 0x62eaa0 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5000, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5000, 4), (const, 0xfa, 4) | inferred |
| 80 | 0x62eaa4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x62eaa4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x434, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x434, 8) | inferred |
| 82 | 0x62eaa4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 83 | 0x62eaa4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 84 | 0x62eab0 | (unique, 0x5a100, 4) = int_or((register, 0x4010, 4), (register, 0x4008, 4)) | (unique, 0x5a100, 4) | (register, 0x4010, 4), (register, 0x4008, 4) | inferred |
| 85 | 0x62eab8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffc8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffc8, 4) | exact |
| 86 | 0x62eab8 | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x438, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x438, 8) | inferred |
| 87 | 0x62eab8 | (unique, 0x100001fe, 8) = ptradd((unique, 0x10000126, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100001fe, 8) | (unique, 0x10000126, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 88 | 0x62eab8 | (unique, 0x10000206, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x4, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001fe, 8), (const, 0x4, 8) | inferred |
| 89 | 0x62eab8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000206, 8), (const, 0x8, 8) | inferred |
| 90 | 0x62eac0 | *((unique, 0x10000266, 8)) = (stack, 0xffffffffffffffc0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000266, 8), (stack, 0xfffffffffffff... | exact |
| 91 | 0x62eac0 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x438, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x438, 8) | inferred |
| 92 | 0x62eac0 | (unique, 0x10000216, 8) = ptradd((unique, 0x1000013e, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000216, 8) | (unique, 0x1000013e, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 93 | 0x62eac0 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x4, 8)) | (unique, 0x1000025e, 8) | (unique, 0x10000216, 8), (const, 0x4, 8) | inferred |
| 94 | 0x62eac0 | (unique, 0x10000266, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x1000025e, 8), (const, 0x0, 8) | inferred |
| 95 | 0x62eac0 | (unique, 0x1000026e, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x4, 8)) | (unique, 0x1000026e, 8) | (unique, 0x10000216, 8), (const, 0x4, 8) | inferred |
| 96 | 0x62eac0 | (unique, 0x10000276, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x4, 8)) | (unique, 0x10000276, 8) | (unique, 0x1000026e, 8), (const, 0x4, 8) | inferred |
| 97 | 0x62eac0 | *((unique, 0x10000276, 8)) = (stack, 0xffffffffffffffc4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000276, 8), (stack, 0xfffffffffffff... | exact |
| 98 | 0x62eac4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x62eac4 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 100 | 0x62eac4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x434, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x434, 8) | inferred |
| 101 | 0x62eacc | (unique, 0x1000015e, 8) = ptrsub((register, 0x4000, 8), (const, 0x438, 8)) | (unique, 0x1000015e, 8) | (register, 0x4000, 8), (const, 0x438, 8) | inferred |
| 102 | 0x62eacc | (unique, 0x24100, 8) = ptradd((unique, 0x1000015e, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x1000015e, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 103 | 0x62ead0 | *((unique, 0x1000024e, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x1000024e, 8), (unique, 0x74700, 1) | exact |
| 104 | 0x62ead0 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 105 | 0x62ead0 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 106 | 0x62ead4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 107 | 0x62ead4 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 108 | 0x62ead4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 109 | 0x62ead8 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x5a100, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x5a100, 4) | inferred |
| 110 | 0x62ead8 | if ((unique, 0x30c00, 1)) goto (ram, 0x62eb20, 1) |  | (ram, 0x62eb20, 1), (unique, 0x30c00, 1) | inferred |
| 111 | 0x62eadc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x62eadc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 113 | 0x62eae0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x62eae0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 115 | 0x62eae4 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 116 | 0x62eae8 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (unique, 0x10000296, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (unique, 0x10000296, 4) | inferred |
| 117 | 0x62eae8 | if ((unique, 0x2b00, 1)) goto (ram, 0x62eb20, 1) |  | (ram, 0x62eb20, 1), (unique, 0x2b00, 1) | inferred |
| 118 | 0x62eae8 | (unique, 0x10000296, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000296, 4) | (register, 0x4050, 4) | inferred |
| 119 | 0x62eaec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x62eaec | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 121 | 0x62eaf0 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 122 | 0x62eaf4 | (unique, 0x2b00, 1) = int_sless((register, 0x4010, 4), (unique, 0x1000029a, 4)) | (unique, 0x2b00, 1) | (register, 0x4010, 4), (unique, 0x1000029a, 4) | inferred |
| 123 | 0x62eaf4 | if ((unique, 0x2b00, 1)) goto (ram, 0x62eb20, 1) |  | (ram, 0x62eb20, 1), (unique, 0x2b00, 1) | inferred |
| 124 | 0x62eaf4 | (unique, 0x1000029a, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000029a, 4) | (register, 0x4048, 4) | inferred |
| 125 | 0x62eafc | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 126 | 0x62eb00 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 127 | 0x62eb04 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 128 | 0x62eb04 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100001ae, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 129 | 0x62eb04 | (unique, 0x1000022e, 8) = ptradd((unique, 0x100001ae, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)) | (unique, 0x1000022e, 8) | (unique, 0x100001ae, 8), (unique, 0x6db00, 8), (const, 0x1e, 8) | inferred |
| 130 | 0x62eb04 | (unique, 0x10000236, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 131 | 0x62eb04 | (register, 0x4048, 8) = ptradd((unique, 0x10000236, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x10000236, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 132 | 0x62eb08 | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x3, 1) | inferred |
| 133 | 0x62eb0c | if ((register, 0x108, 1)) goto (ram, 0x62eb14, 1) |  | (ram, 0x62eb14, 1), (register, 0x108, 1) | inferred |
| 134 | 0x62eb10 | (unique, 0x31300, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 135 | 0x62eb10 | if ((unique, 0x31300, 1)) goto (ram, 0x62eb20, 1) |  | (ram, 0x62eb20, 1), (unique, 0x31300, 1) | inferred |
| 136 | 0x62eb18 | *((register, 0x4048, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x4, 1) | exact |
| 137 | 0x62eb1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x62eb1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x434, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x434, 8) | inferred |
| 139 | 0x62eb20 | (unique, 0x74700, 1) = (register, 0x4040, 1) + (const, 0x1, 1) | (unique, 0x74700, 1) | (register, 0x4040, 1), (const, 0x1, 1) | exact |
| 140 | 0x62eb20 | (register, 0x4040, 1) = phi((unique, 0x4b100, 1), (unique, 0x4b100, 1), (unique, 0x4b100, 1), (unique, 0x4b100, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x4b100, 1), (unique, 0x4b100, 1), (unique, 0x4b100, 1), (... | inferred |
| 141 | 0x62eb24 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 142 | 0x62eb24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x434, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x434, 8) | inferred |
| 143 | 0x62eb38 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x62e9b0\n0x62e9d8"]
    BB1["Block 1\n0x62e9dc\n0x62e9e8"]
    BB2["Block 2\n0x62e9ec\n0x62e9ec"]
    BB3["Block 3\n0x62e9f0\n0x62e9f8"]
    BB4["Block 4\n0x62e9fc\n0x62ea10"]
    BB5["Block 5\n0x62ea14\n0x62ea14"]
    BB6["Block 6\n0x62ea18\n0x62ea20"]
    BB7["Block 7\n0x62ea24\n0x62ea38"]
    BB8["Block 8\n0x62ea3c\n0x62ead8"]
    BB9["Block 9\n0x62eadc\n0x62eae8"]
    BB10["Block 10\n0x62eaec\n0x62eaf4"]
    BB11["Block 11\n0x62eaf8\n0x62eb0c"]
    BB12["Block 12\n0x62eb10\n0x62eb10"]
    BB13["Block 13\n0x62eb14\n0x62eb1c"]
    BB14["Block 14\n0x62eb20\n0x62eb24"]
    BB15["Block 15\n0x62eb28\n0x62eb38"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62e9b0 | 0x62e9d8 | 0 | 2 |
| 1 | 0x62e9dc | 0x62e9e8 | 1 | 2 |
| 2 | 0x62e9ec | 0x62e9ec | 1 | 2 |
| 3 | 0x62e9f0 | 0x62e9f8 | 1 | 2 |
| 4 | 0x62e9fc | 0x62ea10 | 1 | 2 |
| 5 | 0x62ea14 | 0x62ea14 | 3 | 2 |
| 6 | 0x62ea18 | 0x62ea20 | 1 | 2 |
| 7 | 0x62ea24 | 0x62ea38 | 1 | 2 |
| 8 | 0x62ea3c | 0x62ead8 | 2 | 2 |
| 9 | 0x62eadc | 0x62eae8 | 1 | 2 |
| 10 | 0x62eaec | 0x62eaf4 | 1 | 2 |
| 11 | 0x62eaf8 | 0x62eb0c | 1 | 2 |
| 12 | 0x62eb10 | 0x62eb10 | 1 | 2 |
| 13 | 0x62eb14 | 0x62eb1c | 2 | 1 |
| 14 | 0x62eb20 | 0x62eb24 | 5 | 1 |
| 15 | 0x62eb28 | 0x62eb38 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x62e9b0\n0x62e9db"]
    BB1["Block 1\n0x62e9dc\n0x62e9eb"]
    BB2["Block 2\n0x62e9ec\n0x62e9ef"]
    BB3["Block 3\n0x62e9f0\n0x62e9fb"]
    BB4["Block 4\n0x62e9fc\n0x62ea13"]
    BB5["Block 5\n0x62ea14\n0x62ea17"]
    BB6["Block 6\n0x62ea18\n0x62ea23"]
    BB7["Block 7\n0x62ea24\n0x62ea3b"]
    BB8["Block 8\n0x62ea3c\n0x62eadb"]
    BB9["Block 9\n0x62eadc\n0x62eaeb"]
    BB10["Block 10\n0x62eaec\n0x62eaf7"]
    BB11["Block 11\n0x62eaf8\n0x62eb0f"]
    BB12["Block 12\n0x62eb10\n0x62eb13"]
    BB13["Block 13\n0x62eb14\n0x62eb1f"]
    BB14["Block 14\n0x62eb20\n0x62eb27"]
    BB15["Block 15\n0x62eb28\n0x62eb3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62e9b0 | 0x62e9db | 11 |
| 1 | 0x62e9dc | 0x62e9eb | 4 |
| 2 | 0x62e9ec | 0x62e9ef | 1 |
| 3 | 0x62e9f0 | 0x62e9fb | 3 |
| 4 | 0x62e9fc | 0x62ea13 | 6 |
| 5 | 0x62ea14 | 0x62ea17 | 1 |
| 6 | 0x62ea18 | 0x62ea23 | 3 |
| 7 | 0x62ea24 | 0x62ea3b | 6 |
| 8 | 0x62ea3c | 0x62eadb | 40 |
| 9 | 0x62eadc | 0x62eaeb | 4 |
| 10 | 0x62eaec | 0x62eaf7 | 3 |
| 11 | 0x62eaf8 | 0x62eb0f | 6 |
| 12 | 0x62eb10 | 0x62eb13 | 1 |
| 13 | 0x62eb14 | 0x62eb1f | 3 |
| 14 | 0x62eb20 | 0x62eb27 | 2 |
| 15 | 0x62eb28 | 0x62eb3b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 8 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |
| parameter | tileY | typedef int32 sdword |
| parameter | tileX | typedef int32 sdword |
| parameter | offsetY | float |
| parameter | offsetX | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331990, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000266, 8) |
| global_write | addr: (unique, 0x10000276, 8) |
| global_write | addr: (unique, 0x1000024e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddGotoPt["AddGotoPt"]
    AddGotoPt_caller["AddGotoPt"]
    AddGotoPt_caller --> AddGotoPt
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    AddGotoPt -->|"call"| RwV3dTransformPoints_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddGotoPt` | `Interior_c` | `0x3196d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x62eaa0` | No | Yes | RwV3dTransformPoints |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dc18` | — | — | DATA | No | Yes |
| `0x3196dc` | Interior_c::AddGotoPt | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a6c8` | — | — | INDIRECTION | No | Yes |
| `0x8d83f0` | — | — | DATA | No | Yes |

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

