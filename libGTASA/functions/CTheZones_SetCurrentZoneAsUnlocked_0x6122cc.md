# Function: `SetCurrentZoneAsUnlocked`

> **Qualified Name:** `CTheZones::SetCurrentZoneAsUnlocked`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6122cc` |
| **Signature** | `void SetCurrentZoneAsUnlocked(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x6122cc` .. `0x612467` |

## Function Metadata

**Comment:**

zones.cpp:274
DWARF DIE: ae1ab4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6122cc
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: void SetCurrentZoneAsUnlocked(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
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
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: CZone * | CZone
 */

/* zones.cpp:274
   DWARF DIE: ae1ab4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheZones::SetCurrentZoneAsUnlocked(void)

{
  CZone *pCVar1;
  CZone *pCVar2;
  uint uVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  CVector CVar7;
  
                    /* Unresolved local var: CVector playerPosn@[???] */
  CVar7 = FindPlayerCoors(-1);
  fVar6 = CVar7.super_RwV3d.y;
  fVar5 = CVar7.super_RwV3d.x;
                    /* Begin: inline eLevelName GetLevelFromPosition(CVector * pPoint)
                       Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: CZone * pCurrentSmallestZone@[???] */
  pCVar2 = MapZoneArray;
  if (1 < (ulong)TotalNumberOfMapZones) {
    uVar4 = 1;
    pCVar1 = MapZoneArray;
    do {
                    /* Begin: inline Bool8 PointLiesWithinZone(CVector * pPoint, CZone * pZone) */
      if ((((((float)(int)pCVar1[1].x1 <= fVar5) && (fVar5 <= (float)(int)pCVar1[1].x2)) &&
           ((float)(int)pCVar1[1].y1 <= fVar6)) &&
          ((fVar6 <= (float)(int)pCVar1[1].y2 && ((float)(int)pCVar1[1].z1 <= CVar7.super_RwV3d.z)))
          ) && (pCVar2 = pCVar1 + 1, CVar7.super_RwV3d.z <= (float)(int)pCVar1[1].z2)) break;
      uVar4 = uVar4 + 1;
      pCVar2 = MapZoneArray;
      pCVar1 = pCVar1 + 1;
    } while (uVar4 < TotalNumberOfMapZones);
  }
  m_CurrLevel = (eLevelName)pCVar2->Level;
  if ((CTheScripts::bPlayerIsOffTheMap == '\0') && (CGame::currArea == AREA_MAIN_MAP)) {
                    /* Begin: inline bool8 GetCurrentZoneLockedOrUnlocked(float x, float y)
                       Begin: inline float Min(float v1, float v2) */
                    /* Begin: inline float Max(float v1, float v2) */
    fVar5 = (float)NEON_fminnm(fVar5,0x453b7000);
    fVar6 = (float)NEON_fminnm(fVar6,0x453b7000);
    if (fVar5 <= -2999.0) {
      fVar5 = -2999.0;
    }
    if (fVar6 <= -2999.0) {
      fVar6 = -2999.0;
    }
    uVar4 = (ulong)(uint)(int)((fVar5 + 3000.0) / 600.0);
    uVar3 = (uint)((fVar6 + 3000.0) / 600.0);
    if (*(char *)(uVar4 * 10 + (0xd1bf9b - (ulong)uVar3)) == '\0') {
                    /* Begin: lexical_block_2
                       Unresolved local var: CVector newPlayerPosn@[???]
                       Unresolved local var: UInt8 i@[???]
                       Unresolved local var: UInt8 j@[???] */
      ZonesVisited[uVar4][(ulong)(9 - uVar3) & 0xff] = '\x01';
      ZonesRevealed = ZonesRevealed + 1;
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6122d8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x6122d8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x6122d8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x6122d8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x6122d8` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6122d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6122d8` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6122d8` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6122d8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6122e4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xd1de20, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x6122ec` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6122f0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 12 | `0x6122f4` | **CBRANCH** | `` | `(ram, 0x612388, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6122f4` | **COPY** | `(unique, 0x10000228, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 14 | `0x6122f8` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6122fc` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 16 | `0x6122fc` | **COPY** | `(unique, 0x10000250, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 17 | `0x612300` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x612300` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x612300` | **MULTIEQUAL** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000250, 8), (unique, 0x10000258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x612300` | **PTRADD** | `(unique, 0x100001c0, 8)` | `(unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x612300` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x612308` | **INT2FLOAT** | `(unique, 0x100000ed, 4)` | `(unique, 0x10000011, 4)` | P-code operation |
| 23 | `0x612308` | **INT_SEXT** | `(unique, 0x10000011, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x61230c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x100000ed, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 25 | `0x612310` | **CBRANCH** | `` | `(ram, 0x612378, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x612314` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x612314` | **PTRADD** | `(unique, 0x100001d0, 8)` | `(unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x612314` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001d0, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x61231c` | **INT2FLOAT** | `(unique, 0x100000f5, 4)` | `(unique, 0x10000025, 4)` | P-code operation |
| 30 | `0x61231c` | **INT_SEXT** | `(unique, 0x10000025, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x612324` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (unique, 0x100000f5, 4)` | Floating-point less-than-or-equal |
| 32 | `0x612324` | **CBRANCH** | `` | `(ram, 0x612378, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 33 | `0x612328` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 34 | `0x612328` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x612328` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001e0, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x612330` | **INT2FLOAT** | `(unique, 0x100000fd, 4)` | `(unique, 0x10000039, 4)` | P-code operation |
| 37 | `0x612330` | **INT_SEXT** | `(unique, 0x10000039, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x612334` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x100000fd, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 39 | `0x612338` | **CBRANCH** | `` | `(ram, 0x612378, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 40 | `0x61233c` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 41 | `0x61233c` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x61233c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x612344` | **INT2FLOAT** | `(unique, 0x10000105, 4)` | `(unique, 0x1000004d, 4)` | P-code operation |
| 44 | `0x612344` | **INT_SEXT** | `(unique, 0x1000004d, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 45 | `0x61234c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (unique, 0x10000105, 4)` | Floating-point less-than-or-equal |
| 46 | `0x61234c` | **CBRANCH** | `` | `(ram, 0x612378, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 47 | `0x612350` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 48 | `0x612350` | **PTRADD** | `(unique, 0x10000200, 8)` | `(unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x612350` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000200, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x612358` | **INT2FLOAT** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000061, 4)` | P-code operation |
| 51 | `0x612358` | **INT_SEXT** | `(unique, 0x10000061, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 52 | `0x61235c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x1000010d, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 53 | `0x612360` | **CBRANCH** | `` | `(ram, 0x612378, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 54 | `0x612364` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 55 | `0x612364` | **PTRADD** | `(unique, 0x10000210, 8)` | `(unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x612364` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000210, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x61236c` | **INT2FLOAT** | `(unique, 0x10000115, 4)` | `(unique, 0x10000075, 4)` | P-code operation |
| 58 | `0x61236c` | **INT_SEXT** | `(unique, 0x10000075, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 59 | `0x612374` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (unique, 0x10000115, 4)` | Floating-point less-than-or-equal |
| 60 | `0x612374` | **CBRANCH** | `` | `(ram, 0x612460, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x612374` | **COPY** | `(unique, 0x10000238, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 62 | `0x612378` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 63 | `0x61237c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 64 | `0x612384` | **CBRANCH** | `` | `(ram, 0x612300, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 65 | `0x612384` | **COPY** | `(unique, 0x10000230, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 66 | `0x612384` | **COPY** | `(unique, 0x10000258, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 67 | `0x612388` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000228, 8), (unique, 0x10000230, 8), (unique, 0x10000238...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x61238c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 69 | `0x61238c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6123a0` | **COPY** | `(ram, 0xd1de24, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 71 | `0x6123a0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 72 | `0x6123a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xaff3a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 73 | `0x6123a4` | **CBRANCH** | `` | `(ram, 0x612420, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6123b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 75 | `0x6123b4` | **CBRANCH** | `` | `(ram, 0x612420, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6123c4` | **COPY** | `(unique, 0x10000119, 4)` | `(const, 0xc53b7000, 4)` | Direct copy/assignment of a value |
| 77 | `0x6123d0` | **CALLOTHER** | `(unique, 0x10000260, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x453b7000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 78 | `0x6123d0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| 79 | `0x6123d4` | **CALLOTHER** | `(unique, 0x10000264, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x453b7000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 80 | `0x6123d4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| 81 | `0x6123dc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0xc53b7000, 4)` | Floating-point less-than-or-equal |
| 82 | `0x6123dc` | **CBRANCH** | `` | `(ram, 0x6123e0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6123dc` | **COPY** | `(unique, 0x10000240, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 84 | `0x6123dc` | **COPY** | `(unique, 0x10000244, 4)` | `(unique, 0x10000119, 4)` | Direct copy/assignment of a value |
| 85 | `0x6123e0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0xc53b7000, 4)` | Floating-point less-than-or-equal |
| 86 | `0x6123e0` | **CBRANCH** | `` | `(ram, 0x6123e4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6123e0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000240, 4), (unique, 0x10000244, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6123e0` | **COPY** | `(unique, 0x10000248, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 89 | `0x6123e0` | **COPY** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000119, 4)` | Direct copy/assignment of a value |
| 90 | `0x6123e4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000248, 4), (unique, 0x1000024c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x6123f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 92 | `0x6123f4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 93 | `0x6123f8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44160000, 4)` | Floating-point division |
| 94 | `0x6123fc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x44160000, 4)` | Floating-point division |
| 95 | `0x612408` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 96 | `0x612408` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000268, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x612408` | **CAST** | `(unique, 0x10000268, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 98 | `0x61240c` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 99 | `0x61240c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x612410` | **INT_SUB** | `(register, 0x4068, 8)` | `(const, 0xd1bf9b, 8), (register, 0x4058, 8)` | Integer subtraction |
| 101 | `0x612414` | **INT_MULT** | `(unique, 0x83700, 8)` | `(register, 0x4050, 8), (const, 0xa, 8)` | Integer multiplication |
| 102 | `0x612418` | **INT_ADD** | `(unique, 0x1000026c, 8)` | `(unique, 0x83700, 8), (register, 0x4068, 8)` | Integer addition |
| 103 | `0x612418` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 104 | `0x612418` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000026c, 8)` | Type cast without changing bit representation |
| 105 | `0x61241c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 106 | `0x61241c` | **CBRANCH** | `` | `(ram, 0x612428, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 107 | `0x612424` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 108 | `0x612424` | **COPY** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1)` | Direct copy/assignment of a value |
| 109 | `0x612424` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 110 | `0x612424` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 111 | `0x612424` | **COPY** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2)` | Direct copy/assignment of a value |
| 112 | `0x612424` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |
| 113 | `0x612430` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x9, 4), (register, 0x4058, 4)` | Integer subtraction |
| 114 | `0x612430` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 115 | `0x612438` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xff, 8)` | Bitwise AND |
| 116 | `0x612444` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(const, 0x0, 8), (const, 0xd1bf92, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x61244c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1)` | Store value to memory address |
| 118 | `0x61244c` | **INDIRECT** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x61244c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x61244c` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x61244c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(register, 0x4040, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x61244c` | **PTRADD** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000190, 8), (register, 0x4050, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x61244c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x61244c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a8, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x612450` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd1bff8, 4), (const, 0x1, 4)` | Integer addition |
| 126 | `0x612454` | **COPY** | `(ram, 0xd1bff8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 127 | `0x61245c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 128 | `0x61245c` | **COPY** | `(ram, 0xaff3a4, 1)` | `(ram, 0xaff3a4, 1)` | Direct copy/assignment of a value |
| 129 | `0x61245c` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 130 | `0x61245c` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 131 | `0x61245c` | **COPY** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2)` | Direct copy/assignment of a value |
| 132 | `0x61245c` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 9 | 434 | 425 |
| uVar3 | (register, 0x4058, 4) | ? | — | 366 | 567 | 201 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 239 | 571 | 332 |
| uVar4 | (register, 0x4050, 8) | ? | — | 371 | 917 | 546 |
| uVar4 | (register, 0x4058, 8) | ? | — | 239 | 571 | 332 |
| uVar4 | (register, 0x4058, 8) | ? | — | 38 | 571 | 533 |
| fVar5 | (unique, 0x10000240, 4) | ? | — | 611 | 937 | 326 |
| fVar5 | (unique, 0x10000244, 4) | ? | — | 611 | 938 | 327 |
| fVar5 | (register, 0x5000, 4) | ? | — | 103 | 796 | 693 |
| fVar5 | (register, 0x5000, 4) | ? | — | 342 | 611 | 269 |
| fVar5 | (register, 0x5000, 4) | ? | — | 314 | 943 | 629 |
| fVar6 | (unique, 0x10000248, 4) | ? | — | 626 | 939 | 313 |
| fVar6 | (unique, 0x1000024c, 4) | ? | — | 626 | 940 | 314 |
| fVar6 | (register, 0x5020, 4) | ? | — | 169 | 817 | 648 |
| fVar6 | (register, 0x5020, 4) | ? | — | 347 | 626 | 279 |
| fVar6 | (register, 0x5020, 4) | ? | — | 326 | 944 | 618 |
| pCVar1 | (unique, 0x1000016c, 8) | ? | — | 864 | 931 | 67 |
| pCVar1 | (unique, 0x10000250, 8) | ? | — | 864 | 941 | 77 |
| pCVar1 | (unique, 0x10000258, 8) | ? | — | 864 | 942 | 78 |
| pCVar2 | (unique, 0x10000228, 8) | ? | — | 547 | 934 | 387 |
| pCVar2 | (unique, 0x10000230, 8) | ? | — | 547 | 935 | 388 |
| pCVar2 | (unique, 0x10000238, 8) | ? | — | 547 | 936 | 389 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 547 | 933 | 386 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4058, 8) | 0x612300 | INT_ADD@0x612378 |
| fVar5 | (register, 0x5000, 4) | 0x6123e0 | FLOAT_ADD@0x6123f0 |
| fVar6 | (register, 0x5020, 4) | 0x6123e4 | FLOAT_ADD@0x6123f4 |
| pCVar1 | (unique, 0x1000016c, 8) | 0x612300 | PTRADD@0x6122f8, PTRADD@0x612300, PTRADD@0x612314, PTRADD@0x612328, PTRADD@0x61233c, PT... |
| pCVar2 | (register, 0x4040, 8) | 0x612388 | PTRSUB@0x61238c |

### SSA Def-Use Graph

Nodes: 23 | Edges: 63

## Decompiler AST

Nodes: 285 | Edges: 284

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6122cc | — |
| block_1 | BlockNode | B1 | 0x6122f8 | — |
| block_2 | BlockNode | B2 | 0x612300 | — |
| block_3 | BlockNode | B3 | 0x612314 | — |
| block_4 | BlockNode | B4 | 0x612328 | — |
| block_5 | BlockNode | B5 | 0x61233c | — |
| block_6 | BlockNode | B6 | 0x612350 | — |
| block_7 | BlockNode | B7 | 0x612364 | — |
| block_8 | BlockNode | B8 | 0x612378 | — |
| block_9 | BlockNode | B9 | 0x612388 | — |
| block_10 | BlockNode | B10 | 0x6123a8 | — |
| block_11 | BlockNode | B11 | 0x6123b8 | — |
| block_12 | BlockNode | B12 | 0x6123dc | — |
| block_13 | BlockNode | B13 | 0x6123e0 | — |
| block_14 | BlockNode | B14 | 0x6123e0 | — |
| block_15 | BlockNode | B15 | 0x6123e4 | — |
| block_16 | BlockNode | B16 | 0x612428 | — |
| block_17 | BlockNode | B17 | 0x612420 | — |
| stmt_0 | StmtNode | call | 0x6122d8 | 0 |
| expr_1 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6122d8 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6122d8 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6122d8 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6122d8 | 4 |
| expr_9 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x9, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6122d8 | 5 |
| expr_11 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x9, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6122d8 | 6 |
| expr_13 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x9, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6122d8 | 7 |
| expr_15 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x9, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6122d8 | 8 |
| expr_17 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x9, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6122e4 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (ram, 0xd1de20, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x6122ec | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd1d940, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6122f0 | 11 |
| expr_23 | ExprNode | (register, 0x105, 1) (const, 0x1, 8), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6122f4 | 12 |
| expr_25 | ExprNode | None (ram, 0x612388, 1), (register, 0x105, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6122f4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000228, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6122f8 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6122fc | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6122fc | 16 |
| expr_33 | ExprNode | (unique, 0x10000250, 8) (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | load | 0x612300 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x612300 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x612300 | 19 |
| expr_39 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000250, 8), (unique, 0x10000258, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x612300 | 20 |
| expr_41 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_42 | StmtNode | assignment | 0x612300 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c0, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x612308 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ed, 4) (unique, 0x10000011, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x612308 | 23 |
| expr_47 | ExprNode | (unique, 0x10000011, 4) (register, 0x5060, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x61230c | 24 |
| expr_49 | ExprNode | (register, 0x100, 1) (unique, 0x100000ed, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x612310 | 25 |
| expr_51 | ExprNode | None (ram, 0x612378, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | load | 0x612314 | 26 |
| expr_53 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x612314 | 27 |
| expr_55 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_56 | StmtNode | assignment | 0x612314 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001d0, 8), (const, 0x16, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x61231c | 29 |
| expr_59 | ExprNode | (unique, 0x100000f5, 4) (unique, 0x10000025, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x61231c | 30 |
| expr_61 | ExprNode | (unique, 0x10000025, 4) (register, 0x5060, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x612324 | 31 |
| expr_63 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (unique, 0x100000f5, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x612324 | 32 |
| expr_65 | ExprNode | None (ram, 0x612378, 1), (unique, 0x2800, 1) | — | — |
| stmt_66 | StmtNode | load | 0x612328 | 33 |
| expr_67 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x612328 | 34 |
| expr_69 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_70 | StmtNode | assignment | 0x612328 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001e0, 8), (const, 0x12, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x612330 | 36 |
| expr_73 | ExprNode | (unique, 0x100000fd, 4) (unique, 0x10000039, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x612330 | 37 |
| expr_75 | ExprNode | (unique, 0x10000039, 4) (register, 0x5060, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x612334 | 38 |
| expr_77 | ExprNode | (register, 0x100, 1) (unique, 0x100000fd, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x612338 | 39 |
| expr_79 | ExprNode | None (ram, 0x612378, 1), (register, 0x100, 1) | — | — |
| stmt_80 | StmtNode | load | 0x61233c | 40 |
| expr_81 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x61233c | 41 |
| expr_83 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_84 | StmtNode | assignment | 0x61233c | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f0, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x612344 | 43 |
| expr_87 | ExprNode | (unique, 0x10000105, 4) (unique, 0x1000004d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x612344 | 44 |
| expr_89 | ExprNode | (unique, 0x1000004d, 4) (register, 0x5060, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x61234c | 45 |
| expr_91 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (unique, 0x10000105, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x61234c | 46 |
| expr_93 | ExprNode | None (ram, 0x612378, 1), (unique, 0x2800, 1) | — | — |
| stmt_94 | StmtNode | load | 0x612350 | 47 |
| expr_95 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x612350 | 48 |
| expr_97 | ExprNode | (unique, 0x10000200, 8) (unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_98 | StmtNode | assignment | 0x612350 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000200, 8), (const, 0x14, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x612358 | 50 |
| expr_101 | ExprNode | (unique, 0x1000010d, 4) (unique, 0x10000061, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x612358 | 51 |
| expr_103 | ExprNode | (unique, 0x10000061, 4) (register, 0x5060, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x61235c | 52 |
| expr_105 | ExprNode | (register, 0x100, 1) (unique, 0x1000010d, 4), (register, 0x5040, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x612360 | 53 |
| expr_107 | ExprNode | None (ram, 0x612378, 1), (register, 0x100, 1) | — | — |
| stmt_108 | StmtNode | load | 0x612364 | 54 |
| expr_109 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x612364 | 55 |
| expr_111 | ExprNode | (unique, 0x10000210, 8) (unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_112 | StmtNode | assignment | 0x612364 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000210, 8), (const, 0x1a, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x61236c | 57 |
| expr_115 | ExprNode | (unique, 0x10000115, 4) (unique, 0x10000075, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x61236c | 58 |
| expr_117 | ExprNode | (unique, 0x10000075, 4) (register, 0x5060, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x612374 | 59 |
| expr_119 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (unique, 0x10000115, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x612374 | 60 |
| expr_121 | ExprNode | None (ram, 0x612460, 1), (unique, 0x2b00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x612374 | 61 |
| expr_123 | ExprNode | (unique, 0x10000238, 8) (register, 0x4050, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x612378 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x61237c | 63 |
| expr_127 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x612384 | 64 |
| expr_129 | ExprNode | None (ram, 0x612300, 1), (register, 0x105, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x612384 | 65 |
| expr_131 | ExprNode | (unique, 0x10000230, 8) (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x612384 | 66 |
| expr_133 | ExprNode | (unique, 0x10000258, 8) (register, 0x4050, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x612388 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x10000228, 8), (unique, 0x10000230, 8), (uniq... | — | — |
| stmt_136 | StmtNode | load | 0x61238c | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x61238c | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x1f, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6123a0 | 70 |
| expr_141 | ExprNode | (ram, 0xd1de24, 4) (register, 0x4040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6123a0 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6123a4 | 72 |
| expr_145 | ExprNode | (unique, 0x31300, 1) (ram, 0xaff3a4, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x6123a4 | 73 |
| expr_147 | ExprNode | None (ram, 0x612420, 1), (unique, 0x31300, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6123b4 | 74 |
| expr_149 | ExprNode | (unique, 0x31300, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x6123b4 | 75 |
| expr_151 | ExprNode | None (ram, 0x612420, 1), (unique, 0x31300, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6123c4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000119, 4) (const, 0xc53b7000, 4) | — | — |
| stmt_154 | StmtNode | call | 0x6123d0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000260, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x45... | — | — |
| stmt_156 | StmtNode | assignment | 0x6123d0 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (unique, 0x10000260, 4) | — | — |
| stmt_158 | StmtNode | call | 0x6123d4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000264, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x45... | — | — |
| stmt_160 | StmtNode | assignment | 0x6123d4 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (unique, 0x10000264, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6123dc | 81 |
| expr_163 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0xc53b7000, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x6123dc | 82 |
| expr_165 | ExprNode | None (ram, 0x6123e0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6123dc | 83 |
| expr_167 | ExprNode | (unique, 0x10000240, 4) (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6123dc | 84 |
| expr_169 | ExprNode | (unique, 0x10000244, 4) (unique, 0x10000119, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6123e0 | 85 |
| expr_171 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (const, 0xc53b7000, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x6123e0 | 86 |
| expr_173 | ExprNode | None (ram, 0x6123e4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6123e0 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (unique, 0x10000240, 4), (unique, 0x10000244, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6123e0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000248, 4) (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6123e0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000024c, 4) (unique, 0x10000119, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6123e4 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (unique, 0x10000248, 4), (unique, 0x1000024c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6123f0 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6123f4 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x453b8000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6123f8 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44160000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6123fc | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x44160000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x612408 | 95 |
| expr_191 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x612408 | 96 |
| expr_193 | ExprNode | (register, 0x4050, 8) (unique, 0x10000268, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x612408 | 97 |
| expr_195 | ExprNode | (unique, 0x10000268, 4) (register, 0x4050, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x61240c | 98 |
| expr_197 | ExprNode | (register, 0x4058, 4) (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x61240c | 99 |
| expr_199 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x612410 | 100 |
| expr_201 | ExprNode | (register, 0x4068, 8) (const, 0xd1bf9b, 8), (register, 0x4058, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x612414 | 101 |
| expr_203 | ExprNode | (unique, 0x83700, 8) (register, 0x4050, 8), (const, 0xa, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x612418 | 102 |
| expr_205 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x83700, 8), (register, 0x4068, 8) | — | — |
| stmt_206 | StmtNode | load | 0x612418 | 103 |
| expr_207 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x612418 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000026c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x61241c | 105 |
| expr_211 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x61241c | 106 |
| expr_213 | ExprNode | None (ram, 0x612428, 1), (unique, 0x31500, 1) | — | — |
| stmt_214 | StmtNode | return | 0x612424 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x612424 | 108 |
| expr_217 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x612424 | 109 |
| expr_219 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x612424 | 110 |
| expr_221 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x612424 | 111 |
| expr_223 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x612424 | 112 |
| expr_225 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x612430 | 113 |
| expr_227 | ExprNode | (unique, 0x79a00, 4) (const, 0x9, 4), (register, 0x4058, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x612430 | 114 |
| expr_229 | ExprNode | (register, 0x4048, 8) (unique, 0x79a00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x612438 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xff, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x612444 | 116 |
| expr_233 | ExprNode | (unique, 0x10000190, 8) (const, 0x0, 8), (const, 0xd1bf92, 8) | — | — |
| stmt_234 | StmtNode | store | 0x61244c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x61244c | 118 |
| expr_237 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1), (const, 0x198, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x61244c | 119 |
| expr_239 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x198, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x61244c | 120 |
| expr_241 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x198, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x61244c | 121 |
| expr_243 | ExprNode | (ram, 0xd1de24, 4) (register, 0x4040, 4), (const, 0x198, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x61244c | 122 |
| expr_245 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000190, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_246 | StmtNode | assignment | 0x61244c | 123 |
| expr_247 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x61244c | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a8, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_250 | StmtNode | assignment | 0x612450 | 125 |
| expr_251 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd1bff8, 4), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x612454 | 126 |
| expr_253 | ExprNode | (ram, 0xd1bff8, 4) (unique, 0x22f00, 4) | — | — |
| stmt_254 | StmtNode | return | 0x61245c | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x61245c | 128 |
| expr_257 | ExprNode | (ram, 0xaff3a4, 1) (ram, 0xaff3a4, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x61245c | 129 |
| expr_259 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x61245c | 130 |
| expr_261 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x61245c | 131 |
| expr_263 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x61245c | 132 |
| expr_265 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6122d8 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x6122d8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x6122d8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x6122d8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x6122d8 | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x9, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x9, 4) | inferred |
| 5 | 0x6122d8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x9, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x9, 4) | inferred |
| 6 | 0x6122d8 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x9, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x9, 4) | inferred |
| 7 | 0x6122d8 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x9, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x9, 4) | inferred |
| 8 | 0x6122d8 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x9, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x9, 4) | inferred |
| 9 | 0x6122e4 | (register, 0x4048, 8) = int_zext((ram, 0xd1de20, 2)) | (register, 0x4048, 8) | (ram, 0xd1de20, 2) | inferred |
| 10 | 0x6122ec | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd1d940, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd1d940, 8) | inferred |
| 11 | 0x6122f0 | (register, 0x105, 1) = int_less((const, 0x1, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (const, 0x1, 8), (register, 0x4048, 8) | inferred |
| 12 | 0x6122f4 | if ((register, 0x105, 1)) goto (ram, 0x612388, 1) |  | (ram, 0x612388, 1), (register, 0x105, 1) | inferred |
| 13 | 0x6122f4 | (unique, 0x10000228, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000228, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x6122f8 | (register, 0x4050, 8) = ptradd((unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x20, 8)) | (register, 0x4050, 8) | (unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 15 | 0x6122fc | (register, 0x4058, 8) = copy((const, 0x1, 8)) | (register, 0x4058, 8) | (const, 0x1, 8) | inferred |
| 16 | 0x6122fc | (unique, 0x10000250, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000250, 8) | (register, 0x4040, 8) | inferred |
| 17 | 0x612300 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x612300 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x612300 | (unique, 0x1000016c, 8) = phi((unique, 0x10000250, 8), (unique, 0x10000258, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000250, 8), (unique, 0x10000258, 8) | inferred |
| 20 | 0x612300 | (unique, 0x100001c0, 8) = ptradd((unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100001c0, 8) | (unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 21 | 0x612300 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c0, 8), (const, 0x10, 8) | inferred |
| 22 | 0x612308 | (unique, 0x100000ed, 4) = int2float((unique, 0x10000011, 4)) | (unique, 0x100000ed, 4) | (unique, 0x10000011, 4) | inferred |
| 23 | 0x612308 | (unique, 0x10000011, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000011, 4) | (register, 0x5060, 2) | inferred |
| 24 | 0x61230c | (register, 0x100, 1) = float_lessequal((unique, 0x100000ed, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x100000ed, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x612310 | if ((register, 0x100, 1)) goto (ram, 0x612378, 1) |  | (ram, 0x612378, 1), (register, 0x100, 1) | inferred |
| 26 | 0x612314 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x612314 | (unique, 0x100001d0, 8) = ptradd((unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100001d0, 8) | (unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 28 | 0x612314 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001d0, 8), (const, 0x16, 8) | inferred |
| 29 | 0x61231c | (unique, 0x100000f5, 4) = int2float((unique, 0x10000025, 4)) | (unique, 0x100000f5, 4) | (unique, 0x10000025, 4) | inferred |
| 30 | 0x61231c | (unique, 0x10000025, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000025, 4) | (register, 0x5060, 2) | inferred |
| 31 | 0x612324 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x100000f5, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (unique, 0x100000f5, 4) | inferred |
| 32 | 0x612324 | if ((unique, 0x2800, 1)) goto (ram, 0x612378, 1) |  | (ram, 0x612378, 1), (unique, 0x2800, 1) | inferred |
| 33 | 0x612328 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 34 | 0x612328 | (unique, 0x100001e0, 8) = ptradd((unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100001e0, 8) | (unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 35 | 0x612328 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001e0, 8), (const, 0x12, 8) | inferred |
| 36 | 0x612330 | (unique, 0x100000fd, 4) = int2float((unique, 0x10000039, 4)) | (unique, 0x100000fd, 4) | (unique, 0x10000039, 4) | inferred |
| 37 | 0x612330 | (unique, 0x10000039, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000039, 4) | (register, 0x5060, 2) | inferred |
| 38 | 0x612334 | (register, 0x100, 1) = float_lessequal((unique, 0x100000fd, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (unique, 0x100000fd, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x612338 | if ((register, 0x100, 1)) goto (ram, 0x612378, 1) |  | (ram, 0x612378, 1), (register, 0x100, 1) | inferred |
| 40 | 0x61233c | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 41 | 0x61233c | (unique, 0x100001f0, 8) = ptradd((unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100001f0, 8) | (unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 42 | 0x61233c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f0, 8), (const, 0x18, 8) | inferred |
| 43 | 0x612344 | (unique, 0x10000105, 4) = int2float((unique, 0x1000004d, 4)) | (unique, 0x10000105, 4) | (unique, 0x1000004d, 4) | inferred |
| 44 | 0x612344 | (unique, 0x1000004d, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x1000004d, 4) | (register, 0x5060, 2) | inferred |
| 45 | 0x61234c | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (unique, 0x10000105, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (unique, 0x10000105, 4) | inferred |
| 46 | 0x61234c | if ((unique, 0x2800, 1)) goto (ram, 0x612378, 1) |  | (ram, 0x612378, 1), (unique, 0x2800, 1) | inferred |
| 47 | 0x612350 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 48 | 0x612350 | (unique, 0x10000200, 8) = ptradd((unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000200, 8) | (unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 49 | 0x612350 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000200, 8), (const, 0x14, 8) | inferred |
| 50 | 0x612358 | (unique, 0x1000010d, 4) = int2float((unique, 0x10000061, 4)) | (unique, 0x1000010d, 4) | (unique, 0x10000061, 4) | inferred |
| 51 | 0x612358 | (unique, 0x10000061, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000061, 4) | (register, 0x5060, 2) | inferred |
| 52 | 0x61235c | (register, 0x100, 1) = float_lessequal((unique, 0x1000010d, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (unique, 0x1000010d, 4), (register, 0x5040, 4) | inferred |
| 53 | 0x612360 | if ((register, 0x100, 1)) goto (ram, 0x612378, 1) |  | (ram, 0x612378, 1), (register, 0x100, 1) | inferred |
| 54 | 0x612364 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 55 | 0x612364 | (unique, 0x10000210, 8) = ptradd((unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000210, 8) | (unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 56 | 0x612364 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000210, 8), (const, 0x1a, 8) | inferred |
| 57 | 0x61236c | (unique, 0x10000115, 4) = int2float((unique, 0x10000075, 4)) | (unique, 0x10000115, 4) | (unique, 0x10000075, 4) | inferred |
| 58 | 0x61236c | (unique, 0x10000075, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000075, 4) | (register, 0x5060, 2) | inferred |
| 59 | 0x612374 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (unique, 0x10000115, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (unique, 0x10000115, 4) | inferred |
| 60 | 0x612374 | if ((unique, 0x2b00, 1)) goto (ram, 0x612460, 1) |  | (ram, 0x612460, 1), (unique, 0x2b00, 1) | inferred |
| 61 | 0x612374 | (unique, 0x10000238, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000238, 8) | (register, 0x4050, 8) | inferred |
| 62 | 0x612378 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 63 | 0x61237c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 64 | 0x612384 | if ((register, 0x105, 1)) goto (ram, 0x612300, 1) |  | (ram, 0x612300, 1), (register, 0x105, 1) | inferred |
| 65 | 0x612384 | (unique, 0x10000230, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000230, 8) | (register, 0x4040, 8) | inferred |
| 66 | 0x612384 | (unique, 0x10000258, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000258, 8) | (register, 0x4050, 8) | inferred |
| 67 | 0x612388 | (register, 0x4040, 8) = phi((unique, 0x10000228, 8), (unique, 0x10000230, 8), (unique, 0x10000238, 8)) | (register, 0x4040, 8) | (unique, 0x10000228, 8), (unique, 0x10000230, 8), (unique, 0x100002... | inferred |
| 68 | 0x61238c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 69 | 0x61238c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1f, 8) | inferred |
| 70 | 0x6123a0 | (ram, 0xd1de24, 4) = copy((register, 0x4040, 4)) | (ram, 0xd1de24, 4) | (register, 0x4040, 4) | inferred |
| 71 | 0x6123a0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 72 | 0x6123a4 | (unique, 0x31300, 1) = int_equal((ram, 0xaff3a4, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xaff3a4, 1), (const, 0x0, 1) | inferred |
| 73 | 0x6123a4 | if ((unique, 0x31300, 1)) goto (ram, 0x612420, 1) |  | (ram, 0x612420, 1), (unique, 0x31300, 1) | inferred |
| 74 | 0x6123b4 | (unique, 0x31300, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 75 | 0x6123b4 | if ((unique, 0x31300, 1)) goto (ram, 0x612420, 1) |  | (ram, 0x612420, 1), (unique, 0x31300, 1) | inferred |
| 76 | 0x6123c4 | (unique, 0x10000119, 4) = copy((const, 0xc53b7000, 4)) | (unique, 0x10000119, 4) | (const, 0xc53b7000, 4) | inferred |
| 77 | 0x6123d0 | (unique, 0x10000260, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x453b7000, 4)) | (unique, 0x10000260, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x453b7000, 4) | inferred |
| 78 | 0x6123d0 | (register, 0x5000, 4) = cast((unique, 0x10000260, 4)) | (register, 0x5000, 4) | (unique, 0x10000260, 4) | inferred |
| 79 | 0x6123d4 | (unique, 0x10000264, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x453b7000, 4)) | (unique, 0x10000264, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x453b7000, 4) | inferred |
| 80 | 0x6123d4 | (register, 0x5020, 4) = cast((unique, 0x10000264, 4)) | (register, 0x5020, 4) | (unique, 0x10000264, 4) | inferred |
| 81 | 0x6123dc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xc53b7000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0xc53b7000, 4) | inferred |
| 82 | 0x6123dc | if ((unique, 0x177b00, 1)) goto (ram, 0x6123e0, 1) |  | (ram, 0x6123e0, 1), (unique, 0x177b00, 1) | inferred |
| 83 | 0x6123dc | (unique, 0x10000240, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000240, 4) | (register, 0x5000, 4) | inferred |
| 84 | 0x6123dc | (unique, 0x10000244, 4) = copy((unique, 0x10000119, 4)) | (unique, 0x10000244, 4) | (unique, 0x10000119, 4) | inferred |
| 85 | 0x6123e0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0xc53b7000, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0xc53b7000, 4) | inferred |
| 86 | 0x6123e0 | if ((unique, 0x177b00, 1)) goto (ram, 0x6123e4, 1) |  | (ram, 0x6123e4, 1), (unique, 0x177b00, 1) | inferred |
| 87 | 0x6123e0 | (register, 0x5000, 4) = phi((unique, 0x10000240, 4), (unique, 0x10000244, 4)) | (register, 0x5000, 4) | (unique, 0x10000240, 4), (unique, 0x10000244, 4) | inferred |
| 88 | 0x6123e0 | (unique, 0x10000248, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000248, 4) | (register, 0x5020, 4) | inferred |
| 89 | 0x6123e0 | (unique, 0x1000024c, 4) = copy((unique, 0x10000119, 4)) | (unique, 0x1000024c, 4) | (unique, 0x10000119, 4) | inferred |
| 90 | 0x6123e4 | (register, 0x5020, 4) = phi((unique, 0x10000248, 4), (unique, 0x1000024c, 4)) | (register, 0x5020, 4) | (unique, 0x10000248, 4), (unique, 0x1000024c, 4) | inferred |
| 91 | 0x6123f0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 92 | 0x6123f4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x453b8000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x453b8000, 4) | inferred |
| 93 | 0x6123f8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44160000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44160000, 4) | inferred |
| 94 | 0x6123fc | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x44160000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x44160000, 4) | inferred |
| 95 | 0x612408 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 96 | 0x612408 | (register, 0x4050, 8) = int_zext((unique, 0x10000268, 4)) | (register, 0x4050, 8) | (unique, 0x10000268, 4) | inferred |
| 97 | 0x612408 | (unique, 0x10000268, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000268, 4) | (register, 0x4050, 4) | inferred |
| 98 | 0x61240c | (register, 0x4058, 4) = trunc((register, 0x5020, 4)) | (register, 0x4058, 4) | (register, 0x5020, 4) | inferred |
| 99 | 0x61240c | (register, 0x4058, 8) = int_zext((register, 0x4058, 4)) | (register, 0x4058, 8) | (register, 0x4058, 4) | inferred |
| 100 | 0x612410 | (register, 0x4068, 8) = (const, 0xd1bf9b, 8) - (register, 0x4058, 8) | (register, 0x4068, 8) | (const, 0xd1bf9b, 8), (register, 0x4058, 8) | exact |
| 101 | 0x612414 | (unique, 0x83700, 8) = int_mult((register, 0x4050, 8), (const, 0xa, 8)) | (unique, 0x83700, 8) | (register, 0x4050, 8), (const, 0xa, 8) | inferred |
| 102 | 0x612418 | (unique, 0x1000026c, 8) = (unique, 0x83700, 8) + (register, 0x4068, 8) | (unique, 0x1000026c, 8) | (unique, 0x83700, 8), (register, 0x4068, 8) | exact |
| 103 | 0x612418 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 104 | 0x612418 | (unique, 0xe300, 8) = cast((unique, 0x1000026c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000026c, 8) | inferred |
| 105 | 0x61241c | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 106 | 0x61241c | if ((unique, 0x31500, 1)) goto (ram, 0x612428, 1) |  | (ram, 0x612428, 1), (unique, 0x31500, 1) | inferred |
| 107 | 0x612424 | return  |  | (const, 0x0, 8) | inferred |
| 108 | 0x612424 | (ram, 0xaff3a4, 1) = copy((ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1) | inferred |
| 109 | 0x612424 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 110 | 0x612424 | (ram, 0xd1bff8, 4) = copy((ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4) | inferred |
| 111 | 0x612424 | (ram, 0xd1de20, 2) = copy((ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2) | inferred |
| 112 | 0x612424 | (ram, 0xd1de24, 4) = copy((ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4) | inferred |
| 113 | 0x612430 | (unique, 0x79a00, 4) = (const, 0x9, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (const, 0x9, 4), (register, 0x4058, 4) | exact |
| 114 | 0x612430 | (register, 0x4048, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4048, 8) | (unique, 0x79a00, 4) | inferred |
| 115 | 0x612438 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xff, 8) | inferred |
| 116 | 0x612444 | (unique, 0x10000190, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bf92, 8)) | (unique, 0x10000190, 8) | (const, 0x0, 8), (const, 0xd1bf92, 8) | inferred |
| 117 | 0x61244c | *((unique, 0xe300, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 1) | exact |
| 118 | 0x61244c | (ram, 0xaff3a4, 1) = indirect((ram, 0xaff3a4, 1), (const, 0x198, 4)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1), (const, 0x198, 4) | inferred |
| 119 | 0x61244c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x198, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x198, 4) | inferred |
| 120 | 0x61244c | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x198, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x198, 4) | inferred |
| 121 | 0x61244c | (ram, 0xd1de24, 4) = indirect((register, 0x4040, 4), (const, 0x198, 4)) | (ram, 0xd1de24, 4) | (register, 0x4040, 4), (const, 0x198, 4) | inferred |
| 122 | 0x61244c | (unique, 0x100001a0, 8) = ptradd((unique, 0x10000190, 8), (register, 0x4050, 8), (const, 0xa, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000190, 8), (register, 0x4050, 8), (const, 0xa, 8) | inferred |
| 123 | 0x61244c | (unique, 0x100001a8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 124 | 0x61244c | (unique, 0xe300, 8) = ptradd((unique, 0x100001a8, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a8, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 125 | 0x612450 | (unique, 0x22f00, 4) = (ram, 0xd1bff8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd1bff8, 4), (const, 0x1, 4) | exact |
| 126 | 0x612454 | (ram, 0xd1bff8, 4) = copy((unique, 0x22f00, 4)) | (ram, 0xd1bff8, 4) | (unique, 0x22f00, 4) | inferred |
| 127 | 0x61245c | return  |  | (const, 0x0, 8) | inferred |
| 128 | 0x61245c | (ram, 0xaff3a4, 1) = copy((ram, 0xaff3a4, 1)) | (ram, 0xaff3a4, 1) | (ram, 0xaff3a4, 1) | inferred |
| 129 | 0x61245c | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |
| 130 | 0x61245c | (ram, 0xd1bff8, 4) = copy((ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4) | inferred |
| 131 | 0x61245c | (ram, 0xd1de20, 2) = copy((ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2) | inferred |
| 132 | 0x61245c | (ram, 0xd1de24, 4) = copy((ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x6122cc\n0x6122f4"]
    BB1["Block 1\n0x6122f8\n0x6122fc"]
    BB2["Block 2\n0x612300\n0x612310"]
    BB3["Block 3\n0x612314\n0x612324"]
    BB4["Block 4\n0x612328\n0x612338"]
    BB5["Block 5\n0x61233c\n0x61234c"]
    BB6["Block 6\n0x612350\n0x612360"]
    BB7["Block 7\n0x612364\n0x612374"]
    BB8["Block 8\n0x612378\n0x612384"]
    BB9["Block 9\n0x612388\n0x6123a4"]
    BB10["Block 10\n0x6123a8\n0x6123b4"]
    BB11["Block 11\n0x6123b8\n0x6123dc"]
    BB12["Block 12\n0x6123dc\n0x6123dc"]
    BB13["Block 13\n0x6123e0\n0x6123e0"]
    BB14["Block 14\n0x6123e0\n0x6123e0"]
    BB15["Block 15\n0x6123e4\n0x61241c"]
    BB16["Block 16\n0x612428\n0x61245c"]
    BB17["Block 17\n0x612420\n0x612424"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6122cc | 0x6122f4 | 0 | 2 |
| 1 | 0x6122f8 | 0x6122fc | 1 | 1 |
| 2 | 0x612300 | 0x612310 | 2 | 2 |
| 3 | 0x612314 | 0x612324 | 1 | 2 |
| 4 | 0x612328 | 0x612338 | 1 | 2 |
| 5 | 0x61233c | 0x61234c | 1 | 2 |
| 6 | 0x612350 | 0x612360 | 1 | 2 |
| 7 | 0x612364 | 0x612374 | 1 | 2 |
| 8 | 0x612378 | 0x612384 | 6 | 2 |
| 9 | 0x612388 | 0x6123a4 | 3 | 2 |
| 10 | 0x6123a8 | 0x6123b4 | 1 | 2 |
| 11 | 0x6123b8 | 0x6123dc | 1 | 2 |
| 12 | 0x6123dc | 0x6123dc | 1 | 1 |
| 13 | 0x6123e0 | 0x6123e0 | 2 | 2 |
| 14 | 0x6123e0 | 0x6123e0 | 1 | 1 |
| 15 | 0x6123e4 | 0x61241c | 2 | 2 |
| 16 | 0x612428 | 0x61245c | 1 | 0 |
| 17 | 0x612420 | 0x612424 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6122cc\n0x6122f7"]
    BB1["Block 1\n0x6122f8\n0x6122ff"]
    BB2["Block 2\n0x612300\n0x612313"]
    BB3["Block 3\n0x612314\n0x612327"]
    BB4["Block 4\n0x612328\n0x61233b"]
    BB5["Block 5\n0x61233c\n0x61234f"]
    BB6["Block 6\n0x612350\n0x612363"]
    BB7["Block 7\n0x612364\n0x612377"]
    BB8["Block 8\n0x612378\n0x612387"]
    BB9["Block 9\n0x612388\n0x6123a7"]
    BB10["Block 10\n0x6123a8\n0x6123b7"]
    BB11["Block 11\n0x6123b8\n0x61241f"]
    BB12["Block 12\n0x612420\n0x612427"]
    BB13["Block 13\n0x612428\n0x61245f"]
    BB14["Block 14\n0x612460\n0x612467"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB14 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6122cc | 0x6122f7 | 11 |
| 1 | 0x6122f8 | 0x6122ff | 2 |
| 2 | 0x612300 | 0x612313 | 5 |
| 3 | 0x612314 | 0x612327 | 5 |
| 4 | 0x612328 | 0x61233b | 5 |
| 5 | 0x61233c | 0x61234f | 5 |
| 6 | 0x612350 | 0x612363 | 5 |
| 7 | 0x612364 | 0x612377 | 5 |
| 8 | 0x612378 | 0x612387 | 4 |
| 9 | 0x612388 | 0x6123a7 | 8 |
| 10 | 0x6123a8 | 0x6123b7 | 4 |
| 11 | 0x6123b8 | 0x61241f | 26 |
| 12 | 0x612420 | 0x612427 | 2 |
| 13 | 0x612428 | 0x61245f | 14 |
| 14 | 0x612460 | 0x612467 | 2 |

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
| 2 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCurrentZoneAsUnlocked["SetCurrentZoneAsUnlocked"]
    Update_caller["Update"]
    Update_caller --> SetCurrentZoneAsUnlocked
    FindPlayerCoors_callee["FindPlayerCoors"]
    SetCurrentZoneAsUnlocked -->|"call"| FindPlayerCoors_callee
    None_callee[""]
    SetCurrentZoneAsUnlocked -->|"call"| None_callee
    None_callee[""]
    SetCurrentZoneAsUnlocked -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CTheZones` | `0x612228` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x6122d8` | No | Yes | FindPlayerCoors |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6123d0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6123d4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879e60` | — | — | INDIRECTION | No | Yes |
| `0x8d5ec8` | — | — | DATA | No | Yes |
| `0x6122b0` | CTheZones::Update | CTheZones | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTheZones::SetCurrentZoneAsUnlocked | CTheZones | WRITE | Yes | Yes |

## Class Context: `CTheZones`

```mermaid
classDiagram
    class CTheZones {
        undefined ?
        DoesPointLieWithinZoneWithGivenName()
        Calc2DDistanceBetween2Zones()
        ResetZonesRevealed()
        Update()
        Load()
    }
    note "No inheritance relations found"
```

