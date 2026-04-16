# Function: `ProcessVerticalLine`

> **Qualified Name:** `CWorld::ProcessVerticalLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60a700` |
| **Signature** | `bool ProcessVerticalLine(CVector * vecStart, float zEnd, CColPoint * colPoint, CEntity * * refEntityPtr, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, CStoredCollPoly * pStoredPoly)` |
| **Return Type** | `bool` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x60a700` .. `0x60a87b` |

## Function Metadata

**Comment:**

World.cpp:1312
DWARF DIE: acfaf9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x60a700
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: bool ProcessVerticalLine(CVector * vecStart, float zEnd, CColPoint * colPoint, CEntity * * refEntityPtr, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bSeeThroughStuff, CStoredCollPoly * pStoredPoly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x60ce20 | CWorld
 * CALLEE: CColLine @ 0x3281a0 | CColLine
 * CALLEE: ProcessVerticalLineSector @ 0x60a87c | CWorld
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CEntity * * | CEntity
 * TYPE: CColPoint * | CColPoint
 * TYPE: bool | bool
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

/* World.cpp:1312
   DWARF DIE: acfaf9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CWorld::ProcessVerticalLine
               (CVector *vecStart,float zEnd,CColPoint *colPoint,CEntity **refEntityPtr,
               bool bCheckBuildings,bool bCheckVehicles,bool bCheckPeds,bool bCheckObjects,
               bool bCheckDummies,bool bSeeThroughStuff,CStoredCollPoly *pStoredPoly)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  CVector local_a0;
  CColLine CStack_90;
  
                    /* Unresolved local var: int32 nStartX@[???]
                       Unresolved local var: int32 nStartY@[???]
                       Unresolved local var: bool ret@[???] */
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  if (ms_nCurrentScanCode == 0xffff) {
    ClearScanCodes();
    ms_nCurrentScanCode = 1;
  }
  else {
    ms_nCurrentScanCode = ms_nCurrentScanCode + 1;
  }
  ms_iProcessLineNumCrossings = 0;
  local_a0.super_RwV3d.x = (vecStart->super_RwV3d).x;
  local_a0.super_RwV3d.y = (vecStart->super_RwV3d).y;
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
  uVar4 = (uint)(local_a0.super_RwV3d.x / 50.0 + 60.0);
  uVar5 = (uint)(local_a0.super_RwV3d.y / 50.0 + 60.0);
                    /* Begin: inline CSector * GetSector(int32 x, int32 y) */
  uVar1 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
  uVar2 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
  if (0x76 < (int)uVar1) {
    uVar1 = 0x77;
  }
  if (0x76 < (int)uVar2) {
    uVar2 = 0x77;
  }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_a0.super_RwV3d.z = zEnd;
  CColLine::CColLine(&CStack_90,vecStart,&local_a0);
  bVar3 = ProcessVerticalLineSector
                    (ms_aSectors + (uVar1 + uVar2 * 0x78),
                     ms_aRepeatSectors + (uVar4 & 0xf | (uVar5 & 0xf) << 4),&CStack_90,colPoint,
                     refEntityPtr,bCheckBuildings,bCheckVehicles,bCheckPeds,bCheckObjects,
                     bCheckDummies,bSeeThroughStuff,pStoredPoly);
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60a75c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 1 | `0x60a764` | **CBRANCH** | `` | `(ram, 0x60a770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x60a768` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 3 | `0x60a76c` | **BRANCH** | `` | `(ram, 0x60a778, 1)` | Unconditional jump to target address |
| 4 | `0x60a770` | **CALL** | `` | `(ram, 0x60ce20, 8)` | Direct function call |
| 5 | `0x60a770` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x60a770` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x60a774` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 8 | `0x60a778` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x60a790` | **COPY** | `(ram, 0xcdcb04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x60a794` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bf, 8)` | Load value from memory address |
| 11 | `0x60a794` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x60a794` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x60a794` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x60a794` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x60a794` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000087, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x60a7a4` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0x42480000, 4)` | Floating-point division |
| 17 | `0x60a7a8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point division |
| 18 | `0x60a7ac` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 19 | `0x60a7b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 20 | `0x60a7b4` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 21 | `0x60a7b8` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 22 | `0x60a7bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xf, 4)` | Bitwise AND |
| 23 | `0x60a7c4` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x24300, 4), (unique, 0x10000059, 4)` | Bitwise OR |
| 24 | `0x60a7c4` | **INT_LEFT** | `(unique, 0x10000059, 4)` | `(unique, 0x10000069, 4), (const, 0x4, 4)` | Left bit shift |
| 25 | `0x60a7c4` | **INT_AND** | `(unique, 0x10000069, 4)` | `(register, 0x4058, 4), (const, 0xf, 4)` | Bitwise AND |
| 26 | `0x60a7c8` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100000d3, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 27 | `0x60a7c8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 28 | `0x60a7c8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4050, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 29 | `0x60a7c8` | **CAST** | `(unique, 0x100000d3, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 30 | `0x60a7cc` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x28400, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x60a7cc` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x60a7cc` | **PTRADD** | `(register, 0x40d8, 8)` | `(unique, 0x10000077, 8), (unique, 0x83300, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x60a7d4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100000d7, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 34 | `0x60a7d4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 35 | `0x60a7d4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4058, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 36 | `0x60a7d4` | **CAST** | `(unique, 0x100000d7, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 37 | `0x60a7dc` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100000db, 4)` | Signed integer less-than (<) |
| 38 | `0x60a7dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x60a7dc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 40 | `0x60a7dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x60a7dc` | **CAST** | `(unique, 0x100000db, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 42 | `0x60a7e4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100000df, 4)` | Signed integer less-than (<) |
| 43 | `0x60a7e4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x60a7e4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 45 | `0x60a7e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x60a7e4` | **CAST** | `(unique, 0x100000df, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 47 | `0x60a7f4` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 48 | `0x60a7f4` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 49 | `0x60a7f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x60a7fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x60a808` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x51400, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x60a808` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x60a808` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000006f, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x60a810` | **CALL** | `` | `(ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (uni...` | Direct function call |
| 55 | `0x60a810` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5020, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x60a810` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5040, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x60a810` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100000cf, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x60a810` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x60a810` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x60a810` | **COPY** | `(unique, 0x100000cf, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 61 | `0x60a834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x60a850` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x60a87c, 8), (unique, 0x22800, 8), (register, 0x40d8, 8), (uni...` | Direct function call |
| 63 | `0x60a850` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x60a850` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x60a850` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x60a850` | **INDIRECT** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x60a850` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x60a878` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 69 | `0x60a878` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 70 | `0x60a878` | **COPY** | `(ram, 0xcdcb04, 4)` | `(ram, 0xcdcb04, 4)` | Direct copy/assignment of a value |
| 71 | `0x60a878` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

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
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 179 | 861 | 682 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 230 | 381 | 151 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 204 | 381 | 177 |
| zEnd | (register, 0x5000, 4) | ? | — | 858 | 858 | 0 |
| vecStart | (register, 0x4000, 8) | ? | — | 264 | 849 | 585 |
| refEntityPtr | (register, 0x4010, 8) | ? | — | 302 | 302 | 0 |
| colPoint | (register, 0x4008, 8) | ? | — | 302 | 302 | 0 |
| bCheckVehicles | (register, 0x4020, 1) | ? | — | 302 | 302 | 0 |
| bCheckBuildings | (register, 0x4018, 1) | ? | — | 302 | 302 | 0 |
| local_a0 | (unique, 0x100000cf, 4) | ? | — | 771 | 858 | 87 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 771 | 772 | 1 |
| local_a0 | (stack, 0xffffffffffffff68, 4) | ? | — | 772 | 772 | 0 |
| bCheckObjects | (register, 0x4030, 1) | ? | — | 302 | 302 | 0 |
| bCheckPeds | (register, 0x4028, 1) | ? | — | 302 | 302 | 0 |
| bSeeThroughStuff | (stack, 0x0, 1) | ? | — | 302 | 302 | 0 |
| uVar5 | (register, 0x4058, 4) | ? | — | 152 | 860 | 708 |
| bCheckDummies | (register, 0x4038, 1) | ? | — | 302 | 302 | 0 |
| uVar4 | (register, 0x4050, 4) | ? | — | 150 | 859 | 709 |
| bVar3 | (register, 0x4000, 1) | ? | — | 302 | 422 | 120 |
| pStoredPoly | (stack, 0x8, 8) | ? | — | 302 | 302 | 0 |
| uVar2 | (unique, 0x2b900, 4) | ? | — | 189 | 862 | 673 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 227 | 380 | 153 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 219 | 380 | 161 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| zEnd | float | 1 |
| vecStart | CVector * | 1 |
| refEntityPtr | CEntity * * | 1 |
| colPoint | CColPoint * | 1 |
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
| uVar1 | (unique, 0x3b200, 4) | 0x60a7dc | INT_ADD@0x60a7f4 |
| uVar2 | (unique, 0x3b200, 4) | 0x60a7e4 | INT_MULT@0x60a7f4 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 42

## Decompiler AST

Nodes: 153 | Edges: 152

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x60a700 | — |
| block_1 | BlockNode | B1 | 0x60a770 | — |
| block_2 | BlockNode | B2 | 0x60a768 | — |
| block_3 | BlockNode | B3 | 0x60a778 | — |
| block_4 | BlockNode | B4 | 0x60a7dc | — |
| block_5 | BlockNode | B5 | 0x60a7dc | — |
| block_6 | BlockNode | B6 | 0x60a7e4 | — |
| block_7 | BlockNode | B7 | 0x60a7e4 | — |
| stmt_0 | StmtNode | assignment | 0x60a75c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_2 | StmtNode | branch | 0x60a764 | 1 |
| expr_3 | ExprNode | None (ram, 0x60a770, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x60a768 | 2 |
| expr_5 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x60a76c | 3 |
| expr_7 | ExprNode | None (ram, 0x60a778, 1) | — | — |
| stmt_8 | StmtNode | call | 0x60a770 | 4 |
| expr_9 | ExprNode | None (ram, 0x60ce20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x60a770 | 5 |
| expr_11 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0x164, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x60a770 | 6 |
| expr_13 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x164, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x60a774 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x60a778 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x60a790 | 9 |
| expr_19 | ExprNode | (ram, 0xcdcb04, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x60a794 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000bf, 8) | — | — |
| stmt_22 | StmtNode | load | 0x60a794 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x60a794 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x60a794 | 13 |
| expr_27 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x60a794 | 14 |
| expr_29 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x60a794 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000087, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x60a7a4 | 16 |
| expr_33 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (const, 0x42480000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x60a7a8 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x60a7ac | 18 |
| expr_37 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x42700000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x60a7b0 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x60a7b4 | 20 |
| expr_41 | ExprNode | (register, 0x4050, 4) (register, 0x5080, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x60a7b8 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x60a7bc | 22 |
| expr_45 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0xf, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x60a7c4 | 23 |
| expr_47 | ExprNode | (unique, 0x28400, 4) (unique, 0x24300, 4), (unique, 0x10000059, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x60a7c4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000059, 4) (unique, 0x10000069, 4), (const, 0x4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x60a7c4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000069, 4) (register, 0x4058, 4), (const, 0xf, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x60a7c8 | 26 |
| expr_53 | ExprNode | (unique, 0x8100, 4) (unique, 0x100000d3, 4), (const, 0x1f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x60a7c8 | 27 |
| expr_55 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x60a7c8 | 28 |
| expr_57 | ExprNode | (unique, 0x2b900, 4) (register, 0x4050, 4), (unique, 0x2b700, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x60a7c8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d3, 4) (register, 0x4050, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x60a7cc | 30 |
| expr_61 | ExprNode | (unique, 0x83300, 8) (unique, 0x28400, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x60a7cc | 31 |
| expr_63 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x60a7cc | 32 |
| expr_65 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000077, 8), (unique, 0x83300, 8), (const, ... | — | — |
| stmt_66 | StmtNode | assignment | 0x60a7d4 | 33 |
| expr_67 | ExprNode | (unique, 0x8100, 4) (unique, 0x100000d7, 4), (const, 0x1f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x60a7d4 | 34 |
| expr_69 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x60a7d4 | 35 |
| expr_71 | ExprNode | (unique, 0x2b900, 4) (register, 0x4058, 4), (unique, 0x2b700, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x60a7d4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d7, 4) (register, 0x4058, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x60a7dc | 37 |
| expr_75 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100000db, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x60a7dc | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x60a7dc | 39 |
| expr_79 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x60a7dc | 40 |
| expr_81 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x60a7dc | 41 |
| expr_83 | ExprNode | (unique, 0x100000db, 4) (unique, 0x2b900, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x60a7e4 | 42 |
| expr_85 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100000df, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x60a7e4 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x60a7e4 | 44 |
| expr_89 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x60a7e4 | 45 |
| expr_91 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x60a7e4 | 46 |
| expr_93 | ExprNode | (unique, 0x100000df, 4) (unique, 0x2b900, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x60a7f4 | 47 |
| expr_95 | ExprNode | (unique, 0x51200, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x60a7f4 | 48 |
| expr_97 | ExprNode | (unique, 0x51400, 4) (unique, 0x3b200, 4), (unique, 0x51200, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x60a7f8 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x60a7fc | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x60a808 | 51 |
| expr_103 | ExprNode | (unique, 0xab00, 8) (unique, 0x51400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x60a808 | 52 |
| expr_105 | ExprNode | (unique, 0x1000006f, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x60a808 | 53 |
| expr_107 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000006f, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_108 | StmtNode | call | 0x60a810 | 54 |
| expr_109 | ExprNode | None (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (unique... | — | — |
| stmt_110 | StmtNode | assignment | 0x60a810 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5020, 4), (const, 0x108, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x60a810 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5040, 4), (const, 0x108, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x60a810 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff68, 4) (unique, 0x100000cf, 4), (const, 0x108, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x60a810 | 58 |
| expr_117 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0x108, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x60a810 | 59 |
| expr_119 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (const, 0x108, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x60a810 | 60 |
| expr_121 | ExprNode | (unique, 0x100000cf, 4) (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x60a834 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_124 | StmtNode | call | 0x60a850 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (ram, 0x60a87c, 8), (unique, 0x22800, 8), (register, 0x... | — | — |
| stmt_126 | StmtNode | assignment | 0x60a850 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x12e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x60a850 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x12e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x60a850 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x12e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x60a850 | 66 |
| expr_133 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4), (const, 0x12e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x60a850 | 67 |
| expr_135 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x12e, 4) | — | — |
| stmt_136 | StmtNode | return | 0x60a878 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x60a878 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x60a878 | 70 |
| expr_141 | ExprNode | (ram, 0xcdcb04, 4) (ram, 0xcdcb04, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x60a878 | 71 |
| expr_143 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x60a75c | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 1 | 0x60a764 | if ((register, 0x108, 1)) goto (ram, 0x60a770, 1) |  | (ram, 0x60a770, 1), (register, 0x108, 1) | inferred |
| 2 | 0x60a768 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 3 | 0x60a76c | branch((ram, 0x60a778, 1)) |  | (ram, 0x60a778, 1) | inferred |
| 4 | 0x60a770 | (ram, 0x60ce20, 8)() |  | (ram, 0x60ce20, 8) | inferred |
| 5 | 0x60a770 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x164, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x164, 4) | inferred |
| 6 | 0x60a770 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x164, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x164, 4) | inferred |
| 7 | 0x60a774 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 8 | 0x60a778 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 9 | 0x60a790 | (ram, 0xcdcb04, 4) = copy((const, 0x0, 4)) | (ram, 0xcdcb04, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x60a794 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000bf, 8) | exact |
| 11 | 0x60a794 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x60a794 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x60a794 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x60a794 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 15 | 0x60a794 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000087, 8), (const, 0x4, 8) | inferred |
| 16 | 0x60a7a4 | (register, 0x5080, 4) = float_div((register, 0x5020, 4), (const, 0x42480000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (const, 0x42480000, 4) | inferred |
| 17 | 0x60a7a8 | (register, 0x5000, 4) = float_div((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 18 | 0x60a7ac | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x42700000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x42700000, 4) | inferred |
| 19 | 0x60a7b0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 20 | 0x60a7b4 | (register, 0x4050, 4) = trunc((register, 0x5080, 4)) | (register, 0x4050, 4) | (register, 0x5080, 4) | inferred |
| 21 | 0x60a7b8 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 22 | 0x60a7bc | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xf, 4) | inferred |
| 23 | 0x60a7c4 | (unique, 0x28400, 4) = int_or((unique, 0x24300, 4), (unique, 0x10000059, 4)) | (unique, 0x28400, 4) | (unique, 0x24300, 4), (unique, 0x10000059, 4) | inferred |
| 24 | 0x60a7c4 | (unique, 0x10000059, 4) = int_left((unique, 0x10000069, 4), (const, 0x4, 4)) | (unique, 0x10000059, 4) | (unique, 0x10000069, 4), (const, 0x4, 4) | inferred |
| 25 | 0x60a7c4 | (unique, 0x10000069, 4) = int_and((register, 0x4058, 4), (const, 0xf, 4)) | (unique, 0x10000069, 4) | (register, 0x4058, 4), (const, 0xf, 4) | inferred |
| 26 | 0x60a7c8 | (unique, 0x8100, 4) = int_sright((unique, 0x100000d3, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100000d3, 4), (const, 0x1f, 4) | inferred |
| 27 | 0x60a7c8 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 28 | 0x60a7c8 | (unique, 0x2b900, 4) = int_and((register, 0x4050, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4050, 4), (unique, 0x2b700, 4) | inferred |
| 29 | 0x60a7c8 | (unique, 0x100000d3, 4) = cast((register, 0x4050, 4)) | (unique, 0x100000d3, 4) | (register, 0x4050, 4) | inferred |
| 30 | 0x60a7cc | (unique, 0x83300, 8) = int_zext((unique, 0x28400, 4)) | (unique, 0x83300, 8) | (unique, 0x28400, 4) | inferred |
| 31 | 0x60a7cc | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 32 | 0x60a7cc | (register, 0x40d8, 8) = ptradd((unique, 0x10000077, 8), (unique, 0x83300, 8), (const, 0x18, 8)) | (register, 0x40d8, 8) | (unique, 0x10000077, 8), (unique, 0x83300, 8), (const, 0x18, 8) | inferred |
| 33 | 0x60a7d4 | (unique, 0x8100, 4) = int_sright((unique, 0x100000d7, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100000d7, 4), (const, 0x1f, 4) | inferred |
| 34 | 0x60a7d4 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 35 | 0x60a7d4 | (unique, 0x2b900, 4) = int_and((register, 0x4058, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4058, 4), (unique, 0x2b700, 4) | inferred |
| 36 | 0x60a7d4 | (unique, 0x100000d7, 4) = cast((register, 0x4058, 4)) | (unique, 0x100000d7, 4) | (register, 0x4058, 4) | inferred |
| 37 | 0x60a7dc | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100000db, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100000db, 4) | inferred |
| 38 | 0x60a7dc | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 39 | 0x60a7dc | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 40 | 0x60a7dc | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 41 | 0x60a7dc | (unique, 0x100000db, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100000db, 4) | (unique, 0x2b900, 4) | inferred |
| 42 | 0x60a7e4 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100000df, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100000df, 4) | inferred |
| 43 | 0x60a7e4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 44 | 0x60a7e4 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 45 | 0x60a7e4 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 46 | 0x60a7e4 | (unique, 0x100000df, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100000df, 4) | (unique, 0x2b900, 4) | inferred |
| 47 | 0x60a7f4 | (unique, 0x51200, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x51200, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 48 | 0x60a7f4 | (unique, 0x51400, 4) = (unique, 0x3b200, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x3b200, 4), (unique, 0x51200, 4) | exact |
| 49 | 0x60a7f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 50 | 0x60a7fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 51 | 0x60a808 | (unique, 0xab00, 8) = int_zext((unique, 0x51400, 4)) | (unique, 0xab00, 8) | (unique, 0x51400, 4) | inferred |
| 52 | 0x60a808 | (unique, 0x1000006f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x1000006f, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 53 | 0x60a808 | (unique, 0x22800, 8) = ptradd((unique, 0x1000006f, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x1000006f, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 54 | 0x60a810 | (ram, 0x3281a0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x3281a0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (u... | inferred |
| 55 | 0x60a810 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5020, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5020, 4), (const, 0x108, 4) | inferred |
| 56 | 0x60a810 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5040, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5040, 4), (const, 0x108, 4) | inferred |
| 57 | 0x60a810 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x100000cf, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x100000cf, 4), (const, 0x108, 4) | inferred |
| 58 | 0x60a810 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x108, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x108, 4) | inferred |
| 59 | 0x60a810 | (ram, 0xd18350, 2) = indirect((register, 0x4040, 2), (const, 0x108, 4)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (const, 0x108, 4) | inferred |
| 60 | 0x60a810 | (unique, 0x100000cf, 4) = copy((register, 0x5000, 4)) | (unique, 0x100000cf, 4) | (register, 0x5000, 4) | inferred |
| 61 | 0x60a834 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 62 | 0x60a850 | (register, 0x4000, 1) = (ram, 0x60a87c, 8)((unique, 0x22800, 8), (register, 0x40d8, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 1), (stack, 0x8, 8)) | (register, 0x4000, 1) | (ram, 0x60a87c, 8), (unique, 0x22800, 8), (register, 0x40d8, 8), (u... | inferred |
| 63 | 0x60a850 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x12e, 4) | inferred |
| 64 | 0x60a850 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x12e, 4) | inferred |
| 65 | 0x60a850 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x12e, 4) | inferred |
| 66 | 0x60a850 | (ram, 0xcdcb04, 4) = indirect((ram, 0xcdcb04, 4), (const, 0x12e, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4), (const, 0x12e, 4) | inferred |
| 67 | 0x60a850 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x12e, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x12e, 4) | inferred |
| 68 | 0x60a878 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 69 | 0x60a878 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 70 | 0x60a878 | (ram, 0xcdcb04, 4) = copy((ram, 0xcdcb04, 4)) | (ram, 0xcdcb04, 4) | (ram, 0xcdcb04, 4) | inferred |
| 71 | 0x60a878 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined1 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined1 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | bSeeThroughStuff | bool | parameter | 0 | 0 | 0 |
| 8 | pStoredPoly | CStoredCollPoly * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x60a700\n0x60a764"]
    BB1["Block 1\n0x60a770\n0x60a774"]
    BB2["Block 2\n0x60a768\n0x60a76c"]
    BB3["Block 3\n0x60a778\n0x60a7dc"]
    BB4["Block 4\n0x60a7dc\n0x60a7dc"]
    BB5["Block 5\n0x60a7dc\n0x60a7e4"]
    BB6["Block 6\n0x60a7e4\n0x60a7e4"]
    BB7["Block 7\n0x60a7e4\n0x60a878"]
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
| 0 | 0x60a700 | 0x60a764 | 0 | 2 |
| 1 | 0x60a770 | 0x60a774 | 1 | 1 |
| 2 | 0x60a768 | 0x60a76c | 1 | 1 |
| 3 | 0x60a778 | 0x60a7dc | 2 | 2 |
| 4 | 0x60a7dc | 0x60a7dc | 1 | 1 |
| 5 | 0x60a7dc | 0x60a7e4 | 2 | 2 |
| 6 | 0x60a7e4 | 0x60a7e4 | 1 | 1 |
| 7 | 0x60a7e4 | 0x60a878 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x60a700\n0x60a767"]
    BB1["Block 1\n0x60a768\n0x60a76f"]
    BB2["Block 2\n0x60a770\n0x60a777"]
    BB3["Block 3\n0x60a778\n0x60a87b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x60a700 | 0x60a767 | 26 |
| 1 | 0x60a768 | 0x60a76f | 2 |
| 2 | 0x60a770 | 0x60a777 | 2 |
| 3 | 0x60a778 | 0x60a87b | 65 |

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
| parameter | zEnd | float |
| parameter | vecStart | CVector * |
| parameter | refEntityPtr | CEntity * * |
| parameter | colPoint | CColPoint * |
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
| call_arg | callee: (ram, 0x60a87c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessVerticalLine["ProcessVerticalLine"]
    FindGroundZForCoord_caller["FindGroundZForCoord"]
    FindGroundZForCoord_caller --> ProcessVerticalLine
    FindLowestZForCoord_caller["FindLowestZForCoord"]
    FindLowestZForCoord_caller --> ProcessVerticalLine
    RepositionOneObject_caller["RepositionOneObject"]
    RepositionOneObject_caller --> ProcessVerticalLine
    FindGroundZFor3DCoord_caller["FindGroundZFor3DCoord"]
    FindGroundZFor3DCoord_caller --> ProcessVerticalLine
    FindRoofZFor3DCoord_caller["FindRoofZFor3DCoord"]
    FindRoofZFor3DCoord_caller --> ProcessVerticalLine
    ProcessVerticalLine_caller["ProcessVerticalLine"]
    ProcessVerticalLine_caller --> ProcessVerticalLine
    ClearScanCodes_callee["ClearScanCodes"]
    ProcessVerticalLine -->|"call"| ClearScanCodes_callee
    CColLine_callee["CColLine"]
    ProcessVerticalLine -->|"call"| CColLine_callee
    ProcessVerticalLineSector_callee["ProcessVerticalLineSector"]
    ProcessVerticalLine -->|"call"| ProcessVerticalLineSector_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindGroundZForCoord` | `CWorld` | `0x60f3a0` |
| `FindLowestZForCoord` | `CWorld` | `0x60f528` |
| `RepositionOneObject` | `CWorld` | `0x610058` |
| `FindGroundZFor3DCoord` | `CWorld` | `0x60f408` |
| `FindRoofZFor3DCoord` | `CWorld` | `0x60f4a4` |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x60ce20` | `0x60a770` | No | No |  |
| `CColLine` | `CColLine` | `0x3281a0` | `0x60a810` | No | Yes | CColLine |
| `ProcessVerticalLineSector` | `CWorld` | `0x60a87c` | `0x60a850` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940fe0` | — | — | DATA | No | Yes |
| `0x31fe6c` | CWorld::ProcessVerticalLine | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879bf8` | — | — | INDIRECTION | No | Yes |
| `0x8d51e0` | — | — | DATA | No | Yes |
| `0x60f3e8` | CWorld::FindGroundZForCoord | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f458` | CWorld::FindGroundZFor3DCoord | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f4f0` | CWorld::FindRoofZFor3DCoord | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f570` | CWorld::FindLowestZForCoord | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6104cc` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610618` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61077c` | CWorld::RepositionOneObject | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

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

