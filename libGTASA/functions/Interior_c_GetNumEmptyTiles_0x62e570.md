# Function: `GetNumEmptyTiles`

> **Qualified Name:** `Interior_c::GetNumEmptyTiles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62e570` |
| **Signature** | `int32 GetNumEmptyTiles(Interior_c * this, int32 x, int32 y, int32 dir, int32 size)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x62e570` .. `0x62e697` |

## Function Metadata

**Comment:**

Interior.cpp:1678
DWARF DIE: b3a0ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 GetNumEmptyTiles(Interior_c * this, int32 x, int32 y, int32 dir, int32 size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62e570
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: int32 GetNumEmptyTiles(Interior_c * this, int32 x, int32 y, int32 dir, int32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint8 * | uint8
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: Interior_c * | Interior_c
 * TYPE: long | long
 * TYPE: CInteriorAttr * | CInteriorAttr
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:1678
   DWARF DIE: b3a0ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 GetNumEmptyTiles(Interior_c * this, int32 x, int32 y, int32 dir,
   int32 size) */

int32 __thiscall Interior_c::GetNumEmptyTiles(Interior_c *this,int32 x,int32 y,int32 dir,int32 size)

{
  int iVar1;
  int iVar2;
  uint8 *puVar3;
  CInteriorAttr *pCVar4;
  long lVar5;
  long lVar6;
  uint8 *puVar7;
  
                    /* Unresolved local var: int32 increment@[???]
                       Unresolved local var: int32 numEmpty@[???] */
  pCVar4 = this->m_box;
  iVar1 = 1;
  if (dir == 0 || dir == 3) {
    iVar1 = -1;
  }
  iVar2 = 0;
  if ((dir | 2U) == 3) {
                    /* Begin: lexical_block_0
                       Unresolved local var: bool8 fail@[???]
                       Unresolved local var: int32 currX@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
    lVar5 = (long)x;
    puVar3 = this->m_tiles[x] + y;
    if (0 < size) goto LAB_0062e5e0;
    do {
      do {
        iVar2 = iVar2 + 1;
        lVar5 = lVar5 + iVar1;
        puVar3 = puVar3 + (long)iVar1 * 0x1e;
      } while (size < 1);
LAB_0062e5e0:
      lVar6 = 0;
      do {
                    /* Begin: inline int32 GetTileStatus(Interior_c * this, int32 x, int32 y) */
        if (((((long)(ulong)pCVar4->m_width <= lVar5) || (lVar5 < 0)) ||
            ((uint)pCVar4->m_depth <= (uint)(y + (int)lVar6))) || (puVar3[lVar6] != '\0')) {
          return iVar2;
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 < size);
    } while( true );
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: bool8 fail@[???]
                       Unresolved local var: int32 currY@[???]
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  lVar5 = (long)y;
  puVar3 = this->m_tiles[x] + lVar5;
  if (0 < size) goto LAB_0062e654;
  do {
    do {
      iVar2 = iVar2 + 1;
      lVar5 = lVar5 + iVar1;
      puVar3 = puVar3 + iVar1;
    } while (size < 1);
LAB_0062e654:
    lVar6 = 0;
    puVar7 = puVar3;
    do {
                    /* Begin: inline int32 GetTileStatus(Interior_c * this, int32 x, int32 y) */
      if ((long)(ulong)pCVar4->m_width <= x + lVar6) {
        return iVar2;
      }
      if (x + lVar6 < 0) {
        return iVar2;
      }
      if ((uint)pCVar4->m_depth <= (uint)lVar5) {
        return iVar2;
      }
      if (*puVar7 != '\0') {
        return iVar2;
      }
      lVar6 = lVar6 + 1;
      puVar7 = puVar7 + 0x1e;
    } while (lVar6 < size);
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62e574` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x62e574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62e578` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x62e57c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 4 | `0x62e584` | **COPY** | `(unique, 0x39c00, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 5 | `0x62e584` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000004f, 1)` | Conditional branch based on boolean condition |
| 6 | `0x62e584` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100000e9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x62e584` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 8 | `0x62e584` | **BOOL_OR** | `(unique, 0x1000004f, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 9 | `0x62e584` | **COPY** | `(unique, 0x100000e5, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 10 | `0x62e584` | **COPY** | `(unique, 0x100000e9, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 11 | `0x62e588` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x62e588` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x62e588` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x62e58c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Bitwise OR |
| 15 | `0x62e590` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 16 | `0x62e594` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x62e598` | **CBRANCH** | `` | `(ram, 0x62e618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x62e59c` | **INT_SEXT** | `(register, 0x4080, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x62e5a4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x62e5ac` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 21 | `0x62e5b0` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x62e5b4` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x39c00, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x62e5bc` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x62e5bc` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(unique, 0x10000073, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x62e5bc` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x62e5bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000bc, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x62e5c0` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x39c00, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x62e5c0` | **INT_MULT** | `(register, 0x4078, 8)` | `(unique, 0x70200, 8), (const, 0x1e, 8)` | Integer multiplication |
| 29 | `0x62e5c8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 30 | `0x62e5c8` | **CBRANCH** | `` | `(ram, 0x62e5e0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 31 | `0x62e5cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x62e5cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x62e5cc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x24100, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x62e5cc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x62e5d0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8)` | Integer addition |
| 36 | `0x62e5d4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x62e5dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 38 | `0x62e5dc` | **CBRANCH** | `` | `(ram, 0x62e5cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x62e5e0` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x62e5e0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x62e5e0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x62e5e0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x62e5e4` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x62e5e8` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x100000f5, 8), (register, 0x4060, 8)` | Signed integer less-than-or-equal (<=) |
| 45 | `0x62e5e8` | **CBRANCH** | `` | `(ram, 0x62e694, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 46 | `0x62e5e8` | **CAST** | `(unique, 0x100000f5, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 47 | `0x62e5ec` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 48 | `0x62e5ec` | **CBRANCH** | `` | `(ram, 0x62e694, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 49 | `0x62e5f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x62e5f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x62e5f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4010, 4), (register, 0x4080, 4)` | Integer addition |
| 52 | `0x62e5f4` | **SUBPIECE** | `(register, 0x4080, 4)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x62e5f8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4088, 4), (unique, 0x100000fd, 4)` | Unsigned integer less-than-or-equal (<=) |
| 54 | `0x62e5f8` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0x62e5f8` | **CAST** | `(unique, 0x100000fd, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 56 | `0x62e5fc` | **CBRANCH** | `` | `(ram, 0x62e694, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 57 | `0x62e600` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x62e600` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x62e604` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x62e604` | **CBRANCH** | `` | `(ram, 0x62e694, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 61 | `0x62e608` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 62 | `0x62e610` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 63 | `0x62e610` | **CBRANCH** | `` | `(ram, 0x62e5e4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 64 | `0x62e618` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x62e620` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 66 | `0x62e628` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x62e62c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4020, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x62e630` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x39c00, 4)` | Sign-extend integer to a larger bit-width |
| 69 | `0x62e634` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x62e634` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x1000009b, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x62e634` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x62e634` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000d4, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x62e63c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 74 | `0x62e63c` | **CBRANCH** | `` | `(ram, 0x62e654, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 75 | `0x62e640` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer addition |
| 76 | `0x62e640` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x24100, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x62e640` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x62e640` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x62e644` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer addition |
| 80 | `0x62e648` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4070, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x62e650` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 82 | `0x62e650` | **CBRANCH** | `` | `(ram, 0x62e640, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 83 | `0x62e654` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 84 | `0x62e654` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x62e654` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x62e654` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x62e658` | **COPY** | `(unique, 0x100000ed, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 88 | `0x62e65c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4078, 8)` | Integer addition |
| 89 | `0x62e65c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x62e65c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100000ed, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x62e664` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x10000101, 8), (unique, 0x24100, 8)` | Signed integer less-than-or-equal (<=) |
| 92 | `0x62e664` | **CBRANCH** | `` | `(ram, 0x62e694, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 93 | `0x62e664` | **CAST** | `(unique, 0x10000101, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 94 | `0x62e668` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 95 | `0x62e668` | **CBRANCH** | `` | `(ram, 0x62e694, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 96 | `0x62e66c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x62e66c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x62e670` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4088, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 99 | `0x62e670` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x62e670` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0x62e674` | **CBRANCH** | `` | `(ram, 0x62e694, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 102 | `0x62e678` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 103 | `0x62e67c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 104 | `0x62e67c` | **CBRANCH** | `` | `(ram, 0x62e694, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x62e680` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 106 | `0x62e688` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x62e68c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4068, 8)` | Signed integer less-than (<) |
| 108 | `0x62e68c` | **CBRANCH** | `` | `(ram, 0x62e65c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 109 | `0x62e694` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 110 | `0x62e694` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 111 | `0x62e694` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 112 | `0x62e694` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 113 | `0x62e694` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 114 | `0x62e694` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 115 | `0x62e694` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 116 | `0x62e694` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 117 | `0x62e694` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 118 | `0x62e694` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_OR | Boolean OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar3 | (unique, 0x23700, 8) | ? | — | 611 | 728 | 117 |
| puVar3 | (unique, 0x23700, 8) | ? | — | 633 | 731 | 98 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 118 | 612 | 494 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 254 | 634 | 380 |
| puVar3 | (register, 0x4040, 8) | ? | — | 118 | 611 | 493 |
| puVar3 | (register, 0x4040, 8) | ? | — | 174 | 612 | 438 |
| puVar3 | (register, 0x4070, 8) | ? | — | 254 | 633 | 379 |
| puVar3 | (register, 0x4070, 8) | ? | — | 633 | 747 | 114 |
| y | (register, 0x4010, 4) | ? | — | 60 | 200 | 140 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 240 | 686 | 446 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 104 | 688 | 584 |
| iVar2 | (register, 0x4000, 4) | ? | — | 104 | 687 | 583 |
| iVar2 | (register, 0x4000, 4) | ? | — | 240 | 685 | 445 |
| iVar2 | (register, 0x4000, 4) | ? | — | 684 | 688 | 4 |
| iVar2 | (register, 0x4000, 4) | ? | — | 685 | 743 | 58 |
| iVar2 | (register, 0x4000, 4) | ? | — | 573 | 688 | 115 |
| x | (register, 0x4008, 4) | ? | — | 64 | 215 | 151 |
| iVar1 | (unique, 0x39c00, 4) | ? | — | 77 | 478 | 401 |
| iVar1 | (unique, 0x100000e5, 4) | ? | — | 478 | 745 | 267 |
| iVar1 | (unique, 0x100000e9, 4) | ? | — | 478 | 746 | 268 |
| size | (register, 0x4020, 4) | ? | — | 75 | 268 | 193 |
| dir | (register, 0x4018, 4) | ? | — | 8 | 703 | 695 |
| this | (register, 0x4000, 8) | ? | — | 713 | 722 | 9 |
| puVar7 | (unique, 0x23700, 8) | ? | — | 332 | 644 | 312 |
| puVar7 | (unique, 0x100000ed, 8) | ? | — | 644 | 747 | 103 |
| puVar7 | (register, 0x4080, 8) | ? | — | 309 | 644 | 335 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 182 | 646 | 464 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 316 | 639 | 323 |
| lVar6 | (register, 0x4078, 8) | ? | — | 275 | 639 | 364 |
| lVar6 | (register, 0x4078, 8) | ? | — | 270 | 639 | 369 |
| lVar6 | (register, 0x4080, 8) | ? | — | 174 | 646 | 472 |
| lVar6 | (register, 0x4080, 8) | ? | — | 134 | 646 | 512 |
| lVar5 | (unique, 0x24100, 8) | ? | — | 111 | 626 | 515 |
| lVar5 | (unique, 0x24100, 8) | ? | — | 247 | 623 | 376 |
| lVar5 | (register, 0x4058, 8) | ? | — | 247 | 622 | 375 |
| lVar5 | (register, 0x4058, 8) | ? | — | 200 | 731 | 531 |
| lVar5 | (register, 0x4058, 8) | ? | — | 619 | 623 | 4 |
| lVar5 | (register, 0x4060, 8) | ? | — | 111 | 625 | 514 |
| lVar5 | (register, 0x4060, 8) | ? | — | 76 | 626 | 550 |
| lVar5 | (register, 0x4060, 8) | ? | — | 144 | 626 | 482 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 2 | 724 | 722 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| y | typedef int32 sdword | 1 |
| x | typedef int32 sdword | 1 |
| size | typedef int32 sdword | 1 |
| dir | typedef int32 sdword | 1 |
| this | Interior_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar3 | (register, 0x4040, 8) | 0x62e5cc | PTRADD@0x62e5d4 |
| puVar3 | (register, 0x4040, 8) | 0x62e5e0 | MULTIEQUAL@0x62e5cc, PTRADD@0x62e600 |
| puVar3 | (register, 0x4070, 8) | 0x62e640 | PTRADD@0x62e648 |
| puVar3 | (register, 0x4070, 8) | 0x62e654 | MULTIEQUAL@0x62e640, COPY@0x62e658 |
| iVar2 | (register, 0x4000, 4) | 0x62e5cc | INT_ADD@0x62e5cc |
| iVar2 | (register, 0x4000, 4) | 0x62e640 | INT_ADD@0x62e640 |
| iVar2 | (register, 0x4000, 4) | 0x62e654 | MULTIEQUAL@0x62e640, COPY@0x62e694, COPY@0x62e694, COPY@0x62e694, COPY@0x62e694 |
| iVar2 | (register, 0x4000, 4) | 0x62e5e0 | MULTIEQUAL@0x62e5cc, COPY@0x62e694 |
| iVar1 | (unique, 0x39c00, 4) | 0x62e584 | INT_SEXT@0x62e5b4, INT_SEXT@0x62e5c0, INT_SEXT@0x62e630 |
| puVar7 | (register, 0x4080, 8) | 0x62e65c | LOAD@0x62e678, PTRADD@0x62e688 |
| lVar6 | (register, 0x4078, 8) | 0x62e65c | INT_ADD@0x62e65c, INT_ADD@0x62e680 |
| lVar6 | (register, 0x4080, 8) | 0x62e5e4 | SUBPIECE@0x62e5f4, PTRADD@0x62e600, INT_ADD@0x62e608 |
| lVar5 | (register, 0x4058, 8) | 0x62e640 | INT_ADD@0x62e644 |
| lVar5 | (register, 0x4058, 8) | 0x62e654 | MULTIEQUAL@0x62e640, SUBPIECE@0x62e670 |
| lVar5 | (register, 0x4060, 8) | 0x62e5cc | INT_ADD@0x62e5d0 |
| lVar5 | (register, 0x4060, 8) | 0x62e5e0 | MULTIEQUAL@0x62e5cc, INT_SLESSEQUAL@0x62e5e8, INT_SLESS@0x62e5ec |

### SSA Def-Use Graph

Nodes: 41 | Edges: 125

## Decompiler AST

Nodes: 263 | Edges: 262

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62e570 | — |
| block_1 | BlockNode | B1 | 0x62e584 | — |
| block_2 | BlockNode | B2 | 0x62e584 | — |
| block_3 | BlockNode | B3 | 0x62e59c | — |
| block_4 | BlockNode | B4 | 0x62e5cc | — |
| block_5 | BlockNode | B5 | 0x62e5e0 | — |
| block_6 | BlockNode | B6 | 0x62e5e4 | — |
| block_7 | BlockNode | B7 | 0x62e5ec | — |
| block_8 | BlockNode | B8 | 0x62e5f0 | — |
| block_9 | BlockNode | B9 | 0x62e600 | — |
| block_10 | BlockNode | B10 | 0x62e694 | — |
| block_11 | BlockNode | B11 | 0x62e608 | — |
| block_12 | BlockNode | B12 | 0x62e618 | — |
| block_13 | BlockNode | B13 | 0x62e640 | — |
| block_14 | BlockNode | B14 | 0x62e654 | — |
| block_15 | BlockNode | B15 | 0x62e65c | — |
| block_16 | BlockNode | B16 | 0x62e694 | — |
| block_17 | BlockNode | B17 | 0x62e668 | — |
| block_18 | BlockNode | B18 | 0x62e694 | — |
| block_19 | BlockNode | B19 | 0x62e66c | — |
| block_20 | BlockNode | B20 | 0x62e694 | — |
| block_21 | BlockNode | B21 | 0x62e678 | — |
| block_22 | BlockNode | B22 | 0x62e694 | — |
| block_23 | BlockNode | B23 | 0x62e680 | — |
| stmt_0 | StmtNode | load | 0x62e574 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62e574 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x62e578 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x62e57c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x62e584 | 4 |
| expr_9 | ExprNode | (unique, 0x39c00, 4) (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x62e584 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (unique, 0x1000004f, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x62e584 | 6 |
| expr_13 | ExprNode | (unique, 0x39c00, 4) (unique, 0x100000e5, 4), (unique, 0x100000e9, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x62e584 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x62e584 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004f, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x62e584 | 9 |
| expr_19 | ExprNode | (unique, 0x100000e5, 4) (unique, 0x39c00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x62e584 | 10 |
| expr_21 | ExprNode | (unique, 0x100000e9, 4) (register, 0x4050, 4) | — | — |
| stmt_22 | StmtNode | load | 0x62e588 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62e588 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (unique, 0x4a100, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x62e588 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x62e58c | 14 |
| expr_29 | ExprNode | (unique, 0x59b00, 4) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x62e590 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x62e594 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x62e598 | 17 |
| expr_35 | ExprNode | None (ram, 0x62e618, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x62e59c | 18 |
| expr_37 | ExprNode | (register, 0x4080, 8) (register, 0x4010, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x62e5a4 | 19 |
| expr_39 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x62e5ac | 20 |
| expr_41 | ExprNode | (register, 0x4058, 8) (register, 0x4020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x62e5b0 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x62e5b4 | 22 |
| expr_45 | ExprNode | (register, 0x4068, 8) (unique, 0x39c00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x62e5bc | 23 |
| expr_47 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x62e5bc | 24 |
| expr_49 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x10000073, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_50 | StmtNode | assignment | 0x62e5bc | 25 |
| expr_51 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x62e5bc | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bc, 8), (register, 0x4080, 8), (const, ... | — | — |
| stmt_54 | StmtNode | assignment | 0x62e5c0 | 27 |
| expr_55 | ExprNode | (unique, 0x70200, 8) (unique, 0x39c00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x62e5c0 | 28 |
| expr_57 | ExprNode | (register, 0x4078, 8) (unique, 0x70200, 8), (const, 0x1e, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x62e5c8 | 29 |
| expr_59 | ExprNode | (unique, 0x2200, 1) (const, 0x0, 4), (register, 0x4020, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x62e5c8 | 30 |
| expr_61 | ExprNode | None (ram, 0x62e5e0, 1), (unique, 0x2200, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x62e5cc | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x62e5cc | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x24100, 8), (register, ... | — | — |
| stmt_66 | StmtNode | assignment | 0x62e5cc | 33 |
| expr_67 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x24100, 8), (register,... | — | — |
| stmt_68 | StmtNode | assignment | 0x62e5cc | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x22f00, 4), (register,... | — | — |
| stmt_70 | StmtNode | assignment | 0x62e5d0 | 35 |
| expr_71 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (register, 0x4068, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x62e5d4 | 36 |
| expr_73 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4078, 8), (const, 0x... | — | — |
| stmt_74 | StmtNode | assignment | 0x62e5dc | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x62e5dc | 38 |
| expr_77 | ExprNode | None (ram, 0x62e5cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x62e5e0 | 39 |
| expr_79 | ExprNode | (register, 0x4080, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x62e5e0 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x62e5e0 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x24100, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x62e5e0 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x22f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x62e5e4 | 43 |
| expr_87 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x62e5e8 | 44 |
| expr_89 | ExprNode | (unique, 0x2200, 1) (unique, 0x100000f5, 8), (register, 0x4060, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x62e5e8 | 45 |
| expr_91 | ExprNode | None (ram, 0x62e694, 1), (unique, 0x2200, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x62e5e8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4050, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x62e5ec | 47 |
| expr_95 | ExprNode | (unique, 0x30800, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x62e5ec | 48 |
| expr_97 | ExprNode | None (ram, 0x62e694, 1), (unique, 0x30800, 1) | — | — |
| stmt_98 | StmtNode | load | 0x62e5f0 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x62e5f0 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x62e5f4 | 51 |
| expr_103 | ExprNode | (unique, 0x23d00, 4) (register, 0x4010, 4), (register, 0x4080, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x62e5f4 | 52 |
| expr_105 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x62e5f8 | 53 |
| expr_107 | ExprNode | (register, 0x105, 1) (register, 0x4088, 4), (unique, 0x100000fd, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x62e5f8 | 54 |
| expr_109 | ExprNode | (register, 0x4088, 4) (unique, 0x4a100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x62e5f8 | 55 |
| expr_111 | ExprNode | (unique, 0x100000fd, 4) (unique, 0x23d00, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x62e5fc | 56 |
| expr_113 | ExprNode | None (ram, 0x62e694, 1), (register, 0x105, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x62e600 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4080, 8), (const, 0x1... | — | — |
| stmt_116 | StmtNode | load | 0x62e600 | 58 |
| expr_117 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x62e604 | 59 |
| expr_119 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x62e604 | 60 |
| expr_121 | ExprNode | None (ram, 0x62e694, 1), (unique, 0x31300, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x62e608 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x62e610 | 62 |
| expr_125 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x62e610 | 63 |
| expr_127 | ExprNode | None (ram, 0x62e5e4, 1), (unique, 0x2400, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x62e618 | 64 |
| expr_129 | ExprNode | (register, 0x4058, 8) (register, 0x4010, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x62e620 | 65 |
| expr_131 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x62e628 | 66 |
| expr_133 | ExprNode | (register, 0x4060, 8) (register, 0x4008, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x62e62c | 67 |
| expr_135 | ExprNode | (register, 0x4068, 8) (register, 0x4020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x62e630 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (unique, 0x39c00, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x62e634 | 69 |
| expr_139 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x62e634 | 70 |
| expr_141 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x1000009b, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_142 | StmtNode | assignment | 0x62e634 | 71 |
| expr_143 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x62e634 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d4, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_146 | StmtNode | assignment | 0x62e63c | 73 |
| expr_147 | ExprNode | (unique, 0x2200, 1) (const, 0x0, 4), (register, 0x4020, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x62e63c | 74 |
| expr_149 | ExprNode | None (ram, 0x62e654, 1), (unique, 0x2200, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x62e640 | 75 |
| expr_151 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x62e640 | 76 |
| expr_153 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x24100, 8), (register,... | — | — |
| stmt_154 | StmtNode | assignment | 0x62e640 | 77 |
| expr_155 | ExprNode | (register, 0x4070, 8) (unique, 0x23700, 8), (unique, 0x24100, 8), (register, ... | — | — |
| stmt_156 | StmtNode | assignment | 0x62e640 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x22f00, 4), (register,... | — | — |
| stmt_158 | StmtNode | assignment | 0x62e644 | 79 |
| expr_159 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4040, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x62e648 | 80 |
| expr_161 | ExprNode | (unique, 0x24100, 8) (register, 0x4070, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_162 | StmtNode | assignment | 0x62e650 | 81 |
| expr_163 | ExprNode | (unique, 0x2400, 1) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x62e650 | 82 |
| expr_165 | ExprNode | None (ram, 0x62e640, 1), (unique, 0x2400, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x62e654 | 83 |
| expr_167 | ExprNode | (register, 0x4078, 8) (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x62e654 | 84 |
| expr_169 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x24100, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x62e654 | 85 |
| expr_171 | ExprNode | (register, 0x4070, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x62e654 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x22f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x62e658 | 87 |
| expr_175 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4070, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x62e65c | 88 |
| expr_177 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (register, 0x4078, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x62e65c | 89 |
| expr_179 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x62e65c | 90 |
| expr_181 | ExprNode | (register, 0x4080, 8) (unique, 0x100000ed, 8), (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x62e664 | 91 |
| expr_183 | ExprNode | (unique, 0x2200, 1) (unique, 0x10000101, 8), (unique, 0x24100, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x62e664 | 92 |
| expr_185 | ExprNode | None (ram, 0x62e694, 1), (unique, 0x2200, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x62e664 | 93 |
| expr_187 | ExprNode | (unique, 0x10000101, 8) (register, 0x4050, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x62e668 | 94 |
| expr_189 | ExprNode | (unique, 0x30800, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x62e668 | 95 |
| expr_191 | ExprNode | None (ram, 0x62e694, 1), (unique, 0x30800, 1) | — | — |
| stmt_192 | StmtNode | load | 0x62e66c | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x62e66c | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x62e670 | 98 |
| expr_197 | ExprNode | (register, 0x105, 1) (register, 0x4088, 4), (register, 0x4058, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x62e670 | 99 |
| expr_199 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x62e670 | 100 |
| expr_201 | ExprNode | (register, 0x4088, 4) (unique, 0x4a100, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x62e674 | 101 |
| expr_203 | ExprNode | None (ram, 0x62e694, 1), (register, 0x105, 1) | — | — |
| stmt_204 | StmtNode | load | 0x62e678 | 102 |
| expr_205 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x62e67c | 103 |
| expr_207 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x62e67c | 104 |
| expr_209 | ExprNode | None (ram, 0x62e694, 1), (unique, 0x31300, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x62e680 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x62e688 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x1e, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x62e68c | 107 |
| expr_215 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4068, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x62e68c | 108 |
| expr_217 | ExprNode | None (ram, 0x62e65c, 1), (unique, 0x2400, 1) | — | — |
| stmt_218 | StmtNode | return | 0x62e694 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x62e694 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x62e694 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_224 | StmtNode | return | 0x62e694 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x62e694 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_228 | StmtNode | return | 0x62e694 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x62e694 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_232 | StmtNode | return | 0x62e694 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x62e694 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_236 | StmtNode | return | 0x62e694 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62e574 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x62e574 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x62e578 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 3 | 0x62e57c | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 4 | 0x62e584 | (unique, 0x39c00, 4) = copy((const, 0x1, 4)) | (unique, 0x39c00, 4) | (const, 0x1, 4) | inferred |
| 5 | 0x62e584 | if ((unique, 0x1000004f, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000004f, 1) | inferred |
| 6 | 0x62e584 | (unique, 0x39c00, 4) = phi((unique, 0x100000e5, 4), (unique, 0x100000e9, 4)) | (unique, 0x39c00, 4) | (unique, 0x100000e5, 4), (unique, 0x100000e9, 4) | inferred |
| 7 | 0x62e584 | (register, 0x4050, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4050, 4) | (const, 0xffffffff, 4) | inferred |
| 8 | 0x62e584 | (unique, 0x1000004f, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000004f, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 9 | 0x62e584 | (unique, 0x100000e5, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x100000e5, 4) | (unique, 0x39c00, 4) | inferred |
| 10 | 0x62e584 | (unique, 0x100000e9, 4) = copy((register, 0x4050, 4)) | (unique, 0x100000e9, 4) | (register, 0x4050, 4) | inferred |
| 11 | 0x62e588 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x62e588 | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 13 | 0x62e588 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 14 | 0x62e58c | (unique, 0x59b00, 4) = int_or((register, 0x4018, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 15 | 0x62e590 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 16 | 0x62e594 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x62e598 | if ((register, 0x108, 1)) goto (ram, 0x62e618, 1) |  | (ram, 0x62e618, 1), (register, 0x108, 1) | inferred |
| 18 | 0x62e59c | (register, 0x4080, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4080, 8) | (register, 0x4010, 4) | inferred |
| 19 | 0x62e5a4 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 20 | 0x62e5ac | (register, 0x4058, 8) = int_sext((register, 0x4020, 4)) | (register, 0x4058, 8) | (register, 0x4020, 4) | inferred |
| 21 | 0x62e5b0 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 22 | 0x62e5b4 | (register, 0x4068, 8) = int_sext((unique, 0x39c00, 4)) | (register, 0x4068, 8) | (unique, 0x39c00, 4) | inferred |
| 23 | 0x62e5bc | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 24 | 0x62e5bc | (unique, 0x100000b4, 8) = ptradd((unique, 0x10000073, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)) | (unique, 0x100000b4, 8) | (unique, 0x10000073, 8), (unique, 0x6db00, 8), (const, 0x1e, 8) | inferred |
| 25 | 0x62e5bc | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 26 | 0x62e5bc | (unique, 0x23700, 8) = ptradd((unique, 0x100000bc, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bc, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 27 | 0x62e5c0 | (unique, 0x70200, 8) = int_sext((unique, 0x39c00, 4)) | (unique, 0x70200, 8) | (unique, 0x39c00, 4) | inferred |
| 28 | 0x62e5c0 | (register, 0x4078, 8) = int_mult((unique, 0x70200, 8), (const, 0x1e, 8)) | (register, 0x4078, 8) | (unique, 0x70200, 8), (const, 0x1e, 8) | inferred |
| 29 | 0x62e5c8 | (unique, 0x2200, 1) = int_sless((const, 0x0, 4), (register, 0x4020, 4)) | (unique, 0x2200, 1) | (const, 0x0, 4), (register, 0x4020, 4) | inferred |
| 30 | 0x62e5c8 | if ((unique, 0x2200, 1)) goto (ram, 0x62e5e0, 1) |  | (ram, 0x62e5e0, 1), (unique, 0x2200, 1) | inferred |
| 31 | 0x62e5cc | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 32 | 0x62e5cc | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8), (register, 0x4040, 8) | inferred |
| 33 | 0x62e5cc | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x24100, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x24100, 8), (register, 0x4060, 8) | inferred |
| 34 | 0x62e5cc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x22f00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 35 | 0x62e5d0 | (unique, 0x24100, 8) = (register, 0x4060, 8) + (register, 0x4068, 8) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4068, 8) | exact |
| 36 | 0x62e5d4 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 37 | 0x62e5dc | (unique, 0x2400, 1) = int_sless((register, 0x4020, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4020, 4), (const, 0x1, 4) | inferred |
| 38 | 0x62e5dc | if ((unique, 0x2400, 1)) goto (ram, 0x62e5cc, 1) |  | (ram, 0x62e5cc, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x62e5e0 | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x62e5e0 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 41 | 0x62e5e0 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (unique, 0x24100, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x24100, 8) | inferred |
| 42 | 0x62e5e0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x22f00, 4) | inferred |
| 43 | 0x62e5e4 | (register, 0x4080, 8) = phi((register, 0x4080, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x62e5e8 | (unique, 0x2200, 1) = int_slessequal((unique, 0x100000f5, 8), (register, 0x4060, 8)) | (unique, 0x2200, 1) | (unique, 0x100000f5, 8), (register, 0x4060, 8) | inferred |
| 45 | 0x62e5e8 | if ((unique, 0x2200, 1)) goto (ram, 0x62e694, 1) |  | (ram, 0x62e694, 1), (unique, 0x2200, 1) | inferred |
| 46 | 0x62e5e8 | (unique, 0x100000f5, 8) = cast((register, 0x4050, 8)) | (unique, 0x100000f5, 8) | (register, 0x4050, 8) | inferred |
| 47 | 0x62e5ec | (unique, 0x30800, 1) = int_sless((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 48 | 0x62e5ec | if ((unique, 0x30800, 1)) goto (ram, 0x62e694, 1) |  | (ram, 0x62e694, 1), (unique, 0x30800, 1) | inferred |
| 49 | 0x62e5f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x62e5f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 51 | 0x62e5f4 | (unique, 0x23d00, 4) = (register, 0x4010, 4) + (register, 0x4080, 4) | (unique, 0x23d00, 4) | (register, 0x4010, 4), (register, 0x4080, 4) | exact |
| 52 | 0x62e5f4 | (register, 0x4080, 4) = subpiece((register, 0x4080, 8), (const, 0x0, 4)) | (register, 0x4080, 4) | (register, 0x4080, 8), (const, 0x0, 4) | inferred |
| 53 | 0x62e5f8 | (register, 0x105, 1) = int_lessequal((register, 0x4088, 4), (unique, 0x100000fd, 4)) | (register, 0x105, 1) | (register, 0x4088, 4), (unique, 0x100000fd, 4) | inferred |
| 54 | 0x62e5f8 | (register, 0x4088, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 4) | (unique, 0x4a100, 1) | inferred |
| 55 | 0x62e5f8 | (unique, 0x100000fd, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100000fd, 4) | (unique, 0x23d00, 4) | inferred |
| 56 | 0x62e5fc | if ((register, 0x105, 1)) goto (ram, 0x62e694, 1) |  | (ram, 0x62e694, 1), (register, 0x105, 1) | inferred |
| 57 | 0x62e600 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 58 | 0x62e600 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x62e604 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 60 | 0x62e604 | if ((unique, 0x31300, 1)) goto (ram, 0x62e694, 1) |  | (ram, 0x62e694, 1), (unique, 0x31300, 1) | inferred |
| 61 | 0x62e608 | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 62 | 0x62e610 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 63 | 0x62e610 | if ((unique, 0x2400, 1)) goto (ram, 0x62e5e4, 1) |  | (ram, 0x62e5e4, 1), (unique, 0x2400, 1) | inferred |
| 64 | 0x62e618 | (register, 0x4058, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4058, 8) | (register, 0x4010, 4) | inferred |
| 65 | 0x62e620 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 66 | 0x62e628 | (register, 0x4060, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4060, 8) | (register, 0x4008, 4) | inferred |
| 67 | 0x62e62c | (register, 0x4068, 8) = int_sext((register, 0x4020, 4)) | (register, 0x4068, 8) | (register, 0x4020, 4) | inferred |
| 68 | 0x62e630 | (register, 0x4040, 8) = int_sext((unique, 0x39c00, 4)) | (register, 0x4040, 8) | (unique, 0x39c00, 4) | inferred |
| 69 | 0x62e634 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 70 | 0x62e634 | (unique, 0x100000cc, 8) = ptradd((unique, 0x1000009b, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)) | (unique, 0x100000cc, 8) | (unique, 0x1000009b, 8), (unique, 0x6db00, 8), (const, 0x1e, 8) | inferred |
| 71 | 0x62e634 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 72 | 0x62e634 | (unique, 0x23700, 8) = ptradd((unique, 0x100000d4, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d4, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 73 | 0x62e63c | (unique, 0x2200, 1) = int_sless((const, 0x0, 4), (register, 0x4020, 4)) | (unique, 0x2200, 1) | (const, 0x0, 4), (register, 0x4020, 4) | inferred |
| 74 | 0x62e63c | if ((unique, 0x2200, 1)) goto (ram, 0x62e654, 1) |  | (ram, 0x62e654, 1), (unique, 0x2200, 1) | inferred |
| 75 | 0x62e640 | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 76 | 0x62e640 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x24100, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x24100, 8), (register, 0x4058, 8) | inferred |
| 77 | 0x62e640 | (register, 0x4070, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8), (register, 0x4070, 8) | inferred |
| 78 | 0x62e640 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x22f00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 79 | 0x62e644 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | exact |
| 80 | 0x62e648 | (unique, 0x24100, 8) = ptradd((register, 0x4070, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4070, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 81 | 0x62e650 | (unique, 0x2400, 1) = int_sless((register, 0x4020, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4020, 4), (const, 0x1, 4) | inferred |
| 82 | 0x62e650 | if ((unique, 0x2400, 1)) goto (ram, 0x62e640, 1) |  | (ram, 0x62e640, 1), (unique, 0x2400, 1) | inferred |
| 83 | 0x62e654 | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 84 | 0x62e654 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x24100, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x24100, 8) | inferred |
| 85 | 0x62e654 | (register, 0x4070, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4070, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 86 | 0x62e654 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x22f00, 4) | inferred |
| 87 | 0x62e658 | (unique, 0x100000ed, 8) = copy((register, 0x4070, 8)) | (unique, 0x100000ed, 8) | (register, 0x4070, 8) | inferred |
| 88 | 0x62e65c | (unique, 0x24100, 8) = (register, 0x4060, 8) + (register, 0x4078, 8) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4078, 8) | exact |
| 89 | 0x62e65c | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 90 | 0x62e65c | (register, 0x4080, 8) = phi((unique, 0x100000ed, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (unique, 0x100000ed, 8), (unique, 0x23700, 8) | inferred |
| 91 | 0x62e664 | (unique, 0x2200, 1) = int_slessequal((unique, 0x10000101, 8), (unique, 0x24100, 8)) | (unique, 0x2200, 1) | (unique, 0x10000101, 8), (unique, 0x24100, 8) | inferred |
| 92 | 0x62e664 | if ((unique, 0x2200, 1)) goto (ram, 0x62e694, 1) |  | (ram, 0x62e694, 1), (unique, 0x2200, 1) | inferred |
| 93 | 0x62e664 | (unique, 0x10000101, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000101, 8) | (register, 0x4050, 8) | inferred |
| 94 | 0x62e668 | (unique, 0x30800, 1) = int_sless((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 95 | 0x62e668 | if ((unique, 0x30800, 1)) goto (ram, 0x62e694, 1) |  | (ram, 0x62e694, 1), (unique, 0x30800, 1) | inferred |
| 96 | 0x62e66c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x62e66c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 98 | 0x62e670 | (register, 0x105, 1) = int_lessequal((register, 0x4088, 4), (register, 0x4058, 4)) | (register, 0x105, 1) | (register, 0x4088, 4), (register, 0x4058, 4) | inferred |
| 99 | 0x62e670 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 100 | 0x62e670 | (register, 0x4088, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4088, 4) | (unique, 0x4a100, 1) | inferred |
| 101 | 0x62e674 | if ((register, 0x105, 1)) goto (ram, 0x62e694, 1) |  | (ram, 0x62e694, 1), (register, 0x105, 1) | inferred |
| 102 | 0x62e678 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 103 | 0x62e67c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 104 | 0x62e67c | if ((unique, 0x31300, 1)) goto (ram, 0x62e694, 1) |  | (ram, 0x62e694, 1), (unique, 0x31300, 1) | inferred |
| 105 | 0x62e680 | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 106 | 0x62e688 | (unique, 0x23700, 8) = ptradd((register, 0x4080, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 107 | 0x62e68c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4068, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4068, 8) | inferred |
| 108 | 0x62e68c | if ((unique, 0x2400, 1)) goto (ram, 0x62e65c, 1) |  | (ram, 0x62e65c, 1), (unique, 0x2400, 1) | inferred |
| 109 | 0x62e694 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 110 | 0x62e694 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 111 | 0x62e694 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 112 | 0x62e694 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 113 | 0x62e694 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 114 | 0x62e694 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 115 | 0x62e694 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 116 | 0x62e694 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 117 | 0x62e694 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 118 | 0x62e694 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x62e570\n0x62e584"]
    BB1["Block 1\n0x62e584\n0x62e584"]
    BB2["Block 2\n0x62e584\n0x62e598"]
    BB3["Block 3\n0x62e59c\n0x62e5c8"]
    BB4["Block 4\n0x62e5cc\n0x62e5dc"]
    BB5["Block 5\n0x62e5e0\n0x62e5e0"]
    BB6["Block 6\n0x62e5e4\n0x62e5e8"]
    BB7["Block 7\n0x62e5ec\n0x62e5ec"]
    BB8["Block 8\n0x62e5f0\n0x62e5fc"]
    BB9["Block 9\n0x62e600\n0x62e604"]
    BB10["Block 10\n0x62e694\n0x62e694"]
    BB11["Block 11\n0x62e608\n0x62e610"]
    BB12["Block 12\n0x62e618\n0x62e63c"]
    BB13["Block 13\n0x62e640\n0x62e650"]
    BB14["Block 14\n0x62e654\n0x62e658"]
    BB15["Block 15\n0x62e65c\n0x62e664"]
    BB16["Block 16\n0x62e694\n0x62e694"]
    BB17["Block 17\n0x62e668\n0x62e668"]
    BB18["Block 18\n0x62e694\n0x62e694"]
    BB19["Block 19\n0x62e66c\n0x62e674"]
    BB20["Block 20\n0x62e694\n0x62e694"]
    BB21["Block 21\n0x62e678\n0x62e67c"]
    BB22["Block 22\n0x62e694\n0x62e694"]
    BB23["Block 23\n0x62e680\n0x62e68c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB22
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB22
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB22
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB22
    BB11 -->|"branch false"| BB4
    BB11 -->|"branch true"| BB6
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB22
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB13
    BB23 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62e570 | 0x62e584 | 0 | 2 |
| 1 | 0x62e584 | 0x62e584 | 1 | 1 |
| 2 | 0x62e584 | 0x62e598 | 2 | 2 |
| 3 | 0x62e59c | 0x62e5c8 | 1 | 2 |
| 4 | 0x62e5cc | 0x62e5dc | 3 | 2 |
| 5 | 0x62e5e0 | 0x62e5e0 | 2 | 1 |
| 6 | 0x62e5e4 | 0x62e5e8 | 2 | 2 |
| 7 | 0x62e5ec | 0x62e5ec | 1 | 2 |
| 8 | 0x62e5f0 | 0x62e5fc | 1 | 2 |
| 9 | 0x62e600 | 0x62e604 | 1 | 2 |
| 10 | 0x62e694 | 0x62e694 | 4 | 0 |
| 11 | 0x62e608 | 0x62e610 | 1 | 2 |
| 12 | 0x62e618 | 0x62e63c | 1 | 2 |
| 13 | 0x62e640 | 0x62e650 | 3 | 2 |
| 14 | 0x62e654 | 0x62e658 | 2 | 1 |
| 15 | 0x62e65c | 0x62e664 | 2 | 2 |
| 16 | 0x62e694 | 0x62e694 | 1 | 0 |
| 17 | 0x62e668 | 0x62e668 | 1 | 2 |
| 18 | 0x62e694 | 0x62e694 | 1 | 0 |
| 19 | 0x62e66c | 0x62e674 | 1 | 2 |
| 20 | 0x62e694 | 0x62e694 | 1 | 0 |
| 21 | 0x62e678 | 0x62e67c | 1 | 2 |
| 22 | 0x62e694 | 0x62e694 | 1 | 0 |
| 23 | 0x62e680 | 0x62e68c | 1 | 2 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x62e570\n0x62e59b"]
    BB1["Block 1\n0x62e59c\n0x62e5cb"]
    BB2["Block 2\n0x62e5cc\n0x62e5df"]
    BB3["Block 3\n0x62e5e0\n0x62e5e3"]
    BB4["Block 4\n0x62e5e4\n0x62e5eb"]
    BB5["Block 5\n0x62e5ec\n0x62e5ef"]
    BB6["Block 6\n0x62e5f0\n0x62e5ff"]
    BB7["Block 7\n0x62e600\n0x62e607"]
    BB8["Block 8\n0x62e608\n0x62e613"]
    BB9["Block 9\n0x62e614\n0x62e617"]
    BB10["Block 10\n0x62e618\n0x62e63f"]
    BB11["Block 11\n0x62e640\n0x62e653"]
    BB12["Block 12\n0x62e654\n0x62e65b"]
    BB13["Block 13\n0x62e65c\n0x62e667"]
    BB14["Block 14\n0x62e668\n0x62e66b"]
    BB15["Block 15\n0x62e66c\n0x62e677"]
    BB16["Block 16\n0x62e678\n0x62e67f"]
    BB17["Block 17\n0x62e680\n0x62e68f"]
    BB18["Block 18\n0x62e690\n0x62e693"]
    BB19["Block 19\n0x62e694\n0x62e697"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB2
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB13
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62e570 | 0x62e59b | 11 |
| 1 | 0x62e59c | 0x62e5cb | 12 |
| 2 | 0x62e5cc | 0x62e5df | 5 |
| 3 | 0x62e5e0 | 0x62e5e3 | 1 |
| 4 | 0x62e5e4 | 0x62e5eb | 2 |
| 5 | 0x62e5ec | 0x62e5ef | 1 |
| 6 | 0x62e5f0 | 0x62e5ff | 4 |
| 7 | 0x62e600 | 0x62e607 | 2 |
| 8 | 0x62e608 | 0x62e613 | 3 |
| 9 | 0x62e614 | 0x62e617 | 1 |
| 10 | 0x62e618 | 0x62e63f | 10 |
| 11 | 0x62e640 | 0x62e653 | 5 |
| 12 | 0x62e654 | 0x62e65b | 2 |
| 13 | 0x62e65c | 0x62e667 | 3 |
| 14 | 0x62e668 | 0x62e66b | 1 |
| 15 | 0x62e66c | 0x62e677 | 3 |
| 16 | 0x62e678 | 0x62e67f | 2 |
| 17 | 0x62e680 | 0x62e68f | 4 |
| 18 | 0x62e690 | 0x62e693 | 1 |
| 19 | 0x62e694 | 0x62e697 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 11 |
| 2 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 17 |
| 17 | 19 |
| 19 | 21 |
| 2 | 22 |
| 21 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | y | typedef int32 sdword |
| parameter | x | typedef int32 sdword |
| parameter | size | typedef int32 sdword |
| parameter | dir | typedef int32 sdword |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumEmptyTiles["GetNumEmptyTiles"]
    GetNumEmptyTiles_caller["GetNumEmptyTiles"]
    GetNumEmptyTiles_caller --> GetNumEmptyTiles
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNumEmptyTiles` | `Interior_c` | `0x32b410` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946ab8` | — | — | DATA | No | Yes |
| `0x32b41c` | Interior_c::GetNumEmptyTiles | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a6a8` | — | — | INDIRECTION | No | Yes |
| `0x8d8360` | — | — | DATA | No | Yes |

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

