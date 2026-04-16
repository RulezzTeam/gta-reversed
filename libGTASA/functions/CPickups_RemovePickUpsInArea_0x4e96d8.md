# Function: `RemovePickUpsInArea`

> **Qualified Name:** `CPickups::RemovePickUpsInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e96d8` |
| **Signature** | `void RemovePickUpsInArea(float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x4e96d8` .. `0x4e97f7` |

## Function Metadata

**Comment:**

pickups.cpp:4815
DWARF DIE: 5c4f60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e96d8
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void RemovePickUpsInArea(float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearBlipForEntity @ 0x326990 | CRadar
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: byte * | byte
 * TYPE: long | long
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* pickups.cpp:4815
   DWARF DIE: 5c4f60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPickups::RemovePickUpsInArea
               (float MinX,float MaxX,float MinY,float MaxY,float MinZ,float MaxZ)

{
  long lVar1;
  byte *pbVar2;
  
  lVar1 = 0;
  pbVar2 = &aPickUps[0].field_0x21;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
                    /* Begin: inline float GetCoorsX(CPickup * this) */
                    /* Begin: inline float GetCoorsY(CPickup * this) */
                    /* Begin: inline float GetCoorsZ(CPickup * this) */
    if ((((pbVar2[-1] != 0) && (MinX <= (float)(int)*(short *)(pbVar2 + -0xd) * 0.125)) &&
        ((float)(int)*(short *)(pbVar2 + -0xd) * 0.125 <= MaxX)) &&
       (((MinY <= (float)(int)*(short *)(pbVar2 + -0xb) * 0.125 &&
         ((float)(int)*(short *)(pbVar2 + -0xb) * 0.125 <= MaxY)) &&
        ((MinZ <= (float)(int)*(short *)(pbVar2 + -9) * 0.125 &&
         ((float)(int)*(short *)(pbVar2 + -9) * 0.125 <= MaxZ)))))) {
                    /* Begin: inline void Remove(CPickup * this)
                       Unresolved local var: Int32 UniqueIndex@[???]
                       Begin: inline int32 GetUniquePickupIndex(int32 ArrayIndex)
                       Unresolved local var: int32 UniqueId@[???] */
      CRadar::ClearBlipForEntity
                (BLIPTYPE_PICKUP,(uint)lVar1 | (uint)*(ushort *)(pbVar2 + -3) << 0x10);
                    /* Begin: inline void GetRidOfObjects(CPickup * this) */
      if (*(CEntity **)(pbVar2 + -0x1d) != (CEntity *)0x0) {
        CWorld::Remove(*(CEntity **)(pbVar2 + -0x1d));
        if (*(long **)(pbVar2 + -0x1d) != (long *)0x0) {
          (**(code **)(**(long **)(pbVar2 + -0x1d) + 8))();
        }
        pbVar2[-0x1d] = 0;
        pbVar2[-0x1c] = 0;
        pbVar2[-0x1b] = 0;
        pbVar2[-0x1a] = 0;
        pbVar2[-0x19] = 0;
        pbVar2[-0x18] = 0;
        pbVar2[-0x17] = 0;
        pbVar2[-0x16] = 0;
      }
      pbVar2[-1] = 0;
      *pbVar2 = *pbVar2 | 1;
    }
    lVar1 = lVar1 + 1;
    pbVar2 = pbVar2 + 0x24;
  } while (lVar1 != 0x26c);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e9714` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4e9718` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e9718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000016b, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e9720` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4e9720` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 5 | `0x4e9720` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4e9720` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4e9724` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x4e9724` | **CBRANCH** | `` | `(ram, 0x4e97cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4e9728` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4e9728` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8)` | Load value from memory address |
| 11 | `0x4e9728` | **CAST** | `(unique, 0x100001bb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12 | `0x4e9730` | **INT2FLOAT** | `(unique, 0x100000c7, 4)` | `(unique, 0x1000001b, 4)` | P-code operation |
| 13 | `0x4e9730` | **INT_SEXT** | `(unique, 0x1000001b, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 14 | `0x4e9734` | **FLOAT_MULT** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000c7, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 15 | `0x4e9738` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x100000cb, 4)` | Floating-point less-than-or-equal |
| 16 | `0x4e973c` | **CBRANCH** | `` | `(ram, 0x4e97cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4e9744` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100000cb, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 18 | `0x4e9744` | **CBRANCH** | `` | `(ram, 0x4e97cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4e9748` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4e9748` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8)` | Load value from memory address |
| 21 | `0x4e9748` | **CAST** | `(unique, 0x100001c3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 22 | `0x4e9750` | **INT2FLOAT** | `(unique, 0x100000d3, 4)` | `(unique, 0x10000043, 4)` | P-code operation |
| 23 | `0x4e9750` | **INT_SEXT** | `(unique, 0x10000043, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x4e9754` | **FLOAT_MULT** | `(unique, 0x100000d7, 4)` | `(unique, 0x100000d3, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 25 | `0x4e9758` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (unique, 0x100000d7, 4)` | Floating-point less-than-or-equal |
| 26 | `0x4e975c` | **CBRANCH** | `` | `(ram, 0x4e97cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4e9764` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100000d7, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 28 | `0x4e9764` | **CBRANCH** | `` | `(ram, 0x4e97cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4e9768` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4e9768` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 31 | `0x4e9768` | **CAST** | `(unique, 0x100001cb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 32 | `0x4e9770` | **INT2FLOAT** | `(unique, 0x100000df, 4)` | `(unique, 0x1000006b, 4)` | P-code operation |
| 33 | `0x4e9770` | **INT_SEXT** | `(unique, 0x1000006b, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x4e9774` | **FLOAT_MULT** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000df, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 35 | `0x4e9778` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (unique, 0x100000e3, 4)` | Floating-point less-than-or-equal |
| 36 | `0x4e977c` | **CBRANCH** | `` | `(ram, 0x4e97cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4e9784` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100000e3, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 38 | `0x4e9784` | **CBRANCH** | `` | `(ram, 0x4e97cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4e9788` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4e9788` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8)` | Load value from memory address |
| 41 | `0x4e9788` | **CAST** | `(unique, 0x100001d3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 42 | `0x4e9790` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 43 | `0x4e9790` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4098, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 44 | `0x4e9790` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 45 | `0x4e9790` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x4e9794` | **CALL** | `` | `(ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4)` | Direct function call |
| 47 | `0x4e9798` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4e9798` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001db, 8)` | Load value from memory address |
| 49 | `0x4e9798` | **CAST** | `(unique, 0x100001db, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 50 | `0x4e979c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x4e979c` | **CBRANCH** | `` | `(ram, 0x4e97bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4e97a0` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x4e97a4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4e97a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8)` | Load value from memory address |
| 55 | `0x4e97a4` | **CAST** | `(unique, 0x100001e3, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 56 | `0x4e97a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x4e97a8` | **CBRANCH** | `` | `(ram, 0x4e97b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4e97ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 59 | `0x4e97b0` | **INT_ADD** | `(unique, 0x100001eb, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 60 | `0x4e97b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x4e97b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001eb, 8)` | Type cast without changing bit representation |
| 62 | `0x4e97b4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 63 | `0x4e97b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017b, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x4e97b8` | **PTRADD** | `(unique, 0x1000017b, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4e97b8` | **PTRADD** | `(unique, 0x10000183, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4e97b8` | **PTRADD** | `(unique, 0x1000018b, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4e97b8` | **PTRADD** | `(unique, 0x10000193, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4e97b8` | **PTRADD** | `(unique, 0x1000019b, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4e97b8` | **PTRADD** | `(unique, 0x100001a3, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4e97b8` | **PTRADD** | `(unique, 0x100001ab, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4e97b8` | **PTRADD** | `(unique, 0x100001b3, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4e97b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x4e97b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x4e97b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x4e97b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x4e97b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x4e97b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x4e97b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x4e97bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 80 | `0x4e97c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x4e97c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x4e97c4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 83 | `0x4e97c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 84 | `0x4e97cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 85 | `0x4e97d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x26c, 8)` | Integer inequality comparison (!=) |
| 86 | `0x4e97d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4e97d8` | **CBRANCH** | `` | `(ram, 0x4e9720, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x4e97f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar2 | (unique, 0x23700, 8) | ? | — | 548 | 1163 | 615 |
| pbVar2 | (unique, 0x23700, 8) | ? | — | 295 | 548 | 253 |
| pbVar2 | (register, 0x40a0, 8) | ? | — | 67 | 1171 | 1104 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 278 | 547 | 269 |
| lVar1 | (register, 0x4098, 8) | ? | — | 278 | 547 | 269 |
| lVar1 | (register, 0x4098, 8) | ? | — | 54 | 547 | 493 |
| MaxX | (register, 0x5020, 4) | ? | — | 123 | 123 | 0 |
| MinX | (register, 0x5000, 4) | ? | — | 984 | 984 | 0 |
| MaxY | (register, 0x5060, 4) | ? | — | 176 | 176 | 0 |
| MinY | (register, 0x5040, 4) | ? | — | 1003 | 1003 | 0 |
| MaxZ | (register, 0x50a0, 4) | ? | — | 229 | 229 | 0 |
| MinZ | (register, 0x5080, 4) | ? | — | 1022 | 1022 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MaxX | float | 1 |
| MinX | float | 1 |
| MaxY | float | 1 |
| MinY | float | 1 |
| MaxZ | float | 1 |
| MinZ | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar2 | (register, 0x40a0, 8) | 0x4e9720 | PTRADD@0x4e9720, PTRADD@0x4e9728, PTRADD@0x4e9748, PTRADD@0x4e9768, PTRADD@0x4e9788, PT... |
| lVar1 | (register, 0x4098, 8) | 0x4e9720 | SUBPIECE@0x4e9790, INT_ADD@0x4e97cc |

### SSA Def-Use Graph

Nodes: 12 | Edges: 38

## Decompiler AST

Nodes: 194 | Edges: 193

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e96d8 | — |
| block_1 | BlockNode | B1 | 0x4e9720 | — |
| block_2 | BlockNode | B2 | 0x4e9728 | — |
| block_3 | BlockNode | B3 | 0x4e9740 | — |
| block_4 | BlockNode | B4 | 0x4e9748 | — |
| block_5 | BlockNode | B5 | 0x4e9760 | — |
| block_6 | BlockNode | B6 | 0x4e9768 | — |
| block_7 | BlockNode | B7 | 0x4e9780 | — |
| block_8 | BlockNode | B8 | 0x4e9788 | — |
| block_9 | BlockNode | B9 | 0x4e97a0 | — |
| block_10 | BlockNode | B10 | 0x4e97ac | — |
| block_11 | BlockNode | B11 | 0x4e97b8 | — |
| block_12 | BlockNode | B12 | 0x4e97bc | — |
| block_13 | BlockNode | B13 | 0x4e97cc | — |
| block_14 | BlockNode | B14 | 0x4e97dc | — |
| stmt_0 | StmtNode | assignment | 0x4e9714 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e9718 | 1 |
| expr_3 | ExprNode | (unique, 0x1000016b, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e9718 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000016b, 8), (const, 0x21, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e9720 | 3 |
| expr_7 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_8 | StmtNode | load | 0x4e9720 | 4 |
| expr_9 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e9720 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e9720 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e9724 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4d400, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x4e9724 | 8 |
| expr_17 | ExprNode | None (ram, 0x4e97cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e9728 | 9 |
| expr_19 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffff3, 8), (c... | — | — |
| stmt_20 | StmtNode | load | 0x4e9728 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0x100001bb, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e9728 | 11 |
| expr_23 | ExprNode | (unique, 0x100001bb, 8) (unique, 0xcb00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e9730 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c7, 4) (unique, 0x1000001b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e9730 | 13 |
| expr_27 | ExprNode | (unique, 0x1000001b, 4) (register, 0x5000, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e9734 | 14 |
| expr_29 | ExprNode | (unique, 0x100000cb, 4) (unique, 0x100000c7, 4), (const, 0x3e000000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e9738 | 15 |
| expr_31 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (unique, 0x100000cb, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4e973c | 16 |
| expr_33 | ExprNode | None (ram, 0x4e97cc, 1), (register, 0x100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e9744 | 17 |
| expr_35 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000cb, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x4e9744 | 18 |
| expr_37 | ExprNode | None (ram, 0x4e97cc, 1), (unique, 0x2800, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e9748 | 19 |
| expr_39 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffff5, 8), (c... | — | — |
| stmt_40 | StmtNode | load | 0x4e9748 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0x100001c3, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e9748 | 21 |
| expr_43 | ExprNode | (unique, 0x100001c3, 8) (unique, 0xcb00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e9750 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d3, 4) (unique, 0x10000043, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e9750 | 23 |
| expr_47 | ExprNode | (unique, 0x10000043, 4) (register, 0x5000, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e9754 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d7, 4) (unique, 0x100000d3, 4), (const, 0x3e000000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e9758 | 25 |
| expr_51 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (unique, 0x100000d7, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x4e975c | 26 |
| expr_53 | ExprNode | None (ram, 0x4e97cc, 1), (register, 0x100, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e9764 | 27 |
| expr_55 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000d7, 4), (register, 0x5060, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4e9764 | 28 |
| expr_57 | ExprNode | None (ram, 0x4e97cc, 1), (unique, 0x2800, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e9768 | 29 |
| expr_59 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffff7, 8), (c... | — | — |
| stmt_60 | StmtNode | load | 0x4e9768 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0x100001cb, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e9768 | 31 |
| expr_63 | ExprNode | (unique, 0x100001cb, 8) (unique, 0xcb00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e9770 | 32 |
| expr_65 | ExprNode | (unique, 0x100000df, 4) (unique, 0x1000006b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e9770 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006b, 4) (register, 0x5000, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e9774 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e3, 4) (unique, 0x100000df, 4), (const, 0x3e000000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e9778 | 35 |
| expr_71 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (unique, 0x100000e3, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x4e977c | 36 |
| expr_73 | ExprNode | None (ram, 0x4e97cc, 1), (register, 0x100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4e9784 | 37 |
| expr_75 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000e3, 4), (register, 0x50a0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x4e9784 | 38 |
| expr_77 | ExprNode | None (ram, 0x4e97cc, 1), (unique, 0x2800, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e9788 | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_80 | StmtNode | load | 0x4e9788 | 40 |
| expr_81 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100001d3, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e9788 | 41 |
| expr_83 | ExprNode | (unique, 0x100001d3, 8) (unique, 0xcb00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e9790 | 42 |
| expr_85 | ExprNode | (unique, 0x7d00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e9790 | 43 |
| expr_87 | ExprNode | (unique, 0x5a100, 4) (register, 0x4098, 4), (unique, 0x7d00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e9790 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (unique, 0x4d600, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e9790 | 45 |
| expr_91 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | call | 0x4e9794 | 46 |
| expr_93 | ExprNode | None (ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e9798 | 47 |
| expr_95 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (c... | — | — |
| stmt_96 | StmtNode | load | 0x4e9798 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001db, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e9798 | 49 |
| expr_99 | ExprNode | (unique, 0x100001db, 8) (unique, 0xcb00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e979c | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x4e979c | 51 |
| expr_103 | ExprNode | None (ram, 0x4e97bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | call | 0x4e97a0 | 52 |
| expr_105 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e97a4 | 53 |
| expr_107 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (c... | — | — |
| stmt_108 | StmtNode | load | 0x4e97a4 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001e3, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e97a4 | 55 |
| expr_111 | ExprNode | (unique, 0x100001e3, 8) (unique, 0xcb00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e97a8 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x4e97a8 | 57 |
| expr_115 | ExprNode | None (ram, 0x4e97b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | load | 0x4e97ac | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4e97b0 | 59 |
| expr_119 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4e97b0 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4e97b0 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001eb, 8) | — | — |
| stmt_124 | StmtNode | call | 0x4e97b4 | 62 |
| expr_125 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | store | 0x4e97b8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017b, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4e97b8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000017b, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8)... | — | — |
| stmt_130 | StmtNode | assignment | 0x4e97b8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000183, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe4, 8)... | — | — |
| stmt_132 | StmtNode | assignment | 0x4e97b8 | 66 |
| expr_133 | ExprNode | (unique, 0x1000018b, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe5, 8)... | — | — |
| stmt_134 | StmtNode | assignment | 0x4e97b8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000193, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe6, 8)... | — | — |
| stmt_136 | StmtNode | assignment | 0x4e97b8 | 68 |
| expr_137 | ExprNode | (unique, 0x1000019b, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe7, 8)... | — | — |
| stmt_138 | StmtNode | assignment | 0x4e97b8 | 69 |
| expr_139 | ExprNode | (unique, 0x100001a3, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe8, 8)... | — | — |
| stmt_140 | StmtNode | assignment | 0x4e97b8 | 70 |
| expr_141 | ExprNode | (unique, 0x100001ab, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe9, 8)... | — | — |
| stmt_142 | StmtNode | assignment | 0x4e97b8 | 71 |
| expr_143 | ExprNode | (unique, 0x100001b3, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffea, 8)... | — | — |
| stmt_144 | StmtNode | store | 0x4e97b8 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | store | 0x4e97b8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | store | 0x4e97b8 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | store | 0x4e97b8 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019b, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | store | 0x4e97b8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | store | 0x4e97b8 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | store | 0x4e97b8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | load | 0x4e97bc | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e97c0 | 80 |
| expr_161 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_162 | StmtNode | store | 0x4e97c0 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e97c4 | 82 |
| expr_165 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | store | 0x4e97c8 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x59b00, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e97cc | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e97d0 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x26c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e97d4 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x4e97d8 | 87 |
| expr_175 | ExprNode | None (ram, 0x4e9720, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | return | 0x4e97f4 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e9714 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4e9718 | (unique, 0x1000016b, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x1000016b, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 2 | 0x4e9718 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x21, 8)) | (unique, 0x23700, 8) | (unique, 0x1000016b, 8), (const, 0x21, 8) | inferred |
| 3 | 0x4e9720 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 4 | 0x4e9720 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 5 | 0x4e9720 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4e9720 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4e9724 | (unique, 0x31500, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 8 | 0x4e9724 | if ((unique, 0x31500, 1)) goto (ram, 0x4e97cc, 1) |  | (ram, 0x4e97cc, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x4e9728 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8) | inferred |
| 10 | 0x4e9728 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x100001bb, 8) | exact |
| 11 | 0x4e9728 | (unique, 0x100001bb, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001bb, 8) | (unique, 0xcb00, 8) | inferred |
| 12 | 0x4e9730 | (unique, 0x100000c7, 4) = int2float((unique, 0x1000001b, 4)) | (unique, 0x100000c7, 4) | (unique, 0x1000001b, 4) | inferred |
| 13 | 0x4e9730 | (unique, 0x1000001b, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x1000001b, 4) | (register, 0x5000, 2) | inferred |
| 14 | 0x4e9734 | (unique, 0x100000cb, 4) = float_mult((unique, 0x100000c7, 4), (const, 0x3e000000, 4)) | (unique, 0x100000cb, 4) | (unique, 0x100000c7, 4), (const, 0x3e000000, 4) | inferred |
| 15 | 0x4e9738 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x100000cb, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (unique, 0x100000cb, 4) | inferred |
| 16 | 0x4e973c | if ((register, 0x100, 1)) goto (ram, 0x4e97cc, 1) |  | (ram, 0x4e97cc, 1), (register, 0x100, 1) | inferred |
| 17 | 0x4e9744 | (unique, 0x2800, 1) = float_lessequal((unique, 0x100000cb, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (unique, 0x100000cb, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x4e9744 | if ((unique, 0x2800, 1)) goto (ram, 0x4e97cc, 1) |  | (ram, 0x4e97cc, 1), (unique, 0x2800, 1) | inferred |
| 19 | 0x4e9748 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8) | inferred |
| 20 | 0x4e9748 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x100001c3, 8) | exact |
| 21 | 0x4e9748 | (unique, 0x100001c3, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001c3, 8) | (unique, 0xcb00, 8) | inferred |
| 22 | 0x4e9750 | (unique, 0x100000d3, 4) = int2float((unique, 0x10000043, 4)) | (unique, 0x100000d3, 4) | (unique, 0x10000043, 4) | inferred |
| 23 | 0x4e9750 | (unique, 0x10000043, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000043, 4) | (register, 0x5000, 2) | inferred |
| 24 | 0x4e9754 | (unique, 0x100000d7, 4) = float_mult((unique, 0x100000d3, 4), (const, 0x3e000000, 4)) | (unique, 0x100000d7, 4) | (unique, 0x100000d3, 4), (const, 0x3e000000, 4) | inferred |
| 25 | 0x4e9758 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (unique, 0x100000d7, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (unique, 0x100000d7, 4) | inferred |
| 26 | 0x4e975c | if ((register, 0x100, 1)) goto (ram, 0x4e97cc, 1) |  | (ram, 0x4e97cc, 1), (register, 0x100, 1) | inferred |
| 27 | 0x4e9764 | (unique, 0x2800, 1) = float_lessequal((unique, 0x100000d7, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (unique, 0x100000d7, 4), (register, 0x5060, 4) | inferred |
| 28 | 0x4e9764 | if ((unique, 0x2800, 1)) goto (ram, 0x4e97cc, 1) |  | (ram, 0x4e97cc, 1), (unique, 0x2800, 1) | inferred |
| 29 | 0x4e9768 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8) | inferred |
| 30 | 0x4e9768 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 31 | 0x4e9768 | (unique, 0x100001cb, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001cb, 8) | (unique, 0xcb00, 8) | inferred |
| 32 | 0x4e9770 | (unique, 0x100000df, 4) = int2float((unique, 0x1000006b, 4)) | (unique, 0x100000df, 4) | (unique, 0x1000006b, 4) | inferred |
| 33 | 0x4e9770 | (unique, 0x1000006b, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x1000006b, 4) | (register, 0x5000, 2) | inferred |
| 34 | 0x4e9774 | (unique, 0x100000e3, 4) = float_mult((unique, 0x100000df, 4), (const, 0x3e000000, 4)) | (unique, 0x100000e3, 4) | (unique, 0x100000df, 4), (const, 0x3e000000, 4) | inferred |
| 35 | 0x4e9778 | (register, 0x100, 1) = float_lessequal((register, 0x5080, 4), (unique, 0x100000e3, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (unique, 0x100000e3, 4) | inferred |
| 36 | 0x4e977c | if ((register, 0x100, 1)) goto (ram, 0x4e97cc, 1) |  | (ram, 0x4e97cc, 1), (register, 0x100, 1) | inferred |
| 37 | 0x4e9784 | (unique, 0x2800, 1) = float_lessequal((unique, 0x100000e3, 4), (register, 0x50a0, 4)) | (unique, 0x2800, 1) | (unique, 0x100000e3, 4), (register, 0x50a0, 4) | inferred |
| 38 | 0x4e9784 | if ((unique, 0x2800, 1)) goto (ram, 0x4e97cc, 1) |  | (ram, 0x4e97cc, 1), (unique, 0x2800, 1) | inferred |
| 39 | 0x4e9788 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 40 | 0x4e9788 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100001d3, 8) | exact |
| 41 | 0x4e9788 | (unique, 0x100001d3, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001d3, 8) | (unique, 0xcb00, 8) | inferred |
| 42 | 0x4e9790 | (unique, 0x7d00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 43 | 0x4e9790 | (unique, 0x5a100, 4) = int_or((register, 0x4098, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x4098, 4), (unique, 0x7d00, 4) | inferred |
| 44 | 0x4e9790 | (register, 0x4040, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4040, 4) | (unique, 0x4d600, 2) | inferred |
| 45 | 0x4e9790 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 46 | 0x4e9794 | (ram, 0x326990, 8)((const, 0x7, 4), (unique, 0x5a100, 4)) |  | (ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4) | inferred |
| 47 | 0x4e9798 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 48 | 0x4e9798 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001db, 8) | exact |
| 49 | 0x4e9798 | (unique, 0x100001db, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001db, 8) | (unique, 0xcb00, 8) | inferred |
| 50 | 0x4e979c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4e979c | if ((unique, 0x31600, 1)) goto (ram, 0x4e97bc, 1) |  | (ram, 0x4e97bc, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x4e97a0 | (ram, 0x32e6a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x4e97a4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 54 | 0x4e97a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001e3, 8) | exact |
| 55 | 0x4e97a4 | (unique, 0x100001e3, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001e3, 8) | (unique, 0xcb00, 8) | inferred |
| 56 | 0x4e97a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4e97a8 | if ((unique, 0x31600, 1)) goto (ram, 0x4e97b8, 1) |  | (ram, 0x4e97b8, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x4e97ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 59 | 0x4e97b0 | (unique, 0x100001eb, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100001eb, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 60 | 0x4e97b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x4e97b0 | (unique, 0xc200, 8) = cast((unique, 0x100001eb, 8)) | (unique, 0xc200, 8) | (unique, 0x100001eb, 8) | inferred |
| 62 | 0x4e97b4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 63 | 0x4e97b8 | *((unique, 0x1000017b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017b, 8), (const, 0x0, 1) | exact |
| 64 | 0x4e97b8 | (unique, 0x1000017b, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (unique, 0x1000017b, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 65 | 0x4e97b8 | (unique, 0x10000183, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)) | (unique, 0x10000183, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8) | inferred |
| 66 | 0x4e97b8 | (unique, 0x1000018b, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)) | (unique, 0x1000018b, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8) | inferred |
| 67 | 0x4e97b8 | (unique, 0x10000193, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)) | (unique, 0x10000193, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8) | inferred |
| 68 | 0x4e97b8 | (unique, 0x1000019b, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)) | (unique, 0x1000019b, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8) | inferred |
| 69 | 0x4e97b8 | (unique, 0x100001a3, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)) | (unique, 0x100001a3, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8) | inferred |
| 70 | 0x4e97b8 | (unique, 0x100001ab, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)) | (unique, 0x100001ab, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8) | inferred |
| 71 | 0x4e97b8 | (unique, 0x100001b3, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)) | (unique, 0x100001b3, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8) | inferred |
| 72 | 0x4e97b8 | *((unique, 0x10000183, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 1) | exact |
| 73 | 0x4e97b8 | *((unique, 0x1000018b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 1) | exact |
| 74 | 0x4e97b8 | *((unique, 0x10000193, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 1) | exact |
| 75 | 0x4e97b8 | *((unique, 0x1000019b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000019b, 8), (const, 0x0, 1) | exact |
| 76 | 0x4e97b8 | *((unique, 0x100001a3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 1) | exact |
| 77 | 0x4e97b8 | *((unique, 0x100001ab, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ab, 8), (const, 0x0, 1) | exact |
| 78 | 0x4e97b8 | *((unique, 0x100001b3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 1) | exact |
| 79 | 0x4e97bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 80 | 0x4e97c0 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 81 | 0x4e97c0 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 82 | 0x4e97c4 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 83 | 0x4e97c8 | *((register, 0x40a0, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x59b00, 1) | exact |
| 84 | 0x4e97cc | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 85 | 0x4e97d0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x26c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x26c, 8) | inferred |
| 86 | 0x4e97d4 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 87 | 0x4e97d8 | if ((register, 0x108, 1)) goto (ram, 0x4e9720, 1) |  | (ram, 0x4e9720, 1), (register, 0x108, 1) | inferred |
| 88 | 0x4e97f4 | return  |  | (const, 0x0, 8) | inferred |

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

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4e96d8\n0x4e971c"]
    BB1["Block 1\n0x4e9720\n0x4e9724"]
    BB2["Block 2\n0x4e9728\n0x4e973c"]
    BB3["Block 3\n0x4e9740\n0x4e9744"]
    BB4["Block 4\n0x4e9748\n0x4e975c"]
    BB5["Block 5\n0x4e9760\n0x4e9764"]
    BB6["Block 6\n0x4e9768\n0x4e977c"]
    BB7["Block 7\n0x4e9780\n0x4e9784"]
    BB8["Block 8\n0x4e9788\n0x4e979c"]
    BB9["Block 9\n0x4e97a0\n0x4e97a8"]
    BB10["Block 10\n0x4e97ac\n0x4e97b4"]
    BB11["Block 11\n0x4e97b8\n0x4e97b8"]
    BB12["Block 12\n0x4e97bc\n0x4e97c8"]
    BB13["Block 13\n0x4e97cc\n0x4e97d8"]
    BB14["Block 14\n0x4e97dc\n0x4e97f4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e96d8 | 0x4e971c | 0 | 1 |
| 1 | 0x4e9720 | 0x4e9724 | 2 | 2 |
| 2 | 0x4e9728 | 0x4e973c | 1 | 2 |
| 3 | 0x4e9740 | 0x4e9744 | 1 | 2 |
| 4 | 0x4e9748 | 0x4e975c | 1 | 2 |
| 5 | 0x4e9760 | 0x4e9764 | 1 | 2 |
| 6 | 0x4e9768 | 0x4e977c | 1 | 2 |
| 7 | 0x4e9780 | 0x4e9784 | 1 | 2 |
| 8 | 0x4e9788 | 0x4e979c | 1 | 2 |
| 9 | 0x4e97a0 | 0x4e97a8 | 1 | 2 |
| 10 | 0x4e97ac | 0x4e97b4 | 1 | 1 |
| 11 | 0x4e97b8 | 0x4e97b8 | 2 | 1 |
| 12 | 0x4e97bc | 0x4e97c8 | 2 | 1 |
| 13 | 0x4e97cc | 0x4e97d8 | 8 | 2 |
| 14 | 0x4e97dc | 0x4e97f4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4e96d8\n0x4e971f"]
    BB1["Block 1\n0x4e9720\n0x4e9727"]
    BB2["Block 2\n0x4e9728\n0x4e973f"]
    BB3["Block 3\n0x4e9740\n0x4e9747"]
    BB4["Block 4\n0x4e9748\n0x4e975f"]
    BB5["Block 5\n0x4e9760\n0x4e9767"]
    BB6["Block 6\n0x4e9768\n0x4e977f"]
    BB7["Block 7\n0x4e9780\n0x4e9787"]
    BB8["Block 8\n0x4e9788\n0x4e979f"]
    BB9["Block 9\n0x4e97a0\n0x4e97ab"]
    BB10["Block 10\n0x4e97ac\n0x4e97b7"]
    BB11["Block 11\n0x4e97b8\n0x4e97bb"]
    BB12["Block 12\n0x4e97bc\n0x4e97cb"]
    BB13["Block 13\n0x4e97cc\n0x4e97db"]
    BB14["Block 14\n0x4e97dc\n0x4e97f7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB1
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e96d8 | 0x4e971f | 18 |
| 1 | 0x4e9720 | 0x4e9727 | 2 |
| 2 | 0x4e9728 | 0x4e973f | 6 |
| 3 | 0x4e9740 | 0x4e9747 | 2 |
| 4 | 0x4e9748 | 0x4e975f | 6 |
| 5 | 0x4e9760 | 0x4e9767 | 2 |
| 6 | 0x4e9768 | 0x4e977f | 6 |
| 7 | 0x4e9780 | 0x4e9787 | 2 |
| 8 | 0x4e9788 | 0x4e979f | 6 |
| 9 | 0x4e97a0 | 0x4e97ab | 3 |
| 10 | 0x4e97ac | 0x4e97b7 | 3 |
| 11 | 0x4e97b8 | 0x4e97bb | 1 |
| 12 | 0x4e97bc | 0x4e97cb | 4 |
| 13 | 0x4e97cc | 0x4e97db | 4 |
| 14 | 0x4e97dc | 0x4e97f7 | 7 |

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
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 1 | 13 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MaxX | float |
| parameter | MinX | float |
| parameter | MaxY | float |
| parameter | MinY | float |
| parameter | MaxZ | float |
| parameter | MinZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326990, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000017b, 8) |
| global_write | addr: (unique, 0x10000183, 8) |
| global_write | addr: (unique, 0x1000018b, 8) |
| global_write | addr: (unique, 0x10000193, 8) |
| global_write | addr: (unique, 0x1000019b, 8) |
| global_write | addr: (unique, 0x100001a3, 8) |
| global_write | addr: (unique, 0x100001ab, 8) |
| global_write | addr: (unique, 0x100001b3, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemovePickUpsInArea["RemovePickUpsInArea"]
    RemovePickUpsInArea_caller["RemovePickUpsInArea"]
    RemovePickUpsInArea_caller --> RemovePickUpsInArea
    ClearBlipForEntity_callee["ClearBlipForEntity"]
    RemovePickUpsInArea -->|"call"| ClearBlipForEntity_callee
    Remove_callee["Remove"]
    RemovePickUpsInArea -->|"call"| Remove_callee
    None_callee[""]
    RemovePickUpsInArea --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemovePickUpsInArea` | `CPickups` | `0x327bf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearBlipForEntity` | `CRadar` | `0x326990` | `0x4e9794` | No | Yes | ClearBlipForEntity |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4e97a0` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4e97b4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944ea8` | — | — | DATA | No | Yes |
| `0x327bfc` | CPickups::RemovePickUpsInArea | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x8726a0` | — | — | INDIRECTION | No | Yes |
| `0x8b7bf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CPickups::RemovePickUpsInArea | CPickups | WRITE | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

