# Function: `ReInit`

> **Qualified Name:** `CPickups::ReInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e418c` |
| **Signature** | `void ReInit(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x4e418c` .. `0x4e427b` |

## Function Metadata

**Comment:**

pickups.cpp:420
DWARF DIE: 5b6a83
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e418c
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void ReInit(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearBlipForEntity @ 0x326990 | CRadar
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: byte * | byte
 * TYPE: long | long
 * TYPE: UInt8 * | UInt8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* pickups.cpp:420
   DWARF DIE: 5b6a83
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPickups::ReInit(void)

{
  UInt8 *pUVar1;
  long lVar2;
  byte *pbVar3;
  
                    /* Unresolved local var: Int32 C@[???] */
  lVar2 = 0;
  NumMessages = 0;
  pbVar3 = &aPickUps[0].field_0x21;
  do {
    if (pbVar3[-1] != 0) {
                    /* Begin: inline void Remove(CPickup * this)
                       Unresolved local var: Int32 UniqueIndex@[???]
                       Begin: inline int32 GetUniquePickupIndex(int32 ArrayIndex)
                       Unresolved local var: int32 UniqueId@[???] */
      CRadar::ClearBlipForEntity
                (BLIPTYPE_PICKUP,(uint)lVar2 | (uint)*(ushort *)(pbVar3 + -3) << 0x10);
                    /* Begin: inline void GetRidOfObjects(CPickup * this) */
      if (*(CEntity **)(pbVar3 + -0x1d) != (CEntity *)0x0) {
        CWorld::Remove(*(CEntity **)(pbVar3 + -0x1d));
        if (*(long **)(pbVar3 + -0x1d) != (long *)0x0) {
          (**(code **)(**(long **)(pbVar3 + -0x1d) + 8))();
        }
        pbVar3[-0x1d] = 0;
        pbVar3[-0x1c] = 0;
        pbVar3[-0x1b] = 0;
        pbVar3[-0x1a] = 0;
        pbVar3[-0x19] = 0;
        pbVar3[-0x18] = 0;
        pbVar3[-0x17] = 0;
        pbVar3[-0x16] = 0;
      }
      pbVar3[-1] = 0;
      *pbVar3 = *pbVar3 | 1;
    }
    lVar2 = lVar2 + 1;
    pbVar3 = pbVar3 + 0x24;
  } while (lVar2 != 0x26c);
  pUVar1 = &aPickUps[0].Type;
  lVar2 = 0x26c;
                    /* Begin: inline void Init(void)
                       Unresolved local var: Int32 C@[???] */
  NumMessages = 0;
  do {
    *pUVar1 = '\0';
    *(UInt16 *)(pUVar1 + -2) = 1;
    *(CObject **)(pUVar1 + -0x1c) = (CObject *)0x0;
    lVar2 = lVar2 + -1;
    pUVar1 = pUVar1 + 0x24;
  } while (lVar2 != 0);
  memset(aPickUpsCollected,0,0x50);
  CollectedPickUpIndex = 0;
  DisplayHelpMessage = '\n';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e41ac` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4e41b0` | **COPY** | `(ram, 0xa97468, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 2 | `0x4e41b4` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e41b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000003f, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4e41b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4e41b8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6 | `0x4e41b8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4e41b8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4e41b8` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4e41b8` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4e41b8` | **MULTIEQUAL** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (ram, 0xa974bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4e41bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x4e41bc` | **CBRANCH** | `` | `(ram, 0x4e4204, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4e41c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4e41c0` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 15 | `0x4e41c0` | **CAST** | `(unique, 0x1000009f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 16 | `0x4e41c8` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 17 | `0x4e41c8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x40a0, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 18 | `0x4e41c8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 19 | `0x4e41c8` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x4e41cc` | **CALL** | `` | `(ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4)` | Direct function call |
| 21 | `0x4e41cc` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4e41cc` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4e41cc` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4e41d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4e41d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 26 | `0x4e41d0` | **CAST** | `(unique, 0x100000a7, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 27 | `0x4e41d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x4e41d4` | **CBRANCH** | `` | `(ram, 0x4e41f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4e41d8` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x4e41d8` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4e41d8` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4e41d8` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4e41dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4e41dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 35 | `0x4e41dc` | **CAST** | `(unique, 0x100000af, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 36 | `0x4e41e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x4e41e0` | **CBRANCH** | `` | `(ram, 0x4e41f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4e41e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 39 | `0x4e41e8` | **INT_ADD** | `(unique, 0x100000b7, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 40 | `0x4e41e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x4e41e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 42 | `0x4e41ec` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x4e41ec` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4e41ec` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4e41ec` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4e41f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x4e41f0` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4e41f0` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4e41f0` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4e41f0` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4e41f0` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4e41f0` | **MULTIEQUAL** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (ram, 0xa974bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4e41f0` | **PTRADD** | `(unique, 0x1000005f, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4e41f0` | **PTRADD** | `(unique, 0x10000067, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4e41f0` | **PTRADD** | `(unique, 0x1000006f, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4e41f0` | **PTRADD** | `(unique, 0x10000077, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4e41f0` | **PTRADD** | `(unique, 0x1000007f, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4e41f0` | **PTRADD** | `(unique, 0x10000087, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4e41f0` | **PTRADD** | `(unique, 0x1000008f, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x4e41f0` | **PTRADD** | `(unique, 0x10000097, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4e41f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000067, 8), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x4e41f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x4e41f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000077, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x4e41f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x4e41f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x0, 1)` | Store value to memory address |
| 66 | `0x4e41f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x4e41f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x4e41f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 69 | `0x4e41f4` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4e41f4` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4e41f4` | **MULTIEQUAL** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (ram, 0xa974bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4e41f8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4e41f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x4e41f8` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4e41f8` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4e41f8` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4e41fc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 78 | `0x4e4200` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 79 | `0x4e4200` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4e4200` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4e4200` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4e4204` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 83 | `0x4e4204` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x4e4204` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x4e4204` | **MULTIEQUAL** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (ram, 0xa974bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4e4208` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x26c, 8)` | Integer inequality comparison (!=) |
| 87 | `0x4e420c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4e4210` | **CBRANCH** | `` | `(ram, 0x4e41b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4e4214` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4e4214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000037, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4e4218` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x26c, 8)` | Direct copy/assignment of a value |
| 92 | `0x4e4220` | **COPY** | `(ram, 0xa97468, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 93 | `0x4e4224` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x4e4224` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4e4224` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4e4224` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4e4224` | **MULTIEQUAL** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (ram, 0x95f83c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4e4224` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4e4224` | **MULTIEQUAL** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (ram, 0xa97468, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4e4224` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4e4224` | **MULTIEQUAL** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (ram, 0xa974bc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4e4228` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x4e4228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8), (const, 0x1, 2)` | Store value to memory address |
| 104 | `0x4e4228` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4e4228` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4e4228` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4e4228` | **CAST** | `(unique, 0x100000bf, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 108 | `0x4e422c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4e422c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c7, 8), (const, 0x0, 8)` | Store value to memory address |
| 110 | `0x4e422c` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4e422c` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4e422c` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4e422c` | **CAST** | `(unique, 0x100000c7, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 114 | `0x4e4230` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 115 | `0x4e4234` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x4e4238` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x4e4238` | **CBRANCH** | `` | `(ram, 0x4e4224, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 118 | `0x4e424c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000047, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 119 | `0x4e424c` | **INDIRECT** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4e424c` | **INDIRECT** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4e424c` | **INDIRECT** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4e424c` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xa9746c, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4e426c` | **COPY** | `(ram, 0xa974bc, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 124 | `0x4e4270` | **COPY** | `(ram, 0x95f83c, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 125 | `0x4e4278` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 126 | `0x4e4278` | **COPY** | `(ram, 0x95f83c, 1)` | `(ram, 0x95f83c, 1)` | Direct copy/assignment of a value |
| 127 | `0x4e4278` | **COPY** | `(ram, 0xa97468, 2)` | `(ram, 0xa97468, 2)` | Direct copy/assignment of a value |
| 128 | `0x4e4278` | **COPY** | `(ram, 0xa974bc, 2)` | `(ram, 0xa974bc, 2)` | Direct copy/assignment of a value |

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
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar3 | (unique, 0x23700, 8) | ? | — | 404 | 529 | 125 |
| pbVar3 | (unique, 0x23700, 8) | ? | — | 112 | 404 | 292 |
| pbVar3 | (register, 0x40b0, 8) | ? | — | 43 | 538 | 495 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 95 | 403 | 308 |
| lVar2 | (register, 0x4048, 8) | ? | — | 142 | 389 | 247 |
| lVar2 | (register, 0x4048, 8) | ? | — | 125 | 389 | 264 |
| lVar2 | (register, 0x4048, 8) | ? | — | 142 | 389 | 247 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 95 | 403 | 308 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 31 | 403 | 372 |
| pUVar1 | (unique, 0x23700, 8) | ? | — | 378 | 530 | 152 |
| pUVar1 | (unique, 0x23700, 8) | ? | — | 146 | 378 | 232 |
| pUVar1 | (register, 0x4040, 8) | ? | — | 134 | 378 | 244 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar3 | (register, 0x40b0, 8) | 0x4e41b8 | PTRADD@0x4e41b8, PTRADD@0x4e41c0, PTRADD@0x4e41d0, PTRADD@0x4e41dc, PTRADD@0x4e41f0, PT... |
| lVar2 | (register, 0x4048, 8) | 0x4e4224 | INT_ADD@0x4e4230 |
| lVar2 | (register, 0x40a0, 8) | 0x4e41b8 | SUBPIECE@0x4e41c8, INT_ADD@0x4e4204 |
| pUVar1 | (register, 0x4040, 8) | 0x4e4224 | STORE@0x4e4224, PTRADD@0x4e4228, PTRADD@0x4e422c, PTRADD@0x4e4234 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 45

## Decompiler AST

Nodes: 270 | Edges: 269

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e418c | — |
| block_1 | BlockNode | B1 | 0x4e41b8 | — |
| block_2 | BlockNode | B2 | 0x4e41c0 | — |
| block_3 | BlockNode | B3 | 0x4e41d8 | — |
| block_4 | BlockNode | B4 | 0x4e41e4 | — |
| block_5 | BlockNode | B5 | 0x4e41f0 | — |
| block_6 | BlockNode | B6 | 0x4e41f4 | — |
| block_7 | BlockNode | B7 | 0x4e4204 | — |
| block_8 | BlockNode | B8 | 0x4e4214 | — |
| block_9 | BlockNode | B9 | 0x4e4224 | — |
| block_10 | BlockNode | B10 | 0x4e423c | — |
| stmt_0 | StmtNode | assignment | 0x4e41ac | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e41b0 | 1 |
| expr_3 | ExprNode | (ram, 0xa97468, 2) (const, 0x0, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e41b4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e41b4 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000003f, 8), (const, 0x21, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e41b8 | 4 |
| expr_9 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_10 | StmtNode | load | 0x4e41b8 | 5 |
| expr_11 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e41b8 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e41b8 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4e41b8 | 8 |
| expr_17 | ExprNode | (ram, 0x95f83c, 1) (ram, 0x95f83c, 1), (ram, 0x95f83c, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e41b8 | 9 |
| expr_19 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (ram, 0xa97468, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e41b8 | 10 |
| expr_21 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e41bc | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x4d400, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x4e41bc | 12 |
| expr_25 | ExprNode | None (ram, 0x4e4204, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e41c0 | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_28 | StmtNode | load | 0x4e41c0 | 14 |
| expr_29 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e41c0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000009f, 8) (unique, 0xcb00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4e41c8 | 16 |
| expr_33 | ExprNode | (unique, 0x7d00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e41c8 | 17 |
| expr_35 | ExprNode | (unique, 0x5a100, 4) (register, 0x40a0, 4), (unique, 0x7d00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e41c8 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (unique, 0x4d600, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e41c8 | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x4e41cc | 20 |
| expr_41 | ExprNode | None (ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e41cc | 21 |
| expr_43 | ExprNode | (ram, 0x95f83c, 1) (ram, 0x95f83c, 1), (const, 0x3a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e41cc | 22 |
| expr_45 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x3a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e41cc | 23 |
| expr_47 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x3a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e41d0 | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffe3, 8), (c... | — | — |
| stmt_50 | StmtNode | load | 0x4e41d0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e41d0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a7, 8) (unique, 0xcb00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e41d4 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4e41d4 | 28 |
| expr_57 | ExprNode | None (ram, 0x4e41f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x4e41d8 | 29 |
| expr_59 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4e41d8 | 30 |
| expr_61 | ExprNode | (ram, 0x95f83c, 1) (ram, 0x95f83c, 1), (const, 0x40, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e41d8 | 31 |
| expr_63 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x40, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4e41d8 | 32 |
| expr_65 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x40, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4e41dc | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffe3, 8), (c... | — | — |
| stmt_68 | StmtNode | load | 0x4e41dc | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4e41dc | 35 |
| expr_71 | ExprNode | (unique, 0x100000af, 8) (unique, 0xcb00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4e41e0 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x4e41e0 | 37 |
| expr_75 | ExprNode | None (ram, 0x4e41f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x4e41e4 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4e41e8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4e41e8 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4e41e8 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_84 | StmtNode | call | 0x4e41ec | 42 |
| expr_85 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4e41ec | 43 |
| expr_87 | ExprNode | (ram, 0x95f83c, 1) (ram, 0x95f83c, 1), (const, 0x4b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e41ec | 44 |
| expr_89 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x4b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e41ec | 45 |
| expr_91 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x4b, 4) | — | — |
| stmt_92 | StmtNode | store | 0x4e41f0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005f, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4e41f0 | 47 |
| expr_95 | ExprNode | (ram, 0x95f83c, 1) (ram, 0x95f83c, 1), (const, 0x4f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4e41f0 | 48 |
| expr_97 | ExprNode | (ram, 0x95f83c, 1) (ram, 0x95f83c, 1), (ram, 0x95f83c, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4e41f0 | 49 |
| expr_99 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x4f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e41f0 | 50 |
| expr_101 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (ram, 0xa97468, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x4e41f0 | 51 |
| expr_103 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x4f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e41f0 | 52 |
| expr_105 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x4e41f0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000005f, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffe3, 8)... | — | — |
| stmt_108 | StmtNode | assignment | 0x4e41f0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000067, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffe4, 8)... | — | — |
| stmt_110 | StmtNode | assignment | 0x4e41f0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000006f, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffe5, 8)... | — | — |
| stmt_112 | StmtNode | assignment | 0x4e41f0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000077, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffe6, 8)... | — | — |
| stmt_114 | StmtNode | assignment | 0x4e41f0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000007f, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffe7, 8)... | — | — |
| stmt_116 | StmtNode | assignment | 0x4e41f0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000087, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffe8, 8)... | — | — |
| stmt_118 | StmtNode | assignment | 0x4e41f0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000008f, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffe9, 8)... | — | — |
| stmt_120 | StmtNode | assignment | 0x4e41f0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000097, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffea, 8)... | — | — |
| stmt_122 | StmtNode | store | 0x4e41f0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000067, 8), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | store | 0x4e41f0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006f, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | store | 0x4e41f0 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000077, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | store | 0x4e41f0 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007f, 8), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | store | 0x4e41f0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | store | 0x4e41f0 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008f, 8), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | store | 0x4e41f0 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | load | 0x4e41f4 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4e41f4 | 69 |
| expr_139 | ExprNode | (ram, 0x95f83c, 1) (ram, 0x95f83c, 1), (ram, 0x95f83c, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4e41f4 | 70 |
| expr_141 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (ram, 0xa97468, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x4e41f4 | 71 |
| expr_143 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x4e41f8 | 72 |
| expr_145 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_146 | StmtNode | store | 0x4e41f8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4e41f8 | 74 |
| expr_149 | ExprNode | (ram, 0x95f83c, 1) (ram, 0x95f83c, 1), (const, 0x56, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4e41f8 | 75 |
| expr_151 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x56, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4e41f8 | 76 |
| expr_153 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x56, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4e41fc | 77 |
| expr_155 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | store | 0x4e4200 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x59b00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4e4200 | 79 |
| expr_159 | ExprNode | (ram, 0x95f83c, 1) (ram, 0x95f83c, 1), (const, 0x5b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4e4200 | 80 |
| expr_161 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x5b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4e4200 | 81 |
| expr_163 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x5b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4e4204 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4e4204 | 83 |
| expr_167 | ExprNode | (ram, 0x95f83c, 1) (ram, 0x95f83c, 1), (ram, 0x95f83c, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4e4204 | 84 |
| expr_169 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (ram, 0xa97468, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x4e4204 | 85 |
| expr_171 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x4e4208 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x26c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4e420c | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x4e4210 | 88 |
| expr_177 | ExprNode | None (ram, 0x4e41b8, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4e4214 | 89 |
| expr_179 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4e4214 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000037, 8), (const, 0x20, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4e4218 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (const, 0x26c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4e4220 | 92 |
| expr_185 | ExprNode | (ram, 0xa97468, 2) (const, 0x0, 2) | — | — |
| stmt_186 | StmtNode | store | 0x4e4224 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x4e4224 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4e4224 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4e4224 | 96 |
| expr_193 | ExprNode | (ram, 0x95f83c, 1) (ram, 0x95f83c, 1), (const, 0x86, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4e4224 | 97 |
| expr_195 | ExprNode | (ram, 0x95f83c, 1) (ram, 0x95f83c, 1), (ram, 0x95f83c, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4e4224 | 98 |
| expr_197 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x86, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4e4224 | 99 |
| expr_199 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (ram, 0xa97468, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x4e4224 | 100 |
| expr_201 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x86, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4e4224 | 101 |
| expr_203 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x4e4228 | 102 |
| expr_205 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_206 | StmtNode | store | 0x4e4228 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bf, 8), (const, 0x1, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x4e4228 | 104 |
| expr_209 | ExprNode | (ram, 0x95f83c, 1) (ram, 0x95f83c, 1), (const, 0x89, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4e4228 | 105 |
| expr_211 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x89, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4e4228 | 106 |
| expr_213 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x89, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4e4228 | 107 |
| expr_215 | ExprNode | (unique, 0x100000bf, 8) (unique, 0xcb00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4e422c | 108 |
| expr_217 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffe4, 8), (c... | — | — |
| stmt_218 | StmtNode | store | 0x4e422c | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4e422c | 110 |
| expr_221 | ExprNode | (ram, 0x95f83c, 1) (ram, 0x95f83c, 1), (const, 0x8d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4e422c | 111 |
| expr_223 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x8d, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4e422c | 112 |
| expr_225 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x8d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4e422c | 113 |
| expr_227 | ExprNode | (unique, 0x100000c7, 8) (unique, 0xcb00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4e4230 | 114 |
| expr_229 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4e4234 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4e4238 | 116 |
| expr_233 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x4e4238 | 117 |
| expr_235 | ExprNode | None (ram, 0x4e4224, 1), (unique, 0x31400, 1) | — | — |
| stmt_236 | StmtNode | call | 0x4e424c | 118 |
| expr_237 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000047, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_238 | StmtNode | assignment | 0x4e424c | 119 |
| expr_239 | ExprNode | (ram, 0x95f83c, 1) (ram, 0x95f83c, 1), (const, 0x9f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4e424c | 120 |
| expr_241 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2), (const, 0x9f, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4e424c | 121 |
| expr_243 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2), (const, 0x9f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4e424c | 122 |
| expr_245 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xa9746c, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4e426c | 123 |
| expr_247 | ExprNode | (ram, 0xa974bc, 2) (const, 0x0, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x4e4270 | 124 |
| expr_249 | ExprNode | (ram, 0x95f83c, 1) (const, 0xa, 1) | — | — |
| stmt_250 | StmtNode | return | 0x4e4278 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4e4278 | 126 |
| expr_253 | ExprNode | (ram, 0x95f83c, 1) (ram, 0x95f83c, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4e4278 | 127 |
| expr_255 | ExprNode | (ram, 0xa97468, 2) (ram, 0xa97468, 2) | — | — |
| stmt_256 | StmtNode | assignment | 0x4e4278 | 128 |
| expr_257 | ExprNode | (ram, 0xa974bc, 2) (ram, 0xa974bc, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e41ac | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4e41b0 | (ram, 0xa97468, 2) = copy((const, 0x0, 2)) | (ram, 0xa97468, 2) | (const, 0x0, 2) | inferred |
| 2 | 0x4e41b4 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 3 | 0x4e41b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x21, 8)) | (unique, 0x23700, 8) | (unique, 0x1000003f, 8), (const, 0x21, 8) | inferred |
| 4 | 0x4e41b8 | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 5 | 0x4e41b8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 6 | 0x4e41b8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4e41b8 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x4e41b8 | (ram, 0x95f83c, 1) = phi((ram, 0x95f83c, 1), (ram, 0x95f83c, 1)) | (ram, 0x95f83c, 1) | (ram, 0x95f83c, 1), (ram, 0x95f83c, 1) | inferred |
| 9 | 0x4e41b8 | (ram, 0xa97468, 2) = phi((ram, 0xa97468, 2), (ram, 0xa97468, 2)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (ram, 0xa97468, 2) | inferred |
| 10 | 0x4e41b8 | (ram, 0xa974bc, 2) = phi((ram, 0xa974bc, 2), (ram, 0xa974bc, 2)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | inferred |
| 11 | 0x4e41bc | (unique, 0x31500, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 12 | 0x4e41bc | if ((unique, 0x31500, 1)) goto (ram, 0x4e4204, 1) |  | (ram, 0x4e4204, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x4e41c0 | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 14 | 0x4e41c0 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 15 | 0x4e41c0 | (unique, 0x1000009f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000009f, 8) | (unique, 0xcb00, 8) | inferred |
| 16 | 0x4e41c8 | (unique, 0x7d00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 17 | 0x4e41c8 | (unique, 0x5a100, 4) = int_or((register, 0x40a0, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x40a0, 4), (unique, 0x7d00, 4) | inferred |
| 18 | 0x4e41c8 | (register, 0x4040, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4040, 4) | (unique, 0x4d600, 2) | inferred |
| 19 | 0x4e41c8 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 20 | 0x4e41cc | (ram, 0x326990, 8)((const, 0x7, 4), (unique, 0x5a100, 4)) |  | (ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4) | inferred |
| 21 | 0x4e41cc | (ram, 0x95f83c, 1) = indirect((ram, 0x95f83c, 1), (const, 0x3a, 4)) | (ram, 0x95f83c, 1) | (ram, 0x95f83c, 1), (const, 0x3a, 4) | inferred |
| 22 | 0x4e41cc | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x3a, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x3a, 4) | inferred |
| 23 | 0x4e41cc | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x3a, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x3a, 4) | inferred |
| 24 | 0x4e41d0 | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 25 | 0x4e41d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 26 | 0x4e41d0 | (unique, 0x100000a7, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000a7, 8) | (unique, 0xcb00, 8) | inferred |
| 27 | 0x4e41d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4e41d4 | if ((unique, 0x31600, 1)) goto (ram, 0x4e41f4, 1) |  | (ram, 0x4e41f4, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x4e41d8 | (ram, 0x32e6a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x4e41d8 | (ram, 0x95f83c, 1) = indirect((ram, 0x95f83c, 1), (const, 0x40, 4)) | (ram, 0x95f83c, 1) | (ram, 0x95f83c, 1), (const, 0x40, 4) | inferred |
| 31 | 0x4e41d8 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x40, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x40, 4) | inferred |
| 32 | 0x4e41d8 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x40, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x40, 4) | inferred |
| 33 | 0x4e41dc | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 34 | 0x4e41dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 35 | 0x4e41dc | (unique, 0x100000af, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000af, 8) | (unique, 0xcb00, 8) | inferred |
| 36 | 0x4e41e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4e41e0 | if ((unique, 0x31600, 1)) goto (ram, 0x4e41f0, 1) |  | (ram, 0x4e41f0, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x4e41e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 39 | 0x4e41e8 | (unique, 0x100000b7, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100000b7, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 40 | 0x4e41e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x4e41e8 | (unique, 0xc200, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b7, 8) | inferred |
| 42 | 0x4e41ec | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 43 | 0x4e41ec | (ram, 0x95f83c, 1) = indirect((ram, 0x95f83c, 1), (const, 0x4b, 4)) | (ram, 0x95f83c, 1) | (ram, 0x95f83c, 1), (const, 0x4b, 4) | inferred |
| 44 | 0x4e41ec | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x4b, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x4b, 4) | inferred |
| 45 | 0x4e41ec | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x4b, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x4b, 4) | inferred |
| 46 | 0x4e41f0 | *((unique, 0x1000005f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000005f, 8), (const, 0x0, 1) | exact |
| 47 | 0x4e41f0 | (ram, 0x95f83c, 1) = indirect((ram, 0x95f83c, 1), (const, 0x4f, 4)) | (ram, 0x95f83c, 1) | (ram, 0x95f83c, 1), (const, 0x4f, 4) | inferred |
| 48 | 0x4e41f0 | (ram, 0x95f83c, 1) = phi((ram, 0x95f83c, 1), (ram, 0x95f83c, 1)) | (ram, 0x95f83c, 1) | (ram, 0x95f83c, 1), (ram, 0x95f83c, 1) | inferred |
| 49 | 0x4e41f0 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x4f, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x4f, 4) | inferred |
| 50 | 0x4e41f0 | (ram, 0xa97468, 2) = phi((ram, 0xa97468, 2), (ram, 0xa97468, 2)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (ram, 0xa97468, 2) | inferred |
| 51 | 0x4e41f0 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x4f, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x4f, 4) | inferred |
| 52 | 0x4e41f0 | (ram, 0xa974bc, 2) = phi((ram, 0xa974bc, 2), (ram, 0xa974bc, 2)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | inferred |
| 53 | 0x4e41f0 | (unique, 0x1000005f, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (unique, 0x1000005f, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 54 | 0x4e41f0 | (unique, 0x10000067, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)) | (unique, 0x10000067, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8) | inferred |
| 55 | 0x4e41f0 | (unique, 0x1000006f, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)) | (unique, 0x1000006f, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8) | inferred |
| 56 | 0x4e41f0 | (unique, 0x10000077, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)) | (unique, 0x10000077, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8) | inferred |
| 57 | 0x4e41f0 | (unique, 0x1000007f, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)) | (unique, 0x1000007f, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8) | inferred |
| 58 | 0x4e41f0 | (unique, 0x10000087, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)) | (unique, 0x10000087, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8) | inferred |
| 59 | 0x4e41f0 | (unique, 0x1000008f, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)) | (unique, 0x1000008f, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8) | inferred |
| 60 | 0x4e41f0 | (unique, 0x10000097, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)) | (unique, 0x10000097, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8) | inferred |
| 61 | 0x4e41f0 | *((unique, 0x10000067, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000067, 8), (const, 0x0, 1) | exact |
| 62 | 0x4e41f0 | *((unique, 0x1000006f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000006f, 8), (const, 0x0, 1) | exact |
| 63 | 0x4e41f0 | *((unique, 0x10000077, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000077, 8), (const, 0x0, 1) | exact |
| 64 | 0x4e41f0 | *((unique, 0x1000007f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000007f, 8), (const, 0x0, 1) | exact |
| 65 | 0x4e41f0 | *((unique, 0x10000087, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x0, 1) | exact |
| 66 | 0x4e41f0 | *((unique, 0x1000008f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000008f, 8), (const, 0x0, 1) | exact |
| 67 | 0x4e41f0 | *((unique, 0x10000097, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000097, 8), (const, 0x0, 1) | exact |
| 68 | 0x4e41f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 69 | 0x4e41f4 | (ram, 0x95f83c, 1) = phi((ram, 0x95f83c, 1), (ram, 0x95f83c, 1)) | (ram, 0x95f83c, 1) | (ram, 0x95f83c, 1), (ram, 0x95f83c, 1) | inferred |
| 70 | 0x4e41f4 | (ram, 0xa97468, 2) = phi((ram, 0xa97468, 2), (ram, 0xa97468, 2)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (ram, 0xa97468, 2) | inferred |
| 71 | 0x4e41f4 | (ram, 0xa974bc, 2) = phi((ram, 0xa974bc, 2), (ram, 0xa974bc, 2)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | inferred |
| 72 | 0x4e41f8 | (unique, 0xcb00, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 73 | 0x4e41f8 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 74 | 0x4e41f8 | (ram, 0x95f83c, 1) = indirect((ram, 0x95f83c, 1), (const, 0x56, 4)) | (ram, 0x95f83c, 1) | (ram, 0x95f83c, 1), (const, 0x56, 4) | inferred |
| 75 | 0x4e41f8 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x56, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x56, 4) | inferred |
| 76 | 0x4e41f8 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x56, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x56, 4) | inferred |
| 77 | 0x4e41fc | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 78 | 0x4e4200 | *((register, 0x40b0, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x59b00, 1) | exact |
| 79 | 0x4e4200 | (ram, 0x95f83c, 1) = indirect((ram, 0x95f83c, 1), (const, 0x5b, 4)) | (ram, 0x95f83c, 1) | (ram, 0x95f83c, 1), (const, 0x5b, 4) | inferred |
| 80 | 0x4e4200 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x5b, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x5b, 4) | inferred |
| 81 | 0x4e4200 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x5b, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x5b, 4) | inferred |
| 82 | 0x4e4204 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 83 | 0x4e4204 | (ram, 0x95f83c, 1) = phi((ram, 0x95f83c, 1), (ram, 0x95f83c, 1)) | (ram, 0x95f83c, 1) | (ram, 0x95f83c, 1), (ram, 0x95f83c, 1) | inferred |
| 84 | 0x4e4204 | (ram, 0xa97468, 2) = phi((ram, 0xa97468, 2), (ram, 0xa97468, 2)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (ram, 0xa97468, 2) | inferred |
| 85 | 0x4e4204 | (ram, 0xa974bc, 2) = phi((ram, 0xa974bc, 2), (ram, 0xa974bc, 2)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | inferred |
| 86 | 0x4e4208 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x26c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x26c, 8) | inferred |
| 87 | 0x4e420c | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 88 | 0x4e4210 | if ((register, 0x108, 1)) goto (ram, 0x4e41b8, 1) |  | (ram, 0x4e41b8, 1), (register, 0x108, 1) | inferred |
| 89 | 0x4e4214 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 90 | 0x4e4214 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000037, 8), (const, 0x20, 8) | inferred |
| 91 | 0x4e4218 | (register, 0x4048, 8) = copy((const, 0x26c, 8)) | (register, 0x4048, 8) | (const, 0x26c, 8) | inferred |
| 92 | 0x4e4220 | (ram, 0xa97468, 2) = copy((const, 0x0, 2)) | (ram, 0xa97468, 2) | (const, 0x0, 2) | inferred |
| 93 | 0x4e4224 | *((register, 0x4040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | exact |
| 94 | 0x4e4224 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 95 | 0x4e4224 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 96 | 0x4e4224 | (ram, 0x95f83c, 1) = indirect((ram, 0x95f83c, 1), (const, 0x86, 4)) | (ram, 0x95f83c, 1) | (ram, 0x95f83c, 1), (const, 0x86, 4) | inferred |
| 97 | 0x4e4224 | (ram, 0x95f83c, 1) = phi((ram, 0x95f83c, 1), (ram, 0x95f83c, 1)) | (ram, 0x95f83c, 1) | (ram, 0x95f83c, 1), (ram, 0x95f83c, 1) | inferred |
| 98 | 0x4e4224 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x86, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x86, 4) | inferred |
| 99 | 0x4e4224 | (ram, 0xa97468, 2) = phi((ram, 0xa97468, 2), (ram, 0xa97468, 2)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (ram, 0xa97468, 2) | inferred |
| 100 | 0x4e4224 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x86, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x86, 4) | inferred |
| 101 | 0x4e4224 | (ram, 0xa974bc, 2) = phi((ram, 0xa974bc, 2), (ram, 0xa974bc, 2)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (ram, 0xa974bc, 2) | inferred |
| 102 | 0x4e4228 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 103 | 0x4e4228 | *((unique, 0x100000bf, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x100000bf, 8), (const, 0x1, 2) | exact |
| 104 | 0x4e4228 | (ram, 0x95f83c, 1) = indirect((ram, 0x95f83c, 1), (const, 0x89, 4)) | (ram, 0x95f83c, 1) | (ram, 0x95f83c, 1), (const, 0x89, 4) | inferred |
| 105 | 0x4e4228 | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x89, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x89, 4) | inferred |
| 106 | 0x4e4228 | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x89, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x89, 4) | inferred |
| 107 | 0x4e4228 | (unique, 0x100000bf, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000bf, 8) | (unique, 0xcb00, 8) | inferred |
| 108 | 0x4e422c | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8) | inferred |
| 109 | 0x4e422c | *((unique, 0x100000c7, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c7, 8), (const, 0x0, 8) | exact |
| 110 | 0x4e422c | (ram, 0x95f83c, 1) = indirect((ram, 0x95f83c, 1), (const, 0x8d, 4)) | (ram, 0x95f83c, 1) | (ram, 0x95f83c, 1), (const, 0x8d, 4) | inferred |
| 111 | 0x4e422c | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x8d, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x8d, 4) | inferred |
| 112 | 0x4e422c | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x8d, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x8d, 4) | inferred |
| 113 | 0x4e422c | (unique, 0x100000c7, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000c7, 8) | (unique, 0xcb00, 8) | inferred |
| 114 | 0x4e4230 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 115 | 0x4e4234 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 116 | 0x4e4238 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4e4238 | if ((unique, 0x31400, 1)) goto (ram, 0x4e4224, 1) |  | (ram, 0x4e4224, 1), (unique, 0x31400, 1) | inferred |
| 118 | 0x4e424c | (ram, 0x31fff0, 8)((unique, 0x10000047, 8), (const, 0x0, 4), (const, 0x50, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000047, 8), (const, 0x0, 4), (cons... | inferred |
| 119 | 0x4e424c | (ram, 0x95f83c, 1) = indirect((ram, 0x95f83c, 1), (const, 0x9f, 4)) | (ram, 0x95f83c, 1) | (ram, 0x95f83c, 1), (const, 0x9f, 4) | inferred |
| 120 | 0x4e424c | (ram, 0xa97468, 2) = indirect((ram, 0xa97468, 2), (const, 0x9f, 4)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2), (const, 0x9f, 4) | inferred |
| 121 | 0x4e424c | (ram, 0xa974bc, 2) = indirect((ram, 0xa974bc, 2), (const, 0x9f, 4)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2), (const, 0x9f, 4) | inferred |
| 122 | 0x4e424c | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xa9746c, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xa9746c, 8) | inferred |
| 123 | 0x4e426c | (ram, 0xa974bc, 2) = copy((const, 0x0, 2)) | (ram, 0xa974bc, 2) | (const, 0x0, 2) | inferred |
| 124 | 0x4e4270 | (ram, 0x95f83c, 1) = copy((const, 0xa, 1)) | (ram, 0x95f83c, 1) | (const, 0xa, 1) | inferred |
| 125 | 0x4e4278 | return  |  | (const, 0x0, 8) | inferred |
| 126 | 0x4e4278 | (ram, 0x95f83c, 1) = copy((ram, 0x95f83c, 1)) | (ram, 0x95f83c, 1) | (ram, 0x95f83c, 1) | inferred |
| 127 | 0x4e4278 | (ram, 0xa97468, 2) = copy((ram, 0xa97468, 2)) | (ram, 0xa97468, 2) | (ram, 0xa97468, 2) | inferred |
| 128 | 0x4e4278 | (ram, 0xa974bc, 2) = copy((ram, 0xa974bc, 2)) | (ram, 0xa974bc, 2) | (ram, 0xa974bc, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4e418c\n0x4e41b4"]
    BB1["Block 1\n0x4e41b8\n0x4e41bc"]
    BB2["Block 2\n0x4e41c0\n0x4e41d4"]
    BB3["Block 3\n0x4e41d8\n0x4e41e0"]
    BB4["Block 4\n0x4e41e4\n0x4e41ec"]
    BB5["Block 5\n0x4e41f0\n0x4e41f0"]
    BB6["Block 6\n0x4e41f4\n0x4e4200"]
    BB7["Block 7\n0x4e4204\n0x4e4210"]
    BB8["Block 8\n0x4e4214\n0x4e4220"]
    BB9["Block 9\n0x4e4224\n0x4e4238"]
    BB10["Block 10\n0x4e423c\n0x4e4278"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e418c | 0x4e41b4 | 0 | 1 |
| 1 | 0x4e41b8 | 0x4e41bc | 2 | 2 |
| 2 | 0x4e41c0 | 0x4e41d4 | 1 | 2 |
| 3 | 0x4e41d8 | 0x4e41e0 | 1 | 2 |
| 4 | 0x4e41e4 | 0x4e41ec | 1 | 1 |
| 5 | 0x4e41f0 | 0x4e41f0 | 2 | 1 |
| 6 | 0x4e41f4 | 0x4e4200 | 2 | 1 |
| 7 | 0x4e4204 | 0x4e4210 | 2 | 2 |
| 8 | 0x4e4214 | 0x4e4220 | 1 | 1 |
| 9 | 0x4e4224 | 0x4e4238 | 2 | 2 |
| 10 | 0x4e423c | 0x4e4278 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4e418c\n0x4e41b7"]
    BB1["Block 1\n0x4e41b8\n0x4e41bf"]
    BB2["Block 2\n0x4e41c0\n0x4e41d7"]
    BB3["Block 3\n0x4e41d8\n0x4e41e3"]
    BB4["Block 4\n0x4e41e4\n0x4e41ef"]
    BB5["Block 5\n0x4e41f0\n0x4e41f3"]
    BB6["Block 6\n0x4e41f4\n0x4e4203"]
    BB7["Block 7\n0x4e4204\n0x4e4213"]
    BB8["Block 8\n0x4e4214\n0x4e4223"]
    BB9["Block 9\n0x4e4224\n0x4e423b"]
    BB10["Block 10\n0x4e423c\n0x4e427b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e418c | 0x4e41b7 | 11 |
| 1 | 0x4e41b8 | 0x4e41bf | 2 |
| 2 | 0x4e41c0 | 0x4e41d7 | 6 |
| 3 | 0x4e41d8 | 0x4e41e3 | 3 |
| 4 | 0x4e41e4 | 0x4e41ef | 3 |
| 5 | 0x4e41f0 | 0x4e41f3 | 1 |
| 6 | 0x4e41f4 | 0x4e4203 | 4 |
| 7 | 0x4e4204 | 0x4e4213 | 4 |
| 8 | 0x4e4214 | 0x4e4223 | 4 |
| 9 | 0x4e4224 | 0x4e423b | 6 |
| 10 | 0x4e423c | 0x4e427b | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 1 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326990, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000005f, 8) |
| global_write | addr: (unique, 0x10000067, 8) |
| global_write | addr: (unique, 0x1000006f, 8) |
| global_write | addr: (unique, 0x10000077, 8) |
| global_write | addr: (unique, 0x1000007f, 8) |
| global_write | addr: (unique, 0x10000087, 8) |
| global_write | addr: (unique, 0x1000008f, 8) |
| global_write | addr: (unique, 0x10000097, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000bf, 8) |
| global_write | addr: (unique, 0x100000c7, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReInit["ReInit"]
    ReInit_caller["ReInit"]
    ReInit_caller --> ReInit
    ClearBlipForEntity_callee["ClearBlipForEntity"]
    ReInit -->|"call"| ClearBlipForEntity_callee
    Remove_callee["Remove"]
    ReInit -->|"call"| Remove_callee
    None_callee[""]
    ReInit --->|"indirect"| None_callee
    memset_callee["memset"]
    ReInit -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInit` | `CPickups` | `0x32c470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearBlipForEntity` | `CRadar` | `0x326990` | `0x4e41cc` | No | Yes | ClearBlipForEntity |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4e41d8` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4e41ec` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x4e424c` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9472e8` | — | — | DATA | No | Yes |
| `0x32c47c` | CPickups::ReInit | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x872528` | — | — | INDIRECTION | No | Yes |
| `0x8b7530` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPickups::ReInit | CPickups | WRITE | Yes | Yes |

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

