# Function: `ProcessVerticalLine_FillGlobeColPoints`

> **Qualified Name:** `CWorld::ProcessVerticalLine_FillGlobeColPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60a9c8` |
| **Signature** | `bool ProcessVerticalLine_FillGlobeColPoints(CVector * vecStart, float zEnd, CEntity * * refEntityPtr, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, CStoredCollPoly * pStoredPoly)` |
| **Return Type** | `bool` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x60a9c8` .. `0x60ab3b` |

## Function Metadata

**Comment:**

World.cpp:1346
DWARF DIE: acfd45
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60a9c8
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: bool ProcessVerticalLine_FillGlobeColPoints(CVector * vecStart, float zEnd, CEntity * * refEntityPtr, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, CStoredCollPoly * pStoredPoly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x60ce20 | CWorld
 * CALLEE: CColLine @ 0x3281a0 | CColLine
 * CALLEE: ProcessVerticalLineSector_FillGlobeColPoints @ 0x60ab3c | CWorld
 * TYPE: uint | uint
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: CEntity * * | CEntity
 * TYPE: float | float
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
 * TYPE: CStoredCollPoly * | CStoredCollPoly
 */

/* World.cpp:1346
   DWARF DIE: acfd45
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CWorld::ProcessVerticalLine_FillGlobeColPoints
               (CVector *vecStart,float zEnd,CEntity **refEntityPtr,bool bCheckBuildings,
               bool bCheckVehicles,bool bCheckPeds,bool bCheckObjects,bool bCheckDummies,
               bool bSeeThroughStuff,CStoredCollPoly *pStoredPoly)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  CVector local_a0;
  CColLine CStack_90;
  
                    /* Unresolved local var: int32 nStartX@[???]
                       Unresolved local var: int32 nStartY@[???] */
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  if (ms_nCurrentScanCode == 0xffff) {
    ClearScanCodes();
    ms_nCurrentScanCode = 1;
  }
  else {
    ms_nCurrentScanCode = ms_nCurrentScanCode + 1;
  }
  local_a0.super_RwV3d.y = (vecStart->super_RwV3d).y;
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
  uVar4 = (uint)((vecStart->super_RwV3d).x / 50.0 + 60.0);
  FilledColPointIndex = 0;
  uVar5 = (uint)(local_a0.super_RwV3d.y / 50.0 + 60.0);
  local_a0.super_RwV3d.x = (vecStart->super_RwV3d).x;
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
  uVar1 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
  uVar2 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
  if (0x76 < (int)uVar1) {
    uVar1 = 0x77;
  }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  if (0x76 < (int)uVar2) {
    uVar2 = 0x77;
  }
  local_a0.super_RwV3d.z = zEnd;
  CColLine::CColLine(&CStack_90,vecStart,&local_a0);
  bVar3 = ProcessVerticalLineSector_FillGlobeColPoints
                    (ms_aSectors + (uVar1 + uVar2 * 0x78),
                     ms_aRepeatSectors + (uVar4 & 0xf | (uVar5 & 0xf) << 4),&CStack_90,refEntityPtr,
                     bCheckBuildings,bCheckVehicles,bCheckPeds,bCheckObjects,bCheckDummies,
                     bSeeThroughStuff,pStoredPoly);
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60aa20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 1 | `0x60aa28` | **CBRANCH** | `` | `(ram, 0x60aa34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x60aa2c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 3 | `0x60aa30` | **BRANCH** | `` | `(ram, 0x60aa3c, 1)` | Unconditional jump to target address |
| 4 | `0x60aa34` | **CALL** | `` | `(ram, 0x60ce20, 8)` | Direct function call |
| 5 | `0x60aa34` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x60aa34` | **INDIRECT** | `(ram, 0xd188d4, 4)` | `(ram, 0xd188d4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x60aa38` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 8 | `0x60aa3c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x60aa4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000be, 8)` | Load value from memory address |
| 10 | `0x60aa4c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x60aa4c` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x60aa4c` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x60aa4c` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x60aa4c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000007e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x60aa5c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 16 | `0x60aa64` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 17 | `0x60aa68` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 18 | `0x60aa70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 19 | `0x60aa74` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 20 | `0x60aa78` | **COPY** | `(ram, 0xd188d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x60aa7c` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 22 | `0x60aa80` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xf, 4)` | Bitwise AND |
| 23 | `0x60aa88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8)` | Load value from memory address |
| 24 | `0x60aa88` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x60aa88` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x60aa8c` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x24300, 4), (unique, 0x10000050, 4)` | Bitwise OR |
| 27 | `0x60aa8c` | **INT_LEFT** | `(unique, 0x10000050, 4)` | `(unique, 0x10000060, 4), (const, 0x4, 4)` | Left bit shift |
| 28 | `0x60aa8c` | **INT_AND** | `(unique, 0x10000060, 4)` | `(register, 0x4060, 4), (const, 0xf, 4)` | Bitwise AND |
| 29 | `0x60aa90` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x60aa90` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x60aa90` | **PTRADD** | `(register, 0x40d8, 8)` | `(unique, 0x1000006e, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x60aa94` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100000da, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 33 | `0x60aa94` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 34 | `0x60aa94` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4058, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 35 | `0x60aa94` | **CAST** | `(unique, 0x100000da, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 36 | `0x60aa9c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100000de, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 37 | `0x60aa9c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 38 | `0x60aa9c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4060, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 39 | `0x60aa9c` | **CAST** | `(unique, 0x100000de, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 40 | `0x60aaa4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100000e2, 4)` | Signed integer less-than (<) |
| 41 | `0x60aaa4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x60aaa4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 43 | `0x60aaa4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x60aaa4` | **CAST** | `(unique, 0x100000e2, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 45 | `0x60aab0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100000e6, 4)` | Signed integer less-than (<) |
| 46 | `0x60aab0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x60aab0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 48 | `0x60aab0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x60aab0` | **CAST** | `(unique, 0x100000e6, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 50 | `0x60aac0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 51 | `0x60aac0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 52 | `0x60aac4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x60aac8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x60aad4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x60aad4` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x60aad4` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000066, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x60aad8` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (uni...` | Direct function call |
| 58 | `0x60aad8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x48f00, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x60aad8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5040, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x60aad8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100000d6, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x60aad8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x60aad8` | **INDIRECT** | `(ram, 0xd188d4, 4)` | `(ram, 0xd188d4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x60aad8` | **COPY** | `(unique, 0x100000d6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 64 | `0x60aaf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x60ab10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60ab3c, 8), (unique, 0x22800, 8), (register, 0x40d8, 8), (uni...` | Direct function call |
| 66 | `0x60ab10` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x60ab10` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x60ab10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x60ab10` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x60ab10` | **INDIRECT** | `(ram, 0xd188d4, 4)` | `(ram, 0xd188d4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x60ab38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 72 | `0x60ab38` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 73 | `0x60ab38` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 74 | `0x60ab38` | **COPY** | `(ram, 0xd188d4, 4)` | `(ram, 0xd188d4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x2b900, 4) | ? | — | 187 | 825 | 638 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 227 | 372 | 145 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 219 | 372 | 153 |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 181 | 824 | 643 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 230 | 373 | 143 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 202 | 373 | 171 |
| uVar4 | (register, 0x4058, 4) | ? | — | 142 | 822 | 680 |
| vecStart | (register, 0x4000, 8) | ? | — | 262 | 812 | 550 |
| bVar3 | (register, 0x4000, 1) | ? | — | 295 | 413 | 118 |
| refEntityPtr | (register, 0x4008, 8) | ? | — | 295 | 295 | 0 |
| zEnd | (register, 0x5000, 4) | ? | — | 821 | 821 | 0 |
| bCheckVehicles | (register, 0x4018, 1) | ? | — | 295 | 295 | 0 |
| bCheckBuildings | (register, 0x4010, 1) | ? | — | 295 | 295 | 0 |
| local_a0 | (unique, 0x48f00, 4) | ? | — | 155 | 724 | 569 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 724 | 725 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 725 | 725 | 0 |
| bCheckObjects | (register, 0x4028, 1) | ? | — | 295 | 295 | 0 |
| bCheckPeds | (register, 0x4020, 1) | ? | — | 295 | 295 | 0 |
| bSeeThroughStuff | (register, 0x4038, 1) | ? | — | 295 | 295 | 0 |
| bCheckDummies | (register, 0x4030, 1) | ? | — | 295 | 295 | 0 |
| pStoredPoly | (stack, 0x0, 8) | ? | — | 295 | 295 | 0 |
| uVar5 | (register, 0x4060, 4) | ? | — | 147 | 823 | 676 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vecStart | CVector * | 1 |
| refEntityPtr | CEntity * * | 1 |
| zEnd | float | 1 |
| bCheckVehicles | bool | 1 |
| bCheckBuildings | bool | 1 |
| bCheckObjects | bool | 1 |
| bCheckPeds | bool | 1 |
| bSeeThroughStuff | bool | 1 |
| bCheckDummies | bool | 1 |
| pStoredPoly | CStoredCollPoly * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | 0x60aab0 | INT_MULT@0x60aac0 |
| uVar1 | (unique, 0x3b200, 4) | 0x60aaa4 | INT_ADD@0x60aac0 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 42

## Decompiler AST

Nodes: 159 | Edges: 158

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60a9c8 | — |
| block_1 | BlockNode | B1 | 0x60aa34 | — |
| block_2 | BlockNode | B2 | 0x60aa2c | — |
| block_3 | BlockNode | B3 | 0x60aa3c | — |
| block_4 | BlockNode | B4 | 0x60aaa4 | — |
| block_5 | BlockNode | B5 | 0x60aaa4 | — |
| block_6 | BlockNode | B6 | 0x60aab0 | — |
| block_7 | BlockNode | B7 | 0x60aab0 | — |
| stmt_0 | StmtNode | assignment | 0x60aa20 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x60aa28 | 1 |
| expr_3 | ExprNode | None (ram, 0x60aa34, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x60aa2c | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x60aa30 | 3 |
| expr_7 | ExprNode | None (ram, 0x60aa3c, 1) | — | — |
| stmt_8 | StmtNode | call | 0x60aa34 | 4 |
| expr_9 | ExprNode | None (ram, 0x60ce20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x60aa34 | 5 |
| expr_11 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x15d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x60aa34 | 6 |
| expr_13 | ExprNode | (ram, 0xd188d4, 4) (ram, 0xd188d4, 4), (const, 0x15d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x60aa38 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x60aa3c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_18 | StmtNode | load | 0x60aa4c | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000be, 8) | — | — |
| stmt_20 | StmtNode | load | 0x60aa4c | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x60aa4c | 11 |
| expr_23 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x60aa4c | 12 |
| expr_25 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x60aa4c | 13 |
| expr_27 | ExprNode | (unique, 0x100000be, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x60aa4c | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000007e, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x60aa5c | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x60aa64 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x60aa68 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x42700000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x60aa70 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x60aa74 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 4) (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x60aa78 | 20 |
| expr_41 | ExprNode | (ram, 0xd188d4, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x60aa7c | 21 |
| expr_43 | ExprNode | (register, 0x4060, 4) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x60aa80 | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xf, 4) | — | — |
| stmt_46 | StmtNode | load | 0x60aa88 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ce, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x60aa88 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x60aa88 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x60aa8c | 26 |
| expr_53 | ExprNode | (unique, 0x28400, 4) (unique, 0x24300, 4), (unique, 0x10000050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x60aa8c | 27 |
| expr_55 | ExprNode | (unique, 0x10000050, 4) (unique, 0x10000060, 4), (const, 0x4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x60aa8c | 28 |
| expr_57 | ExprNode | (unique, 0x10000060, 4) (register, 0x4060, 4), (const, 0xf, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x60aa90 | 29 |
| expr_59 | ExprNode | (unique, 0x83300, 8) (unique, 0x28400, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x60aa90 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x60aa90 | 31 |
| expr_63 | ExprNode | (register, 0x40d8, 8) (unique, 0x1000006e, 8), (unique, 0x83300, 8), (const, ... | — | — |
| stmt_64 | StmtNode | assignment | 0x60aa94 | 32 |
| expr_65 | ExprNode | (unique, 0x8100, 4) (unique, 0x100000da, 4), (const, 0x1f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x60aa94 | 33 |
| expr_67 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x60aa94 | 34 |
| expr_69 | ExprNode | (unique, 0x2b900, 4) (register, 0x4058, 4), (unique, 0x2b700, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x60aa94 | 35 |
| expr_71 | ExprNode | (unique, 0x100000da, 4) (register, 0x4058, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x60aa9c | 36 |
| expr_73 | ExprNode | (unique, 0x8100, 4) (unique, 0x100000de, 4), (const, 0x1f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x60aa9c | 37 |
| expr_75 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x60aa9c | 38 |
| expr_77 | ExprNode | (unique, 0x2b900, 4) (register, 0x4060, 4), (unique, 0x2b700, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x60aa9c | 39 |
| expr_79 | ExprNode | (unique, 0x100000de, 4) (register, 0x4060, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x60aaa4 | 40 |
| expr_81 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100000e2, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x60aaa4 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x60aaa4 | 42 |
| expr_85 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x60aaa4 | 43 |
| expr_87 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x60aaa4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e2, 4) (unique, 0x2b900, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x60aab0 | 45 |
| expr_91 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100000e6, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x60aab0 | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x60aab0 | 47 |
| expr_95 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x60aab0 | 48 |
| expr_97 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x60aab0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e6, 4) (unique, 0x2b900, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x60aac0 | 50 |
| expr_101 | ExprNode | (unique, 0x51200, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x60aac0 | 51 |
| expr_103 | ExprNode | (unique, 0x51400, 4) (unique, 0x3b200, 4), (unique, 0x51200, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x60aac4 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x60aac8 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x60aad4 | 54 |
| expr_109 | ExprNode | (unique, 0xab00, 8) (unique, 0x51400, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x60aad4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x60aad4 | 56 |
| expr_113 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000066, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_114 | StmtNode | call | 0x60aad8 | 57 |
| expr_115 | ExprNode | None (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (unique... | — | — |
| stmt_116 | StmtNode | assignment | 0x60aad8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff60, 4) (unique, 0x48f00, 4), (const, 0x106, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x60aad8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5040, 4), (const, 0x106, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x60aad8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x100000d6, 4), (const, 0x106, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x60aad8 | 61 |
| expr_123 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (const, 0x106, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x60aad8 | 62 |
| expr_125 | ExprNode | (ram, 0xd188d4, 4) (ram, 0xd188d4, 4), (const, 0x106, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x60aad8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000d6, 4) (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x60aaf8 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_130 | StmtNode | call | 0x60ab10 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (ram, 0x60ab3c, 8), (unique, 0x22800, 8), (register, 0x... | — | — |
| stmt_132 | StmtNode | assignment | 0x60ab10 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x127, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x60ab10 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x127, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x60ab10 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x127, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x60ab10 | 69 |
| expr_139 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x127, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x60ab10 | 70 |
| expr_141 | ExprNode | (ram, 0xd188d4, 4) (ram, 0xd188d4, 4), (const, 0x127, 4) | — | — |
| stmt_142 | StmtNode | return | 0x60ab38 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x60ab38 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x60ab38 | 73 |
| expr_147 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x60ab38 | 74 |
| expr_149 | ExprNode | (ram, 0xd188d4, 4) (ram, 0xd188d4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60aa20 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 1 | 0x60aa28 | if ((register, 0x108, 1)) goto (ram, 0x60aa34, 1) |  | (ram, 0x60aa34, 1), (register, 0x108, 1) | inferred |
| 2 | 0x60aa2c | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 3 | 0x60aa30 | branch((ram, 0x60aa3c, 1)) |  | (ram, 0x60aa3c, 1) | inferred |
| 4 | 0x60aa34 | (ram, 0x60ce20, 8)() |  | (ram, 0x60ce20, 8) | inferred |
| 5 | 0x60aa34 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x15d, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x15d, 4) | inferred |
| 6 | 0x60aa34 | (ram, 0xd188d4, 4) = indirect((ram, 0xd188d4, 4), (const, 0x15d, 4)) | (ram, 0xd188d4, 4) | (ram, 0xd188d4, 4), (const, 0x15d, 4) | inferred |
| 7 | 0x60aa38 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 8 | 0x60aa3c | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 9 | 0x60aa4c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000be, 8) | exact |
| 10 | 0x60aa4c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x60aa4c | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x60aa4c | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x60aa4c | (unique, 0x100000be, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 14 | 0x60aa4c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000007e, 8), (const, 0x4, 8) | inferred |
| 15 | 0x60aa5c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 16 | 0x60aa64 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 17 | 0x60aa68 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x42700000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x42700000, 4) | inferred |
| 18 | 0x60aa70 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 19 | 0x60aa74 | (register, 0x4058, 4) = trunc((register, 0x5020, 4)) | (register, 0x4058, 4) | (register, 0x5020, 4) | inferred |
| 20 | 0x60aa78 | (ram, 0xd188d4, 4) = copy((const, 0x0, 4)) | (ram, 0xd188d4, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x60aa7c | (register, 0x4060, 4) = trunc((register, 0x5000, 4)) | (register, 0x4060, 4) | (register, 0x5000, 4) | inferred |
| 22 | 0x60aa80 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xf, 4) | inferred |
| 23 | 0x60aa88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ce, 8) | exact |
| 24 | 0x60aa88 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x60aa88 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 26 | 0x60aa8c | (unique, 0x28400, 4) = int_or((unique, 0x24300, 4), (unique, 0x10000050, 4)) | (unique, 0x28400, 4) | (unique, 0x24300, 4), (unique, 0x10000050, 4) | inferred |
| 27 | 0x60aa8c | (unique, 0x10000050, 4) = int_left((unique, 0x10000060, 4), (const, 0x4, 4)) | (unique, 0x10000050, 4) | (unique, 0x10000060, 4), (const, 0x4, 4) | inferred |
| 28 | 0x60aa8c | (unique, 0x10000060, 4) = int_and((register, 0x4060, 4), (const, 0xf, 4)) | (unique, 0x10000060, 4) | (register, 0x4060, 4), (const, 0xf, 4) | inferred |
| 29 | 0x60aa90 | (unique, 0x83300, 8) = int_zext((unique, 0x28400, 4)) | (unique, 0x83300, 8) | (unique, 0x28400, 4) | inferred |
| 30 | 0x60aa90 | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 31 | 0x60aa90 | (register, 0x40d8, 8) = ptradd((unique, 0x1000006e, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (register, 0x40d8, 8) | (unique, 0x1000006e, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 32 | 0x60aa94 | (unique, 0x8100, 4) = int_sright((unique, 0x100000da, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100000da, 4), (const, 0x1f, 4) | inferred |
| 33 | 0x60aa94 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 34 | 0x60aa94 | (unique, 0x2b900, 4) = int_and((register, 0x4058, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4058, 4), (unique, 0x2b700, 4) | inferred |
| 35 | 0x60aa94 | (unique, 0x100000da, 4) = cast((register, 0x4058, 4)) | (unique, 0x100000da, 4) | (register, 0x4058, 4) | inferred |
| 36 | 0x60aa9c | (unique, 0x8100, 4) = int_sright((unique, 0x100000de, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100000de, 4), (const, 0x1f, 4) | inferred |
| 37 | 0x60aa9c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 38 | 0x60aa9c | (unique, 0x2b900, 4) = int_and((register, 0x4060, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4060, 4), (unique, 0x2b700, 4) | inferred |
| 39 | 0x60aa9c | (unique, 0x100000de, 4) = cast((register, 0x4060, 4)) | (unique, 0x100000de, 4) | (register, 0x4060, 4) | inferred |
| 40 | 0x60aaa4 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100000e2, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100000e2, 4) | inferred |
| 41 | 0x60aaa4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 42 | 0x60aaa4 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 43 | 0x60aaa4 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 44 | 0x60aaa4 | (unique, 0x100000e2, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100000e2, 4) | (unique, 0x2b900, 4) | inferred |
| 45 | 0x60aab0 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100000e6, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100000e6, 4) | inferred |
| 46 | 0x60aab0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 47 | 0x60aab0 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 48 | 0x60aab0 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 49 | 0x60aab0 | (unique, 0x100000e6, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100000e6, 4) | (unique, 0x2b900, 4) | inferred |
| 50 | 0x60aac0 | (unique, 0x51200, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x51200, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 51 | 0x60aac0 | (unique, 0x51400, 4) = (unique, 0x3b200, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x3b200, 4), (unique, 0x51200, 4) | exact |
| 52 | 0x60aac4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 53 | 0x60aac8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 54 | 0x60aad4 | (unique, 0xab00, 8) = int_zext((unique, 0x51400, 4)) | (unique, 0xab00, 8) | (unique, 0x51400, 4) | inferred |
| 55 | 0x60aad4 | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 56 | 0x60aad4 | (unique, 0x22800, 8) = ptradd((unique, 0x10000066, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x10000066, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 57 | 0x60aad8 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (u... | inferred |
| 58 | 0x60aad8 | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x48f00, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x48f00, 4), (const, 0x106, 4) | inferred |
| 59 | 0x60aad8 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5040, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5040, 4), (const, 0x106, 4) | inferred |
| 60 | 0x60aad8 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x100000d6, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x100000d6, 4), (const, 0x106, 4) | inferred |
| 61 | 0x60aad8 | (ram, 0xd18350, 2) = indirect((register, 0x4040, 2), (const, 0x106, 4)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (const, 0x106, 4) | inferred |
| 62 | 0x60aad8 | (ram, 0xd188d4, 4) = indirect((ram, 0xd188d4, 4), (const, 0x106, 4)) | (ram, 0xd188d4, 4) | (ram, 0xd188d4, 4), (const, 0x106, 4) | inferred |
| 63 | 0x60aad8 | (unique, 0x100000d6, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000d6, 4) | (register, 0x5000, 4) | inferred |
| 64 | 0x60aaf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 65 | 0x60ab10 | (register, 0x4000, 1) = (ram, 0x60ab3c, 8)((unique, 0x22800, 8), (register, 0x40d8, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x60ab3c, 8), (unique, 0x22800, 8), (register, 0x40d8, 8), (u... | inferred |
| 66 | 0x60ab10 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x127, 4) | inferred |
| 67 | 0x60ab10 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x127, 4) | inferred |
| 68 | 0x60ab10 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x127, 4) | inferred |
| 69 | 0x60ab10 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x127, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x127, 4) | inferred |
| 70 | 0x60ab10 | (ram, 0xd188d4, 4) = indirect((ram, 0xd188d4, 4), (const, 0x127, 4)) | (ram, 0xd188d4, 4) | (ram, 0xd188d4, 4), (const, 0x127, 4) | inferred |
| 71 | 0x60ab38 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 72 | 0x60ab38 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 73 | 0x60ab38 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 74 | 0x60ab38 | (ram, 0xd188d4, 4) = copy((ram, 0xd188d4, 4)) | (ram, 0xd188d4, 4) | (ram, 0xd188d4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined1 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | pStoredPoly | CStoredCollPoly * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x60a9c8\n0x60aa28"]
    BB1["Block 1\n0x60aa34\n0x60aa38"]
    BB2["Block 2\n0x60aa2c\n0x60aa30"]
    BB3["Block 3\n0x60aa3c\n0x60aaa4"]
    BB4["Block 4\n0x60aaa4\n0x60aaa4"]
    BB5["Block 5\n0x60aaa4\n0x60aab0"]
    BB6["Block 6\n0x60aab0\n0x60aab0"]
    BB7["Block 7\n0x60aab0\n0x60ab38"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60a9c8 | 0x60aa28 | 0 | 2 |
| 1 | 0x60aa34 | 0x60aa38 | 1 | 1 |
| 2 | 0x60aa2c | 0x60aa30 | 1 | 1 |
| 3 | 0x60aa3c | 0x60aaa4 | 2 | 2 |
| 4 | 0x60aaa4 | 0x60aaa4 | 1 | 1 |
| 5 | 0x60aaa4 | 0x60aab0 | 2 | 2 |
| 6 | 0x60aab0 | 0x60aab0 | 1 | 1 |
| 7 | 0x60aab0 | 0x60ab38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x60a9c8\n0x60aa2b"]
    BB1["Block 1\n0x60aa2c\n0x60aa33"]
    BB2["Block 2\n0x60aa34\n0x60aa3b"]
    BB3["Block 3\n0x60aa3c\n0x60ab3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60a9c8 | 0x60aa2b | 25 |
| 1 | 0x60aa2c | 0x60aa33 | 2 |
| 2 | 0x60aa34 | 0x60aa3b | 2 |
| 3 | 0x60aa3c | 0x60ab3b | 64 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vecStart | CVector * |
| parameter | refEntityPtr | CEntity * * |
| parameter | zEnd | float |
| parameter | bCheckVehicles | bool |
| parameter | bCheckBuildings | bool |
| parameter | bCheckObjects | bool |
| parameter | bCheckPeds | bool |
| parameter | bSeeThroughStuff | bool |
| parameter | bCheckDummies | bool |
| parameter | pStoredPoly | CStoredCollPoly * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60ce20, 8) |
| call_arg | callee: (ram, 0x3281a0, 8) |
| call_arg | callee: (ram, 0x60ab3c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessVerticalLine_FillGlobeColPoints["ProcessVerticalLine_FillGlobeColPoints"]
    ClearScanCodes_callee["ClearScanCodes"]
    ProcessVerticalLine_FillGlobeColPoints -->|"call"| ClearScanCodes_callee
    CColLine_callee["CColLine"]
    ProcessVerticalLine_FillGlobeColPoints -->|"call"| CColLine_callee
    ProcessVerticalLineSector_FillGlobeColPoints_callee["ProcessVerticalLineSector_FillGlobeColPoints"]
    ProcessVerticalLine_FillGlobeColPoints -->|"call"| ProcessVerticalLineSector_FillGlobeColPoints_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x60ce20` | `0x60aa34` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x60aad8` | No | Yes | CColLine |
| `ProcessVerticalLineSector_FillGlobeColPoints` | `CWorld` | `0x60ab3c` | `0x60ab10` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879c08` | — | — | INDIRECTION | No | Yes |
| `0x8d5240` | — | — | DATA | No | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

