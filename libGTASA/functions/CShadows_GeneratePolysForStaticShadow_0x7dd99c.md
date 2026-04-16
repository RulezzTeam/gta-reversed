# Function: `GeneratePolysForStaticShadow`

> **Qualified Name:** `CShadows::GeneratePolysForStaticShadow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dd99c` |
| **Signature** | `void GeneratePolysForStaticShadow(Int16 ShadowNum)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 156 |
| **Body Range** | `0x7dd99c` .. `0x7ddc0b` |

## Function Metadata

**Comment:**

Shadows.cpp:2290
DWARF DIE: 127a6ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dd99c
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void GeneratePolysForStaticShadow(Int16 ShadowNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: CastShadowSectorList @ 0x7df9bc | CShadows
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* Shadows.cpp:2290
   DWARF DIE: 127a6ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShadows::GeneratePolysForStaticShadow(Int16 ShadowNum)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  float XMax;
  float YMin;
  float fVar10;
  uint local_b4;
  RwV3d local_b0;
  
                    /* Unresolved local var: float MaxDeltaX@[???]
                       Unresolved local var: float MaxDeltaY@[???]
                       Unresolved local var: float XMax@[???]
                       Unresolved local var: float YMin@[???]
                       Unresolved local var: float YMax@[???]
                       Unresolved local var: Int32 nRight@[???]
                       Unresolved local var: Int32 nTop@[???]
                       Unresolved local var: Int32 nBottom@[???]
                       Unresolved local var: Int32 LoopY@[???]
                       Unresolved local var: float XMin@[???]
                       Unresolved local var: Int32 nLeft@[???]
                       Unresolved local var: Int32 LoopX@[???]
                       Unresolved local var: CVector ShadowPos@[???] */
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  uVar5._0_4_ = aStaticShadows[ShadowNum].Coors.super_RwV3d.x;
  uVar5._4_4_ = aStaticShadows[ShadowNum].Coors.super_RwV3d.y;
  fVar10 = ABS(aStaticShadows[ShadowNum].ForwardX) + ABS(aStaticShadows[ShadowNum].SideX);
  fVar9 = ABS(aStaticShadows[ShadowNum].ForwardY) + ABS(aStaticShadows[ShadowNum].SideY);
  XMax = fVar10 + (RwReal)uVar5;
  local_b0.z = aStaticShadows[ShadowNum].Coors.super_RwV3d.z;
  YMin = uVar5._4_4_ - fVar9;
  fVar9 = fVar9 + uVar5._4_4_;
  iVar4 = (int)(XMax / 50.0 + 60.0);
  iVar6 = (int)(fVar9 / 50.0 + 60.0);
  if (0x76 < iVar4) {
    iVar4 = 0x77;
  }
  if (0x76 < iVar6) {
    iVar6 = 0x77;
  }
  local_b4 = (uint)(YMin / 50.0 + 60.0);
  local_b4 = local_b4 & ((int)local_b4 >> 0x1f ^ 0xffffffffU);
  local_b0._0_8_ = uVar5;
  if (CWorld::ms_nCurrentScanCode == 0xffff) {
    CWorld::ClearScanCodes();
    CWorld::ms_nCurrentScanCode = 1;
  }
  else {
    CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
  }
  if ((int)local_b4 <= iVar6) {
    fVar10 = (RwReal)uVar5 - fVar10;
    uVar3 = (uint)(fVar10 / 50.0 + 60.0);
    uVar3 = uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU);
    do {
      if ((int)uVar3 <= iVar4) {
        uVar2 = local_b4;
        if (0x76 < (int)local_b4) {
          uVar2 = 0x77;
        }
        uVar8 = uVar3;
        do {
                    /* Begin: lexical_block_5
                       Unresolved local var: CSector * sector@[???]
                       Begin: inline CSector * GetSector(int32 x, int32 y) */
          uVar7 = uVar8;
          if (0x76 < (int)uVar8) {
            uVar7 = 0x77;
          }
          CastShadowSectorList
                    ((CPtrList *)(CWorld::ms_aSectors + (uVar7 + uVar2 * 0x78)),fVar10,YMin,XMax,
                     fVar9,(CVector *)&local_b0,aStaticShadows[ShadowNum].ForwardX,
                     aStaticShadows[ShadowNum].ForwardY,aStaticShadows[ShadowNum].SideX,
                     aStaticShadows[ShadowNum].SideY,0,'\0','\0','\0',
                     aStaticShadows[ShadowNum].ShadowDepth,aStaticShadows[ShadowNum].TextureScale,
                     &aStaticShadows[ShadowNum].pFirstBunch,&aStaticShadows[ShadowNum].lightingMult,
                     0);
          bVar1 = (int)uVar8 < iVar4;
          uVar8 = uVar8 + 1;
        } while (bVar1);
      }
      bVar1 = (int)local_b4 < iVar6;
      local_b4 = local_b4 + 1;
    } while (bVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dd9d4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7dd9d4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7dd9d4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7dd9d4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7dd9d4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x7dd9d4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7dd9d4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x7dd9d4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x7dd9d4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x7dd9d4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x7dd9e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 11 | `0x7dd9e8` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7dd9e8` | **PTRADD** | `(unique, 0x10000167, 8)` | `(unique, 0x10000097, 8), (register, 0x4098, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7dd9e8` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000167, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7dda04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 15 | `0x7dda04` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7dda04` | **PTRADD** | `(unique, 0x10000177, 8)` | `(unique, 0x100000b7, 8), (register, 0x4098, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7dda04` | **PTRSUB** | `(register, 0x4070, 8)` | `(unique, 0x10000177, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7dda08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 19 | `0x7dda08` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7dda08` | **PTRADD** | `(unique, 0x10000187, 8)` | `(unique, 0x100000a7, 8), (register, 0x4098, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7dda08` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000187, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7dda0c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 23 | `0x7dda0c` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7dda0c` | **PTRADD** | `(unique, 0x10000197, 8)` | `(unique, 0x100000c7, 8), (register, 0x4098, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x7dda0c` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000197, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7dda10` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7dda10` | **PTRADD** | `(unique, 0x100001a7, 8)` | `(unique, 0x10000077, 8), (register, 0x4098, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7dda10` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x100001a7, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7dda10` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7dda10` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7dda10` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x100001a7, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7dda10` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7dda10` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x1000024f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7dda10` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 35 | `0x7dda10` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8)` | Load value from memory address |
| 36 | `0x7dda10` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000257, 8)` | Load value from memory address |
| 37 | `0x7dda18` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 38 | `0x7dda1c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 39 | `0x7dda28` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 40 | `0x7dda2c` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 41 | `0x7dda30` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 42 | `0x7dda34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 43 | `0x7dda38` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x51c0, 4), (register, 0x4048, 4)` | Floating-point addition |
| 44 | `0x7dda3c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 45 | `0x7dda3c` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7dda3c` | **PTRADD** | `(unique, 0x100001b7, 8)` | `(unique, 0x10000087, 8), (register, 0x4098, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7dda3c` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7dda3c` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7dda3c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000217, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7dda40` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x404c, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 51 | `0x7dda44` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x404c, 4)` | Floating-point addition |
| 52 | `0x7dda48` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x42480000, 4)` | Floating-point division |
| 53 | `0x7dda4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 54 | `0x7dda50` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 55 | `0x7dda54` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x42480000, 4)` | Floating-point division |
| 56 | `0x7dda58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 57 | `0x7dda68` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 58 | `0x7dda70` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x42480000, 4)` | Floating-point division |
| 59 | `0x7dda74` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 60 | `0x7dda74` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7dda74` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 62 | `0x7dda74` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7dda7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 64 | `0x7dda80` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 65 | `0x7dda80` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7dda80` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 67 | `0x7dda80` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7dda8c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 69 | `0x7dda90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 70 | `0x7dda94` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000028f, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 71 | `0x7dda94` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 72 | `0x7dda94` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 73 | `0x7dda94` | **CAST** | `(unique, 0x1000028f, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 74 | `0x7dda9c` | **CBRANCH** | `` | `(ram, 0x7ddaa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x7dda9c` | **COPY** | `(unique, 0x10000287, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 76 | `0x7ddaa0` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 77 | `0x7ddaa4` | **BRANCH** | `` | `(ram, 0x7ddab8, 1)` | Unconditional jump to target address |
| 78 | `0x7ddaac` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 79 | `0x7ddaac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000287, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7ddaac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x49100, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7ddaac` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7ddab4` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 83 | `0x7ddab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10000287, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7ddab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x49100, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7ddab8` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7ddac8` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000293, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 87 | `0x7ddac8` | **CBRANCH** | `` | `(ram, 0x7ddbdc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7ddac8` | **CAST** | `(unique, 0x10000293, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 89 | `0x7ddacc` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x4048, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 90 | `0x7ddad4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x42480000, 4)` | Floating-point division |
| 91 | `0x7ddadc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 92 | `0x7ddae0` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7ddae0` | **PTRADD** | `(unique, 0x100001cf, 8)` | `(unique, 0x100000d7, 8), (register, 0x4098, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x7ddae0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001cf, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7ddae4` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7ddae4` | **PTRADD** | `(unique, 0x100001df, 8)` | `(unique, 0x100000e7, 8), (register, 0x4098, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x7ddae4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001df, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7ddae8` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7ddae8` | **PTRADD** | `(unique, 0x100001ef, 8)` | `(unique, 0x10000067, 8), (register, 0x4098, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x7ddae8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7ddaec` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7ddaec` | **PTRADD** | `(unique, 0x100001ff, 8)` | `(unique, 0x100000f7, 8), (register, 0x4098, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x7ddaec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ff, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7ddaf0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 105 | `0x7ddaf4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000297, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 106 | `0x7ddaf4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 107 | `0x7ddaf4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 108 | `0x7ddaf4` | **CAST** | `(unique, 0x10000297, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 109 | `0x7ddb08` | **COPY** | `(unique, 0x1000026f, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 110 | `0x7ddb0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x1000026f, 4), (unique, 0x10000273, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x7ddb0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7ddb0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7ddb0c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7ddb14` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000029b, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 115 | `0x7ddb14` | **CBRANCH** | `` | `(ram, 0x7ddbc4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 116 | `0x7ddb14` | **CAST** | `(unique, 0x1000029b, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 117 | `0x7ddb24` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x1000029f, 4)` | Signed integer less-than (<) |
| 118 | `0x7ddb24` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x7ddb24` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 120 | `0x7ddb24` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000263, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7ddb24` | **COPY** | `(unique, 0x10000263, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Direct copy/assignment of a value |
| 122 | `0x7ddb24` | **CAST** | `(unique, 0x1000029f, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Type cast without changing bit representation |
| 123 | `0x7ddb28` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x78, 4)` | Integer multiplication |
| 124 | `0x7ddb2c` | **COPY** | `(unique, 0x10000267, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 125 | `0x7ddb30` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000267, 4), (unique, 0x1000026b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7ddb30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7ddb30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7ddb30` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7ddb34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 130 | `0x7ddb38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 131 | `0x7ddb40` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 132 | `0x7ddb44` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 133 | `0x7ddb48` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 134 | `0x7ddb4c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 135 | `0x7ddb50` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (unique, 0x100002a3, 4)` | Signed integer less-than (<) |
| 136 | `0x7ddb50` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x7ddb50` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000025f, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x7ddb50` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 139 | `0x7ddb50` | **COPY** | `(unique, 0x1000025f, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 140 | `0x7ddb50` | **CAST** | `(unique, 0x100002a3, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 141 | `0x7ddb54` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4)` | Integer addition |
| 142 | `0x7ddb58` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 143 | `0x7ddb58` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7ddb58` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000005f, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x7ddb60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7ddba0` | **CALL** | `` | `(ram, 0x7df9bc, 8), (unique, 0x100002a7, 8), (register, 0x5160, 4), (...` | Direct function call |
| 147 | `0x7ddba0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7ddba0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7ddba0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7ddba0` | **CAST** | `(unique, 0x100002a7, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 151 | `0x7ddba0` | **CAST** | `(unique, 0x100002af, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 152 | `0x7ddbbc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 153 | `0x7ddbc0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100002b7, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 154 | `0x7ddbc0` | **CBRANCH** | `` | `(ram, 0x7ddb30, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 155 | `0x7ddbc0` | **COPY** | `(unique, 0x1000026b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 156 | `0x7ddbc0` | **CAST** | `(unique, 0x100002b7, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 157 | `0x7ddbc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x7ddbc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x7ddbc4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7ddbd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1, 4)` | Integer addition |
| 161 | `0x7ddbd8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100002bb, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 162 | `0x7ddbd8` | **CBRANCH** | `` | `(ram, 0x7ddb0c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 163 | `0x7ddbd8` | **COPY** | `(unique, 0x10000273, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 164 | `0x7ddbd8` | **CAST** | `(unique, 0x100002bb, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Type cast without changing bit representation |
| 165 | `0x7ddbdc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7ddc08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 167 | `0x7ddc08` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_b4 | (unique, 0x2b900, 4) | ? | — | 263 | 2061 | 1798 |
| local_b4 | (unique, 0x1000026f, 4) | ? | — | 1791 | 2055 | 264 |
| local_b4 | (unique, 0x10000273, 4) | ? | — | 1791 | 2056 | 265 |
| local_b4 | (register, 0x4048, 4) | ? | — | 249 | 2060 | 1811 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 560 | 2069 | 1509 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 540 | 541 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 566 | 567 | 1 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 401 | 768 | 367 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 399 | 768 | 369 |
| uVar2 | (unique, 0x10000263, 4) | ? | — | 768 | 2052 | 1284 |
| local_b0 | (unique, 0x10000287, 8) | ? | — | 1795 | 2059 | 264 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1795 | 1801 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1800 | 1801 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1797 | 1800 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1796 | 1798 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1796 | 1798 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1797 | 1800 | 3 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 373 | 772 | 399 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 222 | 772 | 550 |
| iVar4 | (register, 0x4048, 4) | ? | — | 184 | 772 | 588 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 296 | 771 | 475 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 242 | 771 | 529 |
| iVar6 | (register, 0x4050, 4) | ? | — | 202 | 771 | 569 |
| uVar3 | (unique, 0x2b900, 4) | ? | — | 349 | 2063 | 1714 |
| uVar3 | (register, 0x4040, 4) | ? | — | 344 | 2062 | 1718 |
| uVar5 | (register, 0x4048, 8) | ? | — | 2048 | 2059 | 11 |
| fVar9 | (register, 0x5000, 4) | ? | — | 151 | 169 | 18 |
| fVar9 | (register, 0x5140, 4) | ? | — | 169 | 516 | 347 |
| XMax | (register, 0x5100, 4) | ? | — | 156 | 516 | 360 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 462 | 765 | 303 |
| uVar7 | (unique, 0x1000025f, 4) | ? | — | 765 | 2051 | 1286 |
| uVar7 | (register, 0x4050, 4) | ? | — | 765 | 1007 | 242 |
| uVar8 | (unique, 0x10000267, 4) | ? | — | 1726 | 2053 | 327 |
| uVar8 | (unique, 0x1000026b, 4) | ? | — | 1726 | 2054 | 328 |
| uVar8 | (register, 0x40a8, 4) | ? | — | 536 | 2068 | 1532 |
| ShadowNum | (register, 0x4000, 2) | ? | — | 2032 | 2041 | 9 |
| YMin | (register, 0x5120, 4) | ? | — | 164 | 516 | 352 |
| fVar10 | (register, 0x5160, 4) | ? | — | 298 | 516 | 218 |
| fVar10 | (register, 0x51c0, 4) | ? | — | 146 | 298 | 152 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ShadowNum | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7ddb0c | CAST@0x7ddb24, COPY@0x7ddb24, INT_ADD@0x7ddbd0, CAST@0x7ddbd8 |
| uVar2 | (unique, 0x3b200, 4) | 0x7ddb24 | INT_MULT@0x7ddb28 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7ddab8 | MULTIEQUAL@0x7ddb0c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7ddb0c | MULTIEQUAL@0x7ddb30, MULTIEQUAL@0x7ddbc4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7ddb30 | INDIRECT@0x7ddba0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7ddbc4 | MULTIEQUAL@0x7ddb0c |
| iVar4 | (unique, 0x3b200, 4) | 0x7dda74 | INT_SLESSEQUAL@0x7ddb14, INT_SLESS@0x7ddbc0 |
| iVar6 | (unique, 0x3b200, 4) | 0x7dda80 | INT_SLESSEQUAL@0x7ddac8, INT_SLESS@0x7ddbd8 |
| uVar7 | (unique, 0x3b200, 4) | 0x7ddb50 | INT_ADD@0x7ddb54 |
| uVar8 | (register, 0x40a8, 4) | 0x7ddb30 | CAST@0x7ddb50, COPY@0x7ddb50, INT_ADD@0x7ddbbc, CAST@0x7ddbc0 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 109

## Decompiler AST

Nodes: 355 | Edges: 354

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dd99c | — |
| block_1 | BlockNode | B1 | 0x7dda74 | — |
| block_2 | BlockNode | B2 | 0x7dda74 | — |
| block_3 | BlockNode | B3 | 0x7dda80 | — |
| block_4 | BlockNode | B4 | 0x7dda80 | — |
| block_5 | BlockNode | B5 | 0x7ddaa8 | — |
| block_6 | BlockNode | B6 | 0x7ddaa0 | — |
| block_7 | BlockNode | B7 | 0x7ddab8 | — |
| block_8 | BlockNode | B8 | 0x7ddacc | — |
| block_9 | BlockNode | B9 | 0x7ddb0c | — |
| block_10 | BlockNode | B10 | 0x7ddb18 | — |
| block_11 | BlockNode | B11 | 0x7ddb24 | — |
| block_12 | BlockNode | B12 | 0x7ddb24 | — |
| block_13 | BlockNode | B13 | 0x7ddb30 | — |
| block_14 | BlockNode | B14 | 0x7ddb50 | — |
| block_15 | BlockNode | B15 | 0x7ddb50 | — |
| block_16 | BlockNode | B16 | 0x7ddbc4 | — |
| block_17 | BlockNode | B17 | 0x7ddbdc | — |
| stmt_0 | StmtNode | assignment | 0x7dd9d4 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x7dd9d4 | 1 |
| expr_3 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dd9d4 | 2 |
| expr_5 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x7dd9d4 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x7dd9d4 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dd9d4 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dd9d4 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dd9d4 | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dd9d4 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dd9d4 | 9 |
| expr_19 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 2) | — | — |
| stmt_20 | StmtNode | load | 0x7dd9e8 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7dd9e8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000097, 8) (const, 0x0, 8), (const, 0xdf5ba8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7dd9e8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000167, 8) (unique, 0x10000097, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_26 | StmtNode | assignment | 0x7dd9e8 | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000167, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7dda04 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dda04 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0xdf5ba8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7dda04 | 16 |
| expr_33 | ExprNode | (unique, 0x10000177, 8) (unique, 0x100000b7, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x7dda04 | 17 |
| expr_35 | ExprNode | (register, 0x4070, 8) (unique, 0x10000177, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7dda08 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7dda08 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a7, 8) (const, 0x0, 8), (const, 0xdf5ba8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7dda08 | 20 |
| expr_41 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100000a7, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x7dda08 | 21 |
| expr_43 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000187, 8), (const, 0x24, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7dda0c | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7dda0c | 23 |
| expr_47 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0xdf5ba8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7dda0c | 24 |
| expr_49 | ExprNode | (unique, 0x10000197, 8) (unique, 0x100000c7, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_50 | StmtNode | assignment | 0x7dda0c | 25 |
| expr_51 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000197, 8), (const, 0x2c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7dda10 | 26 |
| expr_53 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0xdf5ba8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7dda10 | 27 |
| expr_55 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x10000077, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_56 | StmtNode | assignment | 0x7dda10 | 28 |
| expr_57 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x100001a7, 8), (const, 0x14, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7dda10 | 29 |
| expr_59 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7dda10 | 30 |
| expr_61 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000237, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7dda10 | 31 |
| expr_63 | ExprNode | (unique, 0x10000247, 8) (unique, 0x100001a7, 8), (const, 0x14, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7dda10 | 32 |
| expr_65 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7dda10 | 33 |
| expr_67 | ExprNode | (unique, 0x10000257, 8) (unique, 0x1000024f, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7dda10 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_70 | StmtNode | load | 0x7dda10 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x1000023f, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7dda10 | 36 |
| expr_73 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x10000257, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7dda18 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7dda1c | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7dda28 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7dda2c | 40 |
| expr_81 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7dda30 | 41 |
| expr_83 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7dda34 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7dda38 | 43 |
| expr_87 | ExprNode | (register, 0x5100, 4) (register, 0x51c0, 4), (register, 0x4048, 4) | — | — |
| stmt_88 | StmtNode | load | 0x7dda3c | 44 |
| expr_89 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7dda3c | 45 |
| expr_91 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0xdf5ba8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7dda3c | 46 |
| expr_93 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x10000087, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_94 | StmtNode | assignment | 0x7dda3c | 47 |
| expr_95 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001b7, 8), (const, 0x14, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7dda3c | 48 |
| expr_97 | ExprNode | (unique, 0x10000217, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7dda3c | 49 |
| expr_99 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000217, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7dda40 | 50 |
| expr_101 | ExprNode | (register, 0x5120, 4) (register, 0x404c, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7dda44 | 51 |
| expr_103 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x404c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7dda48 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0x42480000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7dda4c | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7dda50 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7dda54 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (const, 0x42480000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7dda58 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7dda68 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7dda70 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (const, 0x42480000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7dda74 | 59 |
| expr_119 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4048, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x7dda74 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7dda74 | 61 |
| expr_123 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7dda74 | 62 |
| expr_125 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7dda7c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7dda80 | 64 |
| expr_129 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4050, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x7dda80 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7dda80 | 66 |
| expr_133 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7dda80 | 67 |
| expr_135 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7dda8c | 68 |
| expr_137 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7dda90 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x7dda94 | 70 |
| expr_141 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000028f, 4), (const, 0x1f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7dda94 | 71 |
| expr_143 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7dda94 | 72 |
| expr_145 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7dda94 | 73 |
| expr_147 | ExprNode | (unique, 0x1000028f, 4) (register, 0x4048, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x7dda9c | 74 |
| expr_149 | ExprNode | None (ram, 0x7ddaa8, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7dda9c | 75 |
| expr_151 | ExprNode | (unique, 0x10000287, 8) (register, 0x4048, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ddaa0 | 76 |
| expr_153 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_154 | StmtNode | branch | 0x7ddaa4 | 77 |
| expr_155 | ExprNode | None (ram, 0x7ddab8, 1) | — | — |
| stmt_156 | StmtNode | call | 0x7ddaac | 78 |
| expr_157 | ExprNode | None (ram, 0x330a60, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7ddaac | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff50, 8) (unique, 0x10000287, 8), (const, 0x28a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ddaac | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x49100, 4), (const, 0x28a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ddaac | 81 |
| expr_163 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x28a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ddab4 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ddab8 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff50, 8) (unique, 0x10000287, 8), (stack, 0xfffffffffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x7ddab8 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x49100, 4), (stack, 0xffffffffffffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x7ddab8 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ddac8 | 86 |
| expr_173 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000293, 4), (unique, 0x3b200, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x7ddac8 | 87 |
| expr_175 | ExprNode | None (ram, 0x7ddbdc, 1), (unique, 0x2800, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ddac8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000293, 4) (unique, 0x2b900, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ddacc | 89 |
| expr_179 | ExprNode | (register, 0x5160, 4) (register, 0x4048, 4), (register, 0x51c0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7ddad4 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (const, 0x42480000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7ddadc | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ddae0 | 92 |
| expr_185 | ExprNode | (unique, 0x100000d7, 8) (const, 0x0, 8), (const, 0xdf5ba8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ddae0 | 93 |
| expr_187 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100000d7, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_188 | StmtNode | assignment | 0x7ddae0 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001cf, 8), (const, 0x30, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ddae4 | 95 |
| expr_191 | ExprNode | (unique, 0x100000e7, 8) (const, 0x0, 8), (const, 0xdf5ba8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7ddae4 | 96 |
| expr_193 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100000e7, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_194 | StmtNode | assignment | 0x7ddae4 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001df, 8), (const, 0x34, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ddae8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0xdf5ba8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ddae8 | 99 |
| expr_199 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x10000067, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_200 | StmtNode | assignment | 0x7ddae8 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ef, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ddaec | 101 |
| expr_203 | ExprNode | (unique, 0x100000f7, 8) (const, 0x0, 8), (const, 0xdf5ba8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ddaec | 102 |
| expr_205 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100000f7, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_206 | StmtNode | assignment | 0x7ddaec | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ff, 8), (const, 0x49, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ddaf0 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ddaf4 | 105 |
| expr_211 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000297, 4), (const, 0x1f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ddaf4 | 106 |
| expr_213 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7ddaf4 | 107 |
| expr_215 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ddaf4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000297, 4) (register, 0x4040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ddb08 | 109 |
| expr_219 | ExprNode | (unique, 0x1000026f, 4) (unique, 0x2b900, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ddb0c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff4c, 4) (unique, 0x1000026f, 4), (unique, 0x10000273, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7ddb0c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x7ddb0c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x7ddb0c | 113 |
| expr_227 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ddb14 | 114 |
| expr_229 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000029b, 4), (unique, 0x3b200, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x7ddb14 | 115 |
| expr_231 | ExprNode | None (ram, 0x7ddbc4, 1), (unique, 0x2800, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7ddb14 | 116 |
| expr_233 | ExprNode | (unique, 0x1000029b, 4) (unique, 0x2b900, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7ddb24 | 117 |
| expr_235 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x1000029f, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x7ddb24 | 118 |
| expr_237 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ddb24 | 119 |
| expr_239 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ddb24 | 120 |
| expr_241 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000263, 4), (unique, 0x3b200, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ddb24 | 121 |
| expr_243 | ExprNode | (unique, 0x10000263, 4) (stack, 0xffffffffffffff4c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ddb24 | 122 |
| expr_245 | ExprNode | (unique, 0x1000029f, 4) (stack, 0xffffffffffffff4c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ddb28 | 123 |
| expr_247 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (const, 0x78, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7ddb2c | 124 |
| expr_249 | ExprNode | (unique, 0x10000267, 4) (unique, 0x2b900, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ddb30 | 125 |
| expr_251 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000267, 4), (unique, 0x1000026b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ddb30 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x7ddb30 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x7ddb30 | 128 |
| expr_257 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_258 | StmtNode | load | 0x7ddb34 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | load | 0x7ddb38 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | load | 0x7ddb40 | 131 |
| expr_263 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_264 | StmtNode | load | 0x7ddb44 | 132 |
| expr_265 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_266 | StmtNode | load | 0x7ddb48 | 133 |
| expr_267 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_268 | StmtNode | load | 0x7ddb4c | 134 |
| expr_269 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ddb50 | 135 |
| expr_271 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (unique, 0x100002a3, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x7ddb50 | 136 |
| expr_273 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ddb50 | 137 |
| expr_275 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000025f, 4), (register, 0x4050, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ddb50 | 138 |
| expr_277 | ExprNode | (register, 0x4050, 4) (const, 0x77, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ddb50 | 139 |
| expr_279 | ExprNode | (unique, 0x1000025f, 4) (register, 0x40a8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ddb50 | 140 |
| expr_281 | ExprNode | (unique, 0x100002a3, 4) (register, 0x40a8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ddb54 | 141 |
| expr_283 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x55e00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ddb58 | 142 |
| expr_285 | ExprNode | (unique, 0xab00, 8) (unique, 0x23d00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ddb58 | 143 |
| expr_287 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ddb58 | 144 |
| expr_289 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000005f, 8), (unique, 0xab00, 8), (const, 0x... | — | — |
| stmt_290 | StmtNode | assignment | 0x7ddb60 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_292 | StmtNode | call | 0x7ddba0 | 146 |
| expr_293 | ExprNode | None (ram, 0x7df9bc, 8), (unique, 0x100002a7, 8), (register, 0x5160, 4), (reg... | — | — |
| stmt_294 | StmtNode | assignment | 0x7ddba0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x204, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ddba0 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x204, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ddba0 | 149 |
| expr_299 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x204, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ddba0 | 150 |
| expr_301 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x22800, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ddba0 | 151 |
| expr_303 | ExprNode | (unique, 0x100002af, 8) (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7ddbbc | 152 |
| expr_305 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7ddbc0 | 153 |
| expr_307 | ExprNode | (unique, 0x2400, 1) (unique, 0x100002b7, 4), (unique, 0x3b200, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x7ddbc0 | 154 |
| expr_309 | ExprNode | None (ram, 0x7ddb30, 1), (unique, 0x2400, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ddbc0 | 155 |
| expr_311 | ExprNode | (unique, 0x1000026b, 4) (unique, 0x22f00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ddbc0 | 156 |
| expr_313 | ExprNode | (unique, 0x100002b7, 4) (register, 0x40a8, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ddbc4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x7ddbc4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x7ddbc4 | 159 |
| expr_319 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x7ddbd0 | 160 |
| expr_321 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ddbd8 | 161 |
| expr_323 | ExprNode | (unique, 0x2400, 1) (unique, 0x100002bb, 4), (unique, 0x3b200, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x7ddbd8 | 162 |
| expr_325 | ExprNode | None (ram, 0x7ddb0c, 1), (unique, 0x2400, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ddbd8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000273, 4) (unique, 0x22f00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ddbd8 | 164 |
| expr_329 | ExprNode | (unique, 0x100002bb, 4) (stack, 0xffffffffffffff4c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ddbdc | 165 |
| expr_331 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_332 | StmtNode | return | 0x7ddc08 | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ddc08 | 167 |
| expr_335 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dd9d4 | (register, 0x4098, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4098, 8) | (register, 0x4000, 2) | inferred |
| 1 | 0x7dd9d4 | (register, 0x4098, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4098, 8) | (register, 0x4000, 2) | inferred |
| 2 | 0x7dd9d4 | (register, 0x4098, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4098, 8) | (register, 0x4000, 2) | inferred |
| 3 | 0x7dd9d4 | (register, 0x4098, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4098, 8) | (register, 0x4000, 2) | inferred |
| 4 | 0x7dd9d4 | (register, 0x4098, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4098, 8) | (register, 0x4000, 2) | inferred |
| 5 | 0x7dd9d4 | (register, 0x4098, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4098, 8) | (register, 0x4000, 2) | inferred |
| 6 | 0x7dd9d4 | (register, 0x4098, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4098, 8) | (register, 0x4000, 2) | inferred |
| 7 | 0x7dd9d4 | (register, 0x4098, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4098, 8) | (register, 0x4000, 2) | inferred |
| 8 | 0x7dd9d4 | (register, 0x4098, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4098, 8) | (register, 0x4000, 2) | inferred |
| 9 | 0x7dd9d4 | (register, 0x4098, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4098, 8) | (register, 0x4000, 2) | inferred |
| 10 | 0x7dd9e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 11 | 0x7dd9e8 | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 12 | 0x7dd9e8 | (unique, 0x10000167, 8) = ptradd((unique, 0x10000097, 8), (register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0x10000167, 8) | (unique, 0x10000097, 8), (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 13 | 0x7dd9e8 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x20, 8)) | (register, 0x40b0, 8) | (unique, 0x10000167, 8), (const, 0x20, 8) | inferred |
| 14 | 0x7dda04 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 15 | 0x7dda04 | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 16 | 0x7dda04 | (unique, 0x10000177, 8) = ptradd((unique, 0x100000b7, 8), (register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0x10000177, 8) | (unique, 0x100000b7, 8), (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 17 | 0x7dda04 | (register, 0x4070, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x28, 8)) | (register, 0x4070, 8) | (unique, 0x10000177, 8), (const, 0x28, 8) | inferred |
| 18 | 0x7dda08 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 19 | 0x7dda08 | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 20 | 0x7dda08 | (unique, 0x10000187, 8) = ptradd((unique, 0x100000a7, 8), (register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0x10000187, 8) | (unique, 0x100000a7, 8), (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 21 | 0x7dda08 | (register, 0x40b8, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x24, 8)) | (register, 0x40b8, 8) | (unique, 0x10000187, 8), (const, 0x24, 8) | inferred |
| 22 | 0x7dda0c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 23 | 0x7dda0c | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 24 | 0x7dda0c | (unique, 0x10000197, 8) = ptradd((unique, 0x100000c7, 8), (register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0x10000197, 8) | (unique, 0x100000c7, 8), (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 25 | 0x7dda0c | (register, 0x40c0, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x2c, 8)) | (register, 0x40c0, 8) | (unique, 0x10000197, 8), (const, 0x2c, 8) | inferred |
| 26 | 0x7dda10 | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 27 | 0x7dda10 | (unique, 0x100001a7, 8) = ptradd((unique, 0x10000077, 8), (register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0x100001a7, 8) | (unique, 0x10000077, 8), (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 28 | 0x7dda10 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x14, 8)) | (unique, 0x1000022f, 8) | (unique, 0x100001a7, 8), (const, 0x14, 8) | inferred |
| 29 | 0x7dda10 | (unique, 0x10000237, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7dda10 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x10000237, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7dda10 | (unique, 0x10000247, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x14, 8)) | (unique, 0x10000247, 8) | (unique, 0x100001a7, 8), (const, 0x14, 8) | inferred |
| 32 | 0x7dda10 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7dda10 | (unique, 0x10000257, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x4, 8)) | (unique, 0x10000257, 8) | (unique, 0x1000024f, 8), (const, 0x4, 8) | inferred |
| 34 | 0x7dda10 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 35 | 0x7dda10 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x1000023f, 8) | exact |
| 36 | 0x7dda10 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000257, 8) | exact |
| 37 | 0x7dda18 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 38 | 0x7dda1c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 39 | 0x7dda28 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 40 | 0x7dda2c | (register, 0x5060, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 41 | 0x7dda30 | (register, 0x51c0, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 42 | 0x7dda34 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 43 | 0x7dda38 | (register, 0x5100, 4) = float_add((register, 0x51c0, 4), (register, 0x4048, 4)) | (register, 0x5100, 4) | (register, 0x51c0, 4), (register, 0x4048, 4) | inferred |
| 44 | 0x7dda3c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 45 | 0x7dda3c | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 46 | 0x7dda3c | (unique, 0x100001b7, 8) = ptradd((unique, 0x10000087, 8), (register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0x100001b7, 8) | (unique, 0x10000087, 8), (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 47 | 0x7dda3c | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x14, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100001b7, 8), (const, 0x14, 8) | inferred |
| 48 | 0x7dda3c | (unique, 0x10000217, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7dda3c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000217, 8), (const, 0x8, 8) | inferred |
| 50 | 0x7dda40 | (register, 0x5120, 4) = float_sub((register, 0x404c, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x404c, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x7dda44 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (register, 0x404c, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x404c, 4) | inferred |
| 52 | 0x7dda48 | (register, 0x5000, 4) = float_div((register, 0x5100, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x42480000, 4) | inferred |
| 53 | 0x7dda4c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 54 | 0x7dda50 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 55 | 0x7dda54 | (register, 0x5000, 4) = float_div((register, 0x5140, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x42480000, 4) | inferred |
| 56 | 0x7dda58 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 57 | 0x7dda68 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 58 | 0x7dda70 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x42480000, 4) | inferred |
| 59 | 0x7dda74 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4048, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4048, 4) | inferred |
| 60 | 0x7dda74 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 61 | 0x7dda74 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 62 | 0x7dda74 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 63 | 0x7dda7c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 64 | 0x7dda80 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4050, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4050, 4) | inferred |
| 65 | 0x7dda80 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 66 | 0x7dda80 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 67 | 0x7dda80 | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 68 | 0x7dda8c | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 69 | 0x7dda90 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 70 | 0x7dda94 | (unique, 0x8100, 4) = int_sright((unique, 0x1000028f, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000028f, 4), (const, 0x1f, 4) | inferred |
| 71 | 0x7dda94 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 72 | 0x7dda94 | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 73 | 0x7dda94 | (unique, 0x1000028f, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000028f, 4) | (register, 0x4048, 4) | inferred |
| 74 | 0x7dda9c | if ((register, 0x108, 1)) goto (ram, 0x7ddaa8, 1) |  | (ram, 0x7ddaa8, 1), (register, 0x108, 1) | inferred |
| 75 | 0x7dda9c | (unique, 0x10000287, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000287, 8) | (register, 0x4048, 8) | inferred |
| 76 | 0x7ddaa0 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 77 | 0x7ddaa4 | branch((ram, 0x7ddab8, 1)) |  | (ram, 0x7ddab8, 1) | inferred |
| 78 | 0x7ddaac | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 79 | 0x7ddaac | (stack, 0xffffffffffffff50, 8) = indirect((unique, 0x10000287, 8), (const, 0x28a, 4)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x10000287, 8), (const, 0x28a, 4) | inferred |
| 80 | 0x7ddaac | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x49100, 4), (const, 0x28a, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x49100, 4), (const, 0x28a, 4) | inferred |
| 81 | 0x7ddaac | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x28a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x28a, 4) | inferred |
| 82 | 0x7ddab4 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 83 | 0x7ddab8 | (stack, 0xffffffffffffff50, 8) = phi((unique, 0x10000287, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (unique, 0x10000287, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 84 | 0x7ddab8 | (stack, 0xffffffffffffff58, 4) = phi((unique, 0x49100, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x49100, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 85 | 0x7ddab8 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 86 | 0x7ddac8 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000293, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x10000293, 4), (unique, 0x3b200, 4) | inferred |
| 87 | 0x7ddac8 | if ((unique, 0x2800, 1)) goto (ram, 0x7ddbdc, 1) |  | (ram, 0x7ddbdc, 1), (unique, 0x2800, 1) | inferred |
| 88 | 0x7ddac8 | (unique, 0x10000293, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000293, 4) | (unique, 0x2b900, 4) | inferred |
| 89 | 0x7ddacc | (register, 0x5160, 4) = float_sub((register, 0x4048, 4), (register, 0x51c0, 4)) | (register, 0x5160, 4) | (register, 0x4048, 4), (register, 0x51c0, 4) | inferred |
| 90 | 0x7ddad4 | (register, 0x5000, 4) = float_div((register, 0x5160, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0x42480000, 4) | inferred |
| 91 | 0x7ddadc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 92 | 0x7ddae0 | (unique, 0x100000d7, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x100000d7, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 93 | 0x7ddae0 | (unique, 0x100001cf, 8) = ptradd((unique, 0x100000d7, 8), (register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100000d7, 8), (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 94 | 0x7ddae0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (unique, 0x100001cf, 8), (const, 0x30, 8) | inferred |
| 95 | 0x7ddae4 | (unique, 0x100000e7, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x100000e7, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 96 | 0x7ddae4 | (unique, 0x100001df, 8) = ptradd((unique, 0x100000e7, 8), (register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0x100001df, 8) | (unique, 0x100000e7, 8), (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 97 | 0x7ddae4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (unique, 0x100001df, 8), (const, 0x34, 8) | inferred |
| 98 | 0x7ddae8 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 99 | 0x7ddae8 | (unique, 0x100001ef, 8) = ptradd((unique, 0x10000067, 8), (register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0x100001ef, 8) | (unique, 0x10000067, 8), (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 100 | 0x7ddae8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ef, 8), (const, 0x8, 8) | inferred |
| 101 | 0x7ddaec | (unique, 0x100000f7, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x100000f7, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 102 | 0x7ddaec | (unique, 0x100001ff, 8) = ptradd((unique, 0x100000f7, 8), (register, 0x4098, 8), (const, 0x50, 8)) | (unique, 0x100001ff, 8) | (unique, 0x100000f7, 8), (register, 0x4098, 8), (const, 0x50, 8) | inferred |
| 103 | 0x7ddaec | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x49, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ff, 8), (const, 0x49, 8) | inferred |
| 104 | 0x7ddaf0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 105 | 0x7ddaf4 | (unique, 0x8100, 4) = int_sright((unique, 0x10000297, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000297, 4), (const, 0x1f, 4) | inferred |
| 106 | 0x7ddaf4 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 107 | 0x7ddaf4 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 108 | 0x7ddaf4 | (unique, 0x10000297, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000297, 4) | (register, 0x4040, 4) | inferred |
| 109 | 0x7ddb08 | (unique, 0x1000026f, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x1000026f, 4) | (unique, 0x2b900, 4) | inferred |
| 110 | 0x7ddb0c | (stack, 0xffffffffffffff4c, 4) = phi((unique, 0x1000026f, 4), (unique, 0x10000273, 4)) | (stack, 0xffffffffffffff4c, 4) | (unique, 0x1000026f, 4), (unique, 0x10000273, 4) | inferred |
| 111 | 0x7ddb0c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 112 | 0x7ddb0c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 113 | 0x7ddb0c | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 114 | 0x7ddb14 | (unique, 0x2800, 1) = int_slessequal((unique, 0x1000029b, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x1000029b, 4), (unique, 0x3b200, 4) | inferred |
| 115 | 0x7ddb14 | if ((unique, 0x2800, 1)) goto (ram, 0x7ddbc4, 1) |  | (ram, 0x7ddbc4, 1), (unique, 0x2800, 1) | inferred |
| 116 | 0x7ddb14 | (unique, 0x1000029b, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000029b, 4) | (unique, 0x2b900, 4) | inferred |
| 117 | 0x7ddb24 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x1000029f, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x1000029f, 4) | inferred |
| 118 | 0x7ddb24 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 119 | 0x7ddb24 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 120 | 0x7ddb24 | (unique, 0x3b200, 4) = phi((unique, 0x10000263, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000263, 4), (unique, 0x3b200, 4) | inferred |
| 121 | 0x7ddb24 | (unique, 0x10000263, 4) = copy((stack, 0xffffffffffffff4c, 4)) | (unique, 0x10000263, 4) | (stack, 0xffffffffffffff4c, 4) | inferred |
| 122 | 0x7ddb24 | (unique, 0x1000029f, 4) = cast((stack, 0xffffffffffffff4c, 4)) | (unique, 0x1000029f, 4) | (stack, 0xffffffffffffff4c, 4) | inferred |
| 123 | 0x7ddb28 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x78, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (const, 0x78, 4) | inferred |
| 124 | 0x7ddb2c | (unique, 0x10000267, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000267, 4) | (unique, 0x2b900, 4) | inferred |
| 125 | 0x7ddb30 | (register, 0x40a8, 4) = phi((unique, 0x10000267, 4), (unique, 0x1000026b, 4)) | (register, 0x40a8, 4) | (unique, 0x10000267, 4), (unique, 0x1000026b, 4) | inferred |
| 126 | 0x7ddb30 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 127 | 0x7ddb30 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 128 | 0x7ddb30 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 129 | 0x7ddb34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 130 | 0x7ddb38 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 131 | 0x7ddb40 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 132 | 0x7ddb44 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 133 | 0x7ddb48 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 134 | 0x7ddb4c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 135 | 0x7ddb50 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (unique, 0x100002a3, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (unique, 0x100002a3, 4) | inferred |
| 136 | 0x7ddb50 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 137 | 0x7ddb50 | (unique, 0x3b200, 4) = phi((unique, 0x1000025f, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000025f, 4), (register, 0x4050, 4) | inferred |
| 138 | 0x7ddb50 | (register, 0x4050, 4) = copy((const, 0x77, 4)) | (register, 0x4050, 4) | (const, 0x77, 4) | inferred |
| 139 | 0x7ddb50 | (unique, 0x1000025f, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000025f, 4) | (register, 0x40a8, 4) | inferred |
| 140 | 0x7ddb50 | (unique, 0x100002a3, 4) = cast((register, 0x40a8, 4)) | (unique, 0x100002a3, 4) | (register, 0x40a8, 4) | inferred |
| 141 | 0x7ddb54 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x55e00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4) | exact |
| 142 | 0x7ddb58 | (unique, 0xab00, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0xab00, 8) | (unique, 0x23d00, 4) | inferred |
| 143 | 0x7ddb58 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 144 | 0x7ddb58 | (unique, 0x22800, 8) = ptradd((unique, 0x1000005f, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x1000005f, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 145 | 0x7ddb60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 146 | 0x7ddba0 | (ram, 0x7df9bc, 8)((unique, 0x100002a7, 8), (register, 0x5160, 4), (register, 0x5120, 4), (register, 0x5100, 4), (register, 0x5140, 4), (unique, 0x100002af, 8), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x50e0, 4), (const, 0x0, 2), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (register, 0x5000, 4), (register, 0x5020, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x7df9bc, 8), (unique, 0x100002a7, 8), (register, 0x5160, 4),... | inferred |
| 147 | 0x7ddba0 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x204, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x204, 4) | inferred |
| 148 | 0x7ddba0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x204, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x204, 4) | inferred |
| 149 | 0x7ddba0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x204, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x204, 4) | inferred |
| 150 | 0x7ddba0 | (unique, 0x100002a7, 8) = cast((unique, 0x22800, 8)) | (unique, 0x100002a7, 8) | (unique, 0x22800, 8) | inferred |
| 151 | 0x7ddba0 | (unique, 0x100002af, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002af, 8) | (unique, 0x23700, 8) | inferred |
| 152 | 0x7ddbbc | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 153 | 0x7ddbc0 | (unique, 0x2400, 1) = int_sless((unique, 0x100002b7, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x100002b7, 4), (unique, 0x3b200, 4) | inferred |
| 154 | 0x7ddbc0 | if ((unique, 0x2400, 1)) goto (ram, 0x7ddb30, 1) |  | (ram, 0x7ddb30, 1), (unique, 0x2400, 1) | inferred |
| 155 | 0x7ddbc0 | (unique, 0x1000026b, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000026b, 4) | (unique, 0x22f00, 4) | inferred |
| 156 | 0x7ddbc0 | (unique, 0x100002b7, 4) = cast((register, 0x40a8, 4)) | (unique, 0x100002b7, 4) | (register, 0x40a8, 4) | inferred |
| 157 | 0x7ddbc4 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 158 | 0x7ddbc4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 159 | 0x7ddbc4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 160 | 0x7ddbd0 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff4c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1, 4) | exact |
| 161 | 0x7ddbd8 | (unique, 0x2400, 1) = int_sless((unique, 0x100002bb, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x100002bb, 4), (unique, 0x3b200, 4) | inferred |
| 162 | 0x7ddbd8 | if ((unique, 0x2400, 1)) goto (ram, 0x7ddb0c, 1) |  | (ram, 0x7ddb0c, 1), (unique, 0x2400, 1) | inferred |
| 163 | 0x7ddbd8 | (unique, 0x10000273, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000273, 4) | (unique, 0x22f00, 4) | inferred |
| 164 | 0x7ddbd8 | (unique, 0x100002bb, 4) = cast((stack, 0xffffffffffffff4c, 4)) | (unique, 0x100002bb, 4) | (stack, 0xffffffffffffff4c, 4) | inferred |
| 165 | 0x7ddbdc | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 166 | 0x7ddc08 | return  |  | (const, 0x0, 8) | inferred |
| 167 | 0x7ddc08 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x7dd99c\n0x7dda74"]
    BB1["Block 1\n0x7dda74\n0x7dda74"]
    BB2["Block 2\n0x7dda74\n0x7dda80"]
    BB3["Block 3\n0x7dda80\n0x7dda80"]
    BB4["Block 4\n0x7dda80\n0x7dda9c"]
    BB5["Block 5\n0x7ddaa8\n0x7ddab4"]
    BB6["Block 6\n0x7ddaa0\n0x7ddaa4"]
    BB7["Block 7\n0x7ddab8\n0x7ddac8"]
    BB8["Block 8\n0x7ddacc\n0x7ddb08"]
    BB9["Block 9\n0x7ddb0c\n0x7ddb14"]
    BB10["Block 10\n0x7ddb18\n0x7ddb24"]
    BB11["Block 11\n0x7ddb24\n0x7ddb24"]
    BB12["Block 12\n0x7ddb24\n0x7ddb2c"]
    BB13["Block 13\n0x7ddb30\n0x7ddb50"]
    BB14["Block 14\n0x7ddb50\n0x7ddb50"]
    BB15["Block 15\n0x7ddb50\n0x7ddbc0"]
    BB16["Block 16\n0x7ddbc4\n0x7ddbd8"]
    BB17["Block 17\n0x7ddbdc\n0x7ddc08"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dd99c | 0x7dda74 | 0 | 2 |
| 1 | 0x7dda74 | 0x7dda74 | 1 | 1 |
| 2 | 0x7dda74 | 0x7dda80 | 2 | 2 |
| 3 | 0x7dda80 | 0x7dda80 | 1 | 1 |
| 4 | 0x7dda80 | 0x7dda9c | 2 | 2 |
| 5 | 0x7ddaa8 | 0x7ddab4 | 1 | 1 |
| 6 | 0x7ddaa0 | 0x7ddaa4 | 1 | 1 |
| 7 | 0x7ddab8 | 0x7ddac8 | 2 | 2 |
| 8 | 0x7ddacc | 0x7ddb08 | 1 | 1 |
| 9 | 0x7ddb0c | 0x7ddb14 | 2 | 2 |
| 10 | 0x7ddb18 | 0x7ddb24 | 1 | 2 |
| 11 | 0x7ddb24 | 0x7ddb24 | 1 | 1 |
| 12 | 0x7ddb24 | 0x7ddb2c | 2 | 1 |
| 13 | 0x7ddb30 | 0x7ddb50 | 2 | 2 |
| 14 | 0x7ddb50 | 0x7ddb50 | 1 | 1 |
| 15 | 0x7ddb50 | 0x7ddbc0 | 2 | 2 |
| 16 | 0x7ddbc4 | 0x7ddbd8 | 2 | 2 |
| 17 | 0x7ddbdc | 0x7ddc08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7dd99c\n0x7dda9f"]
    BB1["Block 1\n0x7ddaa0\n0x7ddaa7"]
    BB2["Block 2\n0x7ddaa8\n0x7ddab7"]
    BB3["Block 3\n0x7ddab8\n0x7ddacb"]
    BB4["Block 4\n0x7ddacc\n0x7ddb0b"]
    BB5["Block 5\n0x7ddb0c\n0x7ddb17"]
    BB6["Block 6\n0x7ddb18\n0x7ddb2f"]
    BB7["Block 7\n0x7ddb30\n0x7ddbc3"]
    BB8["Block 8\n0x7ddbc4\n0x7ddbdb"]
    BB9["Block 9\n0x7ddbdc\n0x7ddc0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dd99c | 0x7dda9f | 65 |
| 1 | 0x7ddaa0 | 0x7ddaa7 | 2 |
| 2 | 0x7ddaa8 | 0x7ddab7 | 4 |
| 3 | 0x7ddab8 | 0x7ddacb | 5 |
| 4 | 0x7ddacc | 0x7ddb0b | 16 |
| 5 | 0x7ddb0c | 0x7ddb17 | 3 |
| 6 | 0x7ddb18 | 0x7ddb2f | 6 |
| 7 | 0x7ddb30 | 0x7ddbc3 | 37 |
| 8 | 0x7ddbc4 | 0x7ddbdb | 6 |
| 9 | 0x7ddbdc | 0x7ddc0b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ShadowNum | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330a60, 8) |
| call_arg | callee: (ram, 0x7df9bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GeneratePolysForStaticShadow["GeneratePolysForStaticShadow"]
    StoreStaticShadow_caller["StoreStaticShadow"]
    StoreStaticShadow_caller --> GeneratePolysForStaticShadow
    ClearScanCodes_callee["ClearScanCodes"]
    GeneratePolysForStaticShadow -->|"call"| ClearScanCodes_callee
    CastShadowSectorList_callee["CastShadowSectorList"]
    GeneratePolysForStaticShadow -->|"call"| CastShadowSectorList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StoreStaticShadow` | `CShadows` | `0x7dd6a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x7ddaac` | No | Yes | ClearScanCodes |
| `CastShadowSectorList` | `CShadows` | `0x7df9bc` | `0x7ddba0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8869e0` | — | — | INDIRECTION | No | Yes |
| `0x90b8f8` | — | — | DATA | No | Yes |
| `0x7dd948` | CShadows::StoreStaticShadow | CShadows | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

