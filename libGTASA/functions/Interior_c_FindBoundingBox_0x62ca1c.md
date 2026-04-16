# Function: `FindBoundingBox`

> **Qualified Name:** `Interior_c::FindBoundingBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62ca1c` |
| **Signature** | `void FindBoundingBox(Interior_c * this, int32 x, int32 y, int32 * minX, int32 * maxX, int32 * minY, int32 * maxY, int32 * tileInfo)` |
| **Return Type** | `void` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 204 |
| **Body Range** | `0x62ca1c` .. `0x62cd4b` |

## Function Metadata

**Comment:**

Interior.cpp:256
DWARF DIE: b37c61
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FindBoundingBox(Interior_c * this, int32 x, int32 y, int32 * minX, int32 * maxX, int32 * minY, int32 * maxY, int32 * tileInfo)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62ca1c
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: void FindBoundingBox(Interior_c * this, int32 x, int32 y, int32 * minX, int32 * maxX, int32 * minY, int32 * maxY, int32 * tileInfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindBoundingBox @ 0x62ca1c | Interior_c
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: Interior_c * | Interior_c
 * TYPE: uint | uint
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int32 * | int32
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:256
   DWARF DIE: b37c61
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FindBoundingBox(Interior_c * this, int32 x, int32 y, int32 * minX,
   int32 * maxX, int32 * minY, int32 * maxY, int32 * tileInfo) */

void __thiscall
Interior_c::FindBoundingBox
          (Interior_c *this,int32 x,int32 y,int32 *minX,int32 *maxX,int32 *minY,int32 *maxY,
          int32 *tileInfo)

{
  long lVar1;
  long lVar2;
  int x_00;
  int iVar3;
  long lVar4;
  int iVar5;
  int x_01;
  uint uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  
  x_00 = x + 1;
  lVar7 = (long)y;
  x_01 = x + -1;
  iVar5 = x * 0x1e;
  lVar1 = lVar7 + (iVar5 + 0x1e);
  lVar2 = lVar7 + (iVar5 + -0x1e);
  lVar9 = 0;
                    /* Begin: inline int32 GetTileStatus(Interior_c * this, int32 x, int32 y) */
  while( true ) {
    lVar4 = lVar7 + lVar9;
    iVar8 = (int)lVar9;
                    /* Begin: inline int32 GetTileStatus(Interior_c * this, int32 x, int32 y) */
    if ((((0 < x) && (x <= (int)(uint)this->m_box->m_width)) &&
        ((uint)(y + iVar8) < (uint)this->m_box->m_depth)) &&
       ((this->m_tiles[x_01][lVar9 + lVar7] == '\x05' && (tileInfo[lVar2 + lVar9] == 0)))) {
      tileInfo[lVar2 + lVar9] = 1;
      if (x <= *minX) {
        *minX = x_01;
      }
      FindBoundingBox(this,x_01,y + iVar8,minX,maxX,minY,maxY,tileInfo);
    }
                    /* Begin: inline int32 GetTileStatus(Interior_c * this, int32 x, int32 y) */
    if (((lVar4 < 0x1d) && (x < (int)(uint)this->m_box->m_width)) &&
       ((-1 < x &&
        (((uVar6 = y + iVar8 + 1, uVar6 < this->m_box->m_depth &&
          (this->m_tiles[x][lVar9 + lVar7 + 1] == '\x05')) &&
         (iVar3 = iVar5 + y + iVar8 + 1, tileInfo[iVar3] == 0)))))) {
      tileInfo[iVar3] = 1;
      if (*maxY <= lVar4) {
        *maxY = uVar6;
      }
      FindBoundingBox(this,x,uVar6,minX,maxX,minY,maxY,tileInfo);
    }
                    /* Begin: inline int32 GetTileStatus(Interior_c * this, int32 x, int32 y) */
    if ((((x < 0x1d) && (x_00 < (int)(uint)this->m_box->m_width)) &&
        ((-2 < x &&
         (((uint)(y + iVar8) < (uint)this->m_box->m_depth &&
          (this->m_tiles[x_00][lVar9 + lVar7] == '\x05')))))) && (tileInfo[lVar1 + lVar9] == 0)) {
      tileInfo[lVar1 + lVar9] = 1;
      if (*maxX <= x) {
        *maxX = x_00;
      }
      FindBoundingBox(this,x_00,y + iVar8,minX,maxX,minY,maxY,tileInfo);
    }
    if (((((lVar4 < 1) || ((int)(uint)this->m_box->m_width <= x)) || (x < 0)) ||
        ((uVar6 = y + -1 + iVar8, this->m_box->m_depth <= uVar6 ||
         (this->m_tiles[(long)x + -1][lVar9 + lVar7 + 0x1d] != '\x05')))) ||
       (iVar8 = iVar5 + y + -1 + iVar8, tileInfo[iVar8] != 0)) break;
    tileInfo[iVar8] = 1;
    if (*minY < lVar4) {
      lVar9 = lVar9 + -1;
    }
    else {
      *minY = uVar6;
      lVar9 = lVar9 + -1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62ca44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 1 | `0x62ca48` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x62ca4c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer addition |
| 3 | `0x62ca50` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4008, 4), (const, 0x1e, 4)` | Integer multiplication |
| 4 | `0x62ca5c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x62ca60` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x62ca64` | **INT_SEXT** | `(unique, 0x10000338, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x62ca64` | **INT_SEXT** | `(unique, 0x10000340, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x62ca68` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0xffffffe2, 4)` | Integer addition |
| 9 | `0x62ca6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x1e, 4)` | Integer addition |
| 10 | `0x62ca7c` | **INT_ADD** | `(unique, 0x24100, 4)` | `(unique, 0x55e00, 4), (register, 0x4010, 4)` | Integer addition |
| 11 | `0x62ca84` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x62ca84` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40a0, 8), (unique, 0xb700, 8)` | Integer addition |
| 13 | `0x62ca88` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x62ca88` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40a0, 8), (unique, 0xb700, 8)` | Integer addition |
| 15 | `0x62ca90` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x62ca94` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(register, 0x4010, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x62ca98` | **INT_ADD** | `(register, 0x4088, 4)` | `(unique, 0x24100, 4), (const, 0xffffffff, 4)` | Integer addition |
| 18 | `0x62cab0` | **BRANCH** | `` | `(ram, 0x62cab8, 1)` | Unconditional jump to target address |
| 19 | `0x62cab4` | **INT_ADD** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 20 | `0x62cab8` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (register, 0x40e0, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x62cabc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (register, 0x40e0, 8)` | Integer addition |
| 22 | `0x62cac0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 23 | `0x62cac0` | **CBRANCH** | `` | `(ram, 0x62caf8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x62cac0` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x62cac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x62cac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x62cac8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x62cac8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x62cacc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x62cad0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4008, 4), (unique, 0x10000348, 4)` | Signed integer less-than-or-equal (<=) |
| 31 | `0x62cad0` | **CBRANCH** | `` | `(ram, 0x62caf8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x62cad0` | **CAST** | `(unique, 0x10000348, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 33 | `0x62cad4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x62cad4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x62cad8` | **INT_ADD** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x40e0, 4)` | Integer addition |
| 36 | `0x62cadc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000034c, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 37 | `0x62cadc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x62cadc` | **CAST** | `(unique, 0x1000034c, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 39 | `0x62cae0` | **CBRANCH** | `` | `(ram, 0x62caf8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 40 | `0x62cae4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x62cae4` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x62cae4` | **INT_ADD** | `(unique, 0x10000294, 8)` | `(register, 0x40e0, 8), (register, 0x40a0, 8)` | Integer addition |
| 43 | `0x62cae4` | **PTRADD** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000181, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x62cae4` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000029c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x62cae4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002a4, 8), (unique, 0x10000294, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x62cae8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 47 | `0x62caec` | **CBRANCH** | `` | `(ram, 0x62caf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x62caf0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 49 | `0x62caf0` | **INT_ADD** | `(unique, 0x10000191, 8)` | `(unique, 0x22800, 8), (register, 0x40e0, 8)` | Integer addition |
| 50 | `0x62caf0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4038, 8), (unique, 0x10000191, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x62caf4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 52 | `0x62caf4` | **CBRANCH** | `` | `(ram, 0x62cbb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x62cafc` | **INT_SLESS** | `(unique, 0x10000332, 1)` | `(unique, 0x24100, 8), (const, 0x1d, 8)` | Signed integer less-than (<) |
| 54 | `0x62cafc` | **CBRANCH** | `` | `(ram, 0x62cc20, 1), (unique, 0x10000332, 1)` | Conditional branch based on boolean condition |
| 55 | `0x62cb00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x62cb00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x62cb04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x62cb04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x62cb08` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x62cb0c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (unique, 0x10000350, 4)` | Signed integer less-than (<) |
| 61 | `0x62cb0c` | **CBRANCH** | `` | `(ram, 0x62cc20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x62cb0c` | **CAST** | `(unique, 0x10000350, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 63 | `0x62cb10` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 64 | `0x62cb10` | **CBRANCH** | `` | `(ram, 0x62cc20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x62cb14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x62cb14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x62cb18` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(register, 0x4010, 4), (register, 0x40e0, 4)` | Integer addition |
| 68 | `0x62cb1c` | **INT_ADD** | `(register, 0x4010, 4)` | `(unique, 0x100000b3, 4), (const, 0x1, 4)` | Integer addition |
| 69 | `0x62cb20` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 70 | `0x62cb20` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x62cb24` | **CBRANCH** | `` | `(ram, 0x62cc20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 72 | `0x62cb2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x62cb2c` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x62cb2c` | **INT_ADD** | `(unique, 0x100002b4, 8)` | `(register, 0x40e0, 8), (register, 0x40a0, 8)` | Integer addition |
| 75 | `0x62cb2c` | **INT_ADD** | `(unique, 0x100002bc, 8)` | `(unique, 0x100002b4, 8), (const, 0x1, 8)` | Integer addition |
| 76 | `0x62cb2c` | **PTRADD** | `(unique, 0x100002c4, 8)` | `(unique, 0x100001c9, 8), (unique, 0x10000338, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x62cb2c` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x62cb2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002cc, 8), (unique, 0x100002bc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x62cb30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 80 | `0x62cb34` | **CBRANCH** | `` | `(ram, 0x62cc20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x62cb38` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24100, 4), (register, 0x40e0, 4)` | Integer addition |
| 82 | `0x62cb3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 83 | `0x62cb40` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 84 | `0x62cb40` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 85 | `0x62cb40` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4038, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x62cb44` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 87 | `0x62cb44` | **CBRANCH** | `` | `(ram, 0x62cc20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 88 | `0x62cb48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 89 | `0x62cb5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 90 | `0x62cb5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4038, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x62cb60` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4030, 8)` | Load value from memory address |
| 92 | `0x62cb60` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 93 | `0x62cb68` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Signed integer less-than-or-equal (<=) |
| 94 | `0x62cb68` | **CBRANCH** | `` | `(ram, 0x62cb70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 95 | `0x62cb6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x4010, 4)` | Store value to memory address |
| 96 | `0x62cb88` | **CALL** | `` | `(ram, 0x62ca1c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 97 | `0x62cbac` | **INT_SLESS** | `(unique, 0x10000291, 1)` | `(register, 0x4008, 4), (const, 0x1d, 4)` | Signed integer less-than (<) |
| 98 | `0x62cbac` | **CBRANCH** | `` | `(ram, 0x62cc28, 1), (unique, 0x10000291, 1)` | Conditional branch based on boolean condition |
| 99 | `0x62cbc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 100 | `0x62cbc8` | **INT_ADD** | `(unique, 0x100001e9, 8)` | `(unique, 0x22800, 8), (register, 0x40e0, 8)` | Integer addition |
| 101 | `0x62cbc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4038, 8), (unique, 0x100001e9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x62cbcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 103 | `0x62cbd4` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4008, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 104 | `0x62cbd4` | **CBRANCH** | `` | `(ram, 0x62cbdc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 105 | `0x62cbd8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 106 | `0x62cbf8` | **CALL** | `` | `(ram, 0x62ca1c, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (reg...` | Direct function call |
| 107 | `0x62cc28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x62cc28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x62cc2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x62cc2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x62cc30` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0x62cc34` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000354, 4)` | Signed integer less-than (<) |
| 113 | `0x62cc34` | **CBRANCH** | `` | `(ram, 0x62ccc4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 114 | `0x62cc34` | **CAST** | `(unique, 0x10000354, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 115 | `0x62cc3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xfffffffe, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 116 | `0x62cc3c` | **CBRANCH** | `` | `(ram, 0x62ccc4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 117 | `0x62cc40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x62cc40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x62cc44` | **INT_ADD** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x40e0, 4)` | Integer addition |
| 120 | `0x62cc48` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000358, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 121 | `0x62cc48` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 122 | `0x62cc48` | **CAST** | `(unique, 0x10000358, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 123 | `0x62cc4c` | **CBRANCH** | `` | `(ram, 0x62ccc4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 124 | `0x62cc50` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 125 | `0x62cc50` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x62cc50` | **INT_ADD** | `(unique, 0x100002dc, 8)` | `(register, 0x40e0, 8), (register, 0x40a0, 8)` | Integer addition |
| 127 | `0x62cc50` | **PTRADD** | `(unique, 0x100002e4, 8)` | `(unique, 0x10000219, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x62cc50` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x100002e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x62cc50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ec, 8), (unique, 0x100002dc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x62cc54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 131 | `0x62cc58` | **CBRANCH** | `` | `(ram, 0x62ccc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x62cc5c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 133 | `0x62cc5c` | **INT_ADD** | `(unique, 0x10000229, 8)` | `(unique, 0x22800, 8), (register, 0x40e0, 8)` | Integer addition |
| 134 | `0x62cc5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4038, 8), (unique, 0x10000229, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x62cc60` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 136 | `0x62cc60` | **CBRANCH** | `` | `(ram, 0x62ccc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 137 | `0x62cc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 138 | `0x62cc74` | **INT_ADD** | `(unique, 0x10000239, 8)` | `(unique, 0x22800, 8), (register, 0x40e0, 8)` | Integer addition |
| 139 | `0x62cc74` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4038, 8), (unique, 0x10000239, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x62cc78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 141 | `0x62cc80` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Signed integer less-than-or-equal (<=) |
| 142 | `0x62cc80` | **CBRANCH** | `` | `(ram, 0x62cc88, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 143 | `0x62cc84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 144 | `0x62cca4` | **CALL** | `` | `(ram, 0x62ca1c, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (reg...` | Direct function call |
| 145 | `0x62ccc8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 146 | `0x62ccc8` | **CBRANCH** | `` | `(ram, 0x62cd2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 147 | `0x62cccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x62cccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x62ccd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 150 | `0x62ccd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x62ccd4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 152 | `0x62ccd8` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x1000035c, 4), (register, 0x4008, 4)` | Signed integer less-than-or-equal (<=) |
| 153 | `0x62ccd8` | **CBRANCH** | `` | `(ram, 0x62cd2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 154 | `0x62ccd8` | **CAST** | `(unique, 0x1000035c, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 155 | `0x62ccdc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 156 | `0x62ccdc` | **CBRANCH** | `` | `(ram, 0x62cd2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x62cce0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 158 | `0x62cce0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x62cce4` | **INT_ADD** | `(register, 0x4040, 4)` | `(unique, 0x100000cf, 4), (register, 0x40e0, 4)` | Integer addition |
| 160 | `0x62cce8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Unsigned integer less-than-or-equal (<=) |
| 161 | `0x62cce8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 162 | `0x62ccec` | **CBRANCH** | `` | `(ram, 0x62cd2c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 163 | `0x62ccf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x62ccf4` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x62ccf4` | **INT_ADD** | `(unique, 0x100002fc, 8)` | `(unique, 0x10000340, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 166 | `0x62ccf4` | **INT_ADD** | `(unique, 0x10000304, 8)` | `(register, 0x40e0, 8), (register, 0x40a0, 8)` | Integer addition |
| 167 | `0x62ccf4` | **INT_ADD** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000304, 8), (const, 0x1d, 8)` | Integer addition |
| 168 | `0x62ccf4` | **PTRADD** | `(unique, 0x10000314, 8)` | `(unique, 0x10000271, 8), (unique, 0x100002fc, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x62ccf4` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x62ccf4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031c, 8), (unique, 0x1000030c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x62ccf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 172 | `0x62ccfc` | **CBRANCH** | `` | `(ram, 0x62cd2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x62cd00` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4088, 4), (register, 0x40e0, 4)` | Integer addition |
| 174 | `0x62cd04` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 175 | `0x62cd04` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 176 | `0x62cd04` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4038, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x62cd08` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 178 | `0x62cd08` | **CBRANCH** | `` | `(ram, 0x62cd2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 179 | `0x62cd0c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 180 | `0x62cd10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 181 | `0x62cd10` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4038, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x62cd14` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 183 | `0x62cd14` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 184 | `0x62cd1c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | Signed integer less-than (<) |
| 185 | `0x62cd1c` | **CBRANCH** | `` | `(ram, 0x62cab4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 186 | `0x62cd20` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4040, 4)` | Store value to memory address |
| 187 | `0x62cd24` | **INT_ADD** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 188 | `0x62cd28` | **BRANCH** | `` | `(ram, 0x62cab8, 1)` | Unconditional jump to target address |
| 189 | `0x62cd48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x_00 | (unique, 0x22f00, 4) | ? | — | 51 | 763 | 712 |
| lVar2 | (unique, 0x22800, 8) | ? | — | 128 | 1970 | 1842 |
| lVar4 | (unique, 0x24100, 8) | ? | — | 181 | 578 | 397 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 344 | 356 | 12 |
| this | (register, 0x4000, 8) | ? | — | 416 | 1987 | 1571 |
| lVar1 | (unique, 0x22800, 8) | ? | — | 118 | 1980 | 1862 |
| lVar9 | (register, 0x40e0, 8) | ? | — | 181 | 2008 | 1827 |
| lVar9 | (register, 0x40e0, 8) | ? | — | 133 | 1642 | 1509 |
| lVar9 | (register, 0x40e0, 8) | ? | — | 582 | 1642 | 1060 |
| lVar9 | (register, 0x40e0, 8) | ? | — | 584 | 1642 | 1058 |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 545 | 557 | 12 |
| iVar8 | (register, 0x40e0, 4) | ? | — | 209 | 1694 | 1485 |
| x_01 | (unique, 0x78c00, 4) | ? | — | 56 | 868 | 812 |
| iVar5 | (unique, 0x55e00, 4) | ? | — | 58 | 1937 | 1879 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 55 | 2008 | 1953 |
| uVar6 | (register, 0x4010, 4) | ? | — | 298 | 416 | 118 |
| uVar6 | (register, 0x4040, 4) | ? | — | 506 | 581 | 75 |
| y | (register, 0x4010, 4) | ? | — | 55 | 1937 | 1882 |
| x | (register, 0x4008, 4) | ? | — | 51 | 2026 | 1975 |
| maxX | (register, 0x4020, 8) | ? | — | 416 | 868 | 452 |
| minX | (register, 0x4018, 8) | ? | — | 416 | 868 | 452 |
| maxY | (register, 0x4030, 8) | ? | — | 388 | 868 | 480 |
| minY | (register, 0x4028, 8) | ? | — | 416 | 868 | 452 |
| tileInfo | (register, 0x4038, 8) | ? | — | 416 | 1990 | 1574 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |
| y | typedef int32 sdword | 1 |
| x | typedef int32 sdword | 1 |
| maxX | int32 * | 1 |
| minX | int32 * | 1 |
| maxY | int32 * | 1 |
| minY | int32 * | 1 |
| tileInfo | int32 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar9 | (register, 0x40e0, 8) | 0x62cab8 | INT_ADD@0x62cabc, SUBPIECE@0x62cac0, INT_ADD@0x62cae4, INT_ADD@0x62caf0, INT_ADD@0x62cb... |

### SSA Def-Use Graph

Nodes: 24 | Edges: 135

## Decompiler AST

Nodes: 418 | Edges: 417

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62ca1c | — |
| block_1 | BlockNode | B1 | 0x62cab8 | — |
| block_2 | BlockNode | B2 | 0x62cac4 | — |
| block_3 | BlockNode | B3 | 0x62cad4 | — |
| block_4 | BlockNode | B4 | 0x62cae4 | — |
| block_5 | BlockNode | B5 | 0x62caf0 | — |
| block_6 | BlockNode | B6 | 0x62cbb4 | — |
| block_7 | BlockNode | B7 | 0x62cbd8 | — |
| block_8 | BlockNode | B8 | 0x62cbdc | — |
| block_9 | BlockNode | B9 | 0x62cafc | — |
| block_10 | BlockNode | B10 | 0x62cb00 | — |
| block_11 | BlockNode | B11 | 0x62cb10 | — |
| block_12 | BlockNode | B12 | 0x62cb14 | — |
| block_13 | BlockNode | B13 | 0x62cb28 | — |
| block_14 | BlockNode | B14 | 0x62cb38 | — |
| block_15 | BlockNode | B15 | 0x62cb48 | — |
| block_16 | BlockNode | B16 | 0x62cb6c | — |
| block_17 | BlockNode | B17 | 0x62cb70 | — |
| block_18 | BlockNode | B18 | 0x62cbac | — |
| block_19 | BlockNode | B19 | 0x62cc28 | — |
| block_20 | BlockNode | B20 | 0x62cc38 | — |
| block_21 | BlockNode | B21 | 0x62cc40 | — |
| block_22 | BlockNode | B22 | 0x62cc50 | — |
| block_23 | BlockNode | B23 | 0x62cc5c | — |
| block_24 | BlockNode | B24 | 0x62cc64 | — |
| block_25 | BlockNode | B25 | 0x62cc84 | — |
| block_26 | BlockNode | B26 | 0x62cc88 | — |
| block_27 | BlockNode | B27 | 0x62ccc4 | — |
| block_28 | BlockNode | B28 | 0x62cccc | — |
| block_29 | BlockNode | B29 | 0x62ccdc | — |
| block_30 | BlockNode | B30 | 0x62cce0 | — |
| block_31 | BlockNode | B31 | 0x62ccf0 | — |
| block_32 | BlockNode | B32 | 0x62cd00 | — |
| block_33 | BlockNode | B33 | 0x62cd2c | — |
| block_34 | BlockNode | B34 | 0x62cd0c | — |
| block_35 | BlockNode | B35 | 0x62cab4 | — |
| block_36 | BlockNode | B36 | 0x62cd20 | — |
| stmt_0 | StmtNode | assignment | 0x62ca44 | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x62ca48 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x62ca4c | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x62ca50 | 3 |
| expr_7 | ExprNode | (unique, 0x55e00, 4) (register, 0x4008, 4), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x62ca5c | 4 |
| expr_9 | ExprNode | (unique, 0x6db00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x62ca60 | 5 |
| expr_11 | ExprNode | (unique, 0x6db00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x62ca64 | 6 |
| expr_13 | ExprNode | (unique, 0x10000338, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x62ca64 | 7 |
| expr_15 | ExprNode | (unique, 0x10000340, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x62ca68 | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0xffffffe2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x62ca6c | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0x1e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x62ca7c | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 4) (unique, 0x55e00, 4), (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x62ca84 | 11 |
| expr_23 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x62ca84 | 12 |
| expr_25 | ExprNode | (unique, 0x22800, 8) (register, 0x40a0, 8), (unique, 0xb700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x62ca88 | 13 |
| expr_27 | ExprNode | (unique, 0xb700, 8) (unique, 0x78c00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x62ca88 | 14 |
| expr_29 | ExprNode | (unique, 0x22800, 8) (register, 0x40a0, 8), (unique, 0xb700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x62ca90 | 15 |
| expr_31 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x62ca94 | 16 |
| expr_33 | ExprNode | (unique, 0x100000cf, 4) (register, 0x4010, 4), (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x62ca98 | 17 |
| expr_35 | ExprNode | (register, 0x4088, 4) (unique, 0x24100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x62cab0 | 18 |
| expr_37 | ExprNode | None (ram, 0x62cab8, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x62cab4 | 19 |
| expr_39 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x62cab8 | 20 |
| expr_41 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (register, 0x40e0, 8), (register... | — | — |
| stmt_42 | StmtNode | assignment | 0x62cabc | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (register, 0x40a0, 8), (register, 0x40e0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x62cac0 | 22 |
| expr_45 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x62cac0 | 23 |
| expr_47 | ExprNode | None (ram, 0x62caf8, 1), (unique, 0x2400, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x62cac0 | 24 |
| expr_49 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | load | 0x62cac4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x62cac4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_54 | StmtNode | load | 0x62cac8 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x62cac8 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x62cacc | 29 |
| expr_59 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x62cad0 | 30 |
| expr_61 | ExprNode | (unique, 0x2400, 1) (register, 0x4008, 4), (unique, 0x10000348, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x62cad0 | 31 |
| expr_63 | ExprNode | None (ram, 0x62caf8, 1), (unique, 0x2400, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x62cad0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000348, 4) (register, 0x4048, 4) | — | — |
| stmt_66 | StmtNode | load | 0x62cad4 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x62cad4 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x62cad8 | 35 |
| expr_71 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x40e0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x62cadc | 36 |
| expr_73 | ExprNode | (register, 0x105, 1) (unique, 0x1000034c, 4), (register, 0x4040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x62cadc | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x62cadc | 38 |
| expr_77 | ExprNode | (unique, 0x1000034c, 4) (register, 0x4010, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x62cae0 | 39 |
| expr_79 | ExprNode | None (ram, 0x62caf8, 1), (register, 0x105, 1) | — | — |
| stmt_80 | StmtNode | load | 0x62cae4 | 40 |
| expr_81 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x62cae4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x62cae4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000294, 8) (register, 0x40e0, 8), (register, 0x40a0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x62cae4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000181, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_88 | StmtNode | assignment | 0x62cae4 | 44 |
| expr_89 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000029c, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x62cae4 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002a4, 8), (unique, 0x10000294, 8), (const,... | — | — |
| stmt_92 | StmtNode | assignment | 0x62cae8 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x5, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x62caec | 47 |
| expr_95 | ExprNode | None (ram, 0x62caf8, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | load | 0x62caf0 | 48 |
| expr_97 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x62caf0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000191, 8) (unique, 0x22800, 8), (register, 0x40e0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x62caf0 | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (register, 0x4038, 8), (unique, 0x10000191, 8), (const, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x62caf4 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x62caf4 | 52 |
| expr_105 | ExprNode | None (ram, 0x62cbb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x62cafc | 53 |
| expr_107 | ExprNode | (unique, 0x10000332, 1) (unique, 0x24100, 8), (const, 0x1d, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x62cafc | 54 |
| expr_109 | ExprNode | None (ram, 0x62cc20, 1), (unique, 0x10000332, 1) | — | — |
| stmt_110 | StmtNode | load | 0x62cb00 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x62cb00 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_114 | StmtNode | load | 0x62cb04 | 57 |
| expr_115 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x62cb04 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x62cb08 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x62cb0c | 60 |
| expr_121 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (unique, 0x10000350, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x62cb0c | 61 |
| expr_123 | ExprNode | None (ram, 0x62cc20, 1), (unique, 0x2b00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x62cb0c | 62 |
| expr_125 | ExprNode | (unique, 0x10000350, 4) (register, 0x4048, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x62cb10 | 63 |
| expr_127 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4008, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x62cb10 | 64 |
| expr_129 | ExprNode | None (ram, 0x62cc20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_130 | StmtNode | load | 0x62cb14 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x62cb14 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x62cb18 | 67 |
| expr_135 | ExprNode | (unique, 0x100000b3, 4) (register, 0x4010, 4), (register, 0x40e0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x62cb1c | 68 |
| expr_137 | ExprNode | (register, 0x4010, 4) (unique, 0x100000b3, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x62cb20 | 69 |
| expr_139 | ExprNode | (register, 0x105, 1) (register, 0x4010, 4), (register, 0x4040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x62cb20 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x62cb24 | 71 |
| expr_143 | ExprNode | None (ram, 0x62cc20, 1), (register, 0x105, 1) | — | — |
| stmt_144 | StmtNode | load | 0x62cb2c | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x62cb2c | 73 |
| expr_147 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x62cb2c | 74 |
| expr_149 | ExprNode | (unique, 0x100002b4, 8) (register, 0x40e0, 8), (register, 0x40a0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x62cb2c | 75 |
| expr_151 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100002b4, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x62cb2c | 76 |
| expr_153 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100001c9, 8), (unique, 0x10000338, 8), (co... | — | — |
| stmt_154 | StmtNode | assignment | 0x62cb2c | 77 |
| expr_155 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x62cb2c | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002cc, 8), (unique, 0x100002bc, 8), (const,... | — | — |
| stmt_158 | StmtNode | assignment | 0x62cb30 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x62cb34 | 80 |
| expr_161 | ExprNode | None (ram, 0x62cc20, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x62cb38 | 81 |
| expr_163 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24100, 4), (register, 0x40e0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x62cb3c | 82 |
| expr_165 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x62cb40 | 83 |
| expr_167 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_168 | StmtNode | load | 0x62cb40 | 84 |
| expr_169 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x62cb40 | 85 |
| expr_171 | ExprNode | (unique, 0xe300, 8) (register, 0x4038, 8), (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x62cb44 | 86 |
| expr_173 | ExprNode | (unique, 0x31300, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x62cb44 | 87 |
| expr_175 | ExprNode | None (ram, 0x62cc20, 1), (unique, 0x31300, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x62cb48 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_178 | StmtNode | store | 0x62cb5c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x62cb5c | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (register, 0x4038, 8), (register, 0x4040, 8), (const, 0x4... | — | — |
| stmt_182 | StmtNode | load | 0x62cb60 | 91 |
| expr_183 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x4030, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x62cb60 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x62cb68 | 93 |
| expr_187 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x62cb68 | 94 |
| expr_189 | ExprNode | None (ram, 0x62cb70, 1), (unique, 0x2400, 1) | — | — |
| stmt_190 | StmtNode | store | 0x62cb6c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x4010, 4) | — | — |
| stmt_192 | StmtNode | call | 0x62cb88 | 96 |
| expr_193 | ExprNode | None (ram, 0x62ca1c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_194 | StmtNode | assignment | 0x62cbac | 97 |
| expr_195 | ExprNode | (unique, 0x10000291, 1) (register, 0x4008, 4), (const, 0x1d, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x62cbac | 98 |
| expr_197 | ExprNode | None (ram, 0x62cc28, 1), (unique, 0x10000291, 1) | — | — |
| stmt_198 | StmtNode | store | 0x62cbc8 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x62cbc8 | 100 |
| expr_201 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x22800, 8), (register, 0x40e0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x62cbc8 | 101 |
| expr_203 | ExprNode | (unique, 0xe300, 8) (register, 0x4038, 8), (unique, 0x100001e9, 8), (const, 0... | — | — |
| stmt_204 | StmtNode | load | 0x62cbcc | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x62cbd4 | 103 |
| expr_207 | ExprNode | (unique, 0x2400, 1) (register, 0x4008, 4), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x62cbd4 | 104 |
| expr_209 | ExprNode | None (ram, 0x62cbdc, 1), (unique, 0x2400, 1) | — | — |
| stmt_210 | StmtNode | store | 0x62cbd8 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x78c00, 4) | — | — |
| stmt_212 | StmtNode | call | 0x62cbf8 | 106 |
| expr_213 | ExprNode | None (ram, 0x62ca1c, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (regist... | — | — |
| stmt_214 | StmtNode | load | 0x62cc28 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x62cc28 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_218 | StmtNode | load | 0x62cc2c | 109 |
| expr_219 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x62cc2c | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x62cc30 | 111 |
| expr_223 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x62cc34 | 112 |
| expr_225 | ExprNode | (unique, 0x2200, 1) (unique, 0x22f00, 4), (unique, 0x10000354, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x62cc34 | 113 |
| expr_227 | ExprNode | None (ram, 0x62ccc4, 1), (unique, 0x2200, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x62cc34 | 114 |
| expr_229 | ExprNode | (unique, 0x10000354, 4) (register, 0x4048, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x62cc3c | 115 |
| expr_231 | ExprNode | (unique, 0x2400, 1) (const, 0xfffffffe, 4), (register, 0x4008, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x62cc3c | 116 |
| expr_233 | ExprNode | None (ram, 0x62ccc4, 1), (unique, 0x2400, 1) | — | — |
| stmt_234 | StmtNode | load | 0x62cc40 | 117 |
| expr_235 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x62cc40 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x62cc44 | 119 |
| expr_239 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x40e0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x62cc48 | 120 |
| expr_241 | ExprNode | (register, 0x105, 1) (unique, 0x10000358, 4), (register, 0x4040, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x62cc48 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x62cc48 | 122 |
| expr_245 | ExprNode | (unique, 0x10000358, 4) (register, 0x4010, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x62cc4c | 123 |
| expr_247 | ExprNode | None (ram, 0x62ccc4, 1), (register, 0x105, 1) | — | — |
| stmt_248 | StmtNode | load | 0x62cc50 | 124 |
| expr_249 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x62cc50 | 125 |
| expr_251 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x62cc50 | 126 |
| expr_253 | ExprNode | (unique, 0x100002dc, 8) (register, 0x40e0, 8), (register, 0x40a0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x62cc50 | 127 |
| expr_255 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x10000219, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_256 | StmtNode | assignment | 0x62cc50 | 128 |
| expr_257 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100002e4, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x62cc50 | 129 |
| expr_259 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002ec, 8), (unique, 0x100002dc, 8), (const,... | — | — |
| stmt_260 | StmtNode | assignment | 0x62cc54 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x5, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x62cc58 | 131 |
| expr_263 | ExprNode | None (ram, 0x62ccc4, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | load | 0x62cc5c | 132 |
| expr_265 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x62cc5c | 133 |
| expr_267 | ExprNode | (unique, 0x10000229, 8) (unique, 0x22800, 8), (register, 0x40e0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x62cc5c | 134 |
| expr_269 | ExprNode | (unique, 0xe300, 8) (register, 0x4038, 8), (unique, 0x10000229, 8), (const, 0... | — | — |
| stmt_270 | StmtNode | assignment | 0x62cc60 | 135 |
| expr_271 | ExprNode | (unique, 0x31300, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x62cc60 | 136 |
| expr_273 | ExprNode | None (ram, 0x62ccc4, 1), (unique, 0x31300, 1) | — | — |
| stmt_274 | StmtNode | store | 0x62cc74 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x62cc74 | 138 |
| expr_277 | ExprNode | (unique, 0x10000239, 8) (unique, 0x22800, 8), (register, 0x40e0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x62cc74 | 139 |
| expr_279 | ExprNode | (unique, 0xe300, 8) (register, 0x4038, 8), (unique, 0x10000239, 8), (const, 0... | — | — |
| stmt_280 | StmtNode | load | 0x62cc78 | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x62cc80 | 141 |
| expr_283 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x62cc80 | 142 |
| expr_285 | ExprNode | None (ram, 0x62cc88, 1), (unique, 0x2800, 1) | — | — |
| stmt_286 | StmtNode | store | 0x62cc84 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x22f00, 4) | — | — |
| stmt_288 | StmtNode | call | 0x62cca4 | 144 |
| expr_289 | ExprNode | None (ram, 0x62ca1c, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (regist... | — | — |
| stmt_290 | StmtNode | assignment | 0x62ccc8 | 145 |
| expr_291 | ExprNode | (unique, 0x2400, 1) (unique, 0x24100, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x62ccc8 | 146 |
| expr_293 | ExprNode | None (ram, 0x62cd2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_294 | StmtNode | load | 0x62cccc | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x62cccc | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_298 | StmtNode | load | 0x62ccd0 | 149 |
| expr_299 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x62ccd0 | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x62ccd4 | 151 |
| expr_303 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x62ccd8 | 152 |
| expr_305 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000035c, 4), (register, 0x4008, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x62ccd8 | 153 |
| expr_307 | ExprNode | None (ram, 0x62cd2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x62ccd8 | 154 |
| expr_309 | ExprNode | (unique, 0x1000035c, 4) (register, 0x4048, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x62ccdc | 155 |
| expr_311 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x62ccdc | 156 |
| expr_313 | ExprNode | None (ram, 0x62cd2c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_314 | StmtNode | load | 0x62cce0 | 157 |
| expr_315 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x62cce0 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x62cce4 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 4) (unique, 0x100000cf, 4), (register, 0x40e0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x62cce8 | 160 |
| expr_321 | ExprNode | (register, 0x105, 1) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x62cce8 | 161 |
| expr_323 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_324 | StmtNode | branch | 0x62ccec | 162 |
| expr_325 | ExprNode | None (ram, 0x62cd2c, 1), (register, 0x105, 1) | — | — |
| stmt_326 | StmtNode | load | 0x62ccf4 | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x62ccf4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000271, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x62ccf4 | 165 |
| expr_331 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x10000340, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x62ccf4 | 166 |
| expr_333 | ExprNode | (unique, 0x10000304, 8) (register, 0x40e0, 8), (register, 0x40a0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x62ccf4 | 167 |
| expr_335 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000304, 8), (const, 0x1d, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x62ccf4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000314, 8) (unique, 0x10000271, 8), (unique, 0x100002fc, 8), (co... | — | — |
| stmt_338 | StmtNode | assignment | 0x62ccf4 | 169 |
| expr_339 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000314, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x62ccf4 | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031c, 8), (unique, 0x1000030c, 8), (const,... | — | — |
| stmt_342 | StmtNode | assignment | 0x62ccf8 | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x62ccfc | 172 |
| expr_345 | ExprNode | None (ram, 0x62cd2c, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x62cd00 | 173 |
| expr_347 | ExprNode | (unique, 0x23d00, 4) (register, 0x4088, 4), (register, 0x40e0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x62cd04 | 174 |
| expr_349 | ExprNode | (unique, 0xb700, 8) (unique, 0x23d00, 4) | — | — |
| stmt_350 | StmtNode | load | 0x62cd04 | 175 |
| expr_351 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x62cd04 | 176 |
| expr_353 | ExprNode | (unique, 0xe300, 8) (register, 0x4038, 8), (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x62cd08 | 177 |
| expr_355 | ExprNode | (unique, 0x31300, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x62cd08 | 178 |
| expr_357 | ExprNode | None (ram, 0x62cd2c, 1), (unique, 0x31300, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x62cd0c | 179 |
| expr_359 | ExprNode | (register, 0x4048, 8) (unique, 0x23d00, 4) | — | — |
| stmt_360 | StmtNode | store | 0x62cd10 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x62cd10 | 181 |
| expr_363 | ExprNode | (unique, 0xe300, 8) (register, 0x4038, 8), (register, 0x4048, 8), (const, 0x4... | — | — |
| stmt_364 | StmtNode | load | 0x62cd14 | 182 |
| expr_365 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x62cd14 | 183 |
| expr_367 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x62cd1c | 184 |
| expr_369 | ExprNode | (unique, 0x2800, 1) (register, 0x4048, 8), (unique, 0x24100, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x62cd1c | 185 |
| expr_371 | ExprNode | None (ram, 0x62cab4, 1), (unique, 0x2800, 1) | — | — |
| stmt_372 | StmtNode | store | 0x62cd20 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4040, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x62cd24 | 187 |
| expr_375 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x62cd28 | 188 |
| expr_377 | ExprNode | None (ram, 0x62cab8, 1) | — | — |
| stmt_378 | StmtNode | return | 0x62cd48 | 189 |
| expr_379 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62ca44 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 1 | 0x62ca48 | (register, 0x40a0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40a0, 8) | (register, 0x4010, 4) | inferred |
| 2 | 0x62ca4c | (unique, 0x78c00, 4) = (register, 0x4008, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0xffffffff, 4) | exact |
| 3 | 0x62ca50 | (unique, 0x55e00, 4) = int_mult((register, 0x4008, 4), (const, 0x1e, 4)) | (unique, 0x55e00, 4) | (register, 0x4008, 4), (const, 0x1e, 4) | inferred |
| 4 | 0x62ca5c | (unique, 0x6db00, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0x6db00, 8) | (unique, 0x22f00, 4) | inferred |
| 5 | 0x62ca60 | (unique, 0x6db00, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0x6db00, 8) | (unique, 0x78c00, 4) | inferred |
| 6 | 0x62ca64 | (unique, 0x10000338, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000338, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x62ca64 | (unique, 0x10000340, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000340, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x62ca68 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) + (const, 0xffffffe2, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0xffffffe2, 4) | exact |
| 9 | 0x62ca6c | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x1e, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x1e, 4) | exact |
| 10 | 0x62ca7c | (unique, 0x24100, 4) = (unique, 0x55e00, 4) + (register, 0x4010, 4) | (unique, 0x24100, 4) | (unique, 0x55e00, 4), (register, 0x4010, 4) | exact |
| 11 | 0x62ca84 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 12 | 0x62ca84 | (unique, 0x22800, 8) = (register, 0x40a0, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x40a0, 8), (unique, 0xb700, 8) | exact |
| 13 | 0x62ca88 | (unique, 0xb700, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0xb700, 8) | (unique, 0x78c00, 4) | inferred |
| 14 | 0x62ca88 | (unique, 0x22800, 8) = (register, 0x40a0, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x40a0, 8), (unique, 0xb700, 8) | exact |
| 15 | 0x62ca90 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x62ca94 | (unique, 0x100000cf, 4) = (register, 0x4010, 4) + (const, 0xffffffff, 4) | (unique, 0x100000cf, 4) | (register, 0x4010, 4), (const, 0xffffffff, 4) | exact |
| 17 | 0x62ca98 | (register, 0x4088, 4) = (unique, 0x24100, 4) + (const, 0xffffffff, 4) | (register, 0x4088, 4) | (unique, 0x24100, 4), (const, 0xffffffff, 4) | exact |
| 18 | 0x62cab0 | branch((ram, 0x62cab8, 1)) |  | (ram, 0x62cab8, 1) | inferred |
| 19 | 0x62cab4 | (register, 0x40e0, 8) = (register, 0x40e0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 20 | 0x62cab8 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (register, 0x40e0, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (register, 0x40e0, 8), (register, 0x40e0, 8) | inferred |
| 21 | 0x62cabc | (unique, 0x24100, 8) = (register, 0x40a0, 8) + (register, 0x40e0, 8) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (register, 0x40e0, 8) | exact |
| 22 | 0x62cac0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 23 | 0x62cac0 | if ((unique, 0x2400, 1)) goto (ram, 0x62caf8, 1) |  | (ram, 0x62caf8, 1), (unique, 0x2400, 1) | inferred |
| 24 | 0x62cac0 | (register, 0x40e0, 4) = subpiece((register, 0x40e0, 8), (const, 0x0, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 8), (const, 0x0, 4) | inferred |
| 25 | 0x62cac4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x62cac4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 27 | 0x62cac8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x62cac8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 29 | 0x62cacc | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x62cad0 | (unique, 0x2400, 1) = int_slessequal((register, 0x4008, 4), (unique, 0x10000348, 4)) | (unique, 0x2400, 1) | (register, 0x4008, 4), (unique, 0x10000348, 4) | inferred |
| 31 | 0x62cad0 | if ((unique, 0x2400, 1)) goto (ram, 0x62caf8, 1) |  | (ram, 0x62caf8, 1), (unique, 0x2400, 1) | inferred |
| 32 | 0x62cad0 | (unique, 0x10000348, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000348, 4) | (register, 0x4048, 4) | inferred |
| 33 | 0x62cad4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x62cad4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 35 | 0x62cad8 | (register, 0x4010, 4) = (register, 0x4010, 4) + (register, 0x40e0, 4) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x40e0, 4) | exact |
| 36 | 0x62cadc | (register, 0x105, 1) = int_less((unique, 0x1000034c, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x1000034c, 4), (register, 0x4040, 4) | inferred |
| 37 | 0x62cadc | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 38 | 0x62cadc | (unique, 0x1000034c, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000034c, 4) | (register, 0x4010, 4) | inferred |
| 39 | 0x62cae0 | if ((register, 0x105, 1)) goto (ram, 0x62caf8, 1) |  | (ram, 0x62caf8, 1), (register, 0x105, 1) | inferred |
| 40 | 0x62cae4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x62cae4 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 42 | 0x62cae4 | (unique, 0x10000294, 8) = (register, 0x40e0, 8) + (register, 0x40a0, 8) | (unique, 0x10000294, 8) | (register, 0x40e0, 8), (register, 0x40a0, 8) | exact |
| 43 | 0x62cae4 | (unique, 0x1000029c, 8) = ptradd((unique, 0x10000181, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000181, 8), (unique, 0x6db00, 8), (const, 0x1e, 8) | inferred |
| 44 | 0x62cae4 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1000029c, 8), (const, 0x0, 8) | inferred |
| 45 | 0x62cae4 | (unique, 0xe300, 8) = ptradd((unique, 0x100002a4, 8), (unique, 0x10000294, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002a4, 8), (unique, 0x10000294, 8), (const, 0x1, 8) | inferred |
| 46 | 0x62cae8 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x5, 1) | inferred |
| 47 | 0x62caec | if ((register, 0x108, 1)) goto (ram, 0x62caf8, 1) |  | (ram, 0x62caf8, 1), (register, 0x108, 1) | inferred |
| 48 | 0x62caf0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 49 | 0x62caf0 | (unique, 0x10000191, 8) = (unique, 0x22800, 8) + (register, 0x40e0, 8) | (unique, 0x10000191, 8) | (unique, 0x22800, 8), (register, 0x40e0, 8) | exact |
| 50 | 0x62caf0 | (unique, 0xe300, 8) = ptradd((register, 0x4038, 8), (unique, 0x10000191, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4038, 8), (unique, 0x10000191, 8), (const, 0x4, 8) | inferred |
| 51 | 0x62caf4 | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 52 | 0x62caf4 | if ((unique, 0x31500, 1)) goto (ram, 0x62cbb4, 1) |  | (ram, 0x62cbb4, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x62cafc | (unique, 0x10000332, 1) = int_sless((unique, 0x24100, 8), (const, 0x1d, 8)) | (unique, 0x10000332, 1) | (unique, 0x24100, 8), (const, 0x1d, 8) | inferred |
| 54 | 0x62cafc | if ((unique, 0x10000332, 1)) goto (ram, 0x62cc20, 1) |  | (ram, 0x62cc20, 1), (unique, 0x10000332, 1) | inferred |
| 55 | 0x62cb00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x62cb00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 57 | 0x62cb04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 58 | 0x62cb04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 59 | 0x62cb08 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 60 | 0x62cb0c | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (unique, 0x10000350, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (unique, 0x10000350, 4) | inferred |
| 61 | 0x62cb0c | if ((unique, 0x2b00, 1)) goto (ram, 0x62cc20, 1) |  | (ram, 0x62cc20, 1), (unique, 0x2b00, 1) | inferred |
| 62 | 0x62cb0c | (unique, 0x10000350, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000350, 4) | (register, 0x4048, 4) | inferred |
| 63 | 0x62cb10 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4008, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4008, 4) | inferred |
| 64 | 0x62cb10 | if ((unique, 0x30c00, 1)) goto (ram, 0x62cc20, 1) |  | (ram, 0x62cc20, 1), (unique, 0x30c00, 1) | inferred |
| 65 | 0x62cb14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x62cb14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 67 | 0x62cb18 | (unique, 0x100000b3, 4) = (register, 0x4010, 4) + (register, 0x40e0, 4) | (unique, 0x100000b3, 4) | (register, 0x4010, 4), (register, 0x40e0, 4) | exact |
| 68 | 0x62cb1c | (register, 0x4010, 4) = (unique, 0x100000b3, 4) + (const, 0x1, 4) | (register, 0x4010, 4) | (unique, 0x100000b3, 4), (const, 0x1, 4) | exact |
| 69 | 0x62cb20 | (register, 0x105, 1) = int_less((register, 0x4010, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (register, 0x4010, 4), (register, 0x4040, 4) | inferred |
| 70 | 0x62cb20 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 71 | 0x62cb24 | if ((register, 0x105, 1)) goto (ram, 0x62cc20, 1) |  | (ram, 0x62cc20, 1), (register, 0x105, 1) | inferred |
| 72 | 0x62cb2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x62cb2c | (unique, 0x100001c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 74 | 0x62cb2c | (unique, 0x100002b4, 8) = (register, 0x40e0, 8) + (register, 0x40a0, 8) | (unique, 0x100002b4, 8) | (register, 0x40e0, 8), (register, 0x40a0, 8) | exact |
| 75 | 0x62cb2c | (unique, 0x100002bc, 8) = (unique, 0x100002b4, 8) + (const, 0x1, 8) | (unique, 0x100002bc, 8) | (unique, 0x100002b4, 8), (const, 0x1, 8) | exact |
| 76 | 0x62cb2c | (unique, 0x100002c4, 8) = ptradd((unique, 0x100001c9, 8), (unique, 0x10000338, 8), (const, 0x1e, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100001c9, 8), (unique, 0x10000338, 8), (const, 0x1e, 8) | inferred |
| 77 | 0x62cb2c | (unique, 0x100002cc, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 78 | 0x62cb2c | (unique, 0xbc00, 8) = ptradd((unique, 0x100002cc, 8), (unique, 0x100002bc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002cc, 8), (unique, 0x100002bc, 8), (const, 0x1, 8) | inferred |
| 79 | 0x62cb30 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 80 | 0x62cb34 | if ((register, 0x108, 1)) goto (ram, 0x62cc20, 1) |  | (ram, 0x62cc20, 1), (register, 0x108, 1) | inferred |
| 81 | 0x62cb38 | (unique, 0x23d00, 4) = (unique, 0x24100, 4) + (register, 0x40e0, 4) | (unique, 0x23d00, 4) | (unique, 0x24100, 4), (register, 0x40e0, 4) | exact |
| 82 | 0x62cb3c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 83 | 0x62cb40 | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 84 | 0x62cb40 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 85 | 0x62cb40 | (unique, 0xe300, 8) = ptradd((register, 0x4038, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4038, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 86 | 0x62cb44 | (unique, 0x31300, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 87 | 0x62cb44 | if ((unique, 0x31300, 1)) goto (ram, 0x62cc20, 1) |  | (ram, 0x62cc20, 1), (unique, 0x31300, 1) | inferred |
| 88 | 0x62cb48 | (register, 0x4040, 8) = int_sext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 89 | 0x62cb5c | *((unique, 0xe300, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | exact |
| 90 | 0x62cb5c | (unique, 0xe300, 8) = ptradd((register, 0x4038, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4038, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 91 | 0x62cb60 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x4030, 8) | exact |
| 92 | 0x62cb60 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 93 | 0x62cb68 | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x24100, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 94 | 0x62cb68 | if ((unique, 0x2400, 1)) goto (ram, 0x62cb70, 1) |  | (ram, 0x62cb70, 1), (unique, 0x2400, 1) | inferred |
| 95 | 0x62cb6c | *((register, 0x4030, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x4010, 4) | exact |
| 96 | 0x62cb88 | (ram, 0x62ca1c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x4038, 8)) |  | (ram, 0x62ca1c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 97 | 0x62cbac | (unique, 0x10000291, 1) = int_sless((register, 0x4008, 4), (const, 0x1d, 4)) | (unique, 0x10000291, 1) | (register, 0x4008, 4), (const, 0x1d, 4) | inferred |
| 98 | 0x62cbac | if ((unique, 0x10000291, 1)) goto (ram, 0x62cc28, 1) |  | (ram, 0x62cc28, 1), (unique, 0x10000291, 1) | inferred |
| 99 | 0x62cbc8 | *((unique, 0xe300, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | exact |
| 100 | 0x62cbc8 | (unique, 0x100001e9, 8) = (unique, 0x22800, 8) + (register, 0x40e0, 8) | (unique, 0x100001e9, 8) | (unique, 0x22800, 8), (register, 0x40e0, 8) | exact |
| 101 | 0x62cbc8 | (unique, 0xe300, 8) = ptradd((register, 0x4038, 8), (unique, 0x100001e9, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4038, 8), (unique, 0x100001e9, 8), (const, 0x4, 8) | inferred |
| 102 | 0x62cbcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 103 | 0x62cbd4 | (unique, 0x2400, 1) = int_slessequal((register, 0x4008, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (register, 0x4008, 4), (unique, 0x48f00, 4) | inferred |
| 104 | 0x62cbd4 | if ((unique, 0x2400, 1)) goto (ram, 0x62cbdc, 1) |  | (ram, 0x62cbdc, 1), (unique, 0x2400, 1) | inferred |
| 105 | 0x62cbd8 | *((register, 0x4018, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x78c00, 4) | exact |
| 106 | 0x62cbf8 | (ram, 0x62ca1c, 8)((register, 0x4000, 8), (unique, 0x78c00, 4), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x4038, 8)) |  | (ram, 0x62ca1c, 8), (register, 0x4000, 8), (unique, 0x78c00, 4), (r... | inferred |
| 107 | 0x62cc28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x62cc28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 109 | 0x62cc2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x62cc2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 111 | 0x62cc30 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 112 | 0x62cc34 | (unique, 0x2200, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x10000354, 4)) | (unique, 0x2200, 1) | (unique, 0x22f00, 4), (unique, 0x10000354, 4) | inferred |
| 113 | 0x62cc34 | if ((unique, 0x2200, 1)) goto (ram, 0x62ccc4, 1) |  | (ram, 0x62ccc4, 1), (unique, 0x2200, 1) | inferred |
| 114 | 0x62cc34 | (unique, 0x10000354, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000354, 4) | (register, 0x4048, 4) | inferred |
| 115 | 0x62cc3c | (unique, 0x2400, 1) = int_sless((const, 0xfffffffe, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0xfffffffe, 4), (register, 0x4008, 4) | inferred |
| 116 | 0x62cc3c | if ((unique, 0x2400, 1)) goto (ram, 0x62ccc4, 1) |  | (ram, 0x62ccc4, 1), (unique, 0x2400, 1) | inferred |
| 117 | 0x62cc40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 118 | 0x62cc40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 119 | 0x62cc44 | (register, 0x4010, 4) = (register, 0x4010, 4) + (register, 0x40e0, 4) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x40e0, 4) | exact |
| 120 | 0x62cc48 | (register, 0x105, 1) = int_less((unique, 0x10000358, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x10000358, 4), (register, 0x4040, 4) | inferred |
| 121 | 0x62cc48 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 122 | 0x62cc48 | (unique, 0x10000358, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000358, 4) | (register, 0x4010, 4) | inferred |
| 123 | 0x62cc4c | if ((register, 0x105, 1)) goto (ram, 0x62ccc4, 1) |  | (ram, 0x62ccc4, 1), (register, 0x105, 1) | inferred |
| 124 | 0x62cc50 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 125 | 0x62cc50 | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 126 | 0x62cc50 | (unique, 0x100002dc, 8) = (register, 0x40e0, 8) + (register, 0x40a0, 8) | (unique, 0x100002dc, 8) | (register, 0x40e0, 8), (register, 0x40a0, 8) | exact |
| 127 | 0x62cc50 | (unique, 0x100002e4, 8) = ptradd((unique, 0x10000219, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)) | (unique, 0x100002e4, 8) | (unique, 0x10000219, 8), (unique, 0x6db00, 8), (const, 0x1e, 8) | inferred |
| 128 | 0x62cc50 | (unique, 0x100002ec, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100002e4, 8), (const, 0x0, 8) | inferred |
| 129 | 0x62cc50 | (unique, 0xe300, 8) = ptradd((unique, 0x100002ec, 8), (unique, 0x100002dc, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ec, 8), (unique, 0x100002dc, 8), (const, 0x1, 8) | inferred |
| 130 | 0x62cc54 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x5, 1) | inferred |
| 131 | 0x62cc58 | if ((register, 0x108, 1)) goto (ram, 0x62ccc4, 1) |  | (ram, 0x62ccc4, 1), (register, 0x108, 1) | inferred |
| 132 | 0x62cc5c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 133 | 0x62cc5c | (unique, 0x10000229, 8) = (unique, 0x22800, 8) + (register, 0x40e0, 8) | (unique, 0x10000229, 8) | (unique, 0x22800, 8), (register, 0x40e0, 8) | exact |
| 134 | 0x62cc5c | (unique, 0xe300, 8) = ptradd((register, 0x4038, 8), (unique, 0x10000229, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4038, 8), (unique, 0x10000229, 8), (const, 0x4, 8) | inferred |
| 135 | 0x62cc60 | (unique, 0x31300, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 136 | 0x62cc60 | if ((unique, 0x31300, 1)) goto (ram, 0x62ccc4, 1) |  | (ram, 0x62ccc4, 1), (unique, 0x31300, 1) | inferred |
| 137 | 0x62cc74 | *((unique, 0xe300, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | exact |
| 138 | 0x62cc74 | (unique, 0x10000239, 8) = (unique, 0x22800, 8) + (register, 0x40e0, 8) | (unique, 0x10000239, 8) | (unique, 0x22800, 8), (register, 0x40e0, 8) | exact |
| 139 | 0x62cc74 | (unique, 0xe300, 8) = ptradd((register, 0x4038, 8), (unique, 0x10000239, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4038, 8), (unique, 0x10000239, 8), (const, 0x4, 8) | inferred |
| 140 | 0x62cc78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 141 | 0x62cc80 | (unique, 0x2800, 1) = int_slessequal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 142 | 0x62cc80 | if ((unique, 0x2800, 1)) goto (ram, 0x62cc88, 1) |  | (ram, 0x62cc88, 1), (unique, 0x2800, 1) | inferred |
| 143 | 0x62cc84 | *((register, 0x4020, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x22f00, 4) | exact |
| 144 | 0x62cca4 | (ram, 0x62ca1c, 8)((register, 0x4000, 8), (unique, 0x22f00, 4), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x4038, 8)) |  | (ram, 0x62ca1c, 8), (register, 0x4000, 8), (unique, 0x22f00, 4), (r... | inferred |
| 145 | 0x62ccc8 | (unique, 0x2400, 1) = int_sless((unique, 0x24100, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (unique, 0x24100, 8), (const, 0x1, 8) | inferred |
| 146 | 0x62ccc8 | if ((unique, 0x2400, 1)) goto (ram, 0x62cd2c, 1) |  | (ram, 0x62cd2c, 1), (unique, 0x2400, 1) | inferred |
| 147 | 0x62cccc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x62cccc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 149 | 0x62ccd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 150 | 0x62ccd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 151 | 0x62ccd4 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 152 | 0x62ccd8 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x1000035c, 4), (register, 0x4008, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000035c, 4), (register, 0x4008, 4) | inferred |
| 153 | 0x62ccd8 | if ((unique, 0x2b00, 1)) goto (ram, 0x62cd2c, 1) |  | (ram, 0x62cd2c, 1), (unique, 0x2b00, 1) | inferred |
| 154 | 0x62ccd8 | (unique, 0x1000035c, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000035c, 4) | (register, 0x4048, 4) | inferred |
| 155 | 0x62ccdc | (unique, 0x30c00, 1) = int_sless((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 156 | 0x62ccdc | if ((unique, 0x30c00, 1)) goto (ram, 0x62cd2c, 1) |  | (ram, 0x62cd2c, 1), (unique, 0x30c00, 1) | inferred |
| 157 | 0x62cce0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 158 | 0x62cce0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 159 | 0x62cce4 | (register, 0x4040, 4) = (unique, 0x100000cf, 4) + (register, 0x40e0, 4) | (register, 0x4040, 4) | (unique, 0x100000cf, 4), (register, 0x40e0, 4) | exact |
| 160 | 0x62cce8 | (register, 0x105, 1) = int_lessequal((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 161 | 0x62cce8 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 162 | 0x62ccec | if ((register, 0x105, 1)) goto (ram, 0x62cd2c, 1) |  | (ram, 0x62cd2c, 1), (register, 0x105, 1) | inferred |
| 163 | 0x62ccf4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x62ccf4 | (unique, 0x10000271, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000271, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 165 | 0x62ccf4 | (unique, 0x100002fc, 8) = (unique, 0x10000340, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100002fc, 8) | (unique, 0x10000340, 8), (const, 0xffffffffffffffff, 8) | exact |
| 166 | 0x62ccf4 | (unique, 0x10000304, 8) = (register, 0x40e0, 8) + (register, 0x40a0, 8) | (unique, 0x10000304, 8) | (register, 0x40e0, 8), (register, 0x40a0, 8) | exact |
| 167 | 0x62ccf4 | (unique, 0x1000030c, 8) = (unique, 0x10000304, 8) + (const, 0x1d, 8) | (unique, 0x1000030c, 8) | (unique, 0x10000304, 8), (const, 0x1d, 8) | exact |
| 168 | 0x62ccf4 | (unique, 0x10000314, 8) = ptradd((unique, 0x10000271, 8), (unique, 0x100002fc, 8), (const, 0x1e, 8)) | (unique, 0x10000314, 8) | (unique, 0x10000271, 8), (unique, 0x100002fc, 8), (const, 0x1e, 8) | inferred |
| 169 | 0x62ccf4 | (unique, 0x1000031c, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 170 | 0x62ccf4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000031c, 8), (unique, 0x1000030c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031c, 8), (unique, 0x1000030c, 8), (const, 0x1, 8) | inferred |
| 171 | 0x62ccf8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 172 | 0x62ccfc | if ((register, 0x108, 1)) goto (ram, 0x62cd2c, 1) |  | (ram, 0x62cd2c, 1), (register, 0x108, 1) | inferred |
| 173 | 0x62cd00 | (unique, 0x23d00, 4) = (register, 0x4088, 4) + (register, 0x40e0, 4) | (unique, 0x23d00, 4) | (register, 0x4088, 4), (register, 0x40e0, 4) | exact |
| 174 | 0x62cd04 | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 175 | 0x62cd04 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 176 | 0x62cd04 | (unique, 0xe300, 8) = ptradd((register, 0x4038, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4038, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 177 | 0x62cd08 | (unique, 0x31300, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 178 | 0x62cd08 | if ((unique, 0x31300, 1)) goto (ram, 0x62cd2c, 1) |  | (ram, 0x62cd2c, 1), (unique, 0x31300, 1) | inferred |
| 179 | 0x62cd0c | (register, 0x4048, 8) = int_sext((unique, 0x23d00, 4)) | (register, 0x4048, 8) | (unique, 0x23d00, 4) | inferred |
| 180 | 0x62cd10 | *((unique, 0xe300, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4) | exact |
| 181 | 0x62cd10 | (unique, 0xe300, 8) = ptradd((register, 0x4038, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4038, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 182 | 0x62cd14 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 183 | 0x62cd14 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 184 | 0x62cd1c | (unique, 0x2800, 1) = int_sless((register, 0x4048, 8), (unique, 0x24100, 8)) | (unique, 0x2800, 1) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 185 | 0x62cd1c | if ((unique, 0x2800, 1)) goto (ram, 0x62cab4, 1) |  | (ram, 0x62cab4, 1), (unique, 0x2800, 1) | inferred |
| 186 | 0x62cd20 | *((register, 0x4028, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4040, 4) | exact |
| 187 | 0x62cd24 | (register, 0x40e0, 8) = (register, 0x40e0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 188 | 0x62cd28 | branch((ram, 0x62cab8, 1)) |  | (ram, 0x62cab8, 1) | inferred |
| 189 | 0x62cd48 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x62ca1c\n0x62cab0"]
    BB1["Block 1\n0x62cab8\n0x62cac0"]
    BB2["Block 2\n0x62cac4\n0x62cad0"]
    BB3["Block 3\n0x62cad4\n0x62cae0"]
    BB4["Block 4\n0x62cae4\n0x62caec"]
    BB5["Block 5\n0x62caf0\n0x62caf4"]
    BB6["Block 6\n0x62cbb4\n0x62cbd4"]
    BB7["Block 7\n0x62cbd8\n0x62cbd8"]
    BB8["Block 8\n0x62cbdc\n0x62cc1c"]
    BB9["Block 9\n0x62cafc\n0x62cafc"]
    BB10["Block 10\n0x62cb00\n0x62cb0c"]
    BB11["Block 11\n0x62cb10\n0x62cb10"]
    BB12["Block 12\n0x62cb14\n0x62cb24"]
    BB13["Block 13\n0x62cb28\n0x62cb34"]
    BB14["Block 14\n0x62cb38\n0x62cb44"]
    BB15["Block 15\n0x62cb48\n0x62cb68"]
    BB16["Block 16\n0x62cb6c\n0x62cb6c"]
    BB17["Block 17\n0x62cb70\n0x62cbac"]
    BB18["Block 18\n0x62cbac\n0x62cbac"]
    BB19["Block 19\n0x62cc28\n0x62cc34"]
    BB20["Block 20\n0x62cc38\n0x62cc3c"]
    BB21["Block 21\n0x62cc40\n0x62cc4c"]
    BB22["Block 22\n0x62cc50\n0x62cc58"]
    BB23["Block 23\n0x62cc5c\n0x62cc60"]
    BB24["Block 24\n0x62cc64\n0x62cc80"]
    BB25["Block 25\n0x62cc84\n0x62cc84"]
    BB26["Block 26\n0x62cc88\n0x62ccc0"]
    BB27["Block 27\n0x62ccc4\n0x62ccc8"]
    BB28["Block 28\n0x62cccc\n0x62ccd8"]
    BB29["Block 29\n0x62ccdc\n0x62ccdc"]
    BB30["Block 30\n0x62cce0\n0x62ccec"]
    BB31["Block 31\n0x62ccf0\n0x62ccfc"]
    BB32["Block 32\n0x62cd00\n0x62cd08"]
    BB33["Block 33\n0x62cd2c\n0x62cd48"]
    BB34["Block 34\n0x62cd0c\n0x62cd1c"]
    BB35["Block 35\n0x62cab4\n0x62cab4"]
    BB36["Block 36\n0x62cd20\n0x62cd28"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB33
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB33
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB1
    BB36 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62ca1c | 0x62cab0 | 0 | 1 |
| 1 | 0x62cab8 | 0x62cac0 | 3 | 2 |
| 2 | 0x62cac4 | 0x62cad0 | 1 | 2 |
| 3 | 0x62cad4 | 0x62cae0 | 1 | 2 |
| 4 | 0x62cae4 | 0x62caec | 1 | 2 |
| 5 | 0x62caf0 | 0x62caf4 | 1 | 2 |
| 6 | 0x62cbb4 | 0x62cbd4 | 1 | 2 |
| 7 | 0x62cbd8 | 0x62cbd8 | 1 | 1 |
| 8 | 0x62cbdc | 0x62cc1c | 2 | 1 |
| 9 | 0x62cafc | 0x62cafc | 6 | 2 |
| 10 | 0x62cb00 | 0x62cb0c | 1 | 2 |
| 11 | 0x62cb10 | 0x62cb10 | 1 | 2 |
| 12 | 0x62cb14 | 0x62cb24 | 1 | 2 |
| 13 | 0x62cb28 | 0x62cb34 | 1 | 2 |
| 14 | 0x62cb38 | 0x62cb44 | 1 | 2 |
| 15 | 0x62cb48 | 0x62cb68 | 1 | 2 |
| 16 | 0x62cb6c | 0x62cb6c | 1 | 1 |
| 17 | 0x62cb70 | 0x62cbac | 2 | 1 |
| 18 | 0x62cbac | 0x62cbac | 7 | 2 |
| 19 | 0x62cc28 | 0x62cc34 | 1 | 2 |
| 20 | 0x62cc38 | 0x62cc3c | 1 | 2 |
| 21 | 0x62cc40 | 0x62cc4c | 1 | 2 |
| 22 | 0x62cc50 | 0x62cc58 | 1 | 2 |
| 23 | 0x62cc5c | 0x62cc60 | 1 | 2 |
| 24 | 0x62cc64 | 0x62cc80 | 1 | 2 |
| 25 | 0x62cc84 | 0x62cc84 | 1 | 1 |
| 26 | 0x62cc88 | 0x62ccc0 | 2 | 1 |
| 27 | 0x62ccc4 | 0x62ccc8 | 7 | 2 |
| 28 | 0x62cccc | 0x62ccd8 | 1 | 2 |
| 29 | 0x62ccdc | 0x62ccdc | 1 | 2 |
| 30 | 0x62cce0 | 0x62ccec | 1 | 2 |
| 31 | 0x62ccf0 | 0x62ccfc | 1 | 2 |
| 32 | 0x62cd00 | 0x62cd08 | 1 | 2 |
| 33 | 0x62cd2c | 0x62cd48 | 6 | 0 |
| 34 | 0x62cd0c | 0x62cd1c | 1 | 2 |
| 35 | 0x62cab4 | 0x62cab4 | 1 | 1 |
| 36 | 0x62cd20 | 0x62cd28 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x62ca1c\n0x62cab3"]
    BB1["Block 1\n0x62cab4\n0x62cab7"]
    BB2["Block 2\n0x62cab8\n0x62cac3"]
    BB3["Block 3\n0x62cac4\n0x62cad3"]
    BB4["Block 4\n0x62cad4\n0x62cae3"]
    BB5["Block 5\n0x62cae4\n0x62caef"]
    BB6["Block 6\n0x62caf0\n0x62caf7"]
    BB7["Block 7\n0x62caf8\n0x62caff"]
    BB8["Block 8\n0x62cb00\n0x62cb0f"]
    BB9["Block 9\n0x62cb10\n0x62cb13"]
    BB10["Block 10\n0x62cb14\n0x62cb27"]
    BB11["Block 11\n0x62cb28\n0x62cb37"]
    BB12["Block 12\n0x62cb38\n0x62cb47"]
    BB13["Block 13\n0x62cb48\n0x62cb6b"]
    BB14["Block 14\n0x62cb6c\n0x62cb6f"]
    BB15["Block 15\n0x62cb70\n0x62cbaf"]
    BB16["Block 16\n0x62cbb0\n0x62cbb3"]
    BB17["Block 17\n0x62cbb4\n0x62cbd7"]
    BB18["Block 18\n0x62cbd8\n0x62cbdb"]
    BB19["Block 19\n0x62cbdc\n0x62cc1f"]
    BB20["Block 20\n0x62cc20\n0x62cc27"]
    BB21["Block 21\n0x62cc28\n0x62cc37"]
    BB22["Block 22\n0x62cc38\n0x62cc3f"]
    BB23["Block 23\n0x62cc40\n0x62cc4f"]
    BB24["Block 24\n0x62cc50\n0x62cc5b"]
    BB25["Block 25\n0x62cc5c\n0x62cc63"]
    BB26["Block 26\n0x62cc64\n0x62cc83"]
    BB27["Block 27\n0x62cc84\n0x62cc87"]
    BB28["Block 28\n0x62cc88\n0x62ccc3"]
    BB29["Block 29\n0x62ccc4\n0x62cccb"]
    BB30["Block 30\n0x62cccc\n0x62ccdb"]
    BB31["Block 31\n0x62ccdc\n0x62ccdf"]
    BB32["Block 32\n0x62cce0\n0x62ccef"]
    BB33["Block 33\n0x62ccf0\n0x62ccff"]
    BB34["Block 34\n0x62cd00\n0x62cd0b"]
    BB35["Block 35\n0x62cd0c\n0x62cd1f"]
    BB36["Block 36\n0x62cd20\n0x62cd2b"]
    BB37["Block 37\n0x62cd2c\n0x62cd4b"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL CALL"| BB0
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB29
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL CALL"| BB0
    BB19 -->|"CONDITIONAL JUMP"| BB8
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB29
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB29
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB29
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL CALL"| BB0
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB37
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB37
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB1
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62ca1c | 0x62cab3 | 38 |
| 1 | 0x62cab4 | 0x62cab7 | 1 |
| 2 | 0x62cab8 | 0x62cac3 | 3 |
| 3 | 0x62cac4 | 0x62cad3 | 4 |
| 4 | 0x62cad4 | 0x62cae3 | 4 |
| 5 | 0x62cae4 | 0x62caef | 3 |
| 6 | 0x62caf0 | 0x62caf7 | 2 |
| 7 | 0x62caf8 | 0x62caff | 2 |
| 8 | 0x62cb00 | 0x62cb0f | 4 |
| 9 | 0x62cb10 | 0x62cb13 | 1 |
| 10 | 0x62cb14 | 0x62cb27 | 5 |
| 11 | 0x62cb28 | 0x62cb37 | 4 |
| 12 | 0x62cb38 | 0x62cb47 | 4 |
| 13 | 0x62cb48 | 0x62cb6b | 9 |
| 14 | 0x62cb6c | 0x62cb6f | 1 |
| 15 | 0x62cb70 | 0x62cbaf | 16 |
| 16 | 0x62cbb0 | 0x62cbb3 | 1 |
| 17 | 0x62cbb4 | 0x62cbd7 | 9 |
| 18 | 0x62cbd8 | 0x62cbdb | 1 |
| 19 | 0x62cbdc | 0x62cc1f | 17 |
| 20 | 0x62cc20 | 0x62cc27 | 2 |
| 21 | 0x62cc28 | 0x62cc37 | 4 |
| 22 | 0x62cc38 | 0x62cc3f | 2 |
| 23 | 0x62cc40 | 0x62cc4f | 4 |
| 24 | 0x62cc50 | 0x62cc5b | 3 |
| 25 | 0x62cc5c | 0x62cc63 | 2 |
| 26 | 0x62cc64 | 0x62cc83 | 8 |
| 27 | 0x62cc84 | 0x62cc87 | 1 |
| 28 | 0x62cc88 | 0x62ccc3 | 15 |
| 29 | 0x62ccc4 | 0x62cccb | 2 |
| 30 | 0x62cccc | 0x62ccdb | 4 |
| 31 | 0x62ccdc | 0x62ccdf | 1 |
| 32 | 0x62cce0 | 0x62ccef | 4 |
| 33 | 0x62ccf0 | 0x62ccff | 4 |
| 34 | 0x62cd00 | 0x62cd0b | 3 |
| 35 | 0x62cd0c | 0x62cd1f | 5 |
| 36 | 0x62cd20 | 0x62cd2b | 3 |
| 37 | 0x62cd2c | 0x62cd4b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 1 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 9 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 18 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 27 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |
| parameter | y | typedef int32 sdword |
| parameter | x | typedef int32 sdword |
| parameter | maxX | int32 * |
| parameter | minX | int32 * |
| parameter | maxY | int32 * |
| parameter | minY | int32 * |
| parameter | tileInfo | int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4030, 8) |
| call_arg | callee: (ram, 0x62ca1c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x62ca1c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4020, 8) |
| call_arg | callee: (ram, 0x62ca1c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4028, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindBoundingBox["FindBoundingBox"]
    GetBoundingBox_caller["GetBoundingBox"]
    GetBoundingBox_caller --> FindBoundingBox
    FindBoundingBox_caller["FindBoundingBox"]
    FindBoundingBox_caller --> FindBoundingBox
    FindBoundingBox_callee["FindBoundingBox"]
    FindBoundingBox -->|"call"| FindBoundingBox_callee
    FindBoundingBox_callee["FindBoundingBox"]
    FindBoundingBox -->|"call"| FindBoundingBox_callee
    FindBoundingBox_callee["FindBoundingBox"]
    FindBoundingBox -->|"call"| FindBoundingBox_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetBoundingBox` | `Interior_c` | `0x62c724` |
| `FindBoundingBox` | `Interior_c` | `0x62ca1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindBoundingBox` | `Interior_c` | `0x62ca1c` | `0x62cb88` | No | No |  |
| `FindBoundingBox` | `Interior_c` | `0x62ca1c` | `0x62cbf8` | No | No |  |
| `FindBoundingBox` | `Interior_c` | `0x62ca1c` | `0x62cca4` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a648` | — | — | INDIRECTION | No | Yes |
| `0x8d8198` | — | — | DATA | No | Yes |
| `0x62c7c8` | Interior_c::GetBoundingBox | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62cb88` | Interior_c::FindBoundingBox | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62cbf8` | Interior_c::FindBoundingBox | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62cca4` | Interior_c::FindBoundingBox | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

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

