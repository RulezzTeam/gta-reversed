# Function: `SetCoordBlip`

> **Qualified Name:** `CRadar::SetCoordBlip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x627a04` |
| **Signature** | `int32 SetCoordBlip(CRadar * this, eBlipType BlpType, CVector vecPosition, UInt32 nColour, eBlipDisplay DispFlag, Char * pScriptName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x627a04` .. `0x627a93` |

## Function Metadata

**Comment:**

Radar.cpp:2078
DWARF DIE: b2be2c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x627a04
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: int32 SetCoordBlip(CRadar * this, eBlipType BlpType, CVector vecPosition, UInt32 nColour, eBlipDisplay DispFlag, Char * pScriptName)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: Int16 * | Int16
 * TYPE: ushort | ushort
 * TYPE: CRadar * | CRadar
 * TYPE: eBlipType | eBlipType
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: uint | uint
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: Char * | Char
 * TYPE: eBlipDisplay | eBlipDisplay
 */

/* Radar.cpp:2078
   DWARF DIE: b2be2c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 __thiscall
CRadar::SetCoordBlip
          (CRadar *this,eBlipType BlpType,CVector vecPosition,UInt32 nColour,eBlipDisplay DispFlag,
          Char *pScriptName)

{
  ushort uVar1;
  Int16 *pIVar2;
  Int16 *pIVar3;
  uint uVar4;
  ushort uVar5;
  
                    /* Unresolved local var: UInt32 Index@[???] */
  uVar4 = 0xffffffff;
  pIVar2 = MapLegendList + 0xf0;
  do {
    pIVar3 = pIVar2;
    uVar5 = *(ushort *)((long)pIVar3 + 0x59);
    uVar4 = uVar4 + 1;
    pIVar2 = pIVar3 + 0x18;
    if (0xf9 < uVar4) break;
  } while ((uVar5 >> 1 & 1) != 0);
  if (uVar4 < 0xfa) {
                    /* Begin: inline int32 GetNewUniqueBlipIndex(int32 ArrayIndex)
                       Unresolved local var: int32 UniqueId@[???] */
    uVar1 = pIVar3[0x22];
    pIVar2[0] = 8;
    pIVar2[1] = 0;
    pIVar2[2] = 0;
    pIVar2[3] = 0;
    *(ushort *)((long)pIVar3 + 0x59) =
         uVar5 & 0xc000 | (ushort)(((uint)this & 0xf) << 10) | (ushort)((nColour & 3) << 8) | 3;
    pIVar3[0x24] = 0;
    pIVar3[0x25] = 0x3f80;
    uVar5 = 1;
    if (uVar1 < 0xfffe) {
      uVar5 = uVar1 + 1;
    }
    *(RwReal *)(pIVar3 + 0x1c) = vecPosition.super_RwV3d.x;
    *(RwReal *)(pIVar3 + 0x1e) = vecPosition.super_RwV3d.y;
    *(RwReal *)(pIVar3 + 0x20) = vecPosition.super_RwV3d.z;
    *(undefined1 *)(pIVar3 + 0x2c) = 0;
    pIVar3[0x28] = 0;
    pIVar3[0x29] = 0;
    pIVar3[0x2a] = 0;
    pIVar3[0x2b] = 0;
    pIVar3[0x26] = 1;
    pIVar3[0x22] = uVar5;
    return uVar4 | (uint)uVar5 << 0x10;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x627a04` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x627a04` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x627a04` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x627a0c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 4 | `0x627a10` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0xd21518, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x627a10` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000072, 8), (const, 0xf0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x627a10` | **COPY** | `(unique, 0x10000152, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 7 | `0x627a14` | **INT_ADD** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x59, 8)` | Integer addition |
| 8 | `0x627a14` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 9 | `0x627a14` | **MULTIEQUAL** | `(unique, 0x10000162, 8)` | `(unique, 0x10000152, 8), (unique, 0x1000015a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x627a14` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x627a14` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x10000162, 8)` | Direct copy/assignment of a value |
| 12 | `0x627a14` | **CAST** | `(unique, 0x1000016a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 13 | `0x627a14` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 14 | `0x627a18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x627a20` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x627a24` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xf9, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 17 | `0x627a24` | **CBRANCH** | `` | `(ram, 0x627a2c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x627a28` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000042, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 19 | `0x627a28` | **CBRANCH** | `` | `(ram, 0x627a14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x627a28` | **INT_RIGHT** | `(unique, 0x10000040, 2)` | `(unique, 0x4d600, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x627a28` | **INT_AND** | `(unique, 0x10000042, 2)` | `(unique, 0x10000040, 2), (const, 0x1, 2)` | Bitwise AND |
| 22 | `0x627a28` | **COPY** | `(unique, 0x1000015a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 23 | `0x627a30` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0xfa, 4)` | Unsigned integer less-than (<) |
| 24 | `0x627a30` | **CBRANCH** | `` | `(ram, 0x627a8c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x627a38` | **INT_AND** | `(unique, 0x10000060, 2)` | `(unique, 0x4d600, 2), (const, 0xc000, 2)` | Bitwise AND |
| 26 | `0x627a38` | **INT_OR** | `(unique, 0x1000005c, 2)` | `(unique, 0x10000060, 2), (unique, 0x10000062, 2)` | Bitwise OR |
| 27 | `0x627a38` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x627a38` | **INT_LEFT** | `(unique, 0x10000020, 4)` | `(unique, 0x10000048, 4), (const, 0xa, 4)` | Left bit shift |
| 29 | `0x627a38` | **INT_AND** | `(unique, 0x10000048, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 30 | `0x627a3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 31 | `0x627a3c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x627a40` | **INT_OR** | `(unique, 0x10000054, 2)` | `(unique, 0x1000005c, 2), (unique, 0x1000005a, 2)` | Bitwise OR |
| 33 | `0x627a40` | **INT_LEFT** | `(unique, 0x10000034, 4)` | `(unique, 0x10000050, 4), (const, 0x8, 4)` | Left bit shift |
| 34 | `0x627a40` | **INT_AND** | `(unique, 0x10000050, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Bitwise AND |
| 35 | `0x627a48` | **INT_OR** | `(unique, 0x74f00, 2)` | `(unique, 0x10000054, 2), (const, 0x3, 2)` | Bitwise OR |
| 36 | `0x627a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x8, 2)` | Store value to memory address |
| 37 | `0x627a4c` | **PTRADD** | `(unique, 0x10000102, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x627a4c` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(unique, 0x23700, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x627a4c` | **PTRADD** | `(unique, 0x10000112, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x627a4c` | **PTRADD** | `(unique, 0x1000011a, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x627a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x0, 2)` | Store value to memory address |
| 42 | `0x627a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0x0, 2)` | Store value to memory address |
| 43 | `0x627a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 2)` | Store value to memory address |
| 44 | `0x627a54` | **INT_ADD** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x59, 8)` | Integer addition |
| 45 | `0x627a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 46 | `0x627a54` | **SUBPIECE** | `(unique, 0x1000005a, 2)` | `(unique, 0x10000034, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x627a54` | **SUBPIECE** | `(unique, 0x10000062, 2)` | `(unique, 0x10000020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x627a54` | **CAST** | `(unique, 0x1000017a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 49 | `0x627a54` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 50 | `0x627a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 2)` | Store value to memory address |
| 51 | `0x627a5c` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4040, 8), (const, 0x24, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x627a5c` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(register, 0x4040, 8), (const, 0x25, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x627a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x3f80, 2)` | Store value to memory address |
| 54 | `0x627a64` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Unsigned integer less-than (<) |
| 55 | `0x627a68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 56 | `0x627a68` | **INT_ADD** | `(unique, 0x3c500, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 57 | `0x627a68` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(register, 0x4058, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x627a68` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 59 | `0x627a6c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x1000006d, 4), (const, 0x10, 4)` | Left bit shift |
| 60 | `0x627a6c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x22f00, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 61 | `0x627a6c` | **INT_ZEXT** | `(unique, 0x1000006d, 4)` | `(unique, 0x3c500, 2)` | Zero-extend integer to a larger bit-width |
| 62 | `0x627a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8), (register, 0x5000, 4)` | Store value to memory address |
| 63 | `0x627a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000192, 8), (register, 0x5020, 4)` | Store value to memory address |
| 64 | `0x627a70` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x627a70` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x627a70` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 67 | `0x627a70` | **CAST** | `(unique, 0x10000192, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 68 | `0x627a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8), (register, 0x5040, 4)` | Store value to memory address |
| 69 | `0x627a74` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x627a74` | **CAST** | `(unique, 0x1000019a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 71 | `0x627a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x627a78` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x627a78` | **CAST** | `(unique, 0x100001a2, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 74 | `0x627a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 2)` | Store value to memory address |
| 75 | `0x627a7c` | **PTRADD** | `(unique, 0x10000132, 8)` | `(register, 0x4040, 8), (const, 0x28, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x627a7c` | **PTRADD** | `(unique, 0x1000013a, 8)` | `(register, 0x4040, 8), (const, 0x29, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x627a7c` | **PTRADD** | `(unique, 0x10000142, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x627a7c` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4040, 8), (const, 0x2b, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x627a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 2)` | Store value to memory address |
| 80 | `0x627a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 2)` | Store value to memory address |
| 81 | `0x627a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 2)` | Store value to memory address |
| 82 | `0x627a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 83 | `0x627a80` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x26, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x627a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2)` | Store value to memory address |
| 85 | `0x627a84` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x627a88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 87 | `0x627a88` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 88 | `0x627a90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 89 | `0x627a90` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIVar3 | (register, 0x4040, 8) | ? | — | 284 | 316 | 32 |
| pIVar2 | (unique, 0x23700, 8) | ? | — | 284 | 312 | 28 |
| pIVar2 | (unique, 0x10000152, 8) | ? | — | 194 | 311 | 117 |
| pIVar2 | (unique, 0x1000015a, 8) | ? | — | 194 | 312 | 118 |
| pIVar2 | (unique, 0x10000162, 8) | ? | — | 194 | 313 | 119 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 73 | 271 | 198 |
| this | (register, 0x4000, 8) | ? | — | 187 | 187 | 0 |
| BlpType | (register, 0x4008, 4) | ? | — | — | — | — |
| nColour | (register, 0x4010, 4) | ? | — | 256 | 256 | 0 |
| uVar5 | (unique, 0x3c500, 2) | ? | — | 143 | 274 | 131 |
| uVar5 | (unique, 0x3c500, 2) | ? | — | 271 | 272 | 1 |
| uVar5 | (unique, 0x4d600, 2) | ? | — | 6 | 251 | 245 |
| uVar5 | (register, 0x4058, 2) | ? | — | 272 | 273 | 1 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 11 | 228 | 217 |
| uVar4 | (register, 0x4048, 4) | ? | — | 11 | 228 | 217 |
| uVar4 | (register, 0x4048, 4) | ? | — | 228 | 229 | 1 |
| vecPosition | (VARIABLE, 0x0, 12) | ? | — | 152 | 155 | 3 |
| pScriptName | (register, 0x4020, 8) | ? | — | — | — | — |
| DispFlag | (register, 0x4018, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CRadar * | 1 |
| BlpType | eBlipType | 1 |
| nColour | typedef UInt32 dword | 1 |
| vecPosition | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pScriptName | Char * | 1 |
| DispFlag | eBlipDisplay | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar2 | (unique, 0x10000162, 8) | 0x627a14 | COPY@0x627a14 |
| uVar5 | (unique, 0x3c500, 2) | 0x627a68 | INT_ZEXT@0x627a6c, STORE@0x627a84 |
| uVar4 | (register, 0x4048, 4) | 0x627a14 | INT_ADD@0x627a18 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 56

## Decompiler AST

Nodes: 189 | Edges: 188

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x627a04 | — |
| block_1 | BlockNode | B1 | 0x627a14 | — |
| block_2 | BlockNode | B2 | 0x627a28 | — |
| block_3 | BlockNode | B3 | 0x627a2c | — |
| block_4 | BlockNode | B4 | 0x627a8c | — |
| block_5 | BlockNode | B5 | 0x627a34 | — |
| block_6 | BlockNode | B6 | 0x627a68 | — |
| block_7 | BlockNode | B7 | 0x627a68 | — |
| stmt_0 | StmtNode | assignment | 0x627a04 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x627a04 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x627a04 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x627a0c | 3 |
| expr_7 | ExprNode | (register, 0x4048, 4) (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x627a10 | 4 |
| expr_9 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0xd21518, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x627a10 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x10000072, 8), (const, 0xf0, 8), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x627a10 | 6 |
| expr_13 | ExprNode | (unique, 0x10000152, 8) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x627a14 | 7 |
| expr_15 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x59, 8) | — | — |
| stmt_16 | StmtNode | load | 0x627a14 | 8 |
| expr_17 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x627a14 | 9 |
| expr_19 | ExprNode | (unique, 0x10000162, 8) (unique, 0x10000152, 8), (unique, 0x1000015a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x627a14 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x627a14 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x10000162, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x627a14 | 12 |
| expr_25 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x627a14 | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000172, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x627a18 | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x627a20 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x18, 8), (const, 0x2, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x627a24 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (const, 0xf9, 4), (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x627a24 | 17 |
| expr_35 | ExprNode | None (ram, 0x627a2c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x627a28 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000042, 2), (const, 0x0, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x627a28 | 19 |
| expr_39 | ExprNode | None (ram, 0x627a14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x627a28 | 20 |
| expr_41 | ExprNode | (unique, 0x10000040, 2) (unique, 0x4d600, 2), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x627a28 | 21 |
| expr_43 | ExprNode | (unique, 0x10000042, 2) (unique, 0x10000040, 2), (const, 0x1, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x627a28 | 22 |
| expr_45 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x627a30 | 23 |
| expr_47 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (const, 0xfa, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x627a30 | 24 |
| expr_49 | ExprNode | None (ram, 0x627a8c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x627a38 | 25 |
| expr_51 | ExprNode | (unique, 0x10000060, 2) (unique, 0x4d600, 2), (const, 0xc000, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x627a38 | 26 |
| expr_53 | ExprNode | (unique, 0x1000005c, 2) (unique, 0x10000060, 2), (unique, 0x10000062, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x627a38 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x627a38 | 28 |
| expr_57 | ExprNode | (unique, 0x10000020, 4) (unique, 0x10000048, 4), (const, 0xa, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x627a38 | 29 |
| expr_59 | ExprNode | (unique, 0x10000048, 4) (register, 0x4000, 4), (const, 0xf, 4) | — | — |
| stmt_60 | StmtNode | load | 0x627a3c | 30 |
| expr_61 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x627a3c | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x22, 8), (const, 0x2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x627a40 | 32 |
| expr_65 | ExprNode | (unique, 0x10000054, 2) (unique, 0x1000005c, 2), (unique, 0x1000005a, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x627a40 | 33 |
| expr_67 | ExprNode | (unique, 0x10000034, 4) (unique, 0x10000050, 4), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x627a40 | 34 |
| expr_69 | ExprNode | (unique, 0x10000050, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x627a48 | 35 |
| expr_71 | ExprNode | (unique, 0x74f00, 2) (unique, 0x10000054, 2), (const, 0x3, 2) | — | — |
| stmt_72 | StmtNode | store | 0x627a4c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x8, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x627a4c | 37 |
| expr_75 | ExprNode | (unique, 0x10000102, 8) (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x2, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x627a4c | 38 |
| expr_77 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x627a4c | 39 |
| expr_79 | ExprNode | (unique, 0x10000112, 8) (unique, 0x23700, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x627a4c | 40 |
| expr_81 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x23700, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_82 | StmtNode | store | 0x627a4c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x0, 2) | — | — |
| stmt_84 | StmtNode | store | 0x627a4c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | store | 0x627a4c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x627a54 | 44 |
| expr_89 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x59, 8) | — | — |
| stmt_90 | StmtNode | store | 0x627a54 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x627a54 | 46 |
| expr_93 | ExprNode | (unique, 0x1000005a, 2) (unique, 0x10000034, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x627a54 | 47 |
| expr_95 | ExprNode | (unique, 0x10000062, 2) (unique, 0x10000020, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x627a54 | 48 |
| expr_97 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x627a54 | 49 |
| expr_99 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000182, 8) | — | — |
| stmt_100 | StmtNode | store | 0x627a5c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x627a5c | 51 |
| expr_103 | ExprNode | (unique, 0x10000122, 8) (register, 0x4040, 8), (const, 0x24, 8), (const, 0x2, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x627a5c | 52 |
| expr_105 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4040, 8), (const, 0x25, 8), (const, 0x2, 8) | — | — |
| stmt_106 | StmtNode | store | 0x627a5c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x3f80, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x627a64 | 54 |
| expr_109 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (const, 0xfffe, 2) | — | — |
| stmt_110 | StmtNode | branch | 0x627a68 | 55 |
| expr_111 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x627a68 | 56 |
| expr_113 | ExprNode | (unique, 0x3c500, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x627a68 | 57 |
| expr_115 | ExprNode | (unique, 0x3c500, 2) (register, 0x4058, 2), (unique, 0x3c500, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x627a68 | 58 |
| expr_117 | ExprNode | (register, 0x4058, 2) (const, 0x1, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x627a6c | 59 |
| expr_119 | ExprNode | (unique, 0x7d00, 4) (unique, 0x1000006d, 4), (const, 0x10, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x627a6c | 60 |
| expr_121 | ExprNode | (unique, 0x5a100, 4) (unique, 0x22f00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x627a6c | 61 |
| expr_123 | ExprNode | (unique, 0x1000006d, 4) (unique, 0x3c500, 2) | — | — |
| stmt_124 | StmtNode | store | 0x627a70 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018a, 8), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | store | 0x627a70 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000192, 8), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x627a70 | 64 |
| expr_129 | ExprNode | (unique, 0x282500, 8) (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x627a70 | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x627a70 | 66 |
| expr_133 | ExprNode | (unique, 0x1000018a, 8) (unique, 0xef00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x627a70 | 67 |
| expr_135 | ExprNode | (unique, 0x10000192, 8) (unique, 0x282500, 8) | — | — |
| stmt_136 | StmtNode | store | 0x627a74 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019a, 8), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x627a74 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8), (const, 0x2, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x627a74 | 70 |
| expr_141 | ExprNode | (unique, 0x1000019a, 8) (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | store | 0x627a78 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x627a78 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2c, 8), (const, 0x2, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x627a78 | 73 |
| expr_147 | ExprNode | (unique, 0x100001a2, 8) (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | store | 0x627a7c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x627a7c | 75 |
| expr_151 | ExprNode | (unique, 0x10000132, 8) (register, 0x4040, 8), (const, 0x28, 8), (const, 0x2, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x627a7c | 76 |
| expr_153 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4040, 8), (const, 0x29, 8), (const, 0x2, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x627a7c | 77 |
| expr_155 | ExprNode | (unique, 0x10000142, 8) (register, 0x4040, 8), (const, 0x2a, 8), (const, 0x2, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x627a7c | 78 |
| expr_157 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4040, 8), (const, 0x2b, 8), (const, 0x2, 8) | — | — |
| stmt_158 | StmtNode | store | 0x627a7c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 2) | — | — |
| stmt_160 | StmtNode | store | 0x627a7c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 2) | — | — |
| stmt_162 | StmtNode | store | 0x627a7c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 2) | — | — |
| stmt_164 | StmtNode | store | 0x627a80 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x627a80 | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x26, 8), (const, 0x2, 8) | — | — |
| stmt_168 | StmtNode | store | 0x627a84 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x627a84 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x22, 8), (const, 0x2, 8) | — | — |
| stmt_172 | StmtNode | return | 0x627a88 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x627a88 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (unique, 0x5a100, 4) | — | — |
| stmt_176 | StmtNode | return | 0x627a90 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x627a90 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x627a04 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x627a04 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x627a04 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x627a0c | (register, 0x4048, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4048, 4) | (const, 0xffffffff, 4) | inferred |
| 4 | 0x627a10 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0xd21518, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0xd21518, 8) | inferred |
| 5 | 0x627a10 | (register, 0x4040, 8) = ptradd((unique, 0x10000072, 8), (const, 0xf0, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x10000072, 8), (const, 0xf0, 8), (const, 0x2, 8) | inferred |
| 6 | 0x627a10 | (unique, 0x10000152, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000152, 8) | (register, 0x4040, 8) | inferred |
| 7 | 0x627a14 | (unique, 0x10000172, 8) = (unique, 0x1000016a, 8) + (const, 0x59, 8) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x59, 8) | exact |
| 8 | 0x627a14 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 9 | 0x627a14 | (unique, 0x10000162, 8) = phi((unique, 0x10000152, 8), (unique, 0x1000015a, 8)) | (unique, 0x10000162, 8) | (unique, 0x10000152, 8), (unique, 0x1000015a, 8) | inferred |
| 10 | 0x627a14 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 11 | 0x627a14 | (register, 0x4040, 8) = copy((unique, 0x10000162, 8)) | (register, 0x4040, 8) | (unique, 0x10000162, 8) | inferred |
| 12 | 0x627a14 | (unique, 0x1000016a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000016a, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x627a14 | (unique, 0xcb00, 8) = cast((unique, 0x10000172, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000172, 8) | inferred |
| 14 | 0x627a18 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 15 | 0x627a20 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x2, 8) | inferred |
| 16 | 0x627a24 | (unique, 0x1d00, 1) = int_less((const, 0xf9, 4), (unique, 0x22f00, 4)) | (unique, 0x1d00, 1) | (const, 0xf9, 4), (unique, 0x22f00, 4) | inferred |
| 17 | 0x627a24 | if ((unique, 0x1d00, 1)) goto (ram, 0x627a2c, 1) |  | (ram, 0x627a2c, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x627a28 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000042, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000042, 2), (const, 0x0, 2) | inferred |
| 19 | 0x627a28 | if ((unique, 0x30c00, 1)) goto (ram, 0x627a14, 1) |  | (ram, 0x627a14, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x627a28 | (unique, 0x10000040, 2) = int_right((unique, 0x4d600, 2), (const, 0x1, 4)) | (unique, 0x10000040, 2) | (unique, 0x4d600, 2), (const, 0x1, 4) | inferred |
| 21 | 0x627a28 | (unique, 0x10000042, 2) = int_and((unique, 0x10000040, 2), (const, 0x1, 2)) | (unique, 0x10000042, 2) | (unique, 0x10000040, 2), (const, 0x1, 2) | inferred |
| 22 | 0x627a28 | (unique, 0x1000015a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000015a, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x627a30 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0xfa, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0xfa, 4) | inferred |
| 24 | 0x627a30 | if ((unique, 0x1d00, 1)) goto (ram, 0x627a8c, 1) |  | (ram, 0x627a8c, 1), (unique, 0x1d00, 1) | inferred |
| 25 | 0x627a38 | (unique, 0x10000060, 2) = int_and((unique, 0x4d600, 2), (const, 0xc000, 2)) | (unique, 0x10000060, 2) | (unique, 0x4d600, 2), (const, 0xc000, 2) | inferred |
| 26 | 0x627a38 | (unique, 0x1000005c, 2) = int_or((unique, 0x10000060, 2), (unique, 0x10000062, 2)) | (unique, 0x1000005c, 2) | (unique, 0x10000060, 2), (unique, 0x10000062, 2) | inferred |
| 27 | 0x627a38 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 28 | 0x627a38 | (unique, 0x10000020, 4) = int_left((unique, 0x10000048, 4), (const, 0xa, 4)) | (unique, 0x10000020, 4) | (unique, 0x10000048, 4), (const, 0xa, 4) | inferred |
| 29 | 0x627a38 | (unique, 0x10000048, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x10000048, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 30 | 0x627a3c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 31 | 0x627a3c | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x22, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x22, 8), (const, 0x2, 8) | inferred |
| 32 | 0x627a40 | (unique, 0x10000054, 2) = int_or((unique, 0x1000005c, 2), (unique, 0x1000005a, 2)) | (unique, 0x10000054, 2) | (unique, 0x1000005c, 2), (unique, 0x1000005a, 2) | inferred |
| 33 | 0x627a40 | (unique, 0x10000034, 4) = int_left((unique, 0x10000050, 4), (const, 0x8, 4)) | (unique, 0x10000034, 4) | (unique, 0x10000050, 4), (const, 0x8, 4) | inferred |
| 34 | 0x627a40 | (unique, 0x10000050, 4) = int_and((register, 0x4010, 4), (const, 0x3, 4)) | (unique, 0x10000050, 4) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 35 | 0x627a48 | (unique, 0x74f00, 2) = int_or((unique, 0x10000054, 2), (const, 0x3, 2)) | (unique, 0x74f00, 2) | (unique, 0x10000054, 2), (const, 0x3, 2) | inferred |
| 36 | 0x627a4c | *((unique, 0x10000102, 8)) = (const, 0x8, 2) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x8, 2) | exact |
| 37 | 0x627a4c | (unique, 0x10000102, 8) = ptradd((unique, 0x23700, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x10000102, 8) | (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 38 | 0x627a4c | (unique, 0x1000010a, 8) = ptradd((unique, 0x23700, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x1000010a, 8) | (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 39 | 0x627a4c | (unique, 0x10000112, 8) = ptradd((unique, 0x23700, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x10000112, 8) | (unique, 0x23700, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 40 | 0x627a4c | (unique, 0x1000011a, 8) = ptradd((unique, 0x23700, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x1000011a, 8) | (unique, 0x23700, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 41 | 0x627a4c | *((unique, 0x1000010a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000010a, 8), (const, 0x0, 2) | exact |
| 42 | 0x627a4c | *((unique, 0x10000112, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000112, 8), (const, 0x0, 2) | exact |
| 43 | 0x627a4c | *((unique, 0x1000011a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 2) | exact |
| 44 | 0x627a54 | (unique, 0x10000182, 8) = (unique, 0x1000017a, 8) + (const, 0x59, 8) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x59, 8) | exact |
| 45 | 0x627a54 | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 46 | 0x627a54 | (unique, 0x1000005a, 2) = subpiece((unique, 0x10000034, 4), (const, 0x0, 4)) | (unique, 0x1000005a, 2) | (unique, 0x10000034, 4), (const, 0x0, 4) | inferred |
| 47 | 0x627a54 | (unique, 0x10000062, 2) = subpiece((unique, 0x10000020, 4), (const, 0x0, 4)) | (unique, 0x10000062, 2) | (unique, 0x10000020, 4), (const, 0x0, 4) | inferred |
| 48 | 0x627a54 | (unique, 0x1000017a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000017a, 8) | (register, 0x4040, 8) | inferred |
| 49 | 0x627a54 | (unique, 0xcb00, 8) = cast((unique, 0x10000182, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000182, 8) | inferred |
| 50 | 0x627a5c | *((unique, 0x10000122, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 2) | exact |
| 51 | 0x627a5c | (unique, 0x10000122, 8) = ptradd((register, 0x4040, 8), (const, 0x24, 8), (const, 0x2, 8)) | (unique, 0x10000122, 8) | (register, 0x4040, 8), (const, 0x24, 8), (const, 0x2, 8) | inferred |
| 52 | 0x627a5c | (unique, 0x1000012a, 8) = ptradd((register, 0x4040, 8), (const, 0x25, 8), (const, 0x2, 8)) | (unique, 0x1000012a, 8) | (register, 0x4040, 8), (const, 0x25, 8), (const, 0x2, 8) | inferred |
| 53 | 0x627a5c | *((unique, 0x1000012a, 8)) = (const, 0x3f80, 2) |  | (const, 0x1b1, 4), (unique, 0x1000012a, 8), (const, 0x3f80, 2) | exact |
| 54 | 0x627a64 | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 55 | 0x627a68 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 56 | 0x627a68 | (unique, 0x3c500, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x3c500, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 57 | 0x627a68 | (unique, 0x3c500, 2) = phi((register, 0x4058, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (register, 0x4058, 2), (unique, 0x3c500, 2) | inferred |
| 58 | 0x627a68 | (register, 0x4058, 2) = copy((const, 0x1, 2)) | (register, 0x4058, 2) | (const, 0x1, 2) | inferred |
| 59 | 0x627a6c | (unique, 0x7d00, 4) = int_left((unique, 0x1000006d, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (unique, 0x1000006d, 4), (const, 0x10, 4) | inferred |
| 60 | 0x627a6c | (unique, 0x5a100, 4) = int_or((unique, 0x22f00, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x22f00, 4), (unique, 0x7d00, 4) | inferred |
| 61 | 0x627a6c | (unique, 0x1000006d, 4) = int_zext((unique, 0x3c500, 2)) | (unique, 0x1000006d, 4) | (unique, 0x3c500, 2) | inferred |
| 62 | 0x627a70 | *((unique, 0x1000018a, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018a, 8), (register, 0x5000, 4) | exact |
| 63 | 0x627a70 | *((unique, 0x10000192, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000192, 8), (register, 0x5020, 4) | exact |
| 64 | 0x627a70 | (unique, 0x282500, 8) = ptradd((register, 0x4040, 8), (const, 0x1e, 8), (const, 0x2, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x2, 8) | inferred |
| 65 | 0x627a70 | (unique, 0xef00, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x2, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x2, 8) | inferred |
| 66 | 0x627a70 | (unique, 0x1000018a, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000018a, 8) | (unique, 0xef00, 8) | inferred |
| 67 | 0x627a70 | (unique, 0x10000192, 8) = cast((unique, 0x282500, 8)) | (unique, 0x10000192, 8) | (unique, 0x282500, 8) | inferred |
| 68 | 0x627a74 | *((unique, 0x1000019a, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019a, 8), (register, 0x5040, 4) | exact |
| 69 | 0x627a74 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x20, 8), (const, 0x2, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8), (const, 0x2, 8) | inferred |
| 70 | 0x627a74 | (unique, 0x1000019a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000019a, 8) | (unique, 0xc000, 8) | inferred |
| 71 | 0x627a78 | *((unique, 0x100001a2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a2, 8), (const, 0x0, 1) | exact |
| 72 | 0x627a78 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x2c, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8), (const, 0x2, 8) | inferred |
| 73 | 0x627a78 | (unique, 0x100001a2, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001a2, 8) | (unique, 0xbc00, 8) | inferred |
| 74 | 0x627a7c | *((unique, 0x10000132, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 2) | exact |
| 75 | 0x627a7c | (unique, 0x10000132, 8) = ptradd((register, 0x4040, 8), (const, 0x28, 8), (const, 0x2, 8)) | (unique, 0x10000132, 8) | (register, 0x4040, 8), (const, 0x28, 8), (const, 0x2, 8) | inferred |
| 76 | 0x627a7c | (unique, 0x1000013a, 8) = ptradd((register, 0x4040, 8), (const, 0x29, 8), (const, 0x2, 8)) | (unique, 0x1000013a, 8) | (register, 0x4040, 8), (const, 0x29, 8), (const, 0x2, 8) | inferred |
| 77 | 0x627a7c | (unique, 0x10000142, 8) = ptradd((register, 0x4040, 8), (const, 0x2a, 8), (const, 0x2, 8)) | (unique, 0x10000142, 8) | (register, 0x4040, 8), (const, 0x2a, 8), (const, 0x2, 8) | inferred |
| 78 | 0x627a7c | (unique, 0x1000014a, 8) = ptradd((register, 0x4040, 8), (const, 0x2b, 8), (const, 0x2, 8)) | (unique, 0x1000014a, 8) | (register, 0x4040, 8), (const, 0x2b, 8), (const, 0x2, 8) | inferred |
| 79 | 0x627a7c | *((unique, 0x1000013a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000013a, 8), (const, 0x0, 2) | exact |
| 80 | 0x627a7c | *((unique, 0x10000142, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000142, 8), (const, 0x0, 2) | exact |
| 81 | 0x627a7c | *((unique, 0x1000014a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 2) | exact |
| 82 | 0x627a80 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 83 | 0x627a80 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x26, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x26, 8), (const, 0x2, 8) | inferred |
| 84 | 0x627a84 | *((unique, 0xbe00, 8)) = (unique, 0x3c500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2) | exact |
| 85 | 0x627a84 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x22, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x22, 8), (const, 0x2, 8) | inferred |
| 86 | 0x627a88 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 87 | 0x627a88 | (register, 0x4000, 4) = copy((unique, 0x5a100, 4)) | (register, 0x4000, 4) | (unique, 0x5a100, 4) | inferred |
| 88 | 0x627a90 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 89 | 0x627a90 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x627a04\n0x627a10"]
    BB1["Block 1\n0x627a14\n0x627a24"]
    BB2["Block 2\n0x627a28\n0x627a28"]
    BB3["Block 3\n0x627a2c\n0x627a30"]
    BB4["Block 4\n0x627a8c\n0x627a90"]
    BB5["Block 5\n0x627a34\n0x627a68"]
    BB6["Block 6\n0x627a68\n0x627a68"]
    BB7["Block 7\n0x627a68\n0x627a88"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x627a04 | 0x627a10 | 0 | 1 |
| 1 | 0x627a14 | 0x627a24 | 2 | 2 |
| 2 | 0x627a28 | 0x627a28 | 1 | 2 |
| 3 | 0x627a2c | 0x627a30 | 2 | 2 |
| 4 | 0x627a8c | 0x627a90 | 1 | 0 |
| 5 | 0x627a34 | 0x627a68 | 1 | 2 |
| 6 | 0x627a68 | 0x627a68 | 1 | 1 |
| 7 | 0x627a68 | 0x627a88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x627a04\n0x627a13"]
    BB1["Block 1\n0x627a14\n0x627a27"]
    BB2["Block 2\n0x627a28\n0x627a2b"]
    BB3["Block 3\n0x627a2c\n0x627a33"]
    BB4["Block 4\n0x627a34\n0x627a8b"]
    BB5["Block 5\n0x627a8c\n0x627a93"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x627a04 | 0x627a13 | 4 |
| 1 | 0x627a14 | 0x627a27 | 5 |
| 2 | 0x627a28 | 0x627a2b | 1 |
| 3 | 0x627a2c | 0x627a33 | 2 |
| 4 | 0x627a34 | 0x627a8b | 22 |
| 5 | 0x627a8c | 0x627a93 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRadar * |
| parameter | BlpType | eBlipType |
| parameter | nColour | typedef UInt32 dword |
| parameter | vecPosition | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pScriptName | Char * |
| parameter | DispFlag | eBlipDisplay |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000102, 8) |
| global_write | addr: (unique, 0x1000010a, 8) |
| global_write | addr: (unique, 0x10000112, 8) |
| global_write | addr: (unique, 0x1000011a, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000122, 8) |
| global_write | addr: (unique, 0x1000012a, 8) |
| global_write | addr: (unique, 0x1000018a, 8) |
| global_write | addr: (unique, 0x10000192, 8) |
| global_write | addr: (unique, 0x1000019a, 8) |
| global_write | addr: (unique, 0x100001a2, 8) |
| global_write | addr: (unique, 0x10000132, 8) |
| global_write | addr: (unique, 0x1000013a, 8) |
| global_write | addr: (unique, 0x10000142, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetCoordBlip["SetCoordBlip"]
    SetCoordBlip_caller["SetCoordBlip"]
    SetCoordBlip_caller --> SetCoordBlip
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetCoordBlip` | `CRadar` | `0x330800` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9494b0` | — | — | DATA | No | Yes |
| `0x33080c` | CRadar::SetCoordBlip | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a488` | — | — | INDIRECTION | No | Yes |
| `0x8d7a28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CRadar::SetCoordBlip | CRadar | DATA | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

