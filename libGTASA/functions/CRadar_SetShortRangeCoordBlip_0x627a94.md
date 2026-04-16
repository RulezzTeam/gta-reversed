# Function: `SetShortRangeCoordBlip`

> **Qualified Name:** `CRadar::SetShortRangeCoordBlip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x627a94` |
| **Signature** | `int32 SetShortRangeCoordBlip(CRadar * this, eBlipType BlpType, CVector vecPosition, UInt32 nColour, eBlipDisplay DispFlag, Char * pScriptName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x627a94` .. `0x627b67` |

## Function Metadata

**Comment:**

Radar.cpp:2135
DWARF DIE: b2be86
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x627a94
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: int32 SetShortRangeCoordBlip(CRadar * this, eBlipType BlpType, CVector vecPosition, UInt32 nColour, eBlipDisplay DispFlag, Char * pScriptName)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: Char * | Char
 * TYPE: ulong | ulong
 * TYPE: Int16 * | Int16
 * TYPE: ushort | ushort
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
 * TYPE: eBlipType | eBlipType
 * TYPE: CRadar * | CRadar
 * TYPE: eBlipDisplay | eBlipDisplay
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: uint | uint
 */

/* Radar.cpp:2135
   DWARF DIE: b2be86
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 __thiscall
CRadar::SetShortRangeCoordBlip
          (CRadar *this,eBlipType BlpType,CVector vecPosition,UInt32 nColour,eBlipDisplay DispFlag,
          Char *pScriptName)

{
  ushort uVar1;
  uint uVar2;
  Int16 *pIVar3;
  Int16 *pIVar4;
  ulong uVar5;
  ushort uVar6;
  
                    /* Unresolved local var: Int32 UniqueIndex@[???]
                       Unresolved local var: Int32 ActualIndex@[???] */
  uVar5 = 0xffffffffffffffff;
  pIVar3 = MapLegendList + 0xf0;
  do {
    pIVar4 = pIVar3;
                    /* Begin: inline int32 SetCoordBlip(eBlipType BlpType, CVector vecPosition,
                       UInt32 nColour, eBlipDisplay DispFlag, Char * pScriptName)
                       Unresolved local var: UInt32 Index@[???] */
    uVar6 = *(ushort *)((long)pIVar4 + 0x59);
    uVar5 = uVar5 + 1;
    pIVar3 = pIVar4 + 0x18;
    if (0xf9 < uVar5) break;
  } while ((uVar6 >> 1 & 1) != 0);
  if (0xf9 < uVar5) {
    return -1;
  }
                    /* Begin: inline int32 GetNewUniqueBlipIndex(int32 ArrayIndex)
                       Unresolved local var: int32 UniqueId@[???] */
  uVar1 = pIVar4[0x22];
  pIVar3[0] = 8;
  pIVar3[1] = 0;
  pIVar3[2] = 0;
  pIVar3[3] = 0;
  pIVar4[0x24] = 0;
  pIVar4[0x25] = 0x3f80;
  *(ushort *)((long)pIVar4 + 0x59) =
       (ushort)((nColour & 3) << 8) | (ushort)(((uint)this & 0xf) << 10) | uVar6 & 0xc000 | 3;
  uVar6 = 1;
  if (uVar1 < 0xfffe) {
    uVar6 = uVar1 + 1;
  }
  uVar2 = (uint)uVar5 | (uint)uVar6 << 0x10;
  *(RwReal *)(pIVar4 + 0x1c) = vecPosition.super_RwV3d.x;
  *(RwReal *)(pIVar4 + 0x1e) = vecPosition.super_RwV3d.y;
  *(RwReal *)(pIVar4 + 0x20) = vecPosition.super_RwV3d.z;
  *(undefined1 *)(pIVar4 + 0x2c) = 0;
  pIVar4[0x28] = 0;
  pIVar4[0x29] = 0;
  pIVar4[0x2a] = 0;
  pIVar4[0x2b] = 0;
  pIVar4[0x26] = 1;
  pIVar4[0x22] = uVar6;
  if (uVar2 != 0xffffffff) {
                    /* Begin: inline int32 GetActualBlipArrayIndex(int32 Index)
                       Unresolved local var: UInt32 ReferenceIndexOfThisBlip@[???] */
    if (uVar2 >> 0x10 == (uint)(ushort)pIVar4[0x22]) {
      if ((*(byte *)((long)pIVar4 + 0x59) & 2) == 0) {
        uVar5 = 0xffffffffffffffff;
      }
    }
    else {
      uVar5 = 0xffffffffffffffff;
    }
    *(ushort *)&ms_RadarTrace[uVar5].field_0x29 = *(ushort *)&ms_RadarTrace[uVar5].field_0x29 | 4;
  }
  return uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x627a94` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x627a94` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x627a94` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x627a9c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 4 | `0x627aa0` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0xd21518, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x627aa0` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000075, 8), (const, 0xf0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x627aa0` | **COPY** | `(unique, 0x100001ae, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 7 | `0x627aa4` | **INT_ADD** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001c6, 8), (const, 0x59, 8)` | Integer addition |
| 8 | `0x627aa4` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 9 | `0x627aa4` | **MULTIEQUAL** | `(unique, 0x100001be, 8)` | `(unique, 0x100001ae, 8), (unique, 0x100001b6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x627aa4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x627aa4` | **COPY** | `(register, 0x4048, 8)` | `(unique, 0x100001be, 8)` | Direct copy/assignment of a value |
| 12 | `0x627aa4` | **CAST** | `(unique, 0x100001c6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 13 | `0x627aa4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001ce, 8)` | Type cast without changing bit representation |
| 14 | `0x627aa8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x627ab0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x18, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x627ab4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xf9, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 17 | `0x627ab4` | **CBRANCH** | `` | `(ram, 0x627abc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x627ab8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003e, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 19 | `0x627ab8` | **CBRANCH** | `` | `(ram, 0x627aa4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x627ab8` | **INT_RIGHT** | `(unique, 0x1000003c, 2)` | `(unique, 0x4d600, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x627ab8` | **INT_AND** | `(unique, 0x1000003e, 2)` | `(unique, 0x1000003c, 2), (const, 0x1, 2)` | Bitwise AND |
| 22 | `0x627ab8` | **COPY** | `(unique, 0x100001b6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 23 | `0x627ac0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xf9, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 24 | `0x627ac0` | **CBRANCH** | `` | `(ram, 0x627b44, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x627ac4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 26 | `0x627ac4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x22, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x627ac8` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000045, 4), (const, 0x8, 4)` | Left bit shift |
| 28 | `0x627ac8` | **INT_AND** | `(unique, 0x10000045, 4)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Bitwise AND |
| 29 | `0x627acc` | **INT_AND** | `(unique, 0x10000057, 2)` | `(unique, 0x4d600, 2), (const, 0xc000, 2)` | Bitwise AND |
| 30 | `0x627ad4` | **INT_OR** | `(unique, 0x1000005b, 2)` | `(unique, 0x10000069, 2), (unique, 0x10000067, 2)` | Bitwise OR |
| 31 | `0x627ad4` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x627ad4` | **INT_LEFT** | `(unique, 0x1000002c, 4)` | `(unique, 0x1000004d, 4), (const, 0xa, 4)` | Left bit shift |
| 33 | `0x627ad4` | **INT_AND** | `(unique, 0x1000004d, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 34 | `0x627ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8), (const, 0x8, 2)` | Store value to memory address |
| 35 | `0x627ad8` | **PTRADD** | `(unique, 0x1000015e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x627ad8` | **PTRADD** | `(unique, 0x10000166, 8)` | `(unique, 0x23700, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x627ad8` | **PTRADD** | `(unique, 0x1000016e, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x627ad8` | **PTRADD** | `(unique, 0x10000176, 8)` | `(unique, 0x23700, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x627ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000166, 8), (const, 0x0, 2)` | Store value to memory address |
| 40 | `0x627ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x0, 2)` | Store value to memory address |
| 41 | `0x627ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 2)` | Store value to memory address |
| 42 | `0x627ae0` | **INT_OR** | `(unique, 0x10000051, 2)` | `(unique, 0x1000005b, 2), (unique, 0x10000057, 2)` | Bitwise OR |
| 43 | `0x627ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x0, 2)` | Store value to memory address |
| 44 | `0x627ae8` | **PTRADD** | `(unique, 0x1000017e, 8)` | `(register, 0x4048, 8), (const, 0x24, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x627ae8` | **PTRADD** | `(unique, 0x10000186, 8)` | `(register, 0x4048, 8), (const, 0x25, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x627ae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x3f80, 2)` | Store value to memory address |
| 47 | `0x627af0` | **INT_OR** | `(unique, 0x74f00, 2)` | `(unique, 0x10000051, 2), (const, 0x3, 2)` | Bitwise OR |
| 48 | `0x627af4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Unsigned integer less-than (<) |
| 49 | `0x627af8` | **INT_ADD** | `(unique, 0x100001de, 8)` | `(unique, 0x100001d6, 8), (const, 0x59, 8)` | Integer addition |
| 50 | `0x627af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2)` | Store value to memory address |
| 51 | `0x627af8` | **SUBPIECE** | `(unique, 0x10000067, 2)` | `(unique, 0x1000002c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x627af8` | **SUBPIECE** | `(unique, 0x10000069, 2)` | `(unique, 0x7f400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x627af8` | **CAST** | `(unique, 0x100001d6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 54 | `0x627af8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001de, 8)` | Type cast without changing bit representation |
| 55 | `0x627afc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 56 | `0x627afc` | **INT_ADD** | `(unique, 0x3c500, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 57 | `0x627afc` | **MULTIEQUAL** | `(unique, 0x3c500, 2)` | `(register, 0x4060, 2), (unique, 0x3c500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x627afc` | **COPY** | `(register, 0x4060, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 59 | `0x627b00` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x1000006e, 4), (const, 0x10, 4)` | Left bit shift |
| 60 | `0x627b00` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4050, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 61 | `0x627b00` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x627b00` | **INT_ZEXT** | `(unique, 0x1000006e, 4)` | `(unique, 0x3c500, 2)` | Zero-extend integer to a larger bit-width |
| 63 | `0x627b04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 64 | `0x627b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8), (register, 0x5000, 4)` | Store value to memory address |
| 65 | `0x627b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8), (register, 0x5020, 4)` | Store value to memory address |
| 66 | `0x627b08` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4048, 8), (const, 0x1e, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x627b08` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x1c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x627b08` | **CAST** | `(unique, 0x100001e6, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 69 | `0x627b08` | **CAST** | `(unique, 0x100001ee, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 70 | `0x627b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8), (register, 0x5040, 4)` | Store value to memory address |
| 71 | `0x627b0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x20, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x627b0c` | **CAST** | `(unique, 0x100001f6, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 73 | `0x627b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x627b10` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x627b10` | **CAST** | `(unique, 0x100001fe, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 76 | `0x627b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x0, 2)` | Store value to memory address |
| 77 | `0x627b14` | **PTRADD** | `(unique, 0x1000018e, 8)` | `(register, 0x4048, 8), (const, 0x28, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x627b14` | **PTRADD** | `(unique, 0x10000196, 8)` | `(register, 0x4048, 8), (const, 0x29, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x627b14` | **PTRADD** | `(unique, 0x1000019e, 8)` | `(register, 0x4048, 8), (const, 0x2a, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x627b14` | **PTRADD** | `(unique, 0x100001a6, 8)` | `(register, 0x4048, 8), (const, 0x2b, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x627b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000196, 8), (const, 0x0, 2)` | Store value to memory address |
| 82 | `0x627b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 2)` | Store value to memory address |
| 83 | `0x627b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x0, 2)` | Store value to memory address |
| 84 | `0x627b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 85 | `0x627b18` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x26, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x627b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2)` | Store value to memory address |
| 87 | `0x627b1c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x22, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x627b20` | **CBRANCH** | `` | `(ram, 0x627b64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x627b24` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 90 | `0x627b24` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x22, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x627b28` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x5a100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x627b2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 93 | `0x627b2c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x10000206, 2)` | Zero-extend integer to a larger bit-width |
| 94 | `0x627b2c` | **CAST** | `(unique, 0x10000206, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 95 | `0x627b30` | **CBRANCH** | `` | `(ram, 0x627b4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x627b34` | **INT_ADD** | `(unique, 0x10000210, 8)` | `(unique, 0x10000208, 8), (const, 0x59, 8)` | Integer addition |
| 97 | `0x627b34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x627b34` | **CAST** | `(unique, 0x10000208, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 99 | `0x627b34` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000210, 8)` | Type cast without changing bit representation |
| 100 | `0x627b38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000040, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 101 | `0x627b38` | **INT_AND** | `(unique, 0x10000040, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise AND |
| 102 | `0x627b3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x627b3c` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 104 | `0x627b48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 105 | `0x627b48` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 106 | `0x627b4c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 107 | `0x627b50` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x627b58` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000218, 8)` | Load value from memory address |
| 109 | `0x627b58` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x627b58` | **PTRADD** | `(unique, 0x100000e5, 8)` | `(unique, 0x1000007d, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x627b58` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000e5, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x627b58` | **CAST** | `(unique, 0x10000218, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 113 | `0x627b5c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4d600, 2), (const, 0x4, 2)` | Bitwise OR |
| 114 | `0x627b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000220, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 115 | `0x627b60` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0xd21728, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x627b60` | **PTRADD** | `(unique, 0x100000f5, 8)` | `(unique, 0x1000008d, 8), (register, 0x4048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x627b60` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000f5, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x627b60` | **CAST** | `(unique, 0x10000220, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 119 | `0x627b64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 120 | `0x627b64` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |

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
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pScriptName | (register, 0x4020, 8) | ? | — | — | — | — |
| uVar5 | (unique, 0x23700, 8) | ? | — | 11 | 292 | 281 |
| uVar5 | (unique, 0x3d000, 8) | ? | — | 177 | 287 | 110 |
| uVar5 | (register, 0x4048, 8) | ? | — | 287 | 395 | 108 |
| uVar5 | (register, 0x4048, 8) | ? | — | 195 | 287 | 92 |
| uVar5 | (register, 0x4050, 8) | ? | — | 11 | 292 | 281 |
| uVar5 | (register, 0x4050, 8) | ? | — | 3 | 292 | 289 |
| pIVar4 | (register, 0x4048, 8) | ? | — | 398 | 438 | 40 |
| uVar6 | (unique, 0x3c500, 2) | ? | — | 146 | 375 | 229 |
| uVar6 | (unique, 0x3c500, 2) | ? | — | 372 | 373 | 1 |
| uVar6 | (unique, 0x4d600, 2) | ? | — | 6 | 349 | 343 |
| uVar6 | (register, 0x4060, 2) | ? | — | 373 | 374 | 1 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 54 | 372 | 318 |
| vecPosition | (VARIABLE, 0x0, 12) | ? | — | 202 | 205 | 3 |
| BlpType | (register, 0x4008, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 272 | 272 | 0 |
| DispFlag | (register, 0x4018, 4) | ? | — | — | — | — |
| pIVar3 | (unique, 0x23700, 8) | ? | — | 398 | 427 | 29 |
| pIVar3 | (unique, 0x100001ae, 8) | ? | — | 289 | 426 | 137 |
| pIVar3 | (unique, 0x100001b6, 8) | ? | — | 289 | 427 | 138 |
| pIVar3 | (unique, 0x100001be, 8) | ? | — | 289 | 428 | 139 |
| nColour | (register, 0x4010, 4) | ? | — | 353 | 353 | 0 |
| uVar2 | (unique, 0x5a100, 4) | ? | — | 116 | 277 | 161 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pScriptName | Char * | 1 |
| vecPosition | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| BlpType | eBlipType | 1 |
| this | CRadar * | 1 |
| DispFlag | eBlipDisplay | 1 |
| nColour | typedef UInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x4048, 8) | 0x627b50 | PTRADD@0x627b58, PTRADD@0x627b60 |
| uVar5 | (register, 0x4050, 8) | 0x627aa4 | INT_ADD@0x627aa8 |
| uVar6 | (unique, 0x3c500, 2) | 0x627afc | INT_ZEXT@0x627b00, STORE@0x627b1c |
| pIVar3 | (unique, 0x100001be, 8) | 0x627aa4 | COPY@0x627aa4 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 70

## Decompiler AST

Nodes: 257 | Edges: 256

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x627a94 | — |
| block_1 | BlockNode | B1 | 0x627aa4 | — |
| block_2 | BlockNode | B2 | 0x627ab8 | — |
| block_3 | BlockNode | B3 | 0x627abc | — |
| block_4 | BlockNode | B4 | 0x627ac4 | — |
| block_5 | BlockNode | B5 | 0x627afc | — |
| block_6 | BlockNode | B6 | 0x627afc | — |
| block_7 | BlockNode | B7 | 0x627b24 | — |
| block_8 | BlockNode | B8 | 0x627b4c | — |
| block_9 | BlockNode | B9 | 0x627b34 | — |
| block_10 | BlockNode | B10 | 0x627b3c | — |
| block_11 | BlockNode | B11 | 0x627b50 | — |
| block_12 | BlockNode | B12 | 0x627b64 | — |
| block_13 | BlockNode | B13 | 0x627b44 | — |
| stmt_0 | StmtNode | assignment | 0x627a94 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x627a94 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x627a94 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x627a9c | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x627aa0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0xd21518, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x627aa0 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x10000075, 8), (const, 0xf0, 8), (const, 0x2, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x627aa0 | 6 |
| expr_13 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x627aa4 | 7 |
| expr_15 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001c6, 8), (const, 0x59, 8) | — | — |
| stmt_16 | StmtNode | load | 0x627aa4 | 8 |
| expr_17 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x627aa4 | 9 |
| expr_19 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100001ae, 8), (unique, 0x100001b6, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x627aa4 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x627aa4 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x100001be, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x627aa4 | 12 |
| expr_25 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x627aa4 | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001ce, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x627aa8 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x627ab0 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x18, 8), (const, 0x2, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x627ab4 | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (const, 0xf9, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x627ab4 | 17 |
| expr_35 | ExprNode | None (ram, 0x627abc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x627ab8 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003e, 2), (const, 0x0, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x627ab8 | 19 |
| expr_39 | ExprNode | None (ram, 0x627aa4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x627ab8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003c, 2) (unique, 0x4d600, 2), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x627ab8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000003e, 2) (unique, 0x1000003c, 2), (const, 0x1, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x627ab8 | 22 |
| expr_45 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x627ac0 | 23 |
| expr_47 | ExprNode | (unique, 0x1d00, 1) (const, 0xf9, 8), (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x627ac0 | 24 |
| expr_49 | ExprNode | None (ram, 0x627b44, 1), (unique, 0x1d00, 1) | — | — |
| stmt_50 | StmtNode | load | 0x627ac4 | 25 |
| expr_51 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x627ac4 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x22, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x627ac8 | 27 |
| expr_55 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000045, 4), (const, 0x8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x627ac8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000045, 4) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x627acc | 29 |
| expr_59 | ExprNode | (unique, 0x10000057, 2) (unique, 0x4d600, 2), (const, 0xc000, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x627ad4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000005b, 2) (unique, 0x10000069, 2), (unique, 0x10000067, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x627ad4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x627ad4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000002c, 4) (unique, 0x1000004d, 4), (const, 0xa, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x627ad4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000004d, 4) (register, 0x4000, 4), (const, 0xf, 4) | — | — |
| stmt_68 | StmtNode | store | 0x627ad8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015e, 8), (const, 0x8, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x627ad8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x2, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x627ad8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000166, 8) (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x627ad8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x23700, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x627ad8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000176, 8) (unique, 0x23700, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_78 | StmtNode | store | 0x627ad8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000166, 8), (const, 0x0, 2) | — | — |
| stmt_80 | StmtNode | store | 0x627ad8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x0, 2) | — | — |
| stmt_82 | StmtNode | store | 0x627ad8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x627ae0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000051, 2) (unique, 0x1000005b, 2), (unique, 0x10000057, 2) | — | — |
| stmt_86 | StmtNode | store | 0x627ae8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x0, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x627ae8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4048, 8), (const, 0x24, 8), (const, 0x2, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x627ae8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000186, 8) (register, 0x4048, 8), (const, 0x25, 8), (const, 0x2, 8) | — | — |
| stmt_92 | StmtNode | store | 0x627ae8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x3f80, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x627af0 | 47 |
| expr_95 | ExprNode | (unique, 0x74f00, 2) (unique, 0x10000051, 2), (const, 0x3, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x627af4 | 48 |
| expr_97 | ExprNode | (register, 0x105, 1) (unique, 0x4a500, 2), (const, 0xfffe, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x627af8 | 49 |
| expr_99 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100001d6, 8), (const, 0x59, 8) | — | — |
| stmt_100 | StmtNode | store | 0x627af8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x627af8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000067, 2) (unique, 0x1000002c, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x627af8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000069, 2) (unique, 0x7f400, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x627af8 | 53 |
| expr_107 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4048, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x627af8 | 54 |
| expr_109 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001de, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x627afc | 55 |
| expr_111 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x627afc | 56 |
| expr_113 | ExprNode | (unique, 0x3c500, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x627afc | 57 |
| expr_115 | ExprNode | (unique, 0x3c500, 2) (register, 0x4060, 2), (unique, 0x3c500, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x627afc | 58 |
| expr_117 | ExprNode | (register, 0x4060, 2) (const, 0x1, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x627b00 | 59 |
| expr_119 | ExprNode | (unique, 0x7d00, 4) (unique, 0x1000006e, 4), (const, 0x10, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x627b00 | 60 |
| expr_121 | ExprNode | (unique, 0x5a100, 4) (register, 0x4050, 4), (unique, 0x7d00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x627b00 | 61 |
| expr_123 | ExprNode | (register, 0x4050, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x627b00 | 62 |
| expr_125 | ExprNode | (unique, 0x1000006e, 4) (unique, 0x3c500, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x627b04 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x5a100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_128 | StmtNode | store | 0x627b08 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e6, 8), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | store | 0x627b08 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ee, 8), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x627b08 | 66 |
| expr_133 | ExprNode | (unique, 0x282500, 8) (register, 0x4048, 8), (const, 0x1e, 8), (const, 0x2, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x627b08 | 67 |
| expr_135 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x1c, 8), (const, 0x2, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x627b08 | 68 |
| expr_137 | ExprNode | (unique, 0x100001e6, 8) (unique, 0xef00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x627b08 | 69 |
| expr_139 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x282500, 8) | — | — |
| stmt_140 | StmtNode | store | 0x627b0c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f6, 8), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x627b0c | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x20, 8), (const, 0x2, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x627b0c | 72 |
| expr_145 | ExprNode | (unique, 0x100001f6, 8) (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | store | 0x627b10 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fe, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x627b10 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x2c, 8), (const, 0x2, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x627b10 | 75 |
| expr_151 | ExprNode | (unique, 0x100001fe, 8) (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | store | 0x627b14 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x0, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x627b14 | 77 |
| expr_155 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4048, 8), (const, 0x28, 8), (const, 0x2, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x627b14 | 78 |
| expr_157 | ExprNode | (unique, 0x10000196, 8) (register, 0x4048, 8), (const, 0x29, 8), (const, 0x2, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x627b14 | 79 |
| expr_159 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4048, 8), (const, 0x2a, 8), (const, 0x2, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x627b14 | 80 |
| expr_161 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4048, 8), (const, 0x2b, 8), (const, 0x2, 8) | — | — |
| stmt_162 | StmtNode | store | 0x627b14 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000196, 8), (const, 0x0, 2) | — | — |
| stmt_164 | StmtNode | store | 0x627b14 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 2) | — | — |
| stmt_166 | StmtNode | store | 0x627b14 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x0, 2) | — | — |
| stmt_168 | StmtNode | store | 0x627b18 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x627b18 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x26, 8), (const, 0x2, 8) | — | — |
| stmt_172 | StmtNode | store | 0x627b1c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x627b1c | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x22, 8), (const, 0x2, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x627b20 | 88 |
| expr_177 | ExprNode | None (ram, 0x627b64, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | load | 0x627b24 | 89 |
| expr_179 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x627b24 | 90 |
| expr_181 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x22, 8), (const, 0x2, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x627b28 | 91 |
| expr_183 | ExprNode | (unique, 0x50c00, 4) (unique, 0x5a100, 4), (const, 0x10, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x627b2c | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x50c00, 4), (register, 0x4058, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x627b2c | 93 |
| expr_187 | ExprNode | (register, 0x4058, 4) (unique, 0x10000206, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x627b2c | 94 |
| expr_189 | ExprNode | (unique, 0x10000206, 2) (unique, 0x4a500, 2) | — | — |
| stmt_190 | StmtNode | branch | 0x627b30 | 95 |
| expr_191 | ExprNode | None (ram, 0x627b4c, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x627b34 | 96 |
| expr_193 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000208, 8), (const, 0x59, 8) | — | — |
| stmt_194 | StmtNode | load | 0x627b34 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x627b34 | 98 |
| expr_197 | ExprNode | (unique, 0x10000208, 8) (register, 0x4048, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x627b34 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000210, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x627b38 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x10000040, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x627b38 | 101 |
| expr_203 | ExprNode | (unique, 0x10000040, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x627b3c | 102 |
| expr_205 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x627b3c | 103 |
| expr_207 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_208 | StmtNode | return | 0x627b48 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x627b48 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x627b4c | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x627b50 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_216 | StmtNode | load | 0x627b58 | 108 |
| expr_217 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000218, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x627b58 | 109 |
| expr_219 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x627b58 | 110 |
| expr_221 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x1000007d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_222 | StmtNode | assignment | 0x627b58 | 111 |
| expr_223 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000e5, 8), (const, 0x29, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x627b58 | 112 |
| expr_225 | ExprNode | (unique, 0x10000218, 8) (unique, 0xcb00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x627b5c | 113 |
| expr_227 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4d600, 2), (const, 0x4, 2) | — | — |
| stmt_228 | StmtNode | store | 0x627b60 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000220, 8), (unique, 0x59b00, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x627b60 | 115 |
| expr_231 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0xd21728, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x627b60 | 116 |
| expr_233 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x1000008d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_234 | StmtNode | assignment | 0x627b60 | 117 |
| expr_235 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000f5, 8), (const, 0x29, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x627b60 | 118 |
| expr_237 | ExprNode | (unique, 0x10000220, 8) (unique, 0xcb00, 8) | — | — |
| stmt_238 | StmtNode | return | 0x627b64 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x627b64 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (unique, 0x5a100, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x627a94 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x627a94 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x627a94 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x627a9c | (register, 0x4050, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4050, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 4 | 0x627aa0 | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0xd21518, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0xd21518, 8) | inferred |
| 5 | 0x627aa0 | (register, 0x4048, 8) = ptradd((unique, 0x10000075, 8), (const, 0xf0, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (unique, 0x10000075, 8), (const, 0xf0, 8), (const, 0x2, 8) | inferred |
| 6 | 0x627aa0 | (unique, 0x100001ae, 8) = copy((register, 0x4048, 8)) | (unique, 0x100001ae, 8) | (register, 0x4048, 8) | inferred |
| 7 | 0x627aa4 | (unique, 0x100001ce, 8) = (unique, 0x100001c6, 8) + (const, 0x59, 8) | (unique, 0x100001ce, 8) | (unique, 0x100001c6, 8), (const, 0x59, 8) | exact |
| 8 | 0x627aa4 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 9 | 0x627aa4 | (unique, 0x100001be, 8) = phi((unique, 0x100001ae, 8), (unique, 0x100001b6, 8)) | (unique, 0x100001be, 8) | (unique, 0x100001ae, 8), (unique, 0x100001b6, 8) | inferred |
| 10 | 0x627aa4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x627aa4 | (register, 0x4048, 8) = copy((unique, 0x100001be, 8)) | (register, 0x4048, 8) | (unique, 0x100001be, 8) | inferred |
| 12 | 0x627aa4 | (unique, 0x100001c6, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001c6, 8) | (register, 0x4048, 8) | inferred |
| 13 | 0x627aa4 | (unique, 0xcb00, 8) = cast((unique, 0x100001ce, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001ce, 8) | inferred |
| 14 | 0x627aa8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 15 | 0x627ab0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x18, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x18, 8), (const, 0x2, 8) | inferred |
| 16 | 0x627ab4 | (unique, 0x1d00, 1) = int_less((const, 0xf9, 8), (unique, 0x23700, 8)) | (unique, 0x1d00, 1) | (const, 0xf9, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x627ab4 | if ((unique, 0x1d00, 1)) goto (ram, 0x627abc, 1) |  | (ram, 0x627abc, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x627ab8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000003e, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000003e, 2), (const, 0x0, 2) | inferred |
| 19 | 0x627ab8 | if ((unique, 0x30c00, 1)) goto (ram, 0x627aa4, 1) |  | (ram, 0x627aa4, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x627ab8 | (unique, 0x1000003c, 2) = int_right((unique, 0x4d600, 2), (const, 0x1, 4)) | (unique, 0x1000003c, 2) | (unique, 0x4d600, 2), (const, 0x1, 4) | inferred |
| 21 | 0x627ab8 | (unique, 0x1000003e, 2) = int_and((unique, 0x1000003c, 2), (const, 0x1, 2)) | (unique, 0x1000003e, 2) | (unique, 0x1000003c, 2), (const, 0x1, 2) | inferred |
| 22 | 0x627ab8 | (unique, 0x100001b6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001b6, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x627ac0 | (unique, 0x1d00, 1) = int_less((const, 0xf9, 8), (unique, 0x23700, 8)) | (unique, 0x1d00, 1) | (const, 0xf9, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x627ac0 | if ((unique, 0x1d00, 1)) goto (ram, 0x627b44, 1) |  | (ram, 0x627b44, 1), (unique, 0x1d00, 1) | inferred |
| 25 | 0x627ac4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 26 | 0x627ac4 | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0x22, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x22, 8), (const, 0x2, 8) | inferred |
| 27 | 0x627ac8 | (unique, 0x7f400, 4) = int_left((unique, 0x10000045, 4), (const, 0x8, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000045, 4), (const, 0x8, 4) | inferred |
| 28 | 0x627ac8 | (unique, 0x10000045, 4) = int_and((register, 0x4010, 4), (const, 0x3, 4)) | (unique, 0x10000045, 4) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 29 | 0x627acc | (unique, 0x10000057, 2) = int_and((unique, 0x4d600, 2), (const, 0xc000, 2)) | (unique, 0x10000057, 2) | (unique, 0x4d600, 2), (const, 0xc000, 2) | inferred |
| 30 | 0x627ad4 | (unique, 0x1000005b, 2) = int_or((unique, 0x10000069, 2), (unique, 0x10000067, 2)) | (unique, 0x1000005b, 2) | (unique, 0x10000069, 2), (unique, 0x10000067, 2) | inferred |
| 31 | 0x627ad4 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x627ad4 | (unique, 0x1000002c, 4) = int_left((unique, 0x1000004d, 4), (const, 0xa, 4)) | (unique, 0x1000002c, 4) | (unique, 0x1000004d, 4), (const, 0xa, 4) | inferred |
| 33 | 0x627ad4 | (unique, 0x1000004d, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x1000004d, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 34 | 0x627ad8 | *((unique, 0x1000015e, 8)) = (const, 0x8, 2) |  | (const, 0x1b1, 4), (unique, 0x1000015e, 8), (const, 0x8, 2) | exact |
| 35 | 0x627ad8 | (unique, 0x1000015e, 8) = ptradd((unique, 0x23700, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x1000015e, 8) | (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 36 | 0x627ad8 | (unique, 0x10000166, 8) = ptradd((unique, 0x23700, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x10000166, 8) | (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 37 | 0x627ad8 | (unique, 0x1000016e, 8) = ptradd((unique, 0x23700, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x1000016e, 8) | (unique, 0x23700, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 38 | 0x627ad8 | (unique, 0x10000176, 8) = ptradd((unique, 0x23700, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x10000176, 8) | (unique, 0x23700, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 39 | 0x627ad8 | *((unique, 0x10000166, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000166, 8), (const, 0x0, 2) | exact |
| 40 | 0x627ad8 | *((unique, 0x1000016e, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x0, 2) | exact |
| 41 | 0x627ad8 | *((unique, 0x10000176, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 2) | exact |
| 42 | 0x627ae0 | (unique, 0x10000051, 2) = int_or((unique, 0x1000005b, 2), (unique, 0x10000057, 2)) | (unique, 0x10000051, 2) | (unique, 0x1000005b, 2), (unique, 0x10000057, 2) | inferred |
| 43 | 0x627ae8 | *((unique, 0x1000017e, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x0, 2) | exact |
| 44 | 0x627ae8 | (unique, 0x1000017e, 8) = ptradd((register, 0x4048, 8), (const, 0x24, 8), (const, 0x2, 8)) | (unique, 0x1000017e, 8) | (register, 0x4048, 8), (const, 0x24, 8), (const, 0x2, 8) | inferred |
| 45 | 0x627ae8 | (unique, 0x10000186, 8) = ptradd((register, 0x4048, 8), (const, 0x25, 8), (const, 0x2, 8)) | (unique, 0x10000186, 8) | (register, 0x4048, 8), (const, 0x25, 8), (const, 0x2, 8) | inferred |
| 46 | 0x627ae8 | *((unique, 0x10000186, 8)) = (const, 0x3f80, 2) |  | (const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x3f80, 2) | exact |
| 47 | 0x627af0 | (unique, 0x74f00, 2) = int_or((unique, 0x10000051, 2), (const, 0x3, 2)) | (unique, 0x74f00, 2) | (unique, 0x10000051, 2), (const, 0x3, 2) | inferred |
| 48 | 0x627af4 | (register, 0x105, 1) = int_less((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (register, 0x105, 1) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 49 | 0x627af8 | (unique, 0x100001de, 8) = (unique, 0x100001d6, 8) + (const, 0x59, 8) | (unique, 0x100001de, 8) | (unique, 0x100001d6, 8), (const, 0x59, 8) | exact |
| 50 | 0x627af8 | *((unique, 0xcb00, 8)) = (unique, 0x74f00, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74f00, 2) | exact |
| 51 | 0x627af8 | (unique, 0x10000067, 2) = subpiece((unique, 0x1000002c, 4), (const, 0x0, 4)) | (unique, 0x10000067, 2) | (unique, 0x1000002c, 4), (const, 0x0, 4) | inferred |
| 52 | 0x627af8 | (unique, 0x10000069, 2) = subpiece((unique, 0x7f400, 4), (const, 0x0, 4)) | (unique, 0x10000069, 2) | (unique, 0x7f400, 4), (const, 0x0, 4) | inferred |
| 53 | 0x627af8 | (unique, 0x100001d6, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001d6, 8) | (register, 0x4048, 8) | inferred |
| 54 | 0x627af8 | (unique, 0xcb00, 8) = cast((unique, 0x100001de, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001de, 8) | inferred |
| 55 | 0x627afc | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 56 | 0x627afc | (unique, 0x3c500, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x3c500, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 57 | 0x627afc | (unique, 0x3c500, 2) = phi((register, 0x4060, 2), (unique, 0x3c500, 2)) | (unique, 0x3c500, 2) | (register, 0x4060, 2), (unique, 0x3c500, 2) | inferred |
| 58 | 0x627afc | (register, 0x4060, 2) = copy((const, 0x1, 2)) | (register, 0x4060, 2) | (const, 0x1, 2) | inferred |
| 59 | 0x627b00 | (unique, 0x7d00, 4) = int_left((unique, 0x1000006e, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (unique, 0x1000006e, 4), (const, 0x10, 4) | inferred |
| 60 | 0x627b00 | (unique, 0x5a100, 4) = int_or((register, 0x4050, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x4050, 4), (unique, 0x7d00, 4) | inferred |
| 61 | 0x627b00 | (register, 0x4050, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 62 | 0x627b00 | (unique, 0x1000006e, 4) = int_zext((unique, 0x3c500, 2)) | (unique, 0x1000006e, 4) | (unique, 0x3c500, 2) | inferred |
| 63 | 0x627b04 | (register, 0x108, 1) = int_notequal((unique, 0x5a100, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x5a100, 4), (const, 0xffffffff, 4) | inferred |
| 64 | 0x627b08 | *((unique, 0x100001e6, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e6, 8), (register, 0x5000, 4) | exact |
| 65 | 0x627b08 | *((unique, 0x100001ee, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ee, 8), (register, 0x5020, 4) | exact |
| 66 | 0x627b08 | (unique, 0x282500, 8) = ptradd((register, 0x4048, 8), (const, 0x1e, 8), (const, 0x2, 8)) | (unique, 0x282500, 8) | (register, 0x4048, 8), (const, 0x1e, 8), (const, 0x2, 8) | inferred |
| 67 | 0x627b08 | (unique, 0xef00, 8) = ptradd((register, 0x4048, 8), (const, 0x1c, 8), (const, 0x2, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x1c, 8), (const, 0x2, 8) | inferred |
| 68 | 0x627b08 | (unique, 0x100001e6, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001e6, 8) | (unique, 0xef00, 8) | inferred |
| 69 | 0x627b08 | (unique, 0x100001ee, 8) = cast((unique, 0x282500, 8)) | (unique, 0x100001ee, 8) | (unique, 0x282500, 8) | inferred |
| 70 | 0x627b0c | *((unique, 0x100001f6, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f6, 8), (register, 0x5040, 4) | exact |
| 71 | 0x627b0c | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x20, 8), (const, 0x2, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x20, 8), (const, 0x2, 8) | inferred |
| 72 | 0x627b0c | (unique, 0x100001f6, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001f6, 8) | (unique, 0xc000, 8) | inferred |
| 73 | 0x627b10 | *((unique, 0x100001fe, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fe, 8), (const, 0x0, 1) | exact |
| 74 | 0x627b10 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x2c, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2c, 8), (const, 0x2, 8) | inferred |
| 75 | 0x627b10 | (unique, 0x100001fe, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100001fe, 8) | (unique, 0xbc00, 8) | inferred |
| 76 | 0x627b14 | *((unique, 0x1000018e, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x0, 2) | exact |
| 77 | 0x627b14 | (unique, 0x1000018e, 8) = ptradd((register, 0x4048, 8), (const, 0x28, 8), (const, 0x2, 8)) | (unique, 0x1000018e, 8) | (register, 0x4048, 8), (const, 0x28, 8), (const, 0x2, 8) | inferred |
| 78 | 0x627b14 | (unique, 0x10000196, 8) = ptradd((register, 0x4048, 8), (const, 0x29, 8), (const, 0x2, 8)) | (unique, 0x10000196, 8) | (register, 0x4048, 8), (const, 0x29, 8), (const, 0x2, 8) | inferred |
| 79 | 0x627b14 | (unique, 0x1000019e, 8) = ptradd((register, 0x4048, 8), (const, 0x2a, 8), (const, 0x2, 8)) | (unique, 0x1000019e, 8) | (register, 0x4048, 8), (const, 0x2a, 8), (const, 0x2, 8) | inferred |
| 80 | 0x627b14 | (unique, 0x100001a6, 8) = ptradd((register, 0x4048, 8), (const, 0x2b, 8), (const, 0x2, 8)) | (unique, 0x100001a6, 8) | (register, 0x4048, 8), (const, 0x2b, 8), (const, 0x2, 8) | inferred |
| 81 | 0x627b14 | *((unique, 0x10000196, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000196, 8), (const, 0x0, 2) | exact |
| 82 | 0x627b14 | *((unique, 0x1000019e, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 2) | exact |
| 83 | 0x627b14 | *((unique, 0x100001a6, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001a6, 8), (const, 0x0, 2) | exact |
| 84 | 0x627b18 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 85 | 0x627b18 | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0x26, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x26, 8), (const, 0x2, 8) | inferred |
| 86 | 0x627b1c | *((unique, 0xbe00, 8)) = (unique, 0x3c500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3c500, 2) | exact |
| 87 | 0x627b1c | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0x22, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x22, 8), (const, 0x2, 8) | inferred |
| 88 | 0x627b20 | if ((register, 0x108, 1)) goto (ram, 0x627b64, 1) |  | (ram, 0x627b64, 1), (register, 0x108, 1) | inferred |
| 89 | 0x627b24 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 90 | 0x627b24 | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0x22, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x22, 8), (const, 0x2, 8) | inferred |
| 91 | 0x627b28 | (unique, 0x50c00, 4) = int_right((unique, 0x5a100, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x5a100, 4), (const, 0x10, 4) | inferred |
| 92 | 0x627b2c | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (register, 0x4058, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (register, 0x4058, 4) | inferred |
| 93 | 0x627b2c | (register, 0x4058, 4) = int_zext((unique, 0x10000206, 2)) | (register, 0x4058, 4) | (unique, 0x10000206, 2) | inferred |
| 94 | 0x627b2c | (unique, 0x10000206, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000206, 2) | (unique, 0x4a500, 2) | inferred |
| 95 | 0x627b30 | if ((register, 0x108, 1)) goto (ram, 0x627b4c, 1) |  | (ram, 0x627b4c, 1), (register, 0x108, 1) | inferred |
| 96 | 0x627b34 | (unique, 0x10000210, 8) = (unique, 0x10000208, 8) + (const, 0x59, 8) | (unique, 0x10000210, 8) | (unique, 0x10000208, 8), (const, 0x59, 8) | exact |
| 97 | 0x627b34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x627b34 | (unique, 0x10000208, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000208, 8) | (register, 0x4048, 8) | inferred |
| 99 | 0x627b34 | (unique, 0xbc00, 8) = cast((unique, 0x10000210, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000210, 8) | inferred |
| 100 | 0x627b38 | (register, 0x108, 1) = int_equal((unique, 0x10000040, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x10000040, 1), (const, 0x0, 1) | inferred |
| 101 | 0x627b38 | (unique, 0x10000040, 1) = int_and((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x10000040, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 102 | 0x627b3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 103 | 0x627b3c | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 104 | 0x627b48 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 105 | 0x627b48 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 106 | 0x627b4c | (register, 0x4048, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4048, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 107 | 0x627b50 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0x3d000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0x3d000, 8) | inferred |
| 108 | 0x627b58 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000218, 8) | exact |
| 109 | 0x627b58 | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 110 | 0x627b58 | (unique, 0x100000e5, 8) = ptradd((unique, 0x1000007d, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x100000e5, 8) | (unique, 0x1000007d, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 111 | 0x627b58 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x29, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000e5, 8), (const, 0x29, 8) | inferred |
| 112 | 0x627b58 | (unique, 0x10000218, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000218, 8) | (unique, 0xcb00, 8) | inferred |
| 113 | 0x627b5c | (unique, 0x59b00, 2) = int_or((unique, 0x4d600, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4d600, 2), (const, 0x4, 2) | inferred |
| 114 | 0x627b60 | *((unique, 0x10000220, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000220, 8), (unique, 0x59b00, 2) | exact |
| 115 | 0x627b60 | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0xd21728, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0xd21728, 8) | inferred |
| 116 | 0x627b60 | (unique, 0x100000f5, 8) = ptradd((unique, 0x1000008d, 8), (register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x100000f5, 8) | (unique, 0x1000008d, 8), (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 117 | 0x627b60 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x29, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000f5, 8), (const, 0x29, 8) | inferred |
| 118 | 0x627b60 | (unique, 0x10000220, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000220, 8) | (unique, 0xcb00, 8) | inferred |
| 119 | 0x627b64 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 120 | 0x627b64 | (register, 0x4000, 4) = copy((unique, 0x5a100, 4)) | (register, 0x4000, 4) | (unique, 0x5a100, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x627a94\n0x627aa0"]
    BB1["Block 1\n0x627aa4\n0x627ab4"]
    BB2["Block 2\n0x627ab8\n0x627ab8"]
    BB3["Block 3\n0x627abc\n0x627ac0"]
    BB4["Block 4\n0x627ac4\n0x627afc"]
    BB5["Block 5\n0x627afc\n0x627afc"]
    BB6["Block 6\n0x627afc\n0x627b20"]
    BB7["Block 7\n0x627b24\n0x627b30"]
    BB8["Block 8\n0x627b4c\n0x627b4c"]
    BB9["Block 9\n0x627b34\n0x627b3c"]
    BB10["Block 10\n0x627b3c\n0x627b3c"]
    BB11["Block 11\n0x627b50\n0x627b60"]
    BB12["Block 12\n0x627b64\n0x627b64"]
    BB13["Block 13\n0x627b44\n0x627b48"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x627a94 | 0x627aa0 | 0 | 1 |
| 1 | 0x627aa4 | 0x627ab4 | 2 | 2 |
| 2 | 0x627ab8 | 0x627ab8 | 1 | 2 |
| 3 | 0x627abc | 0x627ac0 | 2 | 2 |
| 4 | 0x627ac4 | 0x627afc | 1 | 2 |
| 5 | 0x627afc | 0x627afc | 1 | 1 |
| 6 | 0x627afc | 0x627b20 | 2 | 2 |
| 7 | 0x627b24 | 0x627b30 | 1 | 2 |
| 8 | 0x627b4c | 0x627b4c | 1 | 1 |
| 9 | 0x627b34 | 0x627b3c | 1 | 2 |
| 10 | 0x627b3c | 0x627b3c | 1 | 1 |
| 11 | 0x627b50 | 0x627b60 | 3 | 1 |
| 12 | 0x627b64 | 0x627b64 | 2 | 0 |
| 13 | 0x627b44 | 0x627b48 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x627a94\n0x627aa3"]
    BB1["Block 1\n0x627aa4\n0x627ab7"]
    BB2["Block 2\n0x627ab8\n0x627abb"]
    BB3["Block 3\n0x627abc\n0x627ac3"]
    BB4["Block 4\n0x627ac4\n0x627b23"]
    BB5["Block 5\n0x627b24\n0x627b33"]
    BB6["Block 6\n0x627b34\n0x627b43"]
    BB7["Block 7\n0x627b44\n0x627b4b"]
    BB8["Block 8\n0x627b4c\n0x627b4f"]
    BB9["Block 9\n0x627b50\n0x627b63"]
    BB10["Block 10\n0x627b64\n0x627b67"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x627a94 | 0x627aa3 | 4 |
| 1 | 0x627aa4 | 0x627ab7 | 5 |
| 2 | 0x627ab8 | 0x627abb | 1 |
| 3 | 0x627abc | 0x627ac3 | 2 |
| 4 | 0x627ac4 | 0x627b23 | 24 |
| 5 | 0x627b24 | 0x627b33 | 4 |
| 6 | 0x627b34 | 0x627b43 | 4 |
| 7 | 0x627b44 | 0x627b4b | 2 |
| 8 | 0x627b4c | 0x627b4f | 1 |
| 9 | 0x627b50 | 0x627b63 | 5 |
| 10 | 0x627b64 | 0x627b67 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 7 | 11 |
| 6 | 12 |
| 3 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pScriptName | Char * |
| parameter | vecPosition | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | BlpType | eBlipType |
| parameter | this | CRadar * |
| parameter | DispFlag | eBlipDisplay |
| parameter | nColour | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000015e, 8) |
| global_write | addr: (unique, 0x10000166, 8) |
| global_write | addr: (unique, 0x1000016e, 8) |
| global_write | addr: (unique, 0x10000176, 8) |
| global_write | addr: (unique, 0x1000017e, 8) |
| global_write | addr: (unique, 0x10000186, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100001e6, 8) |
| global_write | addr: (unique, 0x100001ee, 8) |
| global_write | addr: (unique, 0x100001f6, 8) |
| global_write | addr: (unique, 0x100001fe, 8) |
| global_write | addr: (unique, 0x1000018e, 8) |
| global_write | addr: (unique, 0x10000196, 8) |
| global_write | addr: (unique, 0x1000019e, 8) |
| global_write | addr: (unique, 0x100001a6, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x10000220, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetShortRangeCoordBlip["SetShortRangeCoordBlip"]
    SetShortRangeCoordBlip_caller["SetShortRangeCoordBlip"]
    SetShortRangeCoordBlip_caller --> SetShortRangeCoordBlip
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetShortRangeCoordBlip` | `CRadar` | `0x322b40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942650` | — | — | DATA | No | Yes |
| `0x322b4c` | CRadar::SetShortRangeCoordBlip | CRadar | COMPUTED_CALL | Yes | Yes |
| `0x87a490` | — | — | INDIRECTION | No | Yes |
| `0x8d7a40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CRadar::SetShortRangeCoordBlip | CRadar | DATA | Yes | Yes |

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

