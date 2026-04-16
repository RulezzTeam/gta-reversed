# Function: `FindEmptyTiles`

> **Qualified Name:** `Interior_c::FindEmptyTiles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62e840` |
| **Signature** | `bool8 FindEmptyTiles(Interior_c * this, int32 w, int32 h, int32 * x, int32 * y)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x62e840` .. `0x62e9af` |

## Function Metadata

**Comment:**

Interior.cpp:1826
DWARF DIE: b3a3a5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 FindEmptyTiles(Interior_c * this, int32 w, int32 h, int32 * x, int32 * y)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62e840
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: bool8 FindEmptyTiles(Interior_c * this, int32 w, int32 h, int32 * x, int32 * y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int32 * | int32
 * TYPE: uint8 * | uint8
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: Interior_c * | Interior_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:1826
   DWARF DIE: b3a3a5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 FindEmptyTiles(Interior_c * this, int32 w, int32 h, int32 * x,
   int32 * y) */

bool8 __thiscall Interior_c::FindEmptyTiles(Interior_c *this,int32 w,int32 h,int32 *x,int32 *y)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  long lVar5;
  uint8 *puVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  
                    /* Unresolved local var: int32 tries@[???] */
  iVar9 = 0;
  while( true ) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 tileX@[???]
                       Unresolved local var: int32 tileY@[???] */
    bVar2 = this->m_box->m_width;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar4 = rand();
    bVar3 = this->m_box->m_depth;
    uVar8 = (uint)((float)(uVar4 & 0xffff) * 1.5258789e-05 * (float)(int)((uint)bVar2 - w));
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar4 = rand();
    uVar4 = (uint)((float)(uVar4 & 0xffff) * 1.5258789e-05 * (float)(int)((uint)bVar3 - h));
                    /* Begin: inline bool8 CheckTilesEmpty(Interior_c * this, int32 x, int32 y,
                       int32 w, int32 d, bool8 canPlaceOnWindow) */
    if (((-1 < (int)(uVar4 | uVar8)) && ((int)(uVar8 + w) <= (int)(uint)this->m_box->m_width)) &&
       ((int)(uVar4 + h) <= (int)(uint)this->m_box->m_depth)) break;
LAB_0062e964:
    bVar1 = 0x62 < iVar9;
    iVar9 = iVar9 + 1;
    if (bVar1) {
      return '\0';
    }
  }
                    /* Begin: lexical_block_0_2_0
                       Unresolved local var: int32 i@[???] */
  if (0 < w) {
    lVar5 = 0;
    puVar6 = this->m_tiles[(int)uVar8] + (int)uVar4;
    do {
                    /* Begin: lexical_block_0_2_0_0
                       Unresolved local var: int32 j@[???] */
      if (0 < h) {
        lVar7 = 0;
        do {
          if ((puVar6[lVar7] != '\t') && (puVar6[lVar7] != '\0')) goto LAB_0062e964;
          lVar7 = lVar7 + 1;
        } while (lVar7 < h);
      }
      lVar5 = lVar5 + 1;
      puVar6 = puVar6 + 0x1e;
    } while (lVar5 < w);
  }
  *x = uVar8;
  *y = uVar4;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62e878` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x62e87c` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x62e880` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x62e890` | **COPY** | `(unique, 0x100000c5, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 4 | `0x62e894` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x62e894` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100000c9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x62e894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x62e898` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x62e898` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x62e89c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer subtraction |
