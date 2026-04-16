# Function: `FindFirstEmptyTile`

> **Qualified Name:** `Interior_c::FindFirstEmptyTile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62e698` |
| **Signature** | `int32 FindFirstEmptyTile(Interior_c * this, int32 x, int32 y, int32 dir)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `Interior_c` |
| **Class** | `Interior_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x62e698` .. `0x62e75f` |

## Function Metadata

**Comment:**

Interior.cpp:1747
DWARF DIE: b3a1da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 FindFirstEmptyTile(Interior_c * this, int32 x, int32 y, int32 dir)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62e698
 * Qualified namespace: Interior_c
 * Class / struct (namespace): Interior_c
 * Signature: int32 FindFirstEmptyTile(Interior_c * this, int32 x, int32 y, int32 dir)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: Interior_c * | Interior_c
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: uint8 * | uint8
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Interior.cpp:1747
   DWARF DIE: b3a1da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 FindFirstEmptyTile(Interior_c * this, int32 x, int32 y, int32
   dir) */

int32 __thiscall Interior_c::FindFirstEmptyTile(Interior_c *this,int32 x,int32 y,int32 dir)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint8 *puVar4;
  
                    /* Unresolved local var: int32 increment@[???] */
  iVar1 = 1;
  if (dir == 0 || dir == 3) {
    iVar1 = -1;
  }
  if ((dir | 2U) == 3) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 currX@[???]
                       Begin: inline int32 GetTileStatus(Interior_c * this, int32 x, int32 y) */
    puVar4 = this->m_tiles[x] + y;
    uVar3 = (uint)this->m_box->m_width;
    if ((uint)x < uVar3) goto LAB_0062e6f0;
    do {
      do {
        x = x + iVar1;
        puVar4 = puVar4 + (long)iVar1 * 0x1e;
      } while (uVar3 <= (uint)x);
LAB_0062e6f0:
    } while (((uint)this->m_box->m_depth <= (uint)y) || (*puVar4 != '\0'));
    return x;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 currY@[???]
                       Begin: inline int32 GetTileStatus(Interior_c * this, int32 x, int32 y) */
  bVar2 = this->m_box->m_width;
  puVar4 = this->m_tiles[x] + y;
  if ((uint)x < (uint)bVar2) goto LAB_0062e748;
  do {
    do {
      y = y + iVar1;
      puVar4 = puVar4 + iVar1;
    } while ((uint)bVar2 <= (uint)x);
LAB_0062e748:
  } while (((uint)this->m_box->m_depth <= (uint)y) || (*puVar4 != '\0'));
  return y;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62e698` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x62e6a0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Bitwise OR |
