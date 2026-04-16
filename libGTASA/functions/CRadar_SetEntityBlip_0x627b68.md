# Function: `SetEntityBlip`

> **Qualified Name:** `CRadar::SetEntityBlip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x627b68` |
| **Signature** | `int32 SetEntityBlip(eBlipType BlpType, Int32 IndexInPool, UInt32 nColour, eBlipDisplay DispFlag, Char * pScriptName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x627b68` .. `0x627bfb` |

## Function Metadata

**Comment:**

Radar.cpp:2165
DWARF DIE: b2bf5e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x627b68
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: int32 SetEntityBlip(eBlipType BlpType, Int32 IndexInPool, UInt32 nColour, eBlipDisplay DispFlag, Char * pScriptName)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: eBlipType | eBlipType
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: Char * | Char
 * TYPE: eBlipDisplay | eBlipDisplay
 * TYPE: Int16 * | Int16
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: undefined4 | undefined4
 */

/* Radar.cpp:2165
   DWARF DIE: b2bf5e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CRadar::SetEntityBlip
                (eBlipType BlpType,Int32 IndexInPool,UInt32 nColour,eBlipDisplay DispFlag,
                Char *pScriptName)

{
  Int16 *pIVar1;
  Int16 *pIVar2;
  uint uVar3;
  ushort uVar4;
  undefined4 uVar5;
  
                    /* Unresolved local var: UInt32 Index@[???] */
  uVar3 = 0xffffffff;
  pIVar1 = MapLegendList + 0xf0;
  do {
    pIVar2 = pIVar1;
    uVar3 = uVar3 + 1;
    if (0xf9 < uVar3) break;
    pIVar1 = pIVar2 + 0x18;
  } while ((*(ushort *)((long)pIVar2 + 0x59) >> 1 & 1) != 0);
  if (uVar3 < 0xfa) {
                    /* Begin: inline int32 GetNewUniqueBlipIndex(int32 ArrayIndex)
                       Unresolved local var: int32 UniqueId@[???] */
    uVar5 = 7;
    if (1 < BlpType - BLIPTYPE_CAR) {
      uVar5 = 1;
    }
    *(undefined4 *)(pIVar2 + 0x18) = uVar5;
    *(Int32 *)(pIVar2 + 0x1a) = IndexInPool;
    pIVar2[0x24] = 0;
    pIVar2[0x25] = 0x3f80;
    *(ushort *)((long)pIVar2 + 0x59) =
         *(ushort *)((long)pIVar2 + 0x59) & 0xc000 |
         (ushort)((BlpType & (BLIPTYPE_AIRSTRIP|BLIPTYPE_PICKUP)) << 10) |
         (ushort)((DispFlag & BLIPDISPLAY_BOTH) << 8) | 3;
    uVar4 = 1;
    if ((ushort)pIVar2[0x22] < 0xfffe) {
      uVar4 = pIVar2[0x22] + 1;
    }
    *(undefined1 *)(pIVar2 + 0x2c) = 0;
    pIVar2[0x28] = 0;
    pIVar2[0x29] = 0;
    pIVar2[0x2a] = 0;
    pIVar2[0x2b] = 0;
    pIVar2[0x26] = 1;
    pIVar2[0x22] = uVar4;
    return uVar3 | (uint)uVar4 << 0x10;
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x627b70` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x627b74` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xd21518, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x627b74` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000006f, 8), (const, 0xf0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x627b74` | **COPY** | `(unique, 0x1000012f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 4 | `0x627b78` | **INT_ADD** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000147, 8), (const, 0x59, 8)` | Integer addition |
| 5 | `0x627b78` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 6 | `0x627b78` | **MULTIEQUAL** | `(unique, 0x1000013f, 8)` | `(unique, 0x1000012f, 8), (unique, 0x10000137, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x627b78` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x627b78` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x1000013f, 8)` | Direct copy/assignment of a value |
| 9 | `0x627b78` | **CAST** | `(unique, 0x10000147, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 10 | `0x627b78` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000014f, 8)` | Type cast without changing bit representation |
| 11 | `0x627b7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 12 | `0x627b84` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x627b88` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xf9, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 14 | `0x627b88` | **CBRANCH** | `` | `(ram, 0x627b90, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x627b8c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003e, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 16 | `0x627b8c` | **CBRANCH** | `` | `(ram, 0x627b78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x627b8c` | **INT_RIGHT** | `(unique, 0x1000003c, 2)` | `(unique, 0x4d600, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x627b8c` | **INT_AND** | `(unique, 0x1000003e, 2)` | `(unique, 0x1000003c, 2), (const, 0x1, 2)` | Bitwise AND |
| 19 | `0x627b8c` | **COPY** | `(unique, 0x10000137, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x627b94` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0xfa, 4)` | Unsigned integer less-than (<) |
| 21 | `0x627b94` | **CBRANCH** | `` | `(ram, 0x627bf4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x627b98` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer subtraction |
| 23 | `0x627b9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 24 | `0x627b9c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x627ba4` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 26 | `0x627ba8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 27 | `0x627bac` | **INT_AND** | `(unique, 0x1000005c, 2)` | `(unique, 0x4d600, 2), (const, 0xc000, 2)` | Bitwise AND |
| 28 | `0x627bac` | **INT_OR** | `(unique, 0x10000058, 2)` | `(unique, 0x1000005c, 2), (unique, 0x1000005e, 2)` | Bitwise OR |
| 29 | `0x627bac` | **INT_LEFT** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000044, 4), (const, 0xa, 4)` | Left bit shift |
| 30 | `0x627bac` | **INT_AND** | `(unique, 0x10000044, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 31 | `0x627bb0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 32 | `0x627bb0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 33 | `0x627bb0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4060, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x627bb8` | **INT_OR** | `(unique, 0x10000050, 2)` | `(unique, 0x10000058, 2), (unique, 0x10000056, 2)` | Bitwise OR |
| 35 | `0x627bb8` | **INT_LEFT** | `(unique, 0x10000030, 4)` | `(unique, 0x1000004c, 4), (const, 0x8, 4)` | Left bit shift |
| 36 | `0x627bb8` | **INT_AND** | `(unique, 0x1000004c, 4)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Bitwise AND |
| 37 | `0x627bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000157, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 38 | `0x627bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8), (register, 0x4008, 4)` | Store value to memory address |
| 39 | `0x627bbc` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4040, 8), (const, 0x1a, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x627bbc` | **CAST** | `(unique, 0x10000157, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 41 | `0x627bbc` | **CAST** | `(unique, 0x1000015f, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 42 | `0x627bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x0, 2)` | Store value to memory address |
| 43 | `0x627bc4` | **PTRADD** | `(unique, 0x100000ff, 8)` | `(register, 0x4040, 8), (const, 0x24, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x627bc4` | **PTRADD** | `(unique, 0x10000107, 8)` | `(register, 0x4040, 8), (const, 0x25, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x627bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000107, 8), (const, 0x3f80, 2)` | Store value to memory address |
| 46 | `0x627bcc` | **INT_OR** | `(unique, 0x74f00, 2)` | `(unique, 0x10000050, 2), (const, 0x3, 2)` | Bitwise OR |
| 47 | `0x627bd0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000167, 2), (const, 0xfffe, 2)` | Unsigned integer less-than (<) |
| 48 | `0x627bd0` | **CAST** | `(unique, 0x10000167, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 49 | `0x627bd4` | **INT_ADD** | `(unique, 0x10000171, 8)` | `(unique, 0x10000169, 8), (const, 0x59, 8)` | Integer addition |
| 50 | `0x627bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 51 | `0x627bd4` | **SUBPIECE** | `(unique, 0x10000056, 2)` | `(unique, 0x10000030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x627bd4` | **SUBPIECE** | `(unique, 0x1000005e, 2)` | `(unique, 0x1000001c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x627bd4` | **CAST** | `(unique, 0x10000169, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 54 | `0x627bd4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000171, 8)` | Type cast without changing bit representation |
| 55 | `0x627bd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 56 | `0x627bd8` | **INT_ADD** | `(unique, 0x3c500, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 57 | `0x627bd8` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(register, 0x4058, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x627bd8` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 59 | `0x627bdc` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x1000006a, 4), (const, 0x10, 4)` | Left bit shift |
| 60 | `0x627bdc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x22f00, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 61 | `0x627bdc` | **INT_ZEXT** | `(unique, 0x1000006a, 4)` | `(unique, 0x3c500, 2)` | Zero-extend integer to a larger bit-width |
| 62 | `0x627be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x627be0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x627be0` | **CAST** | `(unique, 0x10000179, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 65 | `0x627be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0x0, 2)` | Store value to memory address |
| 66 | `0x627be4` | **PTRADD** | `(unique, 0x1000010f, 8)` | `(register, 0x4040, 8), (const, 0x28, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x627be4` | **PTRADD** | `(unique, 0x10000117, 8)` | `(register, 0x4040, 8), (const, 0x29, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x627be4` | **PTRADD** | `(unique, 0x1000011f, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x627be4` | **PTRADD** | `(unique, 0x10000127, 8)` | `(register, 0x4040, 8), (const, 0x2b, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x627be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 2)` | Store value to memory address |
| 71 | `0x627be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x0, 2)` | Store value to memory address |
| 72 | `0x627be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0x0, 2)` | Store value to memory address |
| 73 | `0x627be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 74 | `0x627be8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x26, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x627bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2)` | Store value to memory address |
| 76 | `0x627bec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x627bf0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 78 | `0x627bf0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |
| 79 | `0x627bf8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 80 | `0x627bf8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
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
| INT_SUB | Integer subtraction |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BlpType | (register, 0x4000, 4) | ? | — | 53 | 284 | 231 |
| nColour | (register, 0x4010, 4) | ? | — | — | — | — |
| IndexInPool | (register, 0x4008, 4) | ? | — | 121 | 121 | 0 |
| pScriptName | (register, 0x4020, 8) | ? | — | — | — | — |
| DispFlag | (register, 0x4018, 4) | ? | — | 286 | 286 | 0 |
| pIVar1 | (unique, 0x1000012f, 8) | ? | — | 213 | 335 | 122 |
| pIVar1 | (unique, 0x10000137, 8) | ? | — | 213 | 336 | 123 |
| pIVar1 | (unique, 0x1000013f, 8) | ? | — | 213 | 337 | 124 |
| pIVar2 | (register, 0x4040, 8) | ? | — | 317 | 343 | 26 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 11 | 254 | 243 |
| uVar3 | (register, 0x4048, 4) | ? | — | 11 | 254 | 243 |
| uVar3 | (register, 0x4048, 4) | ? | — | 254 | 255 | 1 |
| uVar4 | (unique, 0x3c500, 2) | ? | — | 161 | 305 | 144 |
| uVar4 | (unique, 0x3c500, 2) | ? | — | 302 | 303 | 1 |
| uVar4 | (register, 0x4058, 2) | ? | — | 303 | 304 | 1 |
| uVar5 | (unique, 0x3c500, 4) | ? | — | 119 | 187 | 68 |
| uVar5 | (unique, 0x3c500, 4) | ? | — | 94 | 187 | 93 |
| uVar5 | (register, 0x4060, 4) | ? | — | 187 | 262 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BlpType | eBlipType | 1 |
| nColour | typedef UInt32 dword | 1 |
| IndexInPool | typedef Int32 sdword | 1 |
| pScriptName | Char * | 1 |
| DispFlag | eBlipDisplay | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BlpType | eBlipType | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar1 | (unique, 0x1000013f, 8) | 0x627b78 | COPY@0x627b78 |
| uVar3 | (register, 0x4048, 4) | 0x627b78 | INT_ADD@0x627b7c |
| uVar4 | (unique, 0x3c500, 2) | 0x627bd8 | INT_ZEXT@0x627bdc, STORE@0x627bec |
| uVar5 | (unique, 0x3c500, 4) | 0x627bb0 | STORE@0x627bbc |

### SSA Def-Use Graph

Nodes: 18 | Edges: 47

## Decompiler AST

Nodes: 173 | Edges: 172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x627b68 | — |
| block_1 | BlockNode | B1 | 0x627b78 | — |
| block_2 | BlockNode | B2 | 0x627b8c | — |
| block_3 | BlockNode | B3 | 0x627b90 | — |
| block_4 | BlockNode | B4 | 0x627bf4 | — |
| block_5 | BlockNode | B5 | 0x627b98 | — |
| block_6 | BlockNode | B6 | 0x627bb0 | — |
| block_7 | BlockNode | B7 | 0x627bb0 | — |
| block_8 | BlockNode | B8 | 0x627bd8 | — |
| block_9 | BlockNode | B9 | 0x627bd8 | — |
| stmt_0 | StmtNode | assignment | 0x627b70 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 4) (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x627b74 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xd21518, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x627b74 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x1000006f, 8), (const, 0xf0, 8), (const, 0x2, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x627b74 | 3 |
| expr_7 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x627b78 | 4 |
| expr_9 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000147, 8), (const, 0x59, 8) | — | — |
| stmt_10 | StmtNode | load | 0x627b78 | 5 |
| expr_11 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x627b78 | 6 |
| expr_13 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x1000012f, 8), (unique, 0x10000137, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x627b78 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x627b78 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x627b78 | 9 |
| expr_19 | ExprNode | (unique, 0x10000147, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x627b78 | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x627b7c | 11 |
| expr_23 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x627b84 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x18, 8), (const, 0x2, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x627b88 | 13 |
| expr_27 | ExprNode | (unique, 0x1d00, 1) (const, 0xf9, 4), (unique, 0x22f00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x627b88 | 14 |
| expr_29 | ExprNode | None (ram, 0x627b90, 1), (unique, 0x1d00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x627b8c | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003e, 2), (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x627b8c | 16 |
| expr_33 | ExprNode | None (ram, 0x627b78, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x627b8c | 17 |
| expr_35 | ExprNode | (unique, 0x1000003c, 2) (unique, 0x4d600, 2), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x627b8c | 18 |
| expr_37 | ExprNode | (unique, 0x1000003e, 2) (unique, 0x1000003c, 2), (const, 0x1, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x627b8c | 19 |
| expr_39 | ExprNode | (unique, 0x10000137, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x627b94 | 20 |
| expr_41 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (const, 0xfa, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x627b94 | 21 |
| expr_43 | ExprNode | None (ram, 0x627bf4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x627b98 | 22 |
| expr_45 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | load | 0x627b9c | 23 |
| expr_47 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x627b9c | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x22, 8), (const, 0x2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x627ba4 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 4) (const, 0x7, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x627ba8 | 26 |
| expr_53 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x627bac | 27 |
| expr_55 | ExprNode | (unique, 0x1000005c, 2) (unique, 0x4d600, 2), (const, 0xc000, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x627bac | 28 |
| expr_57 | ExprNode | (unique, 0x10000058, 2) (unique, 0x1000005c, 2), (unique, 0x1000005e, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x627bac | 29 |
| expr_59 | ExprNode | (unique, 0x1000001c, 4) (unique, 0x10000044, 4), (const, 0xa, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x627bac | 30 |
| expr_61 | ExprNode | (unique, 0x10000044, 4) (register, 0x4000, 4), (const, 0xf, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x627bb0 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x627bb0 | 32 |
| expr_65 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x627bb0 | 33 |
| expr_67 | ExprNode | (unique, 0x3c500, 4) (register, 0x4060, 4), (unique, 0x3c500, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x627bb8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000050, 2) (unique, 0x10000058, 2), (unique, 0x10000056, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x627bb8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000030, 4) (unique, 0x1000004c, 4), (const, 0x8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x627bb8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000004c, 4) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_74 | StmtNode | store | 0x627bbc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000157, 8), (unique, 0x3c500, 4) | — | — |
| stmt_76 | StmtNode | store | 0x627bbc | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015f, 8), (register, 0x4008, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x627bbc | 39 |
| expr_79 | ExprNode | (unique, 0x73e00, 8) (register, 0x4040, 8), (const, 0x1a, 8), (const, 0x2, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x627bbc | 40 |
| expr_81 | ExprNode | (unique, 0x10000157, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x627bbc | 41 |
| expr_83 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x73e00, 8) | — | — |
| stmt_84 | StmtNode | store | 0x627bc4 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x627bc4 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4040, 8), (const, 0x24, 8), (const, 0x2, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x627bc4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000107, 8) (register, 0x4040, 8), (const, 0x25, 8), (const, 0x2, 8) | — | — |
| stmt_90 | StmtNode | store | 0x627bc4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000107, 8), (const, 0x3f80, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x627bcc | 46 |
| expr_93 | ExprNode | (unique, 0x74f00, 2) (unique, 0x10000050, 2), (const, 0x3, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x627bd0 | 47 |
| expr_95 | ExprNode | (register, 0x105, 1) (unique, 0x10000167, 2), (const, 0xfffe, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x627bd0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000167, 2) (unique, 0x4a500, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x627bd4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000169, 8), (const, 0x59, 8) | — | — |
| stmt_100 | StmtNode | store | 0x627bd4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x627bd4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000056, 2) (unique, 0x10000030, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x627bd4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000005e, 2) (unique, 0x1000001c, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x627bd4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000169, 8) (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x627bd4 | 54 |
| expr_109 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000171, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x627bd8 | 55 |
| expr_111 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x627bd8 | 56 |
| expr_113 | ExprNode | (unique, 0x3c500, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x627bd8 | 57 |
| expr_115 | ExprNode | (unique, 0x3c500, 2) (register, 0x4058, 2), (unique, 0x3c500, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x627bd8 | 58 |
| expr_117 | ExprNode | (register, 0x4058, 2) (const, 0x1, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x627bdc | 59 |
| expr_119 | ExprNode | (unique, 0x7d00, 4) (unique, 0x1000006a, 4), (const, 0x10, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x627bdc | 60 |
| expr_121 | ExprNode | (unique, 0x5a100, 4) (unique, 0x22f00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x627bdc | 61 |
| expr_123 | ExprNode | (unique, 0x1000006a, 4) (unique, 0x3c500, 2) | — | — |
| stmt_124 | StmtNode | store | 0x627be0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x627be0 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x2c, 8), (const, 0x2, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x627be0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000179, 8) (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | store | 0x627be4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0x0, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x627be4 | 66 |
| expr_133 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4040, 8), (const, 0x28, 8), (const, 0x2, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x627be4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000117, 8) (register, 0x4040, 8), (const, 0x29, 8), (const, 0x2, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x627be4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4040, 8), (const, 0x2a, 8), (const, 0x2, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x627be4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000127, 8) (register, 0x4040, 8), (const, 0x2b, 8), (const, 0x2, 8) | — | — |
| stmt_140 | StmtNode | store | 0x627be4 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 2) | — | — |
| stmt_142 | StmtNode | store | 0x627be4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x0, 2) | — | — |
| stmt_144 | StmtNode | store | 0x627be4 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0x0, 2) | — | — |
| stmt_146 | StmtNode | store | 0x627be8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x627be8 | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x26, 8), (const, 0x2, 8) | — | — |
| stmt_150 | StmtNode | store | 0x627bec | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x627bec | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x22, 8), (const, 0x2, 8) | — | — |
| stmt_154 | StmtNode | return | 0x627bf0 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x627bf0 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (unique, 0x5a100, 4) | — | — |
| stmt_158 | StmtNode | return | 0x627bf8 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x627bf8 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x627b70 | (register, 0x4048, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4048, 4) | (const, 0xffffffff, 4) | inferred |
| 1 | 0x627b74 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xd21518, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xd21518, 8) | inferred |
| 2 | 0x627b74 | (register, 0x4040, 8) = ptradd((unique, 0x1000006f, 8), (const, 0xf0, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x1000006f, 8), (const, 0xf0, 8), (const, 0x2, 8) | inferred |
| 3 | 0x627b74 | (unique, 0x1000012f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000012f, 8) | (register, 0x4040, 8) | inferred |
| 4 | 0x627b78 | (unique, 0x1000014f, 8) = (unique, 0x10000147, 8) + (const, 0x59, 8) | (unique, 0x1000014f, 8) | (unique, 0x10000147, 8), (const, 0x59, 8) | exact |
| 5 | 0x627b78 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 6 | 0x627b78 | (unique, 0x1000013f, 8) = phi((unique, 0x1000012f, 8), (unique, 0x10000137, 8)) | (unique, 0x1000013f, 8) | (unique, 0x1000012f, 8), (unique, 0x10000137, 8) | inferred |
| 7 | 0x627b78 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 8 | 0x627b78 | (register, 0x4040, 8) = copy((unique, 0x1000013f, 8)) | (register, 0x4040, 8) | (unique, 0x1000013f, 8) | inferred |
| 9 | 0x627b78 | (unique, 0x10000147, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000147, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x627b78 | (unique, 0xcb00, 8) = cast((unique, 0x1000014f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000014f, 8) | inferred |
| 11 | 0x627b7c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 12 | 0x627b84 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x2, 8) | inferred |
| 13 | 0x627b88 | (unique, 0x1d00, 1) = int_less((const, 0xf9, 4), (unique, 0x22f00, 4)) | (unique, 0x1d00, 1) | (const, 0xf9, 4), (unique, 0x22f00, 4) | inferred |
| 14 | 0x627b88 | if ((unique, 0x1d00, 1)) goto (ram, 0x627b90, 1) |  | (ram, 0x627b90, 1), (unique, 0x1d00, 1) | inferred |
| 15 | 0x627b8c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000003e, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000003e, 2), (const, 0x0, 2) | inferred |
| 16 | 0x627b8c | if ((unique, 0x30c00, 1)) goto (ram, 0x627b78, 1) |  | (ram, 0x627b78, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x627b8c | (unique, 0x1000003c, 2) = int_right((unique, 0x4d600, 2), (const, 0x1, 4)) | (unique, 0x1000003c, 2) | (unique, 0x4d600, 2), (const, 0x1, 4) | inferred |
| 18 | 0x627b8c | (unique, 0x1000003e, 2) = int_and((unique, 0x1000003c, 2), (const, 0x1, 2)) | (unique, 0x1000003e, 2) | (unique, 0x1000003c, 2), (const, 0x1, 2) | inferred |
| 19 | 0x627b8c | (unique, 0x10000137, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000137, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x627b94 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0xfa, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0xfa, 4) | inferred |
| 21 | 0x627b94 | if ((unique, 0x1d00, 1)) goto (ram, 0x627bf4, 1) |  | (ram, 0x627bf4, 1), (unique, 0x1d00, 1) | inferred |
| 22 | 0x627b98 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | exact |
| 23 | 0x627b9c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 24 | 0x627b9c | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x22, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x22, 8), (const, 0x2, 8) | inferred |
| 25 | 0x627ba4 | (register, 0x4060, 4) = copy((const, 0x7, 4)) | (register, 0x4060, 4) | (const, 0x7, 4) | inferred |
| 26 | 0x627ba8 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 27 | 0x627bac | (unique, 0x1000005c, 2) = int_and((unique, 0x4d600, 2), (const, 0xc000, 2)) | (unique, 0x1000005c, 2) | (unique, 0x4d600, 2), (const, 0xc000, 2) | inferred |
| 28 | 0x627bac | (unique, 0x10000058, 2) = int_or((unique, 0x1000005c, 2), (unique, 0x1000005e, 2)) | (unique, 0x10000058, 2) | (unique, 0x1000005c, 2), (unique, 0x1000005e, 2) | inferred |
| 29 | 0x627bac | (unique, 0x1000001c, 4) = int_left((unique, 0x10000044, 4), (const, 0xa, 4)) | (unique, 0x1000001c, 4) | (unique, 0x10000044, 4), (const, 0xa, 4) | inferred |
| 30 | 0x627bac | (unique, 0x10000044, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x10000044, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 31 | 0x627bb0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 32 | 0x627bb0 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 33 | 0x627bb0 | (unique, 0x3c500, 4) = phi((register, 0x4060, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4060, 4), (unique, 0x3c500, 4) | inferred |
| 34 | 0x627bb8 | (unique, 0x10000050, 2) = int_or((unique, 0x10000058, 2), (unique, 0x10000056, 2)) | (unique, 0x10000050, 2) | (unique, 0x10000058, 2), (unique, 0x10000056, 2) | inferred |
| 35 | 0x627bb8 | (unique, 0x10000030, 4) = int_left((unique, 0x1000004c, 4), (const, 0x8, 4)) | (unique, 0x10000030, 4) | (unique, 0x1000004c, 4), (const, 0x8, 4) | inferred |
| 36 | 0x627bb8 | (unique, 0x1000004c, 4) = int_and((register, 0x4018, 4), (const, 0x3, 4)) | (unique, 0x1000004c, 4) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 37 | 0x627bbc | *((unique, 0x10000157, 8)) = (unique, 0x3c500, 4) |  | (const, 0x1b1, 4), (unique, 0x10000157, 8), (unique, 0x3c500, 4) | exact |
| 38 | 0x627bbc | *((unique, 0x1000015f, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015f, 8), (register, 0x4008, 4) | exact |
| 39 | 0x627bbc | (unique, 0x73e00, 8) = ptradd((register, 0x4040, 8), (const, 0x1a, 8), (const, 0x2, 8)) | (unique, 0x73e00, 8) | (register, 0x4040, 8), (const, 0x1a, 8), (const, 0x2, 8) | inferred |
| 40 | 0x627bbc | (unique, 0x10000157, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000157, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x627bbc | (unique, 0x1000015f, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x1000015f, 8) | (unique, 0x73e00, 8) | inferred |
| 42 | 0x627bc4 | *((unique, 0x100000ff, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x0, 2) | exact |
| 43 | 0x627bc4 | (unique, 0x100000ff, 8) = ptradd((register, 0x4040, 8), (const, 0x24, 8), (const, 0x2, 8)) | (unique, 0x100000ff, 8) | (register, 0x4040, 8), (const, 0x24, 8), (const, 0x2, 8) | inferred |
| 44 | 0x627bc4 | (unique, 0x10000107, 8) = ptradd((register, 0x4040, 8), (const, 0x25, 8), (const, 0x2, 8)) | (unique, 0x10000107, 8) | (register, 0x4040, 8), (const, 0x25, 8), (const, 0x2, 8) | inferred |
| 45 | 0x627bc4 | *((unique, 0x10000107, 8)) = (const, 0x3f80, 2) |  | (const, 0x1b1, 4), (unique, 0x10000107, 8), (const, 0x3f80, 2) | exact |
| 46 | 0x627bcc | (unique, 0x74f00, 2) = int_or((unique, 0x10000050, 2), (const, 0x3, 2)) | (unique, 0x74f00, 2) | (unique, 0x10000050, 2), (const, 0x3, 2) | inferred |
| 47 | 0x627bd0 | (register, 0x105, 1) = int_less((unique, 0x10000167, 2), (const, 0xfffe, 2)) | (register, 0x105, 1) | (unique, 0x10000167, 2), (const, 0xfffe, 2) | inferred |
| 48 | 0x627bd0 | (unique, 0x10000167, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000167, 2) | (unique, 0x4a500, 2) | inferred |
| 49 | 0x627bd4 | (unique, 0x10000171, 8) = (unique, 0x10000169, 8) + (const, 0x59, 8) | (unique, 0x10000171, 8) | (unique, 0x10000169, 8), (const, 0x59, 8) | exact |
| 50 | 0x627bd4 | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 51 | 0x627bd4 | (unique, 0x10000056, 2) = subpiece((unique, 0x10000030, 4), (const, 0x0, 4)) | (unique, 0x10000056, 2) | (unique, 0x10000030, 4), (const, 0x0, 4) | inferred |
| 52 | 0x627bd4 | (unique, 0x1000005e, 2) = subpiece((unique, 0x1000001c, 4), (const, 0x0, 4)) | (unique, 0x1000005e, 2) | (unique, 0x1000001c, 4), (const, 0x0, 4) | inferred |
| 53 | 0x627bd4 | (unique, 0x10000169, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000169, 8) | (register, 0x4040, 8) | inferred |
| 54 | 0x627bd4 | (unique, 0xcb00, 8) = cast((unique, 0x10000171, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000171, 8) | inferred |
| 55 | 0x627bd8 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 56 | 0x627bd8 | (unique, 0x3c500, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x3c500, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 57 | 0x627bd8 | (unique, 0x3c500, 2) = phi((register, 0x4058, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (register, 0x4058, 2), (unique, 0x3c500, 2) | inferred |
| 58 | 0x627bd8 | (register, 0x4058, 2) = copy((const, 0x1, 2)) | (register, 0x4058, 2) | (const, 0x1, 2) | inferred |
| 59 | 0x627bdc | (unique, 0x7d00, 4) = int_left((unique, 0x1000006a, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (unique, 0x1000006a, 4), (const, 0x10, 4) | inferred |
| 60 | 0x627bdc | (unique, 0x5a100, 4) = int_or((unique, 0x22f00, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x22f00, 4), (unique, 0x7d00, 4) | inferred |
| 61 | 0x627bdc | (unique, 0x1000006a, 4) = int_zext((unique, 0x3c500, 2)) | (unique, 0x1000006a, 4) | (unique, 0x3c500, 2) | inferred |
| 62 | 0x627be0 | *((unique, 0x10000179, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0x0, 1) | exact |
| 63 | 0x627be0 | (unique, 0xbc00, 8) = ptradd((register, 0x4040, 8), (const, 0x2c, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8), (const, 0x2, 8) | inferred |
| 64 | 0x627be0 | (unique, 0x10000179, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000179, 8) | (unique, 0xbc00, 8) | inferred |
| 65 | 0x627be4 | *((unique, 0x1000010f, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0x0, 2) | exact |
| 66 | 0x627be4 | (unique, 0x1000010f, 8) = ptradd((register, 0x4040, 8), (const, 0x28, 8), (const, 0x2, 8)) | (unique, 0x1000010f, 8) | (register, 0x4040, 8), (const, 0x28, 8), (const, 0x2, 8) | inferred |
| 67 | 0x627be4 | (unique, 0x10000117, 8) = ptradd((register, 0x4040, 8), (const, 0x29, 8), (const, 0x2, 8)) | (unique, 0x10000117, 8) | (register, 0x4040, 8), (const, 0x29, 8), (const, 0x2, 8) | inferred |
| 68 | 0x627be4 | (unique, 0x1000011f, 8) = ptradd((register, 0x4040, 8), (const, 0x2a, 8), (const, 0x2, 8)) | (unique, 0x1000011f, 8) | (register, 0x4040, 8), (const, 0x2a, 8), (const, 0x2, 8) | inferred |
| 69 | 0x627be4 | (unique, 0x10000127, 8) = ptradd((register, 0x4040, 8), (const, 0x2b, 8), (const, 0x2, 8)) | (unique, 0x10000127, 8) | (register, 0x4040, 8), (const, 0x2b, 8), (const, 0x2, 8) | inferred |
| 70 | 0x627be4 | *((unique, 0x10000117, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 2) | exact |
| 71 | 0x627be4 | *((unique, 0x1000011f, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000011f, 8), (const, 0x0, 2) | exact |
| 72 | 0x627be4 | *((unique, 0x10000127, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0x0, 2) | exact |
| 73 | 0x627be8 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 74 | 0x627be8 | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x26, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x26, 8), (const, 0x2, 8) | inferred |
| 75 | 0x627bec | *((unique, 0xbe00, 8)) = (unique, 0x3c500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2) | exact |
| 76 | 0x627bec | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x22, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x22, 8), (const, 0x2, 8) | inferred |
| 77 | 0x627bf0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 78 | 0x627bf0 | (register, 0x4000, 4) = copy((unique, 0x5a100, 4)) | (register, 0x4000, 4) | (unique, 0x5a100, 4) | inferred |
| 79 | 0x627bf8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 80 | 0x627bf8 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x627b68\n0x627b74"]
    BB1["Block 1\n0x627b78\n0x627b88"]
    BB2["Block 2\n0x627b8c\n0x627b8c"]
    BB3["Block 3\n0x627b90\n0x627b94"]
    BB4["Block 4\n0x627bf4\n0x627bf8"]
    BB5["Block 5\n0x627b98\n0x627bb0"]
    BB6["Block 6\n0x627bb0\n0x627bb0"]
    BB7["Block 7\n0x627bb0\n0x627bd8"]
    BB8["Block 8\n0x627bd8\n0x627bd8"]
    BB9["Block 9\n0x627bd8\n0x627bf0"]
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
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x627b68 | 0x627b74 | 0 | 1 |
| 1 | 0x627b78 | 0x627b88 | 2 | 2 |
| 2 | 0x627b8c | 0x627b8c | 1 | 2 |
| 3 | 0x627b90 | 0x627b94 | 2 | 2 |
| 4 | 0x627bf4 | 0x627bf8 | 1 | 0 |
| 5 | 0x627b98 | 0x627bb0 | 1 | 2 |
| 6 | 0x627bb0 | 0x627bb0 | 1 | 1 |
| 7 | 0x627bb0 | 0x627bd8 | 2 | 2 |
| 8 | 0x627bd8 | 0x627bd8 | 1 | 1 |
| 9 | 0x627bd8 | 0x627bf0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x627b68\n0x627b77"]
    BB1["Block 1\n0x627b78\n0x627b8b"]
    BB2["Block 2\n0x627b8c\n0x627b8f"]
    BB3["Block 3\n0x627b90\n0x627b97"]
    BB4["Block 4\n0x627b98\n0x627bf3"]
    BB5["Block 5\n0x627bf4\n0x627bfb"]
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
| 0 | 0x627b68 | 0x627b77 | 4 |
| 1 | 0x627b78 | 0x627b8b | 5 |
| 2 | 0x627b8c | 0x627b8f | 1 |
| 3 | 0x627b90 | 0x627b97 | 2 |
| 4 | 0x627b98 | 0x627bf3 | 23 |
| 5 | 0x627bf4 | 0x627bfb | 2 |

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
| parameter | BlpType | eBlipType |
| parameter | nColour | typedef UInt32 dword |
| parameter | IndexInPool | typedef Int32 sdword |
| parameter | pScriptName | Char * |
| parameter | DispFlag | eBlipDisplay |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000157, 8) |
| global_write | addr: (unique, 0x1000015f, 8) |
| global_write | addr: (unique, 0x100000ff, 8) |
| global_write | addr: (unique, 0x10000107, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000179, 8) |
| global_write | addr: (unique, 0x1000010f, 8) |
| global_write | addr: (unique, 0x10000117, 8) |
| global_write | addr: (unique, 0x1000011f, 8) |
| global_write | addr: (unique, 0x10000127, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetEntityBlip["SetEntityBlip"]
    SetEntityBlip_caller["SetEntityBlip"]
    SetEntityBlip_caller --> SetEntityBlip
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetEntityBlip` | `CRadar` | `0x31cde0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f7a0` | — | — | DATA | No | Yes |
| `0x31cdec` | CRadar::SetEntityBlip | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a498` | — | — | INDIRECTION | No | Yes |
| `0x8d7a58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CRadar::SetEntityBlip | CRadar | DATA | Yes | Yes |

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

