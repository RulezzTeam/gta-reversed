# Function: `Initialise`

> **Qualified Name:** `CExplosion::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fce14` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CExplosion` |
| **Class** | `CExplosion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x7fce14` .. `0x7fce97` |

## Function Metadata

**Comment:**

Explosion.cpp:67
DWARF DIE: 12fc985
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fce14
 * Qualified namespace: CExplosion
 * Class / struct (namespace): CExplosion
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 */

/* Explosion.cpp:67
   DWARF DIE: 12fc985
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CExplosion::Initialise(void)

{
  long lVar1;
  long lVar2;
  
  lVar2 = 0;
  do {
                    /* Begin: inline void ClearAllExplosions(void)
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
    lVar1 = lVar2 + 0x88;
    *(undefined8 *)
     ((long)&((CExplosion *)(gaExplosion[0].m_fuelDir + -6))->m_eExplosionType + lVar2) = 0;
    *(undefined8 *)((long)gaExplosion[0].m_fuelDir + lVar2 + -0x40) = 0;
    *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar2 + -0x38) = 0x3f800000;
    *(undefined8 *)((long)(gaExplosion[0].m_fuelDir + -1) + lVar2) = 0;
    *(UInt8 *)((long)(gaExplosion[0].m_fuelDir + -2) + lVar2) = '\0';
    *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar2 + -0x14) = 0;
    *(undefined8 *)((long)(gaExplosion[0].m_fuelDir + -3) + lVar2) = 0;
    *(undefined8 *)((long)gaExplosion[0].m_fuelDir + lVar2 + -0x2c) = 0;
    *(undefined8 *)((long)gaExplosion[0].m_fuelDir + lVar2 + -0x34) = 0;
    *(undefined1 *)((long)gaExplosion[0].m_fuelDir + lVar2 + -0x16) = 1;
    *(undefined4 *)((long)gaExplosion[0].m_fuelDir + lVar2 + -4) = 0;
    gaExplosion[0].m_fuelDir[0].super_RwV3d.x = 0.0;
    gaExplosion[0].m_fuelDir[0].super_RwV3d.y = 0.0;
    gaExplosion[0].m_fuelDir[0].super_RwV3d.z = 0.0;
    gaExplosion[0].m_fuelOffsetDist[0] = 0.0;
    gaExplosion[0].m_fuelSpeed[0] = 0.0;
    gaExplosion[1].m_fuelDir[1].super_RwV3d.x = 0.0;
    gaExplosion[1].m_fuelDir[1].super_RwV3d.y = 0.0;
    gaExplosion[1].m_fuelDir[1].super_RwV3d.z = 0.0;
    gaExplosion[1].m_fuelOffsetDist[1] = 0.0;
    gaExplosion[1].m_fuelSpeed[1] = 0.0;
    gaExplosion[2].m_fuelDir[2].super_RwV3d.x = 0.0;
    gaExplosion[2].m_fuelDir[2].super_RwV3d.y = 0.0;
    gaExplosion[2].m_fuelDir[2].super_RwV3d.z = 0.0;
    gaExplosion[2].m_fuelOffsetDist[2] = 0.0;
    gaExplosion[2].m_fuelSpeed[2] = 0.0;
    lVar2 = lVar1;
  } while (lVar1 != 0x880);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fce18` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7fce24` | **COPY** | `(unique, 0x10000268, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2 | `0x7fce28` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000268, 8), (unique, 0x10000270, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x7fce28` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7fce28` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x10000008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7fce28` | **PTRADD** | `(unique, 0x10000278, 8)` | `(unique, 0x100000b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7fce28` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7fce28` | **INT_ADD** | `(unique, 0x10000288, 8)` | `(unique, 0x10000280, 8), (register, 0x4040, 8)` | Integer addition |
| 8 | `0x7fce28` | **CAST** | `(unique, 0x10000208, 8)` | `(unique, 0x10000278, 8)` | Type cast without changing bit representation |
| 9 | `0x7fce28` | **CAST** | `(unique, 0x10000280, 8)` | `(unique, 0x10000210, 8)` | Type cast without changing bit representation |
| 10 | `0x7fce28` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000288, 8)` | Type cast without changing bit representation |
| 11 | `0x7fce2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Integer addition |
| 12 | `0x7fce30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x7fce30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x7fce30` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7fce30` | **INT_ADD** | `(unique, 0x10000118, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffc0, 8)` | Integer addition |
| 16 | `0x7fce30` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000010, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7fce30` | **INT_ADD** | `(unique, 0x10000298, 8)` | `(unique, 0x10000290, 8), (unique, 0x10000118, 8)` | Integer addition |
| 18 | `0x7fce30` | **CAST** | `(unique, 0x10000290, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 19 | `0x7fce30` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x10000298, 8)` | Type cast without changing bit representation |
| 20 | `0x7fce34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 21 | `0x7fce34` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7fce34` | **INT_ADD** | `(unique, 0x10000130, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffc8, 8)` | Integer addition |
| 23 | `0x7fce34` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x10000020, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7fce34` | **INT_ADD** | `(unique, 0x100002a8, 8)` | `(unique, 0x100002a0, 8), (unique, 0x10000130, 8)` | Integer addition |
| 25 | `0x7fce34` | **CAST** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 26 | `0x7fce34` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002a8, 8)` | Type cast without changing bit representation |
| 27 | `0x7fce38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x7fce38` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7fce38` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000090, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7fce38` | **PTRADD** | `(unique, 0x10000220, 8)` | `(unique, 0x10000150, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7fce38` | **INT_ADD** | `(unique, 0x100002b8, 8)` | `(unique, 0x100002b0, 8), (register, 0x4040, 8)` | Integer addition |
| 32 | `0x7fce38` | **CAST** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000220, 8)` | Type cast without changing bit representation |
| 33 | `0x7fce38` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002b8, 8)` | Type cast without changing bit representation |
| 34 | `0x7fce3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x7fce3c` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7fce3c` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x10000060, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7fce3c` | **PTRADD** | `(unique, 0x10000238, 8)` | `(unique, 0x10000168, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7fce3c` | **INT_ADD** | `(unique, 0x100002c8, 8)` | `(unique, 0x100002c0, 8), (register, 0x4040, 8)` | Integer addition |
| 39 | `0x7fce3c` | **CAST** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000238, 8)` | Type cast without changing bit representation |
| 40 | `0x7fce3c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c8, 8)` | Type cast without changing bit representation |
| 41 | `0x7fce40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x7fce40` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7fce40` | **INT_ADD** | `(unique, 0x10000178, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffec, 8)` | Integer addition |
| 44 | `0x7fce40` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000080, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7fce40` | **INT_ADD** | `(unique, 0x100002d8, 8)` | `(unique, 0x100002d0, 8), (unique, 0x10000178, 8)` | Integer addition |
| 46 | `0x7fce40` | **CAST** | `(unique, 0x100002d0, 8)` | `(unique, 0x10000180, 8)` | Type cast without changing bit representation |
| 47 | `0x7fce40` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002d8, 8)` | Type cast without changing bit representation |
| 48 | `0x7fce44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x7fce44` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7fce44` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000050, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7fce44` | **PTRADD** | `(unique, 0x10000250, 8)` | `(unique, 0x10000198, 8), (const, 0xfffffffffffffffd, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x7fce44` | **INT_ADD** | `(unique, 0x100002e8, 8)` | `(unique, 0x100002e0, 8), (register, 0x4040, 8)` | Integer addition |
| 53 | `0x7fce44` | **CAST** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000250, 8)` | Type cast without changing bit representation |
| 54 | `0x7fce44` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002e8, 8)` | Type cast without changing bit representation |
| 55 | `0x7fce48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 56 | `0x7fce48` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7fce48` | **INT_ADD** | `(unique, 0x100001a8, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffd4, 8)` | Integer addition |
| 58 | `0x7fce48` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x10000040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7fce48` | **INT_ADD** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002f0, 8), (unique, 0x100001a8, 8)` | Integer addition |
| 60 | `0x7fce48` | **CAST** | `(unique, 0x100002f0, 8)` | `(unique, 0x100001b0, 8)` | Type cast without changing bit representation |
| 61 | `0x7fce48` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002f8, 8)` | Type cast without changing bit representation |
| 62 | `0x7fce4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x7fce4c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7fce4c` | **INT_ADD** | `(unique, 0x100001c0, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffcc, 8)` | Integer addition |
| 65 | `0x7fce4c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000030, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7fce4c` | **INT_ADD** | `(unique, 0x10000308, 8)` | `(unique, 0x10000300, 8), (unique, 0x100001c0, 8)` | Integer addition |
| 67 | `0x7fce4c` | **CAST** | `(unique, 0x10000300, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 68 | `0x7fce4c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000308, 8)` | Type cast without changing bit representation |
| 69 | `0x7fce50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 70 | `0x7fce50` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7fce50` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffea, 8)` | Integer addition |
| 72 | `0x7fce50` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000070, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7fce50` | **INT_ADD** | `(unique, 0x10000318, 8)` | `(unique, 0x10000310, 8), (unique, 0x100001d8, 8)` | Integer addition |
| 74 | `0x7fce50` | **CAST** | `(unique, 0x10000310, 8)` | `(unique, 0x100001e0, 8)` | Type cast without changing bit representation |
| 75 | `0x7fce50` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000318, 8)` | Type cast without changing bit representation |
| 76 | `0x7fce54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x7fce54` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7fce54` | **INT_ADD** | `(unique, 0x100001f0, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 79 | `0x7fce54` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100000a0, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7fce54` | **INT_ADD** | `(unique, 0x10000328, 8)` | `(unique, 0x10000320, 8), (unique, 0x100001f0, 8)` | Integer addition |
| 81 | `0x7fce54` | **CAST** | `(unique, 0x10000320, 8)` | `(unique, 0x100001f8, 8)` | Type cast without changing bit representation |
| 82 | `0x7fce54` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000328, 8)` | Type cast without changing bit representation |
| 83 | `0x7fce5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x880, 8)` | Integer inequality comparison (!=) |
| 84 | `0x7fce60` | **COPY** | `(ram, 0xe28cc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x7fce64` | **PIECE** | `(ram, 0xe28cc4, 8)` | `(ram, 0xe28cc8, 4), (ram, 0xe28cc4, 4)` | Concatenate two values into a larger one |
| 86 | `0x7fce64` | **COPY** | `(ram, 0xe28cc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0x7fce64` | **COPY** | `(ram, 0xe28cc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x7fce68` | **COPY** | `(ram, 0xe28ce4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x7fce6c` | **COPY** | `(ram, 0xe28cf0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x7fce70` | **COPY** | `(ram, 0xe28d54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x7fce74` | **PIECE** | `(ram, 0xe28d58, 8)` | `(ram, 0xe28d5c, 4), (ram, 0xe28d58, 4)` | Concatenate two values into a larger one |
| 92 | `0x7fce74` | **COPY** | `(ram, 0xe28d58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x7fce74` | **COPY** | `(ram, 0xe28d5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 94 | `0x7fce78` | **COPY** | `(ram, 0xe28d70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 95 | `0x7fce7c` | **COPY** | `(ram, 0xe28d7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 96 | `0x7fce80` | **COPY** | `(ram, 0xe28de8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 97 | `0x7fce84` | **PIECE** | `(ram, 0xe28dec, 8)` | `(ram, 0xe28df0, 4), (ram, 0xe28dec, 4)` | Concatenate two values into a larger one |
| 98 | `0x7fce84` | **COPY** | `(ram, 0xe28dec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x7fce84` | **COPY** | `(ram, 0xe28df0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x7fce88` | **COPY** | `(ram, 0xe28dfc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x7fce8c` | **COPY** | `(ram, 0xe28e08, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 102 | `0x7fce90` | **CBRANCH** | `` | `(ram, 0x7fce28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x7fce90` | **COPY** | `(unique, 0x10000270, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 104 | `0x7fce94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 105 | `0x7fce94` | **COPY** | `(ram, 0xe28cc0, 4)` | `(ram, 0xe28cc0, 4)` | Direct copy/assignment of a value |
| 106 | `0x7fce94` | **COPY** | `(ram, 0xe28cc4, 8)` | `(ram, 0xe28cc4, 8)` | Direct copy/assignment of a value |
| 107 | `0x7fce94` | **COPY** | `(ram, 0xe28ce4, 4)` | `(ram, 0xe28ce4, 4)` | Direct copy/assignment of a value |
| 108 | `0x7fce94` | **COPY** | `(ram, 0xe28cf0, 4)` | `(ram, 0xe28cf0, 4)` | Direct copy/assignment of a value |
| 109 | `0x7fce94` | **COPY** | `(ram, 0xe28d54, 4)` | `(ram, 0xe28d54, 4)` | Direct copy/assignment of a value |
| 110 | `0x7fce94` | **COPY** | `(ram, 0xe28d58, 8)` | `(ram, 0xe28d58, 8)` | Direct copy/assignment of a value |
| 111 | `0x7fce94` | **COPY** | `(ram, 0xe28d70, 4)` | `(ram, 0xe28d70, 4)` | Direct copy/assignment of a value |
| 112 | `0x7fce94` | **COPY** | `(ram, 0xe28d7c, 4)` | `(ram, 0xe28d7c, 4)` | Direct copy/assignment of a value |
| 113 | `0x7fce94` | **COPY** | `(ram, 0xe28de8, 4)` | `(ram, 0xe28de8, 4)` | Direct copy/assignment of a value |
| 114 | `0x7fce94` | **COPY** | `(ram, 0xe28dec, 8)` | `(ram, 0xe28dec, 8)` | Direct copy/assignment of a value |
| 115 | `0x7fce94` | **COPY** | `(ram, 0xe28dfc, 4)` | `(ram, 0xe28dfc, 4)` | Direct copy/assignment of a value |
| 116 | `0x7fce94` | **COPY** | `(ram, 0xe28e08, 4)` | `(ram, 0xe28e08, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 23 | 406 | 383 |
| lVar2 | (unique, 0x10000268, 8) | ? | — | 155 | 405 | 250 |
| lVar2 | (unique, 0x10000270, 8) | ? | — | 155 | 406 | 251 |
| lVar2 | (register, 0x4040, 8) | ? | — | 23 | 395 | 372 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x7fce28 | INT_ADD@0x7fce28, INT_ADD@0x7fce2c, INT_ADD@0x7fce30, INT_ADD@0x7fce34, INT_ADD@0x7fce3... |

### SSA Def-Use Graph

Nodes: 4 | Edges: 20

## Decompiler AST

Nodes: 238 | Edges: 237

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fce14 | — |
| block_1 | BlockNode | B1 | 0x7fce28 | — |
| block_2 | BlockNode | B2 | 0x7fce94 | — |
| stmt_0 | StmtNode | assignment | 0x7fce18 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fce24 | 1 |
| expr_3 | ExprNode | (unique, 0x10000268, 8) (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fce28 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x10000268, 8), (unique, 0x10000270, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fce28 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fce28 | 4 |
| expr_9 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x10000008, 8), (const, 0x48, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fce28 | 5 |
| expr_11 | ExprNode | (unique, 0x10000278, 8) (unique, 0x100000b8, 8), (const, 0xfffffffffffffffa, ... | — | — |
| stmt_12 | StmtNode | assignment | 0x7fce28 | 6 |
| expr_13 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fce28 | 7 |
| expr_15 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000280, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fce28 | 8 |
| expr_17 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000278, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fce28 | 9 |
| expr_19 | ExprNode | (unique, 0x10000280, 8) (unique, 0x10000210, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fce28 | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000288, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fce2c | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x88, 8) | — | — |
| stmt_24 | StmtNode | store | 0x7fce30 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | store | 0x7fce30 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7fce30 | 14 |
| expr_29 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fce30 | 15 |
| expr_31 | ExprNode | (unique, 0x10000118, 8) (register, 0x4040, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fce30 | 16 |
| expr_33 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000010, 8), (const, 0x48, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7fce30 | 17 |
| expr_35 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000290, 8), (unique, 0x10000118, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7fce30 | 18 |
| expr_37 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000120, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fce30 | 19 |
| expr_39 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000298, 8) | — | — |
| stmt_40 | StmtNode | store | 0x7fce34 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7fce34 | 21 |
| expr_43 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7fce34 | 22 |
| expr_45 | ExprNode | (unique, 0x10000130, 8) (register, 0x4040, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7fce34 | 23 |
| expr_47 | ExprNode | (unique, 0x10000138, 8) (unique, 0x10000020, 8), (const, 0x48, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7fce34 | 24 |
| expr_49 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100002a0, 8), (unique, 0x10000130, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7fce34 | 25 |
| expr_51 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000138, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7fce34 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x7fce38 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7fce38 | 28 |
| expr_57 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7fce38 | 29 |
| expr_59 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000090, 8), (const, 0x48, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7fce38 | 30 |
| expr_61 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000150, 8), (const, 0xffffffffffffffff, ... | — | — |
| stmt_62 | StmtNode | assignment | 0x7fce38 | 31 |
| expr_63 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100002b0, 8), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7fce38 | 32 |
| expr_65 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000220, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7fce38 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002b8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x7fce3c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7fce3c | 35 |
| expr_71 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7fce3c | 36 |
| expr_73 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000060, 8), (const, 0x48, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7fce3c | 37 |
| expr_75 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000168, 8), (const, 0xfffffffffffffffe, ... | — | — |
| stmt_76 | StmtNode | assignment | 0x7fce3c | 38 |
| expr_77 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x100002c0, 8), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7fce3c | 39 |
| expr_79 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000238, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7fce3c | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c8, 8) | — | — |
| stmt_82 | StmtNode | store | 0x7fce40 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7fce40 | 42 |
| expr_85 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7fce40 | 43 |
| expr_87 | ExprNode | (unique, 0x10000178, 8) (register, 0x4040, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7fce40 | 44 |
| expr_89 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000080, 8), (const, 0x48, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7fce40 | 45 |
| expr_91 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100002d0, 8), (unique, 0x10000178, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7fce40 | 46 |
| expr_93 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x10000180, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7fce40 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x7fce44 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7fce44 | 49 |
| expr_99 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7fce44 | 50 |
| expr_101 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000050, 8), (const, 0x48, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7fce44 | 51 |
| expr_103 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000198, 8), (const, 0xfffffffffffffffd, ... | — | — |
| stmt_104 | StmtNode | assignment | 0x7fce44 | 52 |
| expr_105 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100002e0, 8), (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7fce44 | 53 |
| expr_107 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000250, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7fce44 | 54 |
| expr_109 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002e8, 8) | — | — |
| stmt_110 | StmtNode | store | 0x7fce48 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7fce48 | 56 |
| expr_113 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7fce48 | 57 |
| expr_115 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4040, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7fce48 | 58 |
| expr_117 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x10000040, 8), (const, 0x48, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7fce48 | 59 |
| expr_119 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100002f0, 8), (unique, 0x100001a8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7fce48 | 60 |
| expr_121 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100001b0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7fce48 | 61 |
| expr_123 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002f8, 8) | — | — |
| stmt_124 | StmtNode | store | 0x7fce4c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7fce4c | 63 |
| expr_127 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7fce4c | 64 |
| expr_129 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4040, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7fce4c | 65 |
| expr_131 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000030, 8), (const, 0x48, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7fce4c | 66 |
| expr_133 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000300, 8), (unique, 0x100001c0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7fce4c | 67 |
| expr_135 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7fce4c | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000308, 8) | — | — |
| stmt_138 | StmtNode | store | 0x7fce50 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x7fce50 | 70 |
| expr_141 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7fce50 | 71 |
| expr_143 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4040, 8), (const, 0xffffffffffffffea, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7fce50 | 72 |
| expr_145 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000070, 8), (const, 0x48, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7fce50 | 73 |
| expr_147 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000310, 8), (unique, 0x100001d8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7fce50 | 74 |
| expr_149 | ExprNode | (unique, 0x10000310, 8) (unique, 0x100001e0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7fce50 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000318, 8) | — | — |
| stmt_152 | StmtNode | store | 0x7fce54 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7fce54 | 77 |
| expr_155 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7fce54 | 78 |
| expr_157 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7fce54 | 79 |
| expr_159 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100000a0, 8), (const, 0x48, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7fce54 | 80 |
| expr_161 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000320, 8), (unique, 0x100001f0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7fce54 | 81 |
| expr_163 | ExprNode | (unique, 0x10000320, 8) (unique, 0x100001f8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7fce54 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000328, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7fce5c | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x880, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7fce60 | 84 |
| expr_169 | ExprNode | (ram, 0xe28cc0, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7fce64 | 85 |
| expr_171 | ExprNode | (ram, 0xe28cc4, 8) (ram, 0xe28cc8, 4), (ram, 0xe28cc4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7fce64 | 86 |
| expr_173 | ExprNode | (ram, 0xe28cc4, 4) (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7fce64 | 87 |
| expr_175 | ExprNode | (ram, 0xe28cc8, 4) (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7fce68 | 88 |
| expr_177 | ExprNode | (ram, 0xe28ce4, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7fce6c | 89 |
| expr_179 | ExprNode | (ram, 0xe28cf0, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7fce70 | 90 |
| expr_181 | ExprNode | (ram, 0xe28d54, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7fce74 | 91 |
| expr_183 | ExprNode | (ram, 0xe28d58, 8) (ram, 0xe28d5c, 4), (ram, 0xe28d58, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7fce74 | 92 |
| expr_185 | ExprNode | (ram, 0xe28d58, 4) (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7fce74 | 93 |
| expr_187 | ExprNode | (ram, 0xe28d5c, 4) (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7fce78 | 94 |
| expr_189 | ExprNode | (ram, 0xe28d70, 4) (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7fce7c | 95 |
| expr_191 | ExprNode | (ram, 0xe28d7c, 4) (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7fce80 | 96 |
| expr_193 | ExprNode | (ram, 0xe28de8, 4) (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7fce84 | 97 |
| expr_195 | ExprNode | (ram, 0xe28dec, 8) (ram, 0xe28df0, 4), (ram, 0xe28dec, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7fce84 | 98 |
| expr_197 | ExprNode | (ram, 0xe28dec, 4) (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7fce84 | 99 |
| expr_199 | ExprNode | (ram, 0xe28df0, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7fce88 | 100 |
| expr_201 | ExprNode | (ram, 0xe28dfc, 4) (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7fce8c | 101 |
| expr_203 | ExprNode | (ram, 0xe28e08, 4) (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x7fce90 | 102 |
| expr_205 | ExprNode | None (ram, 0x7fce28, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x7fce90 | 103 |
| expr_207 | ExprNode | (unique, 0x10000270, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | return | 0x7fce94 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7fce94 | 105 |
| expr_211 | ExprNode | (ram, 0xe28cc0, 4) (ram, 0xe28cc0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7fce94 | 106 |
| expr_213 | ExprNode | (ram, 0xe28cc4, 8) (ram, 0xe28cc4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7fce94 | 107 |
| expr_215 | ExprNode | (ram, 0xe28ce4, 4) (ram, 0xe28ce4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7fce94 | 108 |
| expr_217 | ExprNode | (ram, 0xe28cf0, 4) (ram, 0xe28cf0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7fce94 | 109 |
| expr_219 | ExprNode | (ram, 0xe28d54, 4) (ram, 0xe28d54, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7fce94 | 110 |
| expr_221 | ExprNode | (ram, 0xe28d58, 8) (ram, 0xe28d58, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7fce94 | 111 |
| expr_223 | ExprNode | (ram, 0xe28d70, 4) (ram, 0xe28d70, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7fce94 | 112 |
| expr_225 | ExprNode | (ram, 0xe28d7c, 4) (ram, 0xe28d7c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7fce94 | 113 |
| expr_227 | ExprNode | (ram, 0xe28de8, 4) (ram, 0xe28de8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7fce94 | 114 |
| expr_229 | ExprNode | (ram, 0xe28dec, 8) (ram, 0xe28dec, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7fce94 | 115 |
| expr_231 | ExprNode | (ram, 0xe28dfc, 4) (ram, 0xe28dfc, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7fce94 | 116 |
| expr_233 | ExprNode | (ram, 0xe28e08, 4) (ram, 0xe28e08, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fce18 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7fce24 | (unique, 0x10000268, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000268, 8) | (register, 0x4040, 8) | inferred |
| 2 | 0x7fce28 | (register, 0x4040, 8) = phi((unique, 0x10000268, 8), (unique, 0x10000270, 8)) | (register, 0x4040, 8) | (unique, 0x10000268, 8), (unique, 0x10000270, 8) | inferred |
| 3 | 0x7fce28 | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 4 | 0x7fce28 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x48, 8)) | (unique, 0x100000b8, 8) | (unique, 0x10000008, 8), (const, 0x48, 8) | inferred |
| 5 | 0x7fce28 | (unique, 0x10000278, 8) = ptradd((unique, 0x100000b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0xc, 8)) | (unique, 0x10000278, 8) | (unique, 0x100000b8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x... | inferred |
| 6 | 0x7fce28 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7fce28 | (unique, 0x10000288, 8) = (unique, 0x10000280, 8) + (register, 0x4040, 8) | (unique, 0x10000288, 8) | (unique, 0x10000280, 8), (register, 0x4040, 8) | exact |
| 8 | 0x7fce28 | (unique, 0x10000208, 8) = cast((unique, 0x10000278, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000278, 8) | inferred |
| 9 | 0x7fce28 | (unique, 0x10000280, 8) = cast((unique, 0x10000210, 8)) | (unique, 0x10000280, 8) | (unique, 0x10000210, 8) | inferred |
| 10 | 0x7fce28 | (unique, 0x24100, 8) = cast((unique, 0x10000288, 8)) | (unique, 0x24100, 8) | (unique, 0x10000288, 8) | inferred |
| 11 | 0x7fce2c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x88, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x88, 8) | exact |
| 12 | 0x7fce30 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 13 | 0x7fce30 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 14 | 0x7fce30 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 15 | 0x7fce30 | (unique, 0x10000118, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffc0, 8) | (unique, 0x10000118, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffc0, 8) | exact |
| 16 | 0x7fce30 | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x48, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000010, 8), (const, 0x48, 8) | inferred |
| 17 | 0x7fce30 | (unique, 0x10000298, 8) = (unique, 0x10000290, 8) + (unique, 0x10000118, 8) | (unique, 0x10000298, 8) | (unique, 0x10000290, 8), (unique, 0x10000118, 8) | exact |
| 18 | 0x7fce30 | (unique, 0x10000290, 8) = cast((unique, 0x10000120, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000120, 8) | inferred |
| 19 | 0x7fce30 | (unique, 0x74100, 8) = cast((unique, 0x10000298, 8)) | (unique, 0x74100, 8) | (unique, 0x10000298, 8) | inferred |
| 20 | 0x7fce34 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 21 | 0x7fce34 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 22 | 0x7fce34 | (unique, 0x10000130, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffc8, 8) | (unique, 0x10000130, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffc8, 8) | exact |
| 23 | 0x7fce34 | (unique, 0x10000138, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x48, 8)) | (unique, 0x10000138, 8) | (unique, 0x10000020, 8), (const, 0x48, 8) | inferred |
| 24 | 0x7fce34 | (unique, 0x100002a8, 8) = (unique, 0x100002a0, 8) + (unique, 0x10000130, 8) | (unique, 0x100002a8, 8) | (unique, 0x100002a0, 8), (unique, 0x10000130, 8) | exact |
| 25 | 0x7fce34 | (unique, 0x100002a0, 8) = cast((unique, 0x10000138, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000138, 8) | inferred |
| 26 | 0x7fce34 | (unique, 0xc000, 8) = cast((unique, 0x100002a8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a8, 8) | inferred |
| 27 | 0x7fce38 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 28 | 0x7fce38 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 29 | 0x7fce38 | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x48, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000090, 8), (const, 0x48, 8) | inferred |
| 30 | 0x7fce38 | (unique, 0x10000220, 8) = ptradd((unique, 0x10000150, 8), (const, 0xffffffffffffffff, 8), (const, 0xc, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000150, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 31 | 0x7fce38 | (unique, 0x100002b8, 8) = (unique, 0x100002b0, 8) + (register, 0x4040, 8) | (unique, 0x100002b8, 8) | (unique, 0x100002b0, 8), (register, 0x4040, 8) | exact |
| 32 | 0x7fce38 | (unique, 0x100002b0, 8) = cast((unique, 0x10000220, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000220, 8) | inferred |
| 33 | 0x7fce38 | (unique, 0xcb00, 8) = cast((unique, 0x100002b8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002b8, 8) | inferred |
| 34 | 0x7fce3c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 35 | 0x7fce3c | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 36 | 0x7fce3c | (unique, 0x10000168, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x48, 8)) | (unique, 0x10000168, 8) | (unique, 0x10000060, 8), (const, 0x48, 8) | inferred |
| 37 | 0x7fce3c | (unique, 0x10000238, 8) = ptradd((unique, 0x10000168, 8), (const, 0xfffffffffffffffe, 8), (const, 0xc, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000168, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 38 | 0x7fce3c | (unique, 0x100002c8, 8) = (unique, 0x100002c0, 8) + (register, 0x4040, 8) | (unique, 0x100002c8, 8) | (unique, 0x100002c0, 8), (register, 0x4040, 8) | exact |
| 39 | 0x7fce3c | (unique, 0x100002c0, 8) = cast((unique, 0x10000238, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000238, 8) | inferred |
| 40 | 0x7fce3c | (unique, 0xbc00, 8) = cast((unique, 0x100002c8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c8, 8) | inferred |
| 41 | 0x7fce40 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 42 | 0x7fce40 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 43 | 0x7fce40 | (unique, 0x10000178, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffec, 8) | (unique, 0x10000178, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffec, 8) | exact |
| 44 | 0x7fce40 | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x48, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000080, 8), (const, 0x48, 8) | inferred |
| 45 | 0x7fce40 | (unique, 0x100002d8, 8) = (unique, 0x100002d0, 8) + (unique, 0x10000178, 8) | (unique, 0x100002d8, 8) | (unique, 0x100002d0, 8), (unique, 0x10000178, 8) | exact |
| 46 | 0x7fce40 | (unique, 0x100002d0, 8) = cast((unique, 0x10000180, 8)) | (unique, 0x100002d0, 8) | (unique, 0x10000180, 8) | inferred |
| 47 | 0x7fce40 | (unique, 0xc000, 8) = cast((unique, 0x100002d8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d8, 8) | inferred |
| 48 | 0x7fce44 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 49 | 0x7fce44 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 50 | 0x7fce44 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x48, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000050, 8), (const, 0x48, 8) | inferred |
| 51 | 0x7fce44 | (unique, 0x10000250, 8) = ptradd((unique, 0x10000198, 8), (const, 0xfffffffffffffffd, 8), (const, 0xc, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000198, 8), (const, 0xfffffffffffffffd, 8), (const, 0x... | inferred |
| 52 | 0x7fce44 | (unique, 0x100002e8, 8) = (unique, 0x100002e0, 8) + (register, 0x4040, 8) | (unique, 0x100002e8, 8) | (unique, 0x100002e0, 8), (register, 0x4040, 8) | exact |
| 53 | 0x7fce44 | (unique, 0x100002e0, 8) = cast((unique, 0x10000250, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000250, 8) | inferred |
| 54 | 0x7fce44 | (unique, 0xcb00, 8) = cast((unique, 0x100002e8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002e8, 8) | inferred |
| 55 | 0x7fce48 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 56 | 0x7fce48 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 57 | 0x7fce48 | (unique, 0x100001a8, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffd4, 8) | (unique, 0x100001a8, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffd4, 8) | exact |
| 58 | 0x7fce48 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x48, 8)) | (unique, 0x100001b0, 8) | (unique, 0x10000040, 8), (const, 0x48, 8) | inferred |
| 59 | 0x7fce48 | (unique, 0x100002f8, 8) = (unique, 0x100002f0, 8) + (unique, 0x100001a8, 8) | (unique, 0x100002f8, 8) | (unique, 0x100002f0, 8), (unique, 0x100001a8, 8) | exact |
| 60 | 0x7fce48 | (unique, 0x100002f0, 8) = cast((unique, 0x100001b0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100001b0, 8) | inferred |
| 61 | 0x7fce48 | (unique, 0xcb00, 8) = cast((unique, 0x100002f8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002f8, 8) | inferred |
| 62 | 0x7fce4c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 63 | 0x7fce4c | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 64 | 0x7fce4c | (unique, 0x100001c0, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffcc, 8) | (unique, 0x100001c0, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffcc, 8) | exact |
| 65 | 0x7fce4c | (unique, 0x100001c8, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x48, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000030, 8), (const, 0x48, 8) | inferred |
| 66 | 0x7fce4c | (unique, 0x10000308, 8) = (unique, 0x10000300, 8) + (unique, 0x100001c0, 8) | (unique, 0x10000308, 8) | (unique, 0x10000300, 8), (unique, 0x100001c0, 8) | exact |
| 67 | 0x7fce4c | (unique, 0x10000300, 8) = cast((unique, 0x100001c8, 8)) | (unique, 0x10000300, 8) | (unique, 0x100001c8, 8) | inferred |
| 68 | 0x7fce4c | (unique, 0xcb00, 8) = cast((unique, 0x10000308, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000308, 8) | inferred |
| 69 | 0x7fce50 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 70 | 0x7fce50 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 71 | 0x7fce50 | (unique, 0x100001d8, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffea, 8) | (unique, 0x100001d8, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffea, 8) | exact |
| 72 | 0x7fce50 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x48, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000070, 8), (const, 0x48, 8) | inferred |
| 73 | 0x7fce50 | (unique, 0x10000318, 8) = (unique, 0x10000310, 8) + (unique, 0x100001d8, 8) | (unique, 0x10000318, 8) | (unique, 0x10000310, 8), (unique, 0x100001d8, 8) | exact |
| 74 | 0x7fce50 | (unique, 0x10000310, 8) = cast((unique, 0x100001e0, 8)) | (unique, 0x10000310, 8) | (unique, 0x100001e0, 8) | inferred |
| 75 | 0x7fce50 | (unique, 0xbc00, 8) = cast((unique, 0x10000318, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000318, 8) | inferred |
| 76 | 0x7fce54 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 77 | 0x7fce54 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 78 | 0x7fce54 | (unique, 0x100001f0, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x100001f0, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 79 | 0x7fce54 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x48, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100000a0, 8), (const, 0x48, 8) | inferred |
| 80 | 0x7fce54 | (unique, 0x10000328, 8) = (unique, 0x10000320, 8) + (unique, 0x100001f0, 8) | (unique, 0x10000328, 8) | (unique, 0x10000320, 8), (unique, 0x100001f0, 8) | exact |
| 81 | 0x7fce54 | (unique, 0x10000320, 8) = cast((unique, 0x100001f8, 8)) | (unique, 0x10000320, 8) | (unique, 0x100001f8, 8) | inferred |
| 82 | 0x7fce54 | (unique, 0xc000, 8) = cast((unique, 0x10000328, 8)) | (unique, 0xc000, 8) | (unique, 0x10000328, 8) | inferred |
| 83 | 0x7fce5c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x880, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x880, 8) | inferred |
| 84 | 0x7fce60 | (ram, 0xe28cc0, 4) = copy((const, 0x0, 4)) | (ram, 0xe28cc0, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x7fce64 | (ram, 0xe28cc4, 8) = piece((ram, 0xe28cc8, 4), (ram, 0xe28cc4, 4)) | (ram, 0xe28cc4, 8) | (ram, 0xe28cc8, 4), (ram, 0xe28cc4, 4) | inferred |
| 86 | 0x7fce64 | (ram, 0xe28cc4, 4) = copy((const, 0x0, 4)) | (ram, 0xe28cc4, 4) | (const, 0x0, 4) | inferred |
| 87 | 0x7fce64 | (ram, 0xe28cc8, 4) = copy((const, 0x0, 4)) | (ram, 0xe28cc8, 4) | (const, 0x0, 4) | inferred |
| 88 | 0x7fce68 | (ram, 0xe28ce4, 4) = copy((const, 0x0, 4)) | (ram, 0xe28ce4, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x7fce6c | (ram, 0xe28cf0, 4) = copy((const, 0x0, 4)) | (ram, 0xe28cf0, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x7fce70 | (ram, 0xe28d54, 4) = copy((const, 0x0, 4)) | (ram, 0xe28d54, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x7fce74 | (ram, 0xe28d58, 8) = piece((ram, 0xe28d5c, 4), (ram, 0xe28d58, 4)) | (ram, 0xe28d58, 8) | (ram, 0xe28d5c, 4), (ram, 0xe28d58, 4) | inferred |
| 92 | 0x7fce74 | (ram, 0xe28d58, 4) = copy((const, 0x0, 4)) | (ram, 0xe28d58, 4) | (const, 0x0, 4) | inferred |
| 93 | 0x7fce74 | (ram, 0xe28d5c, 4) = copy((const, 0x0, 4)) | (ram, 0xe28d5c, 4) | (const, 0x0, 4) | inferred |
| 94 | 0x7fce78 | (ram, 0xe28d70, 4) = copy((const, 0x0, 4)) | (ram, 0xe28d70, 4) | (const, 0x0, 4) | inferred |
| 95 | 0x7fce7c | (ram, 0xe28d7c, 4) = copy((const, 0x0, 4)) | (ram, 0xe28d7c, 4) | (const, 0x0, 4) | inferred |
| 96 | 0x7fce80 | (ram, 0xe28de8, 4) = copy((const, 0x0, 4)) | (ram, 0xe28de8, 4) | (const, 0x0, 4) | inferred |
| 97 | 0x7fce84 | (ram, 0xe28dec, 8) = piece((ram, 0xe28df0, 4), (ram, 0xe28dec, 4)) | (ram, 0xe28dec, 8) | (ram, 0xe28df0, 4), (ram, 0xe28dec, 4) | inferred |
| 98 | 0x7fce84 | (ram, 0xe28dec, 4) = copy((const, 0x0, 4)) | (ram, 0xe28dec, 4) | (const, 0x0, 4) | inferred |
| 99 | 0x7fce84 | (ram, 0xe28df0, 4) = copy((const, 0x0, 4)) | (ram, 0xe28df0, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x7fce88 | (ram, 0xe28dfc, 4) = copy((const, 0x0, 4)) | (ram, 0xe28dfc, 4) | (const, 0x0, 4) | inferred |
| 101 | 0x7fce8c | (ram, 0xe28e08, 4) = copy((const, 0x0, 4)) | (ram, 0xe28e08, 4) | (const, 0x0, 4) | inferred |
| 102 | 0x7fce90 | if ((register, 0x108, 1)) goto (ram, 0x7fce28, 1) |  | (ram, 0x7fce28, 1), (register, 0x108, 1) | inferred |
| 103 | 0x7fce90 | (unique, 0x10000270, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000270, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x7fce94 | return  |  | (const, 0x0, 8) | inferred |
| 105 | 0x7fce94 | (ram, 0xe28cc0, 4) = copy((ram, 0xe28cc0, 4)) | (ram, 0xe28cc0, 4) | (ram, 0xe28cc0, 4) | inferred |
| 106 | 0x7fce94 | (ram, 0xe28cc4, 8) = copy((ram, 0xe28cc4, 8)) | (ram, 0xe28cc4, 8) | (ram, 0xe28cc4, 8) | inferred |
| 107 | 0x7fce94 | (ram, 0xe28ce4, 4) = copy((ram, 0xe28ce4, 4)) | (ram, 0xe28ce4, 4) | (ram, 0xe28ce4, 4) | inferred |
| 108 | 0x7fce94 | (ram, 0xe28cf0, 4) = copy((ram, 0xe28cf0, 4)) | (ram, 0xe28cf0, 4) | (ram, 0xe28cf0, 4) | inferred |
| 109 | 0x7fce94 | (ram, 0xe28d54, 4) = copy((ram, 0xe28d54, 4)) | (ram, 0xe28d54, 4) | (ram, 0xe28d54, 4) | inferred |
| 110 | 0x7fce94 | (ram, 0xe28d58, 8) = copy((ram, 0xe28d58, 8)) | (ram, 0xe28d58, 8) | (ram, 0xe28d58, 8) | inferred |
| 111 | 0x7fce94 | (ram, 0xe28d70, 4) = copy((ram, 0xe28d70, 4)) | (ram, 0xe28d70, 4) | (ram, 0xe28d70, 4) | inferred |
| 112 | 0x7fce94 | (ram, 0xe28d7c, 4) = copy((ram, 0xe28d7c, 4)) | (ram, 0xe28d7c, 4) | (ram, 0xe28d7c, 4) | inferred |
| 113 | 0x7fce94 | (ram, 0xe28de8, 4) = copy((ram, 0xe28de8, 4)) | (ram, 0xe28de8, 4) | (ram, 0xe28de8, 4) | inferred |
| 114 | 0x7fce94 | (ram, 0xe28dec, 8) = copy((ram, 0xe28dec, 8)) | (ram, 0xe28dec, 8) | (ram, 0xe28dec, 8) | inferred |
| 115 | 0x7fce94 | (ram, 0xe28dfc, 4) = copy((ram, 0xe28dfc, 4)) | (ram, 0xe28dfc, 4) | (ram, 0xe28dfc, 4) | inferred |
| 116 | 0x7fce94 | (ram, 0xe28e08, 4) = copy((ram, 0xe28e08, 4)) | (ram, 0xe28e08, 4) | (ram, 0xe28e08, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7fce14\n0x7fce24"]
    BB1["Block 1\n0x7fce28\n0x7fce90"]
    BB2["Block 2\n0x7fce94\n0x7fce94"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fce14 | 0x7fce24 | 0 | 1 |
| 1 | 0x7fce28 | 0x7fce90 | 2 | 2 |
| 2 | 0x7fce94 | 0x7fce94 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7fce14\n0x7fce27"]
    BB1["Block 1\n0x7fce28\n0x7fce93"]
    BB2["Block 2\n0x7fce94\n0x7fce97"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fce14 | 0x7fce27 | 5 |
| 1 | 0x7fce28 | 0x7fce93 | 27 |
| 2 | 0x7fce94 | 0x7fce97 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CExplosion` | `0x324170` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943168` | — | — | DATA | No | Yes |
| `0x32417c` | CExplosion::Initialise | CExplosion | COMPUTED_CALL | Yes | Yes |
| `0x8879b0` | — | — | INDIRECTION | No | Yes |
| `0x90fa50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xe28000` | — | CExplosion::Initialise | CExplosion | DATA | Yes | Yes |

## Class Context: `CExplosion`

```mermaid
classDiagram
    class CExplosion {
        eExplosionType m_eExplosionType
        CVector m_vecExplosionPosition
        float m_fExplosionRadius
        float m_fExplosionPropagationRate
        CEntity * m_pEntExplosionOwner
        AddExplosion()
        Update()
        RemoveAllExplosionsInArea()
        Initialise()
        Shutdown()
    }
    note "No inheritance relations found"
```