| 2 | `0x62e6a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 3 | `0x62e6a8` | **COPY** | `(unique, 0x39c00, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 4 | `0x62e6a8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000001b, 1)` | Conditional branch based on boolean condition |
| 5 | `0x62e6a8` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000c5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x62e6a8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 7 | `0x62e6a8` | **BOOL_OR** | `(unique, 0x1000001b, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 8 | `0x62e6a8` | **COPY** | `(unique, 0x100000c1, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 9 | `0x62e6a8` | **COPY** | `(unique, 0x100000c5, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 10 | `0x62e6ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 11 | `0x62e6b0` | **CBRANCH** | `` | `(ram, 0x62e70c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x62e6b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x62e6b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x62e6b8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x62e6c0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x62e6c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x62e6c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x62e6c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x62e6c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x62e6d0` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x62e6d0` | **PTRADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000047, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x62e6d0` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x62e6d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000098, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x62e6d4` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x39c00, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x62e6d4` | **INT_MULT** | `(register, 0x4060, 8)` | `(unique, 0x70200, 8), (const, 0x1e, 8)` | Integer multiplication |
| 26 | `0x62e6d8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100000d5, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 27 | `0x62e6d8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x62e6d8` | **CAST** | `(unique, 0x100000d5, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 29 | `0x62e6dc` | **CBRANCH** | `` | `(ram, 0x62e6f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 30 | `0x62e6e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (unique, 0x39c00, 4)` | Integer addition |
| 31 | `0x62e6e0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8), (register, 0x4058, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x62e6e0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x23d00, 4), (register, 0x4008, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x62e6e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x62e6e8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4048, 4), (unique, 0x100000d9, 4)` | Unsigned integer less-than-or-equal (<=) |
| 35 | `0x62e6e8` | **CAST** | `(unique, 0x100000d9, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 36 | `0x62e6ec` | **CBRANCH** | `` | `(ram, 0x62e6e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 37 | `0x62e6f0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x62e6f0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x62e6f0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x62e6f4` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(register, 0x4050, 4), (unique, 0x100000dd, 4)` | Unsigned integer less-than-or-equal (<=) |
| 41 | `0x62e6f4` | **CBRANCH** | `` | `(ram, 0x62e6e0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 42 | `0x62e6f4` | **CAST** | `(unique, 0x100000dd, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 43 | `0x62e6f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 44 | `0x62e6fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x62e6fc` | **CBRANCH** | `` | `(ram, 0x62e6e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x62e708` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 47 | `0x62e708` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 48 | `0x62e70c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x62e70c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x62e710` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x62e718` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x62e71c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x62e71c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x62e720` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x62e720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x62e728` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x39c00, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x62e72c` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x62e72c` | **PTRADD** | `(unique, 0x100000a8, 8)` | `(unique, 0x1000007f, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x62e72c` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x62e72c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000b0, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x62e730` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x62e734` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000c9, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 63 | `0x62e734` | **CBRANCH** | `` | `(ram, 0x62e748, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x62e734` | **CAST** | `(unique, 0x100000c9, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 65 | `0x62e738` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4010, 4), (unique, 0x39c00, 4)` | Integer addition |
| 66 | `0x62e738` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8), (register, 0x4060, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x62e738` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x23d00, 4), (register, 0x4010, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x62e73c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x62e740` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x62e744` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(register, 0x4048, 4), (unique, 0x100000cd, 4)` | Unsigned integer less-than-or-equal (<=) |
| 71 | `0x62e744` | **CBRANCH** | `` | `(ram, 0x62e738, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 72 | `0x62e744` | **CAST** | `(unique, 0x100000cd, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 73 | `0x62e748` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4050, 4), (unique, 0x100000d1, 4)` | Unsigned integer less-than-or-equal (<=) |
| 74 | `0x62e748` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 75 | `0x62e748` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x62e748` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x62e748` | **CAST** | `(unique, 0x100000d1, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 78 | `0x62e74c` | **CBRANCH** | `` | `(ram, 0x62e738, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 79 | `0x62e750` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 80 | `0x62e754` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x62e754` | **CBRANCH** | `` | `(ram, 0x62e738, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x62e75c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 83 | `0x62e75c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_OR | Boolean OR |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 427 | 439 | 12 |
| iVar1 | (unique, 0x39c00, 4) | ? | — | 82 | 268 | 186 |
| iVar1 | (unique, 0x100000c1, 4) | ? | — | 268 | 449 | 181 |
| iVar1 | (unique, 0x100000c5, 4) | ? | — | 268 | 450 | 182 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 152 | 378 | 226 |
| uVar3 | (register, 0x4048, 4) | ? | — | 85 | 369 | 284 |
| puVar4 | (unique, 0x23700, 8) | ? | — | 392 | 447 | 55 |
| puVar4 | (unique, 0x23700, 8) | ? | — | 388 | 444 | 56 |
| puVar4 | (unique, 0x24100, 8) | ? | — | 194 | 393 | 199 |
| puVar4 | (unique, 0x24100, 8) | ? | — | 106 | 389 | 283 |
| puVar4 | (register, 0x4058, 8) | ? | — | 106 | 388 | 282 |
| puVar4 | (register, 0x4058, 8) | ? | — | 133 | 389 | 256 |
| puVar4 | (register, 0x4060, 8) | ? | — | 194 | 392 | 198 |
| puVar4 | (register, 0x4060, 8) | ? | — | 221 | 393 | 172 |
| y | (unique, 0x23d00, 4) | ? | — | 187 | 407 | 220 |
| y | (register, 0x4010, 4) | ? | — | 187 | 406 | 219 |
| y | (register, 0x4010, 4) | ? | — | 54 | 456 | 402 |
| y | (register, 0x4010, 4) | ? | — | 314 | 453 | 139 |
| x | (unique, 0x23d00, 4) | ? | — | 99 | 455 | 356 |
| x | (register, 0x4008, 4) | ? | — | 99 | 402 | 303 |
| x | (register, 0x4008, 4) | ? | — | 58 | 454 | 396 |
| x | (register, 0x4008, 4) | ? | — | 313 | 403 | 90 |
| dir | (register, 0x4018, 4) | ? | — | 5 | 419 | 414 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Interior_c * | 1 |
| y | typedef int32 sdword | 4 |
| x | typedef int32 sdword | 4 |
| dir | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x39c00, 4) | 0x62e6a8 | INT_SEXT@0x62e728, INT_ADD@0x62e738, INT_SEXT@0x62e6d4, INT_ADD@0x62e6e0 |
| puVar4 | (register, 0x4058, 8) | 0x62e6e0 | PTRADD@0x62e6e4 |
| puVar4 | (register, 0x4058, 8) | 0x62e6f0 | MULTIEQUAL@0x62e6e0, MULTIEQUAL@0x62e6e0, LOAD@0x62e6f8 |
| puVar4 | (register, 0x4060, 8) | 0x62e738 | PTRADD@0x62e73c |
| puVar4 | (register, 0x4060, 8) | 0x62e748 | MULTIEQUAL@0x62e738, MULTIEQUAL@0x62e738, LOAD@0x62e750 |
| y | (register, 0x4010, 4) | 0x62e738 | INT_ADD@0x62e738 |
| y | (register, 0x4010, 4) | 0x62e748 | MULTIEQUAL@0x62e738, MULTIEQUAL@0x62e738, CAST@0x62e748, COPY@0x62e75c |
| x | (register, 0x4008, 4) | 0x62e6e0 | INT_ADD@0x62e6e0 |
| x | (register, 0x4008, 4) | 0x62e6f0 | MULTIEQUAL@0x62e6e0, MULTIEQUAL@0x62e6e0, COPY@0x62e708 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 78

## Decompiler AST

Nodes: 182 | Edges: 181

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62e698 | — |
| block_1 | BlockNode | B1 | 0x62e6a8 | — |
| block_2 | BlockNode | B2 | 0x62e6a8 | — |
| block_3 | BlockNode | B3 | 0x62e70c | — |
| block_4 | BlockNode | B4 | 0x62e738 | — |
| block_5 | BlockNode | B5 | 0x62e748 | — |
| block_6 | BlockNode | B6 | 0x62e750 | — |
| block_7 | BlockNode | B7 | 0x62e758 | — |
| block_8 | BlockNode | B8 | 0x62e6b4 | — |
| block_9 | BlockNode | B9 | 0x62e6e0 | — |
| block_10 | BlockNode | B10 | 0x62e6f0 | — |
| block_11 | BlockNode | B11 | 0x62e6f8 | — |
| block_12 | BlockNode | B12 | 0x62e700 | — |
| stmt_0 | StmtNode | assignment | 0x62e698 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x62e6a0 | 1 |
| expr_3 | ExprNode | (unique, 0x59b00, 4) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x62e6a4 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x62e6a8 | 3 |
| expr_7 | ExprNode | (unique, 0x39c00, 4) (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x62e6a8 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (unique, 0x1000001b, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x62e6a8 | 5 |
| expr_11 | ExprNode | (unique, 0x39c00, 4) (unique, 0x100000c1, 4), (unique, 0x100000c5, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x62e6a8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x62e6a8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001b, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x62e6a8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c1, 4) (unique, 0x39c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x62e6a8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000c5, 4) (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x62e6ac | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x62e6b0 | 11 |
| expr_23 | ExprNode | None (ram, 0x62e70c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x62e6b4 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x62e6b4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x62e6b8 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x62e6c0 | 15 |
| expr_31 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | load | 0x62e6c4 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x62e6c4 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_36 | StmtNode | load | 0x62e6c8 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x62e6c8 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x3, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x62e6d0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x62e6d0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000047, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_44 | StmtNode | assignment | 0x62e6d0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x62e6d0 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000098, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_48 | StmtNode | assignment | 0x62e6d4 | 24 |
| expr_49 | ExprNode | (unique, 0x70200, 8) (unique, 0x39c00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x62e6d4 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (unique, 0x70200, 8), (const, 0x1e, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x62e6d8 | 26 |
| expr_53 | ExprNode | (register, 0x105, 1) (unique, 0x100000d5, 4), (register, 0x4048, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x62e6d8 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x62e6d8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d5, 4) (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x62e6dc | 29 |
| expr_59 | ExprNode | None (ram, 0x62e6f0, 1), (register, 0x105, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x62e6e0 | 30 |
| expr_61 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (unique, 0x39c00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x62e6e0 | 31 |
| expr_63 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x24100, 8), (register, ... | — | — |
| stmt_64 | StmtNode | assignment | 0x62e6e0 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x23d00, 4), (register,... | — | — |
| stmt_66 | StmtNode | assignment | 0x62e6e4 | 33 |
| expr_67 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x... | — | — |
| stmt_68 | StmtNode | assignment | 0x62e6e8 | 34 |
| expr_69 | ExprNode | (register, 0x105, 1) (register, 0x4048, 4), (unique, 0x100000d9, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x62e6e8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d9, 4) (unique, 0x23d00, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x62e6ec | 36 |
| expr_73 | ExprNode | None (ram, 0x62e6e0, 1), (register, 0x105, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x62e6f0 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x62e6f0 | 38 |
| expr_77 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x62e6f0 | 39 |
| expr_79 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x23d00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x62e6f4 | 40 |
| expr_81 | ExprNode | (unique, 0x2000, 1) (register, 0x4050, 4), (unique, 0x100000dd, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x62e6f4 | 41 |
| expr_83 | ExprNode | None (ram, 0x62e6e0, 1), (unique, 0x2000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x62e6f4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000dd, 4) (register, 0x4010, 4) | — | — |
| stmt_86 | StmtNode | load | 0x62e6f8 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x62e6fc | 44 |
| expr_89 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x62e6fc | 45 |
| expr_91 | ExprNode | None (ram, 0x62e6e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_92 | StmtNode | return | 0x62e708 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x62e708 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 4) | — | — |
| stmt_96 | StmtNode | load | 0x62e70c | 48 |
| expr_97 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x62e70c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x62e710 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x62e718 | 51 |
| expr_103 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_104 | StmtNode | load | 0x62e71c | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x62e71c | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x2, 8) | — | — |
| stmt_108 | StmtNode | load | 0x62e720 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x62e720 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x3, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x62e728 | 56 |
| expr_113 | ExprNode | (register, 0x4058, 8) (unique, 0x39c00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x62e72c | 57 |
| expr_115 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x62e72c | 58 |
| expr_117 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x1000007f, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_118 | StmtNode | assignment | 0x62e72c | 59 |
| expr_119 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x62e72c | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b0, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_122 | StmtNode | assignment | 0x62e730 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x62e734 | 62 |
| expr_125 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000c9, 4), (register, 0x4048, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x62e734 | 63 |
| expr_127 | ExprNode | None (ram, 0x62e748, 1), (unique, 0x1d00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x62e734 | 64 |
| expr_129 | ExprNode | (unique, 0x100000c9, 4) (register, 0x4008, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x62e738 | 65 |
| expr_131 | ExprNode | (unique, 0x23d00, 4) (register, 0x4010, 4), (unique, 0x39c00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x62e738 | 66 |
| expr_133 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x24100, 8), (register, ... | — | — |
| stmt_134 | StmtNode | assignment | 0x62e738 | 67 |
| expr_135 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x23d00, 4), (register,... | — | — |
| stmt_136 | StmtNode | assignment | 0x62e73c | 68 |
| expr_137 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_138 | StmtNode | assignment | 0x62e740 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x62e744 | 70 |
| expr_141 | ExprNode | (unique, 0x2000, 1) (register, 0x4048, 4), (unique, 0x100000cd, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x62e744 | 71 |
| expr_143 | ExprNode | None (ram, 0x62e738, 1), (unique, 0x2000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x62e744 | 72 |
| expr_145 | ExprNode | (unique, 0x100000cd, 4) (register, 0x4008, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x62e748 | 73 |
| expr_147 | ExprNode | (register, 0x105, 1) (register, 0x4050, 4), (unique, 0x100000d1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x62e748 | 74 |
| expr_149 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x62e748 | 75 |
| expr_151 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x62e748 | 76 |
| expr_153 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (unique, 0x23d00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x62e748 | 77 |
| expr_155 | ExprNode | (unique, 0x100000d1, 4) (register, 0x4010, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x62e74c | 78 |
| expr_157 | ExprNode | None (ram, 0x62e738, 1), (register, 0x105, 1) | — | — |
| stmt_158 | StmtNode | load | 0x62e750 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x62e754 | 80 |
| expr_161 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x62e754 | 81 |
| expr_163 | ExprNode | None (ram, 0x62e738, 1), (unique, 0x31300, 1) | — | — |
| stmt_164 | StmtNode | return | 0x62e75c | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x62e75c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62e698 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 1 | 0x62e6a0 | (unique, 0x59b00, 4) = int_or((register, 0x4018, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 2 | 0x62e6a4 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 3 | 0x62e6a8 | (unique, 0x39c00, 4) = copy((const, 0x1, 4)) | (unique, 0x39c00, 4) | (const, 0x1, 4) | inferred |
| 4 | 0x62e6a8 | if ((unique, 0x1000001b, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000001b, 1) | inferred |
| 5 | 0x62e6a8 | (unique, 0x39c00, 4) = phi((unique, 0x100000c1, 4), (unique, 0x100000c5, 4)) | (unique, 0x39c00, 4) | (unique, 0x100000c1, 4), (unique, 0x100000c5, 4) | inferred |
| 6 | 0x62e6a8 | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 7 | 0x62e6a8 | (unique, 0x1000001b, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000001b, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 8 | 0x62e6a8 | (unique, 0x100000c1, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x100000c1, 4) | (unique, 0x39c00, 4) | inferred |
| 9 | 0x62e6a8 | (unique, 0x100000c5, 4) = copy((register, 0x4040, 4)) | (unique, 0x100000c5, 4) | (register, 0x4040, 4) | inferred |
| 10 | 0x62e6ac | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 11 | 0x62e6b0 | if ((register, 0x108, 1)) goto (ram, 0x62e70c, 1) |  | (ram, 0x62e70c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x62e6b4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x62e6b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x62e6b8 | (register, 0x4048, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4048, 8) | (register, 0x4010, 4) | inferred |
| 15 | 0x62e6c0 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 16 | 0x62e6c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x62e6c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 18 | 0x62e6c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x62e6c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x3, 8) | inferred |
| 20 | 0x62e6d0 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 21 | 0x62e6d0 | (unique, 0x10000090, 8) = ptradd((unique, 0x10000047, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000047, 8), (unique, 0x6db00, 8), (const, 0x1e, 8) | inferred |
| 22 | 0x62e6d0 | (unique, 0x10000098, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 23 | 0x62e6d0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000098, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000098, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 24 | 0x62e6d4 | (unique, 0x70200, 8) = int_sext((unique, 0x39c00, 4)) | (unique, 0x70200, 8) | (unique, 0x39c00, 4) | inferred |
| 25 | 0x62e6d4 | (register, 0x4060, 8) = int_mult((unique, 0x70200, 8), (const, 0x1e, 8)) | (register, 0x4060, 8) | (unique, 0x70200, 8), (const, 0x1e, 8) | inferred |
| 26 | 0x62e6d8 | (register, 0x105, 1) = int_less((unique, 0x100000d5, 4), (register, 0x4048, 4)) | (register, 0x105, 1) | (unique, 0x100000d5, 4), (register, 0x4048, 4) | inferred |
| 27 | 0x62e6d8 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 28 | 0x62e6d8 | (unique, 0x100000d5, 4) = cast((register, 0x4008, 4)) | (unique, 0x100000d5, 4) | (register, 0x4008, 4) | inferred |
| 29 | 0x62e6dc | if ((register, 0x105, 1)) goto (ram, 0x62e6f0, 1) |  | (ram, 0x62e6f0, 1), (register, 0x105, 1) | inferred |
| 30 | 0x62e6e0 | (unique, 0x23d00, 4) = (register, 0x4008, 4) + (unique, 0x39c00, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (unique, 0x39c00, 4) | exact |
| 31 | 0x62e6e0 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8), (register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8), (register, 0x4058, 8), ... | inferred |
| 32 | 0x62e6e0 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x23d00, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x23d00, 4), (register, 0x4008, 4),... | inferred |
| 33 | 0x62e6e4 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 34 | 0x62e6e8 | (register, 0x105, 1) = int_lessequal((register, 0x4048, 4), (unique, 0x100000d9, 4)) | (register, 0x105, 1) | (register, 0x4048, 4), (unique, 0x100000d9, 4) | inferred |
| 35 | 0x62e6e8 | (unique, 0x100000d9, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100000d9, 4) | (unique, 0x23d00, 4) | inferred |
| 36 | 0x62e6ec | if ((register, 0x105, 1)) goto (ram, 0x62e6e0, 1) |  | (ram, 0x62e6e0, 1), (register, 0x105, 1) | inferred |
| 37 | 0x62e6f0 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 38 | 0x62e6f0 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 39 | 0x62e6f0 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x23d00, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x23d00, 4) | inferred |
| 40 | 0x62e6f4 | (unique, 0x2000, 1) = int_lessequal((register, 0x4050, 4), (unique, 0x100000dd, 4)) | (unique, 0x2000, 1) | (register, 0x4050, 4), (unique, 0x100000dd, 4) | inferred |
| 41 | 0x62e6f4 | if ((unique, 0x2000, 1)) goto (ram, 0x62e6e0, 1) |  | (ram, 0x62e6e0, 1), (unique, 0x2000, 1) | inferred |
| 42 | 0x62e6f4 | (unique, 0x100000dd, 4) = cast((register, 0x4010, 4)) | (unique, 0x100000dd, 4) | (register, 0x4010, 4) | inferred |
| 43 | 0x62e6f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 44 | 0x62e6fc | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 45 | 0x62e6fc | if ((unique, 0x31300, 1)) goto (ram, 0x62e6e0, 1) |  | (ram, 0x62e6e0, 1), (unique, 0x31300, 1) | inferred |
| 46 | 0x62e708 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 47 | 0x62e708 | (register, 0x4000, 4) = copy((register, 0x4008, 4)) | (register, 0x4000, 4) | (register, 0x4008, 4) | inferred |
| 48 | 0x62e70c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x62e70c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 50 | 0x62e710 | (register, 0x4048, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4048, 8) | (register, 0x4010, 4) | inferred |
| 51 | 0x62e718 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 52 | 0x62e71c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x62e71c | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 54 | 0x62e720 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x62e720 | (unique, 0xbc00, 8) = ptrsub((register, 0x4050, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x3, 8) | inferred |
| 56 | 0x62e728 | (register, 0x4058, 8) = int_sext((unique, 0x39c00, 4)) | (register, 0x4058, 8) | (unique, 0x39c00, 4) | inferred |
| 57 | 0x62e72c | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 58 | 0x62e72c | (unique, 0x100000a8, 8) = ptradd((unique, 0x1000007f, 8), (unique, 0x6db00, 8), (const, 0x1e, 8)) | (unique, 0x100000a8, 8) | (unique, 0x1000007f, 8), (unique, 0x6db00, 8), (const, 0x1e, 8) | inferred |
| 59 | 0x62e72c | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 60 | 0x62e72c | (unique, 0x23700, 8) = ptradd((unique, 0x100000b0, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b0, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 61 | 0x62e730 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 62 | 0x62e734 | (unique, 0x1d00, 1) = int_less((unique, 0x100000c9, 4), (register, 0x4048, 4)) | (unique, 0x1d00, 1) | (unique, 0x100000c9, 4), (register, 0x4048, 4) | inferred |
| 63 | 0x62e734 | if ((unique, 0x1d00, 1)) goto (ram, 0x62e748, 1) |  | (ram, 0x62e748, 1), (unique, 0x1d00, 1) | inferred |
| 64 | 0x62e734 | (unique, 0x100000c9, 4) = cast((register, 0x4008, 4)) | (unique, 0x100000c9, 4) | (register, 0x4008, 4) | inferred |
| 65 | 0x62e738 | (unique, 0x23d00, 4) = (register, 0x4010, 4) + (unique, 0x39c00, 4) | (unique, 0x23d00, 4) | (register, 0x4010, 4), (unique, 0x39c00, 4) | exact |
| 66 | 0x62e738 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8), (register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8), (register, 0x4060, 8), ... | inferred |
| 67 | 0x62e738 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x23d00, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x23d00, 4), (register, 0x4010, 4),... | inferred |
| 68 | 0x62e73c | (unique, 0x24100, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 69 | 0x62e740 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 70 | 0x62e744 | (unique, 0x2000, 1) = int_lessequal((register, 0x4048, 4), (unique, 0x100000cd, 4)) | (unique, 0x2000, 1) | (register, 0x4048, 4), (unique, 0x100000cd, 4) | inferred |
| 71 | 0x62e744 | if ((unique, 0x2000, 1)) goto (ram, 0x62e738, 1) |  | (ram, 0x62e738, 1), (unique, 0x2000, 1) | inferred |
| 72 | 0x62e744 | (unique, 0x100000cd, 4) = cast((register, 0x4008, 4)) | (unique, 0x100000cd, 4) | (register, 0x4008, 4) | inferred |
| 73 | 0x62e748 | (register, 0x105, 1) = int_lessequal((register, 0x4050, 4), (unique, 0x100000d1, 4)) | (register, 0x105, 1) | (register, 0x4050, 4), (unique, 0x100000d1, 4) | inferred |
| 74 | 0x62e748 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 75 | 0x62e748 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 76 | 0x62e748 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (unique, 0x23d00, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (unique, 0x23d00, 4) | inferred |
| 77 | 0x62e748 | (unique, 0x100000d1, 4) = cast((register, 0x4010, 4)) | (unique, 0x100000d1, 4) | (register, 0x4010, 4) | inferred |
| 78 | 0x62e74c | if ((register, 0x105, 1)) goto (ram, 0x62e738, 1) |  | (ram, 0x62e738, 1), (register, 0x105, 1) | inferred |
| 79 | 0x62e750 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 80 | 0x62e754 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 81 | 0x62e754 | if ((unique, 0x31300, 1)) goto (ram, 0x62e738, 1) |  | (ram, 0x62e738, 1), (unique, 0x31300, 1) | inferred |
| 82 | 0x62e75c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 83 | 0x62e75c | (register, 0x4000, 4) = copy((register, 0x4010, 4)) | (register, 0x4000, 4) | (register, 0x4010, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x62e698\n0x62e6a8"]
    BB1["Block 1\n0x62e6a8\n0x62e6a8"]
    BB2["Block 2\n0x62e6a8\n0x62e6b0"]
    BB3["Block 3\n0x62e70c\n0x62e734"]
    BB4["Block 4\n0x62e738\n0x62e744"]
    BB5["Block 5\n0x62e748\n0x62e74c"]
    BB6["Block 6\n0x62e750\n0x62e754"]
    BB7["Block 7\n0x62e758\n0x62e75c"]
    BB8["Block 8\n0x62e6b4\n0x62e6dc"]
    BB9["Block 9\n0x62e6e0\n0x62e6ec"]
    BB10["Block 10\n0x62e6f0\n0x62e6f4"]
    BB11["Block 11\n0x62e6f8\n0x62e6fc"]
    BB12["Block 12\n0x62e700\n0x62e708"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB9
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62e698 | 0x62e6a8 | 0 | 2 |
| 1 | 0x62e6a8 | 0x62e6a8 | 1 | 1 |
| 2 | 0x62e6a8 | 0x62e6b0 | 2 | 2 |
| 3 | 0x62e70c | 0x62e734 | 1 | 2 |
| 4 | 0x62e738 | 0x62e744 | 4 | 2 |
| 5 | 0x62e748 | 0x62e74c | 2 | 2 |
| 6 | 0x62e750 | 0x62e754 | 1 | 2 |
| 7 | 0x62e758 | 0x62e75c | 1 | 0 |
| 8 | 0x62e6b4 | 0x62e6dc | 1 | 2 |
| 9 | 0x62e6e0 | 0x62e6ec | 4 | 2 |
| 10 | 0x62e6f0 | 0x62e6f4 | 2 | 2 |
| 11 | 0x62e6f8 | 0x62e6fc | 1 | 2 |
| 12 | 0x62e700 | 0x62e708 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x62e698\n0x62e6b3"]
    BB1["Block 1\n0x62e6b4\n0x62e6df"]
    BB2["Block 2\n0x62e6e0\n0x62e6ef"]
    BB3["Block 3\n0x62e6f0\n0x62e6f7"]
    BB4["Block 4\n0x62e6f8\n0x62e6ff"]
    BB5["Block 5\n0x62e700\n0x62e70b"]
    BB6["Block 6\n0x62e70c\n0x62e737"]
    BB7["Block 7\n0x62e738\n0x62e747"]
    BB8["Block 8\n0x62e748\n0x62e74f"]
    BB9["Block 9\n0x62e750\n0x62e757"]
    BB10["Block 10\n0x62e758\n0x62e75f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62e698 | 0x62e6b3 | 7 |
| 1 | 0x62e6b4 | 0x62e6df | 11 |
| 2 | 0x62e6e0 | 0x62e6ef | 4 |
| 3 | 0x62e6f0 | 0x62e6f7 | 2 |
| 4 | 0x62e6f8 | 0x62e6ff | 2 |
| 5 | 0x62e700 | 0x62e70b | 3 |
| 6 | 0x62e70c | 0x62e737 | 11 |
| 7 | 0x62e738 | 0x62e747 | 4 |
| 8 | 0x62e748 | 0x62e74f | 2 |
| 9 | 0x62e750 | 0x62e757 | 2 |
| 10 | 0x62e758 | 0x62e75f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | Interior_c * |
| parameter | y | typedef int32 sdword |
| parameter | x | typedef int32 sdword |
| parameter | dir | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a6b0` | — | — | INDIRECTION | No | Yes |
| `0x8d8378` | — | — | DATA | No | Yes |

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