| 10 | `0x62e89c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x62e8a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 12 | `0x62e8a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x62e8a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x62e8a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 15 | `0x62e8ac` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 16 | `0x62e8b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 17 | `0x62e8b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x62e8b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x62e8b8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100000cd, 4)` | P-code operation |
| 20 | `0x62e8b8` | **CAST** | `(unique, 0x100000cd, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 21 | `0x62e8bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 22 | `0x62e8c0` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 23 | `0x62e8c4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x4010, 4)` | Integer subtraction |
| 24 | `0x62e8c4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x62e8c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 26 | `0x62e8cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 27 | `0x62e8d0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 28 | `0x62e8d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 29 | `0x62e8d8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x100000d1, 4)` | P-code operation |
| 30 | `0x62e8d8` | **CAST** | `(unique, 0x100000d1, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 31 | `0x62e8dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 32 | `0x62e8e0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 33 | `0x62e8e4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4040, 4), (register, 0x4098, 4)` | Bitwise OR |
| 34 | `0x62e8e8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100000d5, 4)` | Signed integer less-than (<) |
| 35 | `0x62e8e8` | **CBRANCH** | `` | `(ram, 0x62e964, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x62e8e8` | **CAST** | `(unique, 0x100000d5, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 37 | `0x62e8ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x62e8ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x62e8f0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (register, 0x4008, 4)` | Integer addition |
| 40 | `0x62e8f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x62e8f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x62e8f8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x62e8fc` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100000d9, 4), (unique, 0x100000dd, 4)` | Signed integer less-than-or-equal (<=) |
| 44 | `0x62e8fc` | **CBRANCH** | `` | `(ram, 0x62e964, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 45 | `0x62e8fc` | **CAST** | `(unique, 0x100000d9, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 46 | `0x62e8fc` | **CAST** | `(unique, 0x100000dd, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 47 | `0x62e900` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x62e900` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x62e904` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4010, 4)` | Integer addition |
| 50 | `0x62e908` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x62e90c` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100000e1, 4), (unique, 0x100000e5, 4)` | Signed integer less-than-or-equal (<=) |
| 52 | `0x62e90c` | **CBRANCH** | `` | `(ram, 0x62e964, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 53 | `0x62e90c` | **CAST** | `(unique, 0x100000e1, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 54 | `0x62e90c` | **CAST** | `(unique, 0x100000e5, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 55 | `0x62e914` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 56 | `0x62e914` | **CBRANCH** | `` | `(ram, 0x62e978, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 57 | `0x62e918` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x100000e9, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x62e918` | **CAST** | `(unique, 0x100000e9, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 59 | `0x62e91c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x100000ed, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x62e91c` | **CAST** | `(unique, 0x100000ed, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 61 | `0x62e920` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 62 | `0x62e924` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x62e924` | **PTRADD** | `(unique, 0x100000ad, 8)` | `(unique, 0x1000009d, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x62e924` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(unique, 0x100000ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x62e924` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000b5, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x62e928` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x62e928` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x62e92c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 69 | `0x62e92c` | **CBRANCH** | `` | `(ram, 0x62e950, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 70 | `0x62e930` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x62e934` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x62e934` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 73 | `0x62e934` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x62e938` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x9, 1)` | Integer inequality comparison (!=) |
| 75 | `0x62e93c` | **CBRANCH** | `` | `(ram, 0x62e944, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x62e940` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x62e940` | **CBRANCH** | `` | `(ram, 0x62e964, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 78 | `0x62e944` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 79 | `0x62e94c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40c8, 8)` | Signed integer less-than (<) |
| 80 | `0x62e94c` | **CBRANCH** | `` | `(ram, 0x62e934, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 81 | `0x62e950` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 82 | `0x62e958` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x62e95c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40d0, 8)` | Signed integer less-than (<) |
| 84 | `0x62e95c` | **CBRANCH** | `` | `(ram, 0x62e928, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 85 | `0x62e968` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 86 | `0x62e96c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x62, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 87 | `0x62e96c` | **CBRANCH** | `` | `(ram, 0x62e894, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x62e96c` | **COPY** | `(unique, 0x100000c9, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 89 | `0x62e980` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4098, 4)` | Store value to memory address |
| 90 | `0x62e988` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4040, 4)` | Store value to memory address |
| 91 | `0x62e9ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 92 | `0x62e9ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 93 | `0x62e9ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 94 | `0x62e9ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| CAST | Type cast without changing bit representation |
| TRUNC | P-code operation |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| h | (register, 0x4010, 4) | ? | — | 58 | 230 | 172 |
| w | (register, 0x4008, 4) | ? | — | 59 | 205 | 146 |
| y | (register, 0x4020, 8) | ? | — | 304 | 304 | 0 |
| x | (register, 0x4018, 8) | ? | — | 300 | 300 | 0 |
| puVar6 | (unique, 0x23700, 8) | ? | — | 289 | 663 | 374 |
| puVar6 | (unique, 0x24100, 8) | ? | — | 663 | 881 | 218 |
| puVar6 | (register, 0x4050, 8) | ? | — | 236 | 663 | 427 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 255 | 674 | 419 |
| lVar7 | (register, 0x4058, 8) | ? | — | 236 | 674 | 438 |
| lVar7 | (register, 0x4058, 8) | ? | — | 232 | 674 | 442 |
| uVar8 | (register, 0x4098, 4) | ? | — | 110 | 895 | 785 |
| iVar9 | (unique, 0x100000c5, 4) | ? | — | 780 | 885 | 105 |
| iVar9 | (unique, 0x100000c9, 4) | ? | — | 780 | 886 | 106 |
| iVar9 | (register, 0x40c0, 4) | ? | — | 368 | 780 | 412 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 77 | 627 | 550 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 98 | 628 | 530 |
| uVar4 | (register, 0x4000, 4) | ? | — | 82 | 85 | 3 |
| uVar4 | (register, 0x4000, 4) | ? | — | 115 | 116 | 1 |
| uVar4 | (register, 0x4040, 4) | ? | — | 138 | 894 | 756 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 273 | 650 | 377 |
| lVar5 | (register, 0x4048, 8) | ? | — | 273 | 650 | 377 |
| lVar5 | (register, 0x4048, 8) | ? | — | 212 | 650 | 438 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 372 | 373 | 1 |
| this | (register, 0x4000, 8) | ? | — | 869 | 877 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| h | typedef int32 sdword | 1 |
| w | typedef int32 sdword | 1 |
| y | int32 * | 1 |
| x | int32 * | 1 |
| this | Interior_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar6 | (register, 0x4050, 8) | 0x62e928 | PTRADD@0x62e934, PTRADD@0x62e958 |
| lVar7 | (register, 0x4058, 8) | 0x62e934 | PTRADD@0x62e934, INT_ADD@0x62e944 |
| iVar9 | (register, 0x40c0, 4) | 0x62e894 | INT_ADD@0x62e968, INT_SLESS@0x62e96c |
| lVar5 | (register, 0x4048, 8) | 0x62e928 | INT_ADD@0x62e950 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 63

## Decompiler AST

Nodes: 206 | Edges: 205

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62e840 | — |
| block_1 | BlockNode | B1 | 0x62e894 | — |
| block_2 | BlockNode | B2 | 0x62e8ec | — |
| block_3 | BlockNode | B3 | 0x62e900 | — |
| block_4 | BlockNode | B4 | 0x62e910 | — |
| block_5 | BlockNode | B5 | 0x62e918 | — |
| block_6 | BlockNode | B6 | 0x62e928 | — |
| block_7 | BlockNode | B7 | 0x62e930 | — |
| block_8 | BlockNode | B8 | 0x62e934 | — |
| block_9 | BlockNode | B9 | 0x62e940 | — |
| block_10 | BlockNode | B10 | 0x62e944 | — |
| block_11 | BlockNode | B11 | 0x62e950 | — |
| block_12 | BlockNode | B12 | 0x62e978 | — |
| block_13 | BlockNode | B13 | 0x62e964 | — |
| block_14 | BlockNode | B14 | 0x62e970 | — |
| stmt_0 | StmtNode | assignment | 0x62e878 | 0 |
| expr_1 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x62e87c | 1 |
| expr_3 | ExprNode | (register, 0x40c8, 8) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x62e880 | 2 |
| expr_5 | ExprNode | (register, 0x40d0, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x62e890 | 3 |
| expr_7 | ExprNode | (unique, 0x100000c5, 4) (register, 0x40c0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x62e894 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x62e894 | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 4) (unique, 0x100000c5, 4), (unique, 0x100000c9, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x62e894 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | load | 0x62e898 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x62e898 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x62e89c | 9 |
| expr_19 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x62e89c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | call | 0x62e8a0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_24 | StmtNode | load | 0x62e8a4 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x62e8a4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x62e8a8 | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x62e8ac | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x62e8b0 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_34 | StmtNode | load | 0x62e8b4 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x62e8b4 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x62e8b8 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (unique, 0x100000cd, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x62e8b8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000cd, 4) (unique, 0x79a00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x62e8bc | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x62e8c0 | 22 |
| expr_45 | ExprNode | (register, 0x4098, 4) (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x62e8c4 | 23 |
| expr_47 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x4010, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x62e8c4 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | call | 0x62e8c8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x62e8cc | 26 |
| expr_53 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x62e8d0 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x62e8d4 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x62e8d8 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (unique, 0x100000d1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x62e8d8 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d1, 4) (unique, 0x79a00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x62e8dc | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x62e8e0 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x62e8e4 | 33 |
| expr_67 | ExprNode | (unique, 0x5a100, 4) (register, 0x4040, 4), (register, 0x4098, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x62e8e8 | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x100000d5, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x62e8e8 | 35 |
| expr_71 | ExprNode | None (ram, 0x62e964, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x62e8e8 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d5, 4) (unique, 0x5a100, 4) | — | — |
| stmt_74 | StmtNode | load | 0x62e8ec | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x62e8ec | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x62e8f0 | 39 |
| expr_79 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (register, 0x4008, 4) | — | — |
| stmt_80 | StmtNode | load | 0x62e8f4 | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x62e8f4 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x62e8f8 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x62e8fc | 43 |
| expr_87 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000d9, 4), (unique, 0x100000dd, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x62e8fc | 44 |
| expr_89 | ExprNode | None (ram, 0x62e964, 1), (unique, 0x2800, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x62e8fc | 45 |
| expr_91 | ExprNode | (unique, 0x100000d9, 4) (unique, 0x23d00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x62e8fc | 46 |
| expr_93 | ExprNode | (unique, 0x100000dd, 4) (register, 0x4050, 4) | — | — |
| stmt_94 | StmtNode | load | 0x62e900 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x62e900 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x62e904 | 49 |
| expr_99 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4010, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x62e908 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x62e90c | 51 |
| expr_103 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000e1, 4), (unique, 0x100000e5, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x62e90c | 52 |
| expr_105 | ExprNode | None (ram, 0x62e964, 1), (unique, 0x2800, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x62e90c | 53 |
| expr_107 | ExprNode | (unique, 0x100000e1, 4) (unique, 0x23d00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x62e90c | 54 |
| expr_109 | ExprNode | (unique, 0x100000e5, 4) (register, 0x4048, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x62e914 | 55 |
| expr_111 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x62e914 | 56 |
| expr_113 | ExprNode | None (ram, 0x62e978, 1), (unique, 0x2400, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x62e918 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (unique, 0x100000e9, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x62e918 | 58 |
| expr_117 | ExprNode | (unique, 0x100000e9, 4) (register, 0x4040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x62e91c | 59 |
| expr_119 | ExprNode | (unique, 0x6db00, 8) (unique, 0x100000ed, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x62e91c | 60 |
| expr_121 | ExprNode | (unique, 0x100000ed, 4) (register, 0x4098, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x62e920 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x62e924 | 62 |
| expr_125 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x62e924 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x1000009d, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_128 | StmtNode | assignment | 0x62e924 | 64 |
| expr_129 | ExprNode | (unique, 0x100000b5, 8) (unique, 0x100000ad, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x62e924 | 65 |
| expr_131 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000b5, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_132 | StmtNode | assignment | 0x62e928 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x62e928 | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x62e92c | 68 |
| expr_137 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x62e92c | 69 |
| expr_139 | ExprNode | None (ram, 0x62e950, 1), (unique, 0x2400, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x62e930 | 70 |
| expr_141 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x62e934 | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_144 | StmtNode | load | 0x62e934 | 72 |
| expr_145 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x62e934 | 73 |
| expr_147 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x62e938 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x9, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x62e93c | 75 |
| expr_151 | ExprNode | None (ram, 0x62e944, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x62e940 | 76 |
| expr_153 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x62e940 | 77 |
| expr_155 | ExprNode | None (ram, 0x62e964, 1), (unique, 0x31300, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x62e944 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x62e94c | 79 |
| expr_159 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40c8, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x62e94c | 80 |
| expr_161 | ExprNode | None (ram, 0x62e934, 1), (unique, 0x2400, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x62e950 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x62e958 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x62e95c | 83 |
| expr_167 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40d0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x62e95c | 84 |
| expr_169 | ExprNode | None (ram, 0x62e928, 1), (unique, 0x2400, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x62e968 | 85 |
| expr_171 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x62e96c | 86 |
| expr_173 | ExprNode | (unique, 0x2400, 1) (const, 0x62, 4), (register, 0x40c0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x62e96c | 87 |
| expr_175 | ExprNode | None (ram, 0x62e894, 1), (unique, 0x2400, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x62e96c | 88 |
| expr_177 | ExprNode | (unique, 0x100000c9, 4) (unique, 0x22f00, 4) | — | — |
| stmt_178 | StmtNode | store | 0x62e980 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4098, 4) | — | — |
| stmt_180 | StmtNode | store | 0x62e988 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4040, 4) | — | — |
| stmt_182 | StmtNode | return | 0x62e9ac | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x62e9ac | 92 |
| expr_185 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x62e9ac | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_188 | StmtNode | return | 0x62e9ac | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62e878 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x62e87c | (register, 0x40c8, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40c8, 8) | (register, 0x4010, 4) | inferred |
| 2 | 0x62e880 | (register, 0x40d0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40d0, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x62e890 | (unique, 0x100000c5, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100000c5, 4) | (register, 0x40c0, 4) | inferred |
| 4 | 0x62e894 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x62e894 | (register, 0x40c0, 4) = phi((unique, 0x100000c5, 4), (unique, 0x100000c9, 4)) | (register, 0x40c0, 4) | (unique, 0x100000c5, 4), (unique, 0x100000c9, 4) | inferred |
| 6 | 0x62e894 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x62e898 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x62e898 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 9 | 0x62e89c | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x4008, 4) | exact |
| 10 | 0x62e89c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x62e8a0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 12 | 0x62e8a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x62e8a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x62e8a8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 15 | 0x62e8ac | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 16 | 0x62e8b0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 17 | 0x62e8b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x62e8b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 19 | 0x62e8b8 | (register, 0x5020, 4) = int2float((unique, 0x100000cd, 4)) | (register, 0x5020, 4) | (unique, 0x100000cd, 4) | inferred |
| 20 | 0x62e8b8 | (unique, 0x100000cd, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100000cd, 4) | (unique, 0x79a00, 4) | inferred |
| 21 | 0x62e8bc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 22 | 0x62e8c0 | (register, 0x4098, 4) = trunc((register, 0x5000, 4)) | (register, 0x4098, 4) | (register, 0x5000, 4) | inferred |
| 23 | 0x62e8c4 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x4010, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x4010, 4) | exact |
| 24 | 0x62e8c4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 25 | 0x62e8c8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 26 | 0x62e8cc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 27 | 0x62e8d0 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 28 | 0x62e8d4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 29 | 0x62e8d8 | (register, 0x5020, 4) = int2float((unique, 0x100000d1, 4)) | (register, 0x5020, 4) | (unique, 0x100000d1, 4) | inferred |
| 30 | 0x62e8d8 | (unique, 0x100000d1, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100000d1, 4) | (unique, 0x79a00, 4) | inferred |
| 31 | 0x62e8dc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x62e8e0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 33 | 0x62e8e4 | (unique, 0x5a100, 4) = int_or((register, 0x4040, 4), (register, 0x4098, 4)) | (unique, 0x5a100, 4) | (register, 0x4040, 4), (register, 0x4098, 4) | inferred |
| 34 | 0x62e8e8 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100000d5, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x100000d5, 4) | inferred |
| 35 | 0x62e8e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x62e964, 1) |  | (ram, 0x62e964, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x62e8e8 | (unique, 0x100000d5, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x100000d5, 4) | (unique, 0x5a100, 4) | inferred |
| 37 | 0x62e8ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x62e8ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 39 | 0x62e8f0 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (register, 0x4008, 4) | exact |
| 40 | 0x62e8f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x62e8f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 42 | 0x62e8f8 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 43 | 0x62e8fc | (unique, 0x2800, 1) = int_slessequal((unique, 0x100000d9, 4), (unique, 0x100000dd, 4)) | (unique, 0x2800, 1) | (unique, 0x100000d9, 4), (unique, 0x100000dd, 4) | inferred |
| 44 | 0x62e8fc | if ((unique, 0x2800, 1)) goto (ram, 0x62e964, 1) |  | (ram, 0x62e964, 1), (unique, 0x2800, 1) | inferred |
| 45 | 0x62e8fc | (unique, 0x100000d9, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100000d9, 4) | (unique, 0x23d00, 4) | inferred |
| 46 | 0x62e8fc | (unique, 0x100000dd, 4) = cast((register, 0x4050, 4)) | (unique, 0x100000dd, 4) | (register, 0x4050, 4) | inferred |
| 47 | 0x62e900 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x62e900 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 49 | 0x62e904 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4010, 4) | exact |
| 50 | 0x62e908 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 51 | 0x62e90c | (unique, 0x2800, 1) = int_slessequal((unique, 0x100000e1, 4), (unique, 0x100000e5, 4)) | (unique, 0x2800, 1) | (unique, 0x100000e1, 4), (unique, 0x100000e5, 4) | inferred |
| 52 | 0x62e90c | if ((unique, 0x2800, 1)) goto (ram, 0x62e964, 1) |  | (ram, 0x62e964, 1), (unique, 0x2800, 1) | inferred |
| 53 | 0x62e90c | (unique, 0x100000e1, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100000e1, 4) | (unique, 0x23d00, 4) | inferred |
| 54 | 0x62e90c | (unique, 0x100000e5, 4) = cast((register, 0x4048, 4)) | (unique, 0x100000e5, 4) | (register, 0x4048, 4) | inferred |
| 55 | 0x62e914 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 56 | 0x62e914 | if ((unique, 0x2400, 1)) goto (ram, 0x62e978, 1) |  | (ram, 0x62e978, 1), (unique, 0x2400, 1) | inferred |
| 57 | 0x62e918 | (register, 0x4050, 8) = int_sext((unique, 0x100000e9, 4)) | (register, 0x4050, 8) | (unique, 0x100000e9, 4) | inferred |
| 58 | 0x62e918 | (unique, 0x100000e9, 4) = cast((register, 0x4040, 4)) | (unique, 0x100000e9, 4) | (register, 0x4040, 4) | inferred |
| 59 | 0x62e91c | (unique, 0x6db00, 8) = int_sext((unique, 0x100000ed, 4)) | (unique, 0x6db00, 8) | (unique, 0x100000ed, 4) | inferred |
| 60 | 0x62e91c | (unique, 0x100000ed, 4) = cast((register, 0x4098, 4)) | (unique, 0x100000ed, 4) | (register, 0x4098, 4) | inferred |
| 61 | 0x62e920 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 62 | 0x62e924 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 63 | 0x62e924 | (unique, 0x100000ad, 8) = ptradd((unique, 0x1000009d, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)) | (unique, 0x100000ad, 8) | (unique, 0x1000009d, 8), (unique, 0x6db00, 8), (const, 0x1e, 8) | inferred |
| 64 | 0x62e924 | (unique, 0x100000b5, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (unique, 0x100000ad, 8), (const, 0x0, 8) | inferred |
| 65 | 0x62e924 | (unique, 0x24100, 8) = ptradd((unique, 0x100000b5, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000b5, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 66 | 0x62e928 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x62e928 | (register, 0x4050, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x62e92c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 69 | 0x62e92c | if ((unique, 0x2400, 1)) goto (ram, 0x62e950, 1) |  | (ram, 0x62e950, 1), (unique, 0x2400, 1) | inferred |
| 70 | 0x62e930 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x62e934 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 72 | 0x62e934 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 73 | 0x62e934 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x62e938 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x9, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x9, 1) | inferred |
| 75 | 0x62e93c | if ((register, 0x108, 1)) goto (ram, 0x62e944, 1) |  | (ram, 0x62e944, 1), (register, 0x108, 1) | inferred |
| 76 | 0x62e940 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 77 | 0x62e940 | if ((unique, 0x31300, 1)) goto (ram, 0x62e964, 1) |  | (ram, 0x62e964, 1), (unique, 0x31300, 1) | inferred |
| 78 | 0x62e944 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 79 | 0x62e94c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40c8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40c8, 8) | inferred |
| 80 | 0x62e94c | if ((unique, 0x2400, 1)) goto (ram, 0x62e934, 1) |  | (ram, 0x62e934, 1), (unique, 0x2400, 1) | inferred |
| 81 | 0x62e950 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 82 | 0x62e958 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 83 | 0x62e95c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40d0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40d0, 8) | inferred |
| 84 | 0x62e95c | if ((unique, 0x2400, 1)) goto (ram, 0x62e928, 1) |  | (ram, 0x62e928, 1), (unique, 0x2400, 1) | inferred |
| 85 | 0x62e968 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 86 | 0x62e96c | (unique, 0x2400, 1) = int_sless((const, 0x62, 4), (register, 0x40c0, 4)) | (unique, 0x2400, 1) | (const, 0x62, 4), (register, 0x40c0, 4) | inferred |
| 87 | 0x62e96c | if ((unique, 0x2400, 1)) goto (ram, 0x62e894, 1) |  | (ram, 0x62e894, 1), (unique, 0x2400, 1) | inferred |
| 88 | 0x62e96c | (unique, 0x100000c9, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000c9, 4) | (unique, 0x22f00, 4) | inferred |
| 89 | 0x62e980 | *((register, 0x4018, 8)) = (register, 0x4098, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4098, 4) | exact |
| 90 | 0x62e988 | *((register, 0x4020, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x4040, 4) | exact |
| 91 | 0x62e9ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 92 | 0x62e9ac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 93 | 0x62e9ac | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 94 | 0x62e9ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x62e840\n0x62e890"]
    BB1["Block 1\n0x62e894\n0x62e8e8"]
    BB2["Block 2\n0x62e8ec\n0x62e8fc"]
    BB3["Block 3\n0x62e900\n0x62e90c"]
    BB4["Block 4\n0x62e910\n0x62e914"]
    BB5["Block 5\n0x62e918\n0x62e924"]
    BB6["Block 6\n0x62e928\n0x62e92c"]
    BB7["Block 7\n0x62e930\n0x62e930"]
    BB8["Block 8\n0x62e934\n0x62e93c"]
    BB9["Block 9\n0x62e940\n0x62e940"]
    BB10["Block 10\n0x62e944\n0x62e94c"]
    BB11["Block 11\n0x62e950\n0x62e95c"]
    BB12["Block 12\n0x62e978\n0x62e9ac"]
    BB13["Block 13\n0x62e964\n0x62e96c"]
    BB14["Block 14\n0x62e970\n0x62e9ac"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB6
    BB13 -->|"branch false"| BB1
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62e840 | 0x62e890 | 0 | 1 |
| 1 | 0x62e894 | 0x62e8e8 | 2 | 2 |
| 2 | 0x62e8ec | 0x62e8fc | 1 | 2 |
| 3 | 0x62e900 | 0x62e90c | 1 | 2 |
| 4 | 0x62e910 | 0x62e914 | 1 | 2 |
| 5 | 0x62e918 | 0x62e924 | 1 | 1 |
| 6 | 0x62e928 | 0x62e92c | 2 | 2 |
| 7 | 0x62e930 | 0x62e930 | 1 | 1 |
| 8 | 0x62e934 | 0x62e93c | 2 | 2 |
| 9 | 0x62e940 | 0x62e940 | 1 | 2 |
| 10 | 0x62e944 | 0x62e94c | 2 | 2 |
| 11 | 0x62e950 | 0x62e95c | 2 | 2 |
| 12 | 0x62e978 | 0x62e9ac | 2 | 0 |
| 13 | 0x62e964 | 0x62e96c | 4 | 2 |
| 14 | 0x62e970 | 0x62e9ac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x62e840\n0x62e893"]
    BB1["Block 1\n0x62e894\n0x62e8eb"]
    BB2["Block 2\n0x62e8ec\n0x62e8ff"]
    BB3["Block 3\n0x62e900\n0x62e90f"]
    BB4["Block 4\n0x62e910\n0x62e917"]
    BB5["Block 5\n0x62e918\n0x62e927"]
    BB6["Block 6\n0x62e928\n0x62e92f"]
    BB7["Block 7\n0x62e930\n0x62e933"]
    BB8["Block 8\n0x62e934\n0x62e93f"]
    BB9["Block 9\n0x62e940\n0x62e943"]
    BB10["Block 10\n0x62e944\n0x62e94f"]
    BB11["Block 11\n0x62e950\n0x62e95f"]
    BB12["Block 12\n0x62e960\n0x62e963"]
    BB13["Block 13\n0x62e964\n0x62e96f"]
    BB14["Block 14\n0x62e970\n0x62e977"]
    BB15["Block 15\n0x62e978\n0x62e98b"]
    BB16["Block 16\n0x62e98c\n0x62e9af"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB6
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"CONDITIONAL JUMP"| BB1
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62e840 | 0x62e893 | 21 |
| 1 | 0x62e894 | 0x62e8eb | 22 |
| 2 | 0x62e8ec | 0x62e8ff | 5 |
| 3 | 0x62e900 | 0x62e90f | 4 |
| 4 | 0x62e910 | 0x62e917 | 2 |
| 5 | 0x62e918 | 0x62e927 | 4 |
| 6 | 0x62e928 | 0x62e92f | 2 |
| 7 | 0x62e930 | 0x62e933 | 1 |
| 8 | 0x62e934 | 0x62e93f | 3 |
| 9 | 0x62e940 | 0x62e943 | 1 |
| 10 | 0x62e944 | 0x62e94f | 3 |
| 11 | 0x62e950 | 0x62e95f | 4 |
| 12 | 0x62e960 | 0x62e963 | 1 |
| 13 | 0x62e964 | 0x62e96f | 3 |
| 14 | 0x62e970 | 0x62e977 | 2 |
| 15 | 0x62e978 | 0x62e98b | 5 |
| 16 | 0x62e98c | 0x62e9af | 9 |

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
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 6 | 11 |
| 4 | 12 |
| 1 | 13 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | h | typedef int32 sdword |
| parameter | w | typedef int32 sdword |
| parameter | y | int32 * |
| parameter | x | int32 * |
| parameter | this | Interior_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindEmptyTiles["FindEmptyTiles"]
    FindEmptyTiles_caller["FindEmptyTiles"]
    FindEmptyTiles_caller --> FindEmptyTiles
    rand_callee["rand"]
    FindEmptyTiles -->|"call"| rand_callee
    rand_callee["rand"]
    FindEmptyTiles -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindEmptyTiles` | `Interior_c` | `0x327850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62e8a0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x62e8c8` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944cd8` | — | — | DATA | No | Yes |
| `0x32785c` | Interior_c::FindEmptyTiles | Interior_c | COMPUTED_CALL | Yes | Yes |
| `0x87a6c0` | — | — | INDIRECTION | No | Yes |
| `0x8d83c0` | — | — | DATA | No | Yes |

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

