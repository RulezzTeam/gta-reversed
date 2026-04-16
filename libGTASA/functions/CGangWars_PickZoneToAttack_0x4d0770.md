# Function: `PickZoneToAttack`

> **Qualified Name:** `CGangWars::PickZoneToAttack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d0770` |
| **Signature** | `bool PickZoneToAttack(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 127 |
| **Body Range** | `0x4d0770` .. `0x4d096b` |

## Function Metadata

**Comment:**

gangwars.cpp:1493
DWARF DIE: 56d118
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d0770
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: bool PickZoneToAttack(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitSequence @ 0x330680 | CCarCtrl
 * CALLEE: FindSequenceElement @ 0x32f4d0 | CCarCtrl
 * CALLEE: Calc2DDistanceBetween2Zones @ 0x31d620 | CTheZones
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * TYPE: long | long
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
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: CZone * | CZone
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* gangwars.cpp:1493
   DWARF DIE: 56d118
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGangWars::PickZoneToAttack(void)

{
  Int32 IVar1;
  ulong uVar2;
  ulong uVar3;
  int Element;
  CZone *pZone2;
  long lVar4;
  float fVar5;
  float fVar6;
  CVector CVar7;
  
  CCarCtrl::InitSequence((uint)CTheZones::TotalNumberOfNavigationZones);
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 Zone@[???] */
  if (CTheZones::TotalNumberOfNavigationZones != 0) {
    Element = 0;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: Int32 ZoneToTry@[???] */
      IVar1 = CCarCtrl::FindSequenceElement(Element);
      uVar2 = (ulong)CTheZones::NavigationZoneArray[IVar1].ZoneInfoIndex;
      if (uVar2 != 0) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: Int32 TotalEnemyStrength@[???]
                       Unresolved local var: UInt32 InfoZoneToTry@[???] */
        if ((0x13 < (uint)CTheZones::ZoneInfoArray[uVar2].aGangStrengths[2] +
                    (uint)CTheZones::ZoneInfoArray[uVar2].aGangStrengths[0]) &&
           (CTheZones::TotalNumberOfNavigationZones != 0)) {
          pZone2 = CTheZones::NavigationZoneArray;
          lVar4 = 0;
          do {
                    /* Begin: lexical_block_0_0_0_0
                       Unresolved local var: Int32 PlayerZone@[???] */
            uVar3 = (ulong)pZone2->ZoneInfoIndex;
                    /* Begin: lexical_block_0_0_0_0_0
                       Unresolved local var: UInt32 PlayerInfoZoneToTry@[???] */
            if (((uVar3 != 0) &&
                ((((0x9c4 < pZone2->x1 || (pZone2->x2 < 0x9c4)) || (-0x682 < pZone2->y1)) ||
                 (pZone2->y2 < -0x682)))) &&
               ((0xf < CTheZones::ZoneInfoArray[uVar3].aGangStrengths[1] &&
                (fVar5 = CTheZones::Calc2DDistanceBetween2Zones
                                   (CTheZones::NavigationZoneArray + IVar1,pZone2), fVar5 < 10.0))))
            {
              Gang1 = 0;
              if (CTheZones::ZoneInfoArray[uVar2].aGangStrengths[0] <=
                  CTheZones::ZoneInfoArray[uVar2].aGangStrengths[2]) {
                Gang1 = 2;
              }
              PointOfAttack.super_RwV3d.x = (float)((int)pZone2->x2 + (int)pZone2->x1) * 0.5;
              PointOfAttack.super_RwV3d.y = (float)((int)pZone2->y2 + (int)pZone2->y1) * 0.5;
              PointOfAttack.super_RwV3d.z = 10.0;
              pZoneInfoToFightOver = CTheZones::ZoneInfoArray + uVar3;
              pZoneToFightOver = pZone2;
              CVar7 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              fVar6 = PointOfAttack.super_RwV3d.y - CVar7.super_RwV3d.y;
              fVar5 = PointOfAttack.super_RwV3d.x - CVar7.super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
              if (60.0 < SQRT(fVar6 * fVar6 + fVar5 * fVar5)) {
                return true;
              }
            }
            lVar4 = lVar4 + 1;
            pZone2 = pZone2 + 1;
          } while (lVar4 < (long)(ulong)CTheZones::TotalNumberOfNavigationZones);
        }
      }
      Element = Element + 1;
    } while (Element < (int)(uint)CTheZones::TotalNumberOfNavigationZones);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d07a0` | **CALL** | `` | `(ram, 0x330680, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x4d07a0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0xd1bf90, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4d07a0` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4d07a0` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4d07a0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4d07a0` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4d07a0` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4d07a0` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4d07a0` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4d07a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1bf90, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 10 | `0x4d07a8` | **CBRANCH** | `` | `(ram, 0x4d093c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4d07c4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x4d07d0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4d07d0` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4d07d0` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4d07d0` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4d07d0` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4d07d0` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4d07d0` | **MULTIEQUAL** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (ram, 0xa8257c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4d07d0` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4d07d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f4d0, 8), (register, 0x4098, 4)` | Direct function call |
| 21 | `0x4d07d4` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4d07d4` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4d07d4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4d07d4` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4d07d4` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4d07d4` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4d07d4` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4d07e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x4d07e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x4d07e4` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4d07e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000006a, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4d07e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x4d07e8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 34 | `0x4d07e8` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4d07e8` | **PTRADD** | `(unique, 0x10000132, 8)` | `(unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4d07e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000132, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4d07ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x4d07ec` | **CBRANCH** | `` | `(ram, 0x4d092c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4d07f4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4d07f4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000082, 8), (register, 0x4040, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4d07fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 42 | `0x4d07fc` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4d0800` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 44 | `0x4d0800` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4d0800` | **PTRADD** | `(unique, 0x10000142, 8)` | `(unique, 0x100000a2, 8), (register, 0x4040, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x4d0800` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4d0800` | **PTRADD** | `(register, 0x40d8, 8)` | `(unique, 0x1000014a, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4d0804` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer addition |
| 49 | `0x4d0804` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x4d0804` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x4d0808` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x13, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 52 | `0x4d080c` | **CBRANCH** | `` | `(ram, 0x4d092c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4d0814` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1bf90, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 54 | `0x4d0814` | **CBRANCH** | `` | `(ram, 0x4d092c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4d081c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4d0820` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x4d0824` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 58 | `0x4d0824` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 59 | `0x4d0824` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4d0824` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4d0824` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4d0824` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4d0824` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4d0824` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4d0824` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4d0824` | **MULTIEQUAL** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (ram, 0xa8257c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4d0824` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4d0824` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4d0828` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x4d0828` | **CBRANCH** | `` | `(ram, 0x4d0918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4d082c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 72 | `0x4d082c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4d0834` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x9c4, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 74 | `0x4d0834` | **CBRANCH** | `` | `(ram, 0x4d085c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4d0838` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 76 | `0x4d0838` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4d0840` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x9c4, 2)` | Signed integer less-than (<) |
| 78 | `0x4d0840` | **CBRANCH** | `` | `(ram, 0x4d085c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x4d0844` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 80 | `0x4d0844` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4d084c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xf97e, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 82 | `0x4d084c` | **CBRANCH** | `` | `(ram, 0x4d085c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4d0850` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 84 | `0x4d0850` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4d0858` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0xf97e, 2)` | Signed integer less-than (<) |
| 86 | `0x4d0858` | **CBRANCH** | `` | `(ram, 0x4d0918, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4d0860` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4d0860` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000008a, 8), (register, 0x4040, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4d0864` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x4d0864` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4d0864` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000092, 8), (register, 0x4040, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4d0864` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4d0864` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000162, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4d0868` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 95 | `0x4d086c` | **CBRANCH** | `` | `(ram, 0x4d0918, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 96 | `0x4d0878` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31d620, 8), (unique, 0x24100, 8), (register, 0x40a8, 8)` | Direct function call |
| 97 | `0x4d0878` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4d0878` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4d0878` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4d0878` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4d0878` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4d0878` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4d0878` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4d087c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| 105 | `0x4d0880` | **CBRANCH** | `` | `(ram, 0x4d0918, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4d0884` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 107 | `0x4d0884` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4d0888` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 109 | `0x4d0890` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 110 | `0x4d0890` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4d0894` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 112 | `0x4d0894` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4d089c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 114 | `0x4d089c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4d08a0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 116 | `0x4d08a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4d08a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | Integer addition |
| 118 | `0x4d08a8` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 119 | `0x4d08a8` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 120 | `0x4d08b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer addition |
| 121 | `0x4d08b0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 122 | `0x4d08b0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 123 | `0x4d08bc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 124 | `0x4d08d0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than-or-equal (<=) |
| 125 | `0x4d08d0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 126 | `0x4d08d0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x4d08d0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4d08d0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 129 | `0x4d08d4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 130 | `0x4d08d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 131 | `0x4d08e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 132 | `0x4d08f0` | **COPY** | `(ram, 0xa8257c, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| 133 | `0x4d08f4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 134 | `0x4d08f4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x4d08f4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x4d08f4` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(unique, 0x10000182, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4d08f4` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(unique, 0x1000018a, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4d08f4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(unique, 0x3b200, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4d08f4` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(register, 0x5000, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4d08f4` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(register, 0x5020, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4d08f4` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4d08f4` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4d08f4` | **COPY** | `(unique, 0x10000182, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 144 | `0x4d08f4` | **COPY** | `(unique, 0x1000018a, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 145 | `0x4d08fc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xa82578, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 146 | `0x4d0900` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xa82574, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 147 | `0x4d0904` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 148 | `0x4d0908` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 149 | `0x4d0908` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 150 | `0x4d090c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 151 | `0x4d0914` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x42700000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 152 | `0x4d0914` | **CBRANCH** | `` | `(ram, 0x4d0944, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 153 | `0x4d0918` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd1bf90, 2)` | Zero-extend integer to a larger bit-width |
| 154 | `0x4d0918` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x4d0918` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x4d0918` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4d0918` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x4d0918` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4d0918` | **MULTIEQUAL** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4d0918` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4d091c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 162 | `0x4d0920` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x4d0928` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000192, 8)` | Signed integer less-than (<) |
| 164 | `0x4d0928` | **CBRANCH** | `` | `(ram, 0x4d0824, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 165 | `0x4d0928` | **CAST** | `(unique, 0x10000192, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 166 | `0x4d092c` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4d092c` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4d092c` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x4d092c` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x4d092c` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x4d092c` | **MULTIEQUAL** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x4d092c` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x4d0930` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 174 | `0x4d0934` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xd1bf90, 2)` | Zero-extend integer to a larger bit-width |
| 175 | `0x4d0938` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x1000019a, 4)` | Signed integer less-than (<) |
| 176 | `0x4d0938` | **CBRANCH** | `` | `(ram, 0x4d07d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 177 | `0x4d0938` | **CAST** | `(unique, 0x1000019a, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 178 | `0x4d093c` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x4d093c` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x4d093c` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x4d093c` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x4d093c` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x4d093c` | **MULTIEQUAL** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (ram, 0xa8257c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x4d093c` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x4d0948` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 186 | `0x4d0948` | **COPY** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8)` | Direct copy/assignment of a value |
| 187 | `0x4d0948` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 188 | `0x4d0948` | **COPY** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4)` | Direct copy/assignment of a value |
| 189 | `0x4d0948` | **COPY** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4)` | Direct copy/assignment of a value |
| 190 | `0x4d0948` | **COPY** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4)` | Direct copy/assignment of a value |
| 191 | `0x4d0948` | **COPY** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2)` | Direct copy/assignment of a value |
| 192 | `0x4d0968` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 193 | `0x4d0968` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 194 | `0x4d0968` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 195 | `0x4d0968` | **COPY** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8)` | Direct copy/assignment of a value |
| 196 | `0x4d0968` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 197 | `0x4d0968` | **COPY** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4)` | Direct copy/assignment of a value |
| 198 | `0x4d0968` | **COPY** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4)` | Direct copy/assignment of a value |
| 199 | `0x4d0968` | **COPY** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4)` | Direct copy/assignment of a value |
| 200 | `0x4d0968` | **COPY** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2)` | Direct copy/assignment of a value |
| 201 | `0x4d0968` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 202 | `0x4d0968` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 203 | `0x4d0968` | **COPY** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8)` | Direct copy/assignment of a value |
| 204 | `0x4d0968` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 205 | `0x4d0968` | **COPY** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4)` | Direct copy/assignment of a value |
| 206 | `0x4d0968` | **COPY** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4)` | Direct copy/assignment of a value |
| 207 | `0x4d0968` | **COPY** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4)` | Direct copy/assignment of a value |
| 208 | `0x4d0968` | **COPY** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2)` | Direct copy/assignment of a value |
| 209 | `0x4d0968` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| INT2FLOAT | P-code operation |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (unique, 0x23700, 8) | ? | — | 426 | 1081 | 655 |
| lVar4 | (register, 0x40e0, 8) | ? | — | 426 | 1081 | 655 |
| lVar4 | (register, 0x40e0, 8) | ? | — | 156 | 1081 | 925 |
| fVar5 | (register, 0x5000, 4) | ? | — | 261 | 1421 | 1160 |
| fVar5 | (register, 0x5000, 4) | ? | — | 387 | 397 | 10 |
| fVar6 | (register, 0x5020, 4) | ? | — | 382 | 392 | 10 |
| CVar7 | (VARIABLE, 0x0, 12) | ? | — | 369 | 539 | 170 |
| uVar2 | (register, 0x4040, 8) | ? | — | 104 | 1719 | 1615 |
| uVar3 | (register, 0x4040, 8) | ? | — | 159 | 1722 | 1563 |
| Element | (unique, 0x22f00, 4) | ? | — | 454 | 1411 | 957 |
| Element | (register, 0x4098, 4) | ? | — | 89 | 1411 | 1322 |
| Element | (register, 0x4098, 4) | ? | — | 1410 | 1411 | 1 |
| pZone2 | (unique, 0x23700, 8) | ? | — | 1058 | 1716 | 658 |
| pZone2 | (register, 0x40a8, 8) | ? | — | 261 | 1747 | 1486 |
| pZone2 | (register, 0x40a8, 8) | ? | — | 155 | 1058 | 903 |
| IVar1 | (register, 0x4000, 4) | ? | — | 89 | 1745 | 1656 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40e0, 8) | 0x4d0824 | INT_ADD@0x4d091c |
| Element | (register, 0x4098, 4) | 0x4d07d0 | CALL@0x4d07d4, INT_ADD@0x4d0930 |
| pZone2 | (register, 0x40a8, 8) | 0x4d0824 | PTRSUB@0x4d0824, PTRSUB@0x4d082c, PTRSUB@0x4d0838, PTRSUB@0x4d0844, PTRSUB@0x4d0850, CA... |

### SSA Def-Use Graph

Nodes: 16 | Edges: 54

## Decompiler AST

Nodes: 441 | Edges: 440

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d0770 | — |
| block_1 | BlockNode | B1 | 0x4d07ac | — |
| block_2 | BlockNode | B2 | 0x4d07d0 | — |
| block_3 | BlockNode | B3 | 0x4d07f0 | — |
| block_4 | BlockNode | B4 | 0x4d0810 | — |
| block_5 | BlockNode | B5 | 0x4d0818 | — |
| block_6 | BlockNode | B6 | 0x4d0824 | — |
| block_7 | BlockNode | B7 | 0x4d082c | — |
| block_8 | BlockNode | B8 | 0x4d0838 | — |
| block_9 | BlockNode | B9 | 0x4d0844 | — |
| block_10 | BlockNode | B10 | 0x4d0850 | — |
| block_11 | BlockNode | B11 | 0x4d085c | — |
| block_12 | BlockNode | B12 | 0x4d0870 | — |
| block_13 | BlockNode | B13 | 0x4d0884 | — |
| block_14 | BlockNode | B14 | 0x4d08d0 | — |
| block_15 | BlockNode | B15 | 0x4d08d0 | — |
| block_16 | BlockNode | B16 | 0x4d0944 | — |
| block_17 | BlockNode | B17 | 0x4d0918 | — |
| block_18 | BlockNode | B18 | 0x4d092c | — |
| block_19 | BlockNode | B19 | 0x4d093c | — |
| stmt_0 | StmtNode | call | 0x4d07a0 | 0 |
| expr_1 | ExprNode | None (ram, 0x330680, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d07a0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0xd1bf90, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d07a0 | 2 |
| expr_5 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x38, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d07a0 | 3 |
| expr_7 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x38, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d07a0 | 4 |
| expr_9 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x38, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d07a0 | 5 |
| expr_11 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (const, 0x38, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d07a0 | 6 |
| expr_13 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (const, 0x38, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d07a0 | 7 |
| expr_15 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x38, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d07a0 | 8 |
| expr_17 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x38, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d07a8 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1bf90, 2), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x4d07a8 | 10 |
| expr_21 | ExprNode | None (ram, 0x4d093c, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d07c4 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d07d0 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d07d0 | 13 |
| expr_27 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (ram, 0xa82510, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d07d0 | 14 |
| expr_29 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (ram, 0xa82518, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d07d0 | 15 |
| expr_31 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (ram, 0xa82520, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d07d0 | 16 |
| expr_33 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (ram, 0xa82574, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d07d0 | 17 |
| expr_35 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (ram, 0xa82578, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d07d0 | 18 |
| expr_37 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (ram, 0xa8257c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d07d0 | 19 |
| expr_39 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_40 | StmtNode | call | 0x4d07d4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x32f4d0, 8), (register, 0x4098, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d07d4 | 21 |
| expr_43 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x59, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d07d4 | 22 |
| expr_45 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x59, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d07d4 | 23 |
| expr_47 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x59, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d07d4 | 24 |
| expr_49 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (const, 0x59, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d07d4 | 25 |
| expr_51 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (const, 0x59, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d07d4 | 26 |
| expr_53 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x59, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d07d4 | 27 |
| expr_55 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x59, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d07e0 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d07e0 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d07e4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d07e4 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000006a, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_64 | StmtNode | load | 0x4d07e8 | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d07e8 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d07e8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d07e8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000132, 8) (unique, 0x10000072, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_72 | StmtNode | assignment | 0x4d07e8 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000132, 8), (const, 0x1c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d07ec | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x4d07ec | 38 |
| expr_77 | ExprNode | None (ram, 0x4d092c, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d07f4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d07f4 | 40 |
| expr_81 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000082, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_82 | StmtNode | load | 0x4d07fc | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d07fc | 42 |
| expr_85 | ExprNode | (unique, 0x10000172, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4d0800 | 43 |
| expr_87 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d0800 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d0800 | 45 |
| expr_91 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100000a2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_92 | StmtNode | assignment | 0x4d0800 | 46 |
| expr_93 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d0800 | 47 |
| expr_95 | ExprNode | (register, 0x40d8, 8) (unique, 0x1000014a, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d0804 | 48 |
| expr_97 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d0804 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d0804 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 4) (unique, 0x49f00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d0808 | 51 |
| expr_103 | ExprNode | (register, 0x105, 1) (const, 0x13, 4), (unique, 0x23d00, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x4d080c | 52 |
| expr_105 | ExprNode | None (ram, 0x4d092c, 1), (register, 0x105, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d0814 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1bf90, 2), (const, 0x0, 2) | — | — |
| stmt_108 | StmtNode | branch | 0x4d0814 | 54 |
| expr_109 | ExprNode | None (ram, 0x4d092c, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d081c | 55 |
| expr_111 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d0820 | 56 |
| expr_113 | ExprNode | (register, 0x40e0, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4d0824 | 57 |
| expr_115 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d0824 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (unique, 0x4a500, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d0824 | 59 |
| expr_119 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d0824 | 60 |
| expr_121 | ExprNode | (register, 0x40e0, 8) (register, 0x40e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d0824 | 61 |
| expr_123 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (ram, 0xa82510, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d0824 | 62 |
| expr_125 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (ram, 0xa82518, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d0824 | 63 |
| expr_127 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (ram, 0xa82520, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d0824 | 64 |
| expr_129 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (ram, 0xa82574, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d0824 | 65 |
| expr_131 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (ram, 0xa82578, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d0824 | 66 |
| expr_133 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (ram, 0xa8257c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d0824 | 67 |
| expr_135 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d0824 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x1c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d0828 | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x4d0828 | 70 |
| expr_141 | ExprNode | None (ram, 0x4d0918, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | load | 0x4d082c | 71 |
| expr_143 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d082c | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d0834 | 73 |
| expr_147 | ExprNode | (unique, 0x2800, 1) (const, 0x9c4, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_148 | StmtNode | branch | 0x4d0834 | 74 |
| expr_149 | ExprNode | None (ram, 0x4d085c, 1), (unique, 0x2800, 1) | — | — |
| stmt_150 | StmtNode | load | 0x4d0838 | 75 |
| expr_151 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d0838 | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x16, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d0840 | 77 |
| expr_155 | ExprNode | (unique, 0x2400, 1) (unique, 0x4bb00, 2), (const, 0x9c4, 2) | — | — |
| stmt_156 | StmtNode | branch | 0x4d0840 | 78 |
| expr_157 | ExprNode | None (ram, 0x4d085c, 1), (unique, 0x2400, 1) | — | — |
| stmt_158 | StmtNode | load | 0x4d0844 | 79 |
| expr_159 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d0844 | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x12, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d084c | 81 |
| expr_163 | ExprNode | (unique, 0x2800, 1) (const, 0xf97e, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_164 | StmtNode | branch | 0x4d084c | 82 |
| expr_165 | ExprNode | None (ram, 0x4d085c, 1), (unique, 0x2800, 1) | — | — |
| stmt_166 | StmtNode | load | 0x4d0850 | 83 |
| expr_167 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d0850 | 84 |
| expr_169 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d0858 | 85 |
| expr_171 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0xf97e, 2) | — | — |
| stmt_172 | StmtNode | branch | 0x4d0858 | 86 |
| expr_173 | ExprNode | None (ram, 0x4d0918, 1), (unique, 0x2800, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d0860 | 87 |
| expr_175 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d0860 | 88 |
| expr_177 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000008a, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_178 | StmtNode | load | 0x4d0864 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d0864 | 90 |
| expr_181 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d0864 | 91 |
| expr_183 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000092, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_184 | StmtNode | assignment | 0x4d0864 | 92 |
| expr_185 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d0864 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000162, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d0868 | 94 |
| expr_189 | ExprNode | (register, 0x105, 1) (const, 0xf, 1), (unique, 0x4a100, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x4d086c | 95 |
| expr_191 | ExprNode | None (ram, 0x4d0918, 1), (register, 0x105, 1) | — | — |
| stmt_192 | StmtNode | call | 0x4d0878 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (ram, 0x31d620, 8), (unique, 0x24100, 8), (register, 0x... | — | — |
| stmt_194 | StmtNode | assignment | 0x4d0878 | 97 |
| expr_195 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x105, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d0878 | 98 |
| expr_197 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x105, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d0878 | 99 |
| expr_199 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x105, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d0878 | 100 |
| expr_201 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (const, 0x105, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d0878 | 101 |
| expr_203 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (const, 0x105, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d0878 | 102 |
| expr_205 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x105, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d0878 | 103 |
| expr_207 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x105, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d087c | 104 |
| expr_209 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x41200000, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x4d0880 | 105 |
| expr_211 | ExprNode | None (ram, 0x4d0918, 1), (register, 0x100, 1) | — | — |
| stmt_212 | StmtNode | load | 0x4d0884 | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4d0884 | 107 |
| expr_215 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | load | 0x4d0888 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_218 | StmtNode | load | 0x4d0890 | 109 |
| expr_219 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d0890 | 110 |
| expr_221 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | load | 0x4d0894 | 111 |
| expr_223 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d0894 | 112 |
| expr_225 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x16, 8) | — | — |
| stmt_226 | StmtNode | load | 0x4d089c | 113 |
| expr_227 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d089c | 114 |
| expr_229 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x12, 8) | — | — |
| stmt_230 | StmtNode | load | 0x4d08a0 | 115 |
| expr_231 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4d08a0 | 116 |
| expr_233 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4d08a8 | 117 |
| expr_235 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (register, 0x4050, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4d08a8 | 118 |
| expr_237 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d08a8 | 119 |
| expr_239 | ExprNode | (register, 0x4058, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d08b0 | 120 |
| expr_241 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4d08b0 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x4d08b0 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d08bc | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (unique, 0x23d00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4d08d0 | 124 |
| expr_249 | ExprNode | (unique, 0x3600, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4d08d0 | 125 |
| expr_251 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x4d08d0 | 126 |
| expr_253 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4d08d0 | 127 |
| expr_255 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (register, 0x4048, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4d08d0 | 128 |
| expr_257 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4d08d4 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4d08d8 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4d08e0 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4d08f0 | 132 |
| expr_265 | ExprNode | (ram, 0xa8257c, 4) (const, 0x41200000, 4) | — | — |
| stmt_266 | StmtNode | call | 0x4d08f4 | 133 |
| expr_267 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4d08f4 | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4d08f4 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4d08f4 | 136 |
| expr_273 | ExprNode | (ram, 0xa82510, 8) (unique, 0x10000182, 8), (const, 0x171, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4d08f4 | 137 |
| expr_275 | ExprNode | (ram, 0xa82518, 8) (unique, 0x1000018a, 8), (const, 0x171, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4d08f4 | 138 |
| expr_277 | ExprNode | (ram, 0xa82520, 4) (unique, 0x3b200, 4), (const, 0x171, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4d08f4 | 139 |
| expr_279 | ExprNode | (ram, 0xa82574, 4) (register, 0x5000, 4), (const, 0x171, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4d08f4 | 140 |
| expr_281 | ExprNode | (ram, 0xa82578, 4) (register, 0x5020, 4), (const, 0x171, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4d08f4 | 141 |
| expr_283 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x171, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4d08f4 | 142 |
| expr_285 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x171, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4d08f4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000182, 8) (unique, 0x24100, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4d08f4 | 144 |
| expr_289 | ExprNode | (unique, 0x1000018a, 8) (register, 0x40a8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4d08fc | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (ram, 0xa82578, 4), (register, 0x5020, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4d0900 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (ram, 0xa82574, 4), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4d0904 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4d0908 | 148 |
| expr_297 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4d0908 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4d090c | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4d0914 | 151 |
| expr_303 | ExprNode | (unique, 0x2800, 1) (const, 0x42700000, 4), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x4d0914 | 152 |
| expr_305 | ExprNode | None (ram, 0x4d0944, 1), (unique, 0x2800, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x4d0918 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (ram, 0xd1bf90, 2) | — | — |
| stmt_308 | StmtNode | assignment | 0x4d0918 | 154 |
| expr_309 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8)... | — | — |
| stmt_310 | StmtNode | assignment | 0x4d0918 | 155 |
| expr_311 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8)... | — | — |
| stmt_312 | StmtNode | assignment | 0x4d0918 | 156 |
| expr_313 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)... | — | — |
| stmt_314 | StmtNode | assignment | 0x4d0918 | 157 |
| expr_315 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4)... | — | — |
| stmt_316 | StmtNode | assignment | 0x4d0918 | 158 |
| expr_317 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4)... | — | — |
| stmt_318 | StmtNode | assignment | 0x4d0918 | 159 |
| expr_319 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4)... | — | — |
| stmt_320 | StmtNode | assignment | 0x4d0918 | 160 |
| expr_321 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)... | — | — |
| stmt_322 | StmtNode | assignment | 0x4d091c | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x1, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4d0920 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4d0928 | 163 |
| expr_327 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000192, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x4d0928 | 164 |
| expr_329 | ExprNode | None (ram, 0x4d0824, 1), (unique, 0x2400, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x4d0928 | 165 |
| expr_331 | ExprNode | (unique, 0x10000192, 8) (register, 0x4040, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4d092c | 166 |
| expr_333 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8)... | — | — |
| stmt_334 | StmtNode | assignment | 0x4d092c | 167 |
| expr_335 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8)... | — | — |
| stmt_336 | StmtNode | assignment | 0x4d092c | 168 |
| expr_337 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)... | — | — |
| stmt_338 | StmtNode | assignment | 0x4d092c | 169 |
| expr_339 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4)... | — | — |
| stmt_340 | StmtNode | assignment | 0x4d092c | 170 |
| expr_341 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4)... | — | — |
| stmt_342 | StmtNode | assignment | 0x4d092c | 171 |
| expr_343 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4)... | — | — |
| stmt_344 | StmtNode | assignment | 0x4d092c | 172 |
| expr_345 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)... | — | — |
| stmt_346 | StmtNode | assignment | 0x4d0930 | 173 |
| expr_347 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4d0934 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 4) (ram, 0xd1bf90, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x4d0938 | 175 |
| expr_351 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x1000019a, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x4d0938 | 176 |
| expr_353 | ExprNode | None (ram, 0x4d07d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x4d0938 | 177 |
| expr_355 | ExprNode | (unique, 0x1000019a, 4) (register, 0x4040, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4d093c | 178 |
| expr_357 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (ram, 0xa82510, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4d093c | 179 |
| expr_359 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (ram, 0xa82518, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4d093c | 180 |
| expr_361 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (ram, 0xa82520, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4d093c | 181 |
| expr_363 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (ram, 0xa82574, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4d093c | 182 |
| expr_365 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (ram, 0xa82578, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4d093c | 183 |
| expr_367 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (ram, 0xa8257c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4d093c | 184 |
| expr_369 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x4d0948 | 185 |
| expr_371 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4d0948 | 186 |
| expr_373 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4d0948 | 187 |
| expr_375 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4d0948 | 188 |
| expr_377 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4d0948 | 189 |
| expr_379 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4d0948 | 190 |
| expr_381 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4d0948 | 191 |
| expr_383 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2) | — | — |
| stmt_384 | StmtNode | return | 0x4d0968 | 192 |
| expr_385 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x4d0968 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x4d0968 | 194 |
| expr_389 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4d0968 | 195 |
| expr_391 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4d0968 | 196 |
| expr_393 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4d0968 | 197 |
| expr_395 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4d0968 | 198 |
| expr_397 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4d0968 | 199 |
| expr_399 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4d0968 | 200 |
| expr_401 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x4d0968 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x4d0968 | 202 |
| expr_405 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4d0968 | 203 |
| expr_407 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4d0968 | 204 |
| expr_409 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4d0968 | 205 |
| expr_411 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4d0968 | 206 |
| expr_413 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4d0968 | 207 |
| expr_415 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4d0968 | 208 |
| expr_417 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2) | — | — |
| stmt_418 | StmtNode | return | 0x4d0968 | 209 |
| expr_419 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d07a0 | (ram, 0x330680, 8)((register, 0x4000, 4)) |  | (ram, 0x330680, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x4d07a0 | (register, 0x4000, 4) = int_zext((ram, 0xd1bf90, 2)) | (register, 0x4000, 4) | (ram, 0xd1bf90, 2) | inferred |
| 2 | 0x4d07a0 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x38, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x38, 4) | inferred |
| 3 | 0x4d07a0 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x38, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x38, 4) | inferred |
| 4 | 0x4d07a0 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x38, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x38, 4) | inferred |
| 5 | 0x4d07a0 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x38, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x38, 4) | inferred |
| 6 | 0x4d07a0 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x38, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x38, 4) | inferred |
| 7 | 0x4d07a0 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x38, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x38, 4) | inferred |
| 8 | 0x4d07a0 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x38, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x38, 4) | inferred |
| 9 | 0x4d07a8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd1bf90, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xd1bf90, 2), (const, 0x0, 2) | inferred |
| 10 | 0x4d07a8 | if ((unique, 0x31500, 1)) goto (ram, 0x4d093c, 1) |  | (ram, 0x4d093c, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x4d07c4 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x4d07d0 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 13 | 0x4d07d0 | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8) | inferred |
| 14 | 0x4d07d0 | (ram, 0xa82518, 8) = phi((ram, 0xa82518, 8), (ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (ram, 0xa82518, 8) | inferred |
| 15 | 0x4d07d0 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4) | inferred |
| 16 | 0x4d07d0 | (ram, 0xa82574, 4) = phi((ram, 0xa82574, 4), (ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (ram, 0xa82574, 4) | inferred |
| 17 | 0x4d07d0 | (ram, 0xa82578, 4) = phi((ram, 0xa82578, 4), (ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (ram, 0xa82578, 4) | inferred |
| 18 | 0x4d07d0 | (ram, 0xa8257c, 4) = phi((ram, 0xa8257c, 4), (ram, 0xa8257c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (ram, 0xa8257c, 4) | inferred |
| 19 | 0x4d07d0 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 20 | 0x4d07d4 | (register, 0x4000, 4) = (ram, 0x32f4d0, 8)((register, 0x4098, 4)) | (register, 0x4000, 4) | (ram, 0x32f4d0, 8), (register, 0x4098, 4) | inferred |
| 21 | 0x4d07d4 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x59, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x59, 4) | inferred |
| 22 | 0x4d07d4 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x59, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x59, 4) | inferred |
| 23 | 0x4d07d4 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x59, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x59, 4) | inferred |
| 24 | 0x4d07d4 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x59, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x59, 4) | inferred |
| 25 | 0x4d07d4 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x59, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x59, 4) | inferred |
| 26 | 0x4d07d4 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x59, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x59, 4) | inferred |
| 27 | 0x4d07d4 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x59, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x59, 4) | inferred |
| 28 | 0x4d07e0 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 29 | 0x4d07e0 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 30 | 0x4d07e4 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 31 | 0x4d07e4 | (unique, 0x24100, 8) = ptradd((unique, 0x1000006a, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x1000006a, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 32 | 0x4d07e8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x4d07e8 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 34 | 0x4d07e8 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 35 | 0x4d07e8 | (unique, 0x10000132, 8) = ptradd((unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000132, 8) | (unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 36 | 0x4d07e8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000132, 8), (const, 0x1c, 8) | inferred |
| 37 | 0x4d07ec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4d07ec | if ((unique, 0x31600, 1)) goto (ram, 0x4d092c, 1) |  | (ram, 0x4d092c, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x4d07f4 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 40 | 0x4d07f4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000082, 8), (register, 0x4040, 8), (const, 0x11, 8)) | (unique, 0x24100, 8) | (unique, 0x10000082, 8), (register, 0x4040, 8), (const, 0x11, 8) | inferred |
| 41 | 0x4d07fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 42 | 0x4d07fc | (unique, 0x10000172, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4d0800 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 44 | 0x4d0800 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 45 | 0x4d0800 | (unique, 0x10000142, 8) = ptradd((unique, 0x100000a2, 8), (register, 0x4040, 8), (const, 0x11, 8)) | (unique, 0x10000142, 8) | (unique, 0x100000a2, 8), (register, 0x4040, 8), (const, 0x11, 8) | inferred |
| 46 | 0x4d0800 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4d0800 | (register, 0x40d8, 8) = ptradd((unique, 0x1000014a, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x40d8, 8) | (unique, 0x1000014a, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 48 | 0x4d0804 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | exact |
| 49 | 0x4d0804 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 50 | 0x4d0804 | (register, 0x4048, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4048, 4) | (unique, 0x49f00, 1) | inferred |
| 51 | 0x4d0808 | (register, 0x105, 1) = int_less((const, 0x13, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x13, 4), (unique, 0x23d00, 4) | inferred |
| 52 | 0x4d080c | if ((register, 0x105, 1)) goto (ram, 0x4d092c, 1) |  | (ram, 0x4d092c, 1), (register, 0x105, 1) | inferred |
| 53 | 0x4d0814 | (unique, 0x31500, 1) = int_notequal((ram, 0xd1bf90, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xd1bf90, 2), (const, 0x0, 2) | inferred |
| 54 | 0x4d0814 | if ((unique, 0x31500, 1)) goto (ram, 0x4d092c, 1) |  | (ram, 0x4d092c, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x4d081c | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 56 | 0x4d0820 | (register, 0x40e0, 8) = copy((const, 0x0, 8)) | (register, 0x40e0, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x4d0824 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 58 | 0x4d0824 | (register, 0x4040, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 8) | (unique, 0x4a500, 2) | inferred |
| 59 | 0x4d0824 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x4d0824 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x4d0824 | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8) | inferred |
| 62 | 0x4d0824 | (ram, 0xa82518, 8) = phi((ram, 0xa82518, 8), (ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (ram, 0xa82518, 8) | inferred |
| 63 | 0x4d0824 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4) | inferred |
| 64 | 0x4d0824 | (ram, 0xa82574, 4) = phi((ram, 0xa82574, 4), (ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (ram, 0xa82574, 4) | inferred |
| 65 | 0x4d0824 | (ram, 0xa82578, 4) = phi((ram, 0xa82578, 4), (ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (ram, 0xa82578, 4) | inferred |
| 66 | 0x4d0824 | (ram, 0xa8257c, 4) = phi((ram, 0xa8257c, 4), (ram, 0xa8257c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (ram, 0xa8257c, 4) | inferred |
| 67 | 0x4d0824 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 68 | 0x4d0824 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x1c, 8) | inferred |
| 69 | 0x4d0828 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4d0828 | if ((unique, 0x31600, 1)) goto (ram, 0x4d0918, 1) |  | (ram, 0x4d0918, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x4d082c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 72 | 0x4d082c | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 73 | 0x4d0834 | (unique, 0x2800, 1) = int_sless((const, 0x9c4, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (const, 0x9c4, 2), (unique, 0x4bb00, 2) | inferred |
| 74 | 0x4d0834 | if ((unique, 0x2800, 1)) goto (ram, 0x4d085c, 1) |  | (ram, 0x4d085c, 1), (unique, 0x2800, 1) | inferred |
| 75 | 0x4d0838 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 76 | 0x4d0838 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x16, 8) | inferred |
| 77 | 0x4d0840 | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x9c4, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x9c4, 2) | inferred |
| 78 | 0x4d0840 | if ((unique, 0x2400, 1)) goto (ram, 0x4d085c, 1) |  | (ram, 0x4d085c, 1), (unique, 0x2400, 1) | inferred |
| 79 | 0x4d0844 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 80 | 0x4d0844 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x12, 8) | inferred |
| 81 | 0x4d084c | (unique, 0x2800, 1) = int_sless((const, 0xf97e, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (const, 0xf97e, 2), (unique, 0x4bb00, 2) | inferred |
| 82 | 0x4d084c | if ((unique, 0x2800, 1)) goto (ram, 0x4d085c, 1) |  | (ram, 0x4d085c, 1), (unique, 0x2800, 1) | inferred |
| 83 | 0x4d0850 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 84 | 0x4d0850 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 85 | 0x4d0858 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0xf97e, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0xf97e, 2) | inferred |
| 86 | 0x4d0858 | if ((unique, 0x2800, 1)) goto (ram, 0x4d0918, 1) |  | (ram, 0x4d0918, 1), (unique, 0x2800, 1) | inferred |
| 87 | 0x4d0860 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 88 | 0x4d0860 | (unique, 0x24100, 8) = ptradd((unique, 0x1000008a, 8), (register, 0x4040, 8), (const, 0x11, 8)) | (unique, 0x24100, 8) | (unique, 0x1000008a, 8), (register, 0x4040, 8), (const, 0x11, 8) | inferred |
| 89 | 0x4d0864 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x4d0864 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 91 | 0x4d0864 | (unique, 0x1000015a, 8) = ptradd((unique, 0x10000092, 8), (register, 0x4040, 8), (const, 0x11, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000092, 8), (register, 0x4040, 8), (const, 0x11, 8) | inferred |
| 92 | 0x4d0864 | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4d0864 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000162, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000162, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 94 | 0x4d0868 | (register, 0x105, 1) = int_less((const, 0xf, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0xf, 1), (unique, 0x4a100, 1) | inferred |
| 95 | 0x4d086c | if ((register, 0x105, 1)) goto (ram, 0x4d0918, 1) |  | (ram, 0x4d0918, 1), (register, 0x105, 1) | inferred |
| 96 | 0x4d0878 | (register, 0x5000, 4) = (ram, 0x31d620, 8)((unique, 0x24100, 8), (register, 0x40a8, 8)) | (register, 0x5000, 4) | (ram, 0x31d620, 8), (unique, 0x24100, 8), (register, 0x40a8, 8) | inferred |
| 97 | 0x4d0878 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x105, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x105, 4) | inferred |
| 98 | 0x4d0878 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x105, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x105, 4) | inferred |
| 99 | 0x4d0878 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x105, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x105, 4) | inferred |
| 100 | 0x4d0878 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x105, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x105, 4) | inferred |
| 101 | 0x4d0878 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x105, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x105, 4) | inferred |
| 102 | 0x4d0878 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x105, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x105, 4) | inferred |
| 103 | 0x4d0878 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x105, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x105, 4) | inferred |
| 104 | 0x4d087c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 105 | 0x4d0880 | if ((register, 0x100, 1)) goto (ram, 0x4d0918, 1) |  | (ram, 0x4d0918, 1), (register, 0x100, 1) | inferred |
| 106 | 0x4d0884 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 107 | 0x4d0884 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4d0888 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 109 | 0x4d0890 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 110 | 0x4d0890 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 111 | 0x4d0894 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 112 | 0x4d0894 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x16, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x16, 8) | inferred |
| 113 | 0x4d089c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 114 | 0x4d089c | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x12, 8) | inferred |
| 115 | 0x4d08a0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 116 | 0x4d08a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 117 | 0x4d08a8 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (register, 0x4050, 4) | exact |
| 118 | 0x4d08a8 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 119 | 0x4d08a8 | (register, 0x4058, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4058, 4) | (unique, 0x4bb00, 2) | inferred |
| 120 | 0x4d08b0 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | exact |
| 121 | 0x4d08b0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 122 | 0x4d08b0 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 123 | 0x4d08bc | (register, 0x5020, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5020, 4) | (unique, 0x23d00, 4) | inferred |
| 124 | 0x4d08d0 | (unique, 0x3600, 1) = int_lessequal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x3600, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 125 | 0x4d08d0 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 126 | 0x4d08d0 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 127 | 0x4d08d0 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (register, 0x4048, 4) | inferred |
| 128 | 0x4d08d0 | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 129 | 0x4d08d4 | (register, 0x5000, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5000, 4) | (unique, 0x23d00, 4) | inferred |
| 130 | 0x4d08d8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 131 | 0x4d08e0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 132 | 0x4d08f0 | (ram, 0xa8257c, 4) = copy((const, 0x41200000, 4)) | (ram, 0xa8257c, 4) | (const, 0x41200000, 4) | inferred |
| 133 | 0x4d08f4 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 134 | 0x4d08f4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 135 | 0x4d08f4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 136 | 0x4d08f4 | (ram, 0xa82510, 8) = indirect((unique, 0x10000182, 8), (const, 0x171, 4)) | (ram, 0xa82510, 8) | (unique, 0x10000182, 8), (const, 0x171, 4) | inferred |
| 137 | 0x4d08f4 | (ram, 0xa82518, 8) = indirect((unique, 0x1000018a, 8), (const, 0x171, 4)) | (ram, 0xa82518, 8) | (unique, 0x1000018a, 8), (const, 0x171, 4) | inferred |
| 138 | 0x4d08f4 | (ram, 0xa82520, 4) = indirect((unique, 0x3b200, 4), (const, 0x171, 4)) | (ram, 0xa82520, 4) | (unique, 0x3b200, 4), (const, 0x171, 4) | inferred |
| 139 | 0x4d08f4 | (ram, 0xa82574, 4) = indirect((register, 0x5000, 4), (const, 0x171, 4)) | (ram, 0xa82574, 4) | (register, 0x5000, 4), (const, 0x171, 4) | inferred |
| 140 | 0x4d08f4 | (ram, 0xa82578, 4) = indirect((register, 0x5020, 4), (const, 0x171, 4)) | (ram, 0xa82578, 4) | (register, 0x5020, 4), (const, 0x171, 4) | inferred |
| 141 | 0x4d08f4 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x171, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x171, 4) | inferred |
| 142 | 0x4d08f4 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x171, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x171, 4) | inferred |
| 143 | 0x4d08f4 | (unique, 0x10000182, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000182, 8) | (unique, 0x24100, 8) | inferred |
| 144 | 0x4d08f4 | (unique, 0x1000018a, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000018a, 8) | (register, 0x40a8, 8) | inferred |
| 145 | 0x4d08fc | (register, 0x5020, 4) = float_sub((ram, 0xa82578, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0xa82578, 4), (register, 0x5020, 4) | inferred |
| 146 | 0x4d0900 | (register, 0x5000, 4) = float_sub((ram, 0xa82574, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xa82574, 4), (register, 0x5000, 4) | inferred |
| 147 | 0x4d0904 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 148 | 0x4d0908 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 149 | 0x4d0908 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 150 | 0x4d090c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 151 | 0x4d0914 | (unique, 0x2800, 1) = float_less((const, 0x42700000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x42700000, 4), (register, 0x5000, 4) | inferred |
| 152 | 0x4d0914 | if ((unique, 0x2800, 1)) goto (ram, 0x4d0944, 1) |  | (ram, 0x4d0944, 1), (unique, 0x2800, 1) | inferred |
| 153 | 0x4d0918 | (register, 0x4040, 8) = int_zext((ram, 0xd1bf90, 2)) | (register, 0x4040, 8) | (ram, 0xd1bf90, 2) | inferred |
| 154 | 0x4d0918 | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0... | inferred |
| 155 | 0x4d0918 | (ram, 0xa82518, 8) = phi((ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0... | inferred |
| 156 | 0x4d0918 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0... | inferred |
| 157 | 0x4d0918 | (ram, 0xa82574, 4) = phi((ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0... | inferred |
| 158 | 0x4d0918 | (ram, 0xa82578, 4) = phi((ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0... | inferred |
| 159 | 0x4d0918 | (ram, 0xa8257c, 4) = phi((ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0... | inferred |
| 160 | 0x4d0918 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0... | inferred |
| 161 | 0x4d091c | (unique, 0x23700, 8) = (register, 0x40e0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x1, 8) | exact |
| 162 | 0x4d0920 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 163 | 0x4d0928 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000192, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000192, 8) | inferred |
| 164 | 0x4d0928 | if ((unique, 0x2400, 1)) goto (ram, 0x4d0824, 1) |  | (ram, 0x4d0824, 1), (unique, 0x2400, 1) | inferred |
| 165 | 0x4d0928 | (unique, 0x10000192, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000192, 8) | (register, 0x4040, 8) | inferred |
| 166 | 0x4d092c | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0... | inferred |
| 167 | 0x4d092c | (ram, 0xa82518, 8) = phi((ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0... | inferred |
| 168 | 0x4d092c | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0... | inferred |
| 169 | 0x4d092c | (ram, 0xa82574, 4) = phi((ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0... | inferred |
| 170 | 0x4d092c | (ram, 0xa82578, 4) = phi((ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0... | inferred |
| 171 | 0x4d092c | (ram, 0xa8257c, 4) = phi((ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0... | inferred |
| 172 | 0x4d092c | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0... | inferred |
| 173 | 0x4d0930 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 174 | 0x4d0934 | (register, 0x4040, 4) = int_zext((ram, 0xd1bf90, 2)) | (register, 0x4040, 4) | (ram, 0xd1bf90, 2) | inferred |
| 175 | 0x4d0938 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x1000019a, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x1000019a, 4) | inferred |
| 176 | 0x4d0938 | if ((unique, 0x2400, 1)) goto (ram, 0x4d07d0, 1) |  | (ram, 0x4d07d0, 1), (unique, 0x2400, 1) | inferred |
| 177 | 0x4d0938 | (unique, 0x1000019a, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000019a, 4) | (register, 0x4040, 4) | inferred |
| 178 | 0x4d093c | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8) | inferred |
| 179 | 0x4d093c | (ram, 0xa82518, 8) = phi((ram, 0xa82518, 8), (ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (ram, 0xa82518, 8) | inferred |
| 180 | 0x4d093c | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4) | inferred |
| 181 | 0x4d093c | (ram, 0xa82574, 4) = phi((ram, 0xa82574, 4), (ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (ram, 0xa82574, 4) | inferred |
| 182 | 0x4d093c | (ram, 0xa82578, 4) = phi((ram, 0xa82578, 4), (ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (ram, 0xa82578, 4) | inferred |
| 183 | 0x4d093c | (ram, 0xa8257c, 4) = phi((ram, 0xa8257c, 4), (ram, 0xa8257c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (ram, 0xa8257c, 4) | inferred |
| 184 | 0x4d093c | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 185 | 0x4d0948 | (ram, 0xa82510, 8) = copy((ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8) | inferred |
| 186 | 0x4d0948 | (ram, 0xa82518, 8) = copy((ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8) | inferred |
| 187 | 0x4d0948 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 188 | 0x4d0948 | (ram, 0xa82574, 4) = copy((ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4) | inferred |
| 189 | 0x4d0948 | (ram, 0xa82578, 4) = copy((ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4) | inferred |
| 190 | 0x4d0948 | (ram, 0xa8257c, 4) = copy((ram, 0xa8257c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4) | inferred |
| 191 | 0x4d0948 | (ram, 0xd1bf90, 2) = copy((ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2) | inferred |
| 192 | 0x4d0968 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 193 | 0x4d0968 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 194 | 0x4d0968 | (ram, 0xa82510, 8) = copy((ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8) | inferred |
| 195 | 0x4d0968 | (ram, 0xa82518, 8) = copy((ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8) | inferred |
| 196 | 0x4d0968 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 197 | 0x4d0968 | (ram, 0xa82574, 4) = copy((ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4) | inferred |
| 198 | 0x4d0968 | (ram, 0xa82578, 4) = copy((ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4) | inferred |
| 199 | 0x4d0968 | (ram, 0xa8257c, 4) = copy((ram, 0xa8257c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4) | inferred |
| 200 | 0x4d0968 | (ram, 0xd1bf90, 2) = copy((ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2) | inferred |
| 201 | 0x4d0968 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 202 | 0x4d0968 | (ram, 0xa82510, 8) = copy((ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8) | inferred |
| 203 | 0x4d0968 | (ram, 0xa82518, 8) = copy((ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8) | inferred |
| 204 | 0x4d0968 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 205 | 0x4d0968 | (ram, 0xa82574, 4) = copy((ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4) | inferred |
| 206 | 0x4d0968 | (ram, 0xa82578, 4) = copy((ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4) | inferred |
| 207 | 0x4d0968 | (ram, 0xa8257c, 4) = copy((ram, 0xa8257c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4) | inferred |
| 208 | 0x4d0968 | (ram, 0xd1bf90, 2) = copy((ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2) | inferred |
| 209 | 0x4d0968 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x4d0770\n0x4d07a8"]
    BB1["Block 1\n0x4d07ac\n0x4d07cc"]
    BB2["Block 2\n0x4d07d0\n0x4d07ec"]
    BB3["Block 3\n0x4d07f0\n0x4d080c"]
    BB4["Block 4\n0x4d0810\n0x4d0814"]
    BB5["Block 5\n0x4d0818\n0x4d0820"]
    BB6["Block 6\n0x4d0824\n0x4d0828"]
    BB7["Block 7\n0x4d082c\n0x4d0834"]
    BB8["Block 8\n0x4d0838\n0x4d0840"]
    BB9["Block 9\n0x4d0844\n0x4d084c"]
    BB10["Block 10\n0x4d0850\n0x4d0858"]
    BB11["Block 11\n0x4d085c\n0x4d086c"]
    BB12["Block 12\n0x4d0870\n0x4d0880"]
    BB13["Block 13\n0x4d0884\n0x4d08d0"]
    BB14["Block 14\n0x4d08d0\n0x4d08d0"]
    BB15["Block 15\n0x4d08d0\n0x4d0914"]
    BB16["Block 16\n0x4d0944\n0x4d0968"]
    BB17["Block 17\n0x4d0918\n0x4d0928"]
    BB18["Block 18\n0x4d092c\n0x4d0938"]
    BB19["Block 19\n0x4d093c\n0x4d0968"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB6
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d0770 | 0x4d07a8 | 0 | 2 |
| 1 | 0x4d07ac | 0x4d07cc | 1 | 1 |
| 2 | 0x4d07d0 | 0x4d07ec | 2 | 2 |
| 3 | 0x4d07f0 | 0x4d080c | 1 | 2 |
| 4 | 0x4d0810 | 0x4d0814 | 1 | 2 |
| 5 | 0x4d0818 | 0x4d0820 | 1 | 1 |
| 6 | 0x4d0824 | 0x4d0828 | 2 | 2 |
| 7 | 0x4d082c | 0x4d0834 | 1 | 2 |
| 8 | 0x4d0838 | 0x4d0840 | 1 | 2 |
| 9 | 0x4d0844 | 0x4d084c | 1 | 2 |
| 10 | 0x4d0850 | 0x4d0858 | 1 | 2 |
| 11 | 0x4d085c | 0x4d086c | 4 | 2 |
| 12 | 0x4d0870 | 0x4d0880 | 1 | 2 |
| 13 | 0x4d0884 | 0x4d08d0 | 1 | 2 |
| 14 | 0x4d08d0 | 0x4d08d0 | 1 | 1 |
| 15 | 0x4d08d0 | 0x4d0914 | 2 | 2 |
| 16 | 0x4d0944 | 0x4d0968 | 1 | 0 |
| 17 | 0x4d0918 | 0x4d0928 | 5 | 2 |
| 18 | 0x4d092c | 0x4d0938 | 4 | 2 |
| 19 | 0x4d093c | 0x4d0968 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x4d0770\n0x4d07ab"]
    BB1["Block 1\n0x4d07ac\n0x4d07cf"]
    BB2["Block 2\n0x4d07d0\n0x4d07ef"]
    BB3["Block 3\n0x4d07f0\n0x4d080f"]
    BB4["Block 4\n0x4d0810\n0x4d0817"]
    BB5["Block 5\n0x4d0818\n0x4d0823"]
    BB6["Block 6\n0x4d0824\n0x4d082b"]
    BB7["Block 7\n0x4d082c\n0x4d0837"]
    BB8["Block 8\n0x4d0838\n0x4d0843"]
    BB9["Block 9\n0x4d0844\n0x4d084f"]
    BB10["Block 10\n0x4d0850\n0x4d085b"]
    BB11["Block 11\n0x4d085c\n0x4d086f"]
    BB12["Block 12\n0x4d0870\n0x4d0883"]
    BB13["Block 13\n0x4d0884\n0x4d0917"]
    BB14["Block 14\n0x4d0918\n0x4d092b"]
    BB15["Block 15\n0x4d092c\n0x4d093b"]
    BB16["Block 16\n0x4d093c\n0x4d0943"]
    BB17["Block 17\n0x4d0944\n0x4d0947"]
    BB18["Block 18\n0x4d0948\n0x4d096b"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB6
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB2
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d0770 | 0x4d07ab | 15 |
| 1 | 0x4d07ac | 0x4d07cf | 9 |
| 2 | 0x4d07d0 | 0x4d07ef | 8 |
| 3 | 0x4d07f0 | 0x4d080f | 8 |
| 4 | 0x4d0810 | 0x4d0817 | 2 |
| 5 | 0x4d0818 | 0x4d0823 | 3 |
| 6 | 0x4d0824 | 0x4d082b | 2 |
| 7 | 0x4d082c | 0x4d0837 | 3 |
| 8 | 0x4d0838 | 0x4d0843 | 3 |
| 9 | 0x4d0844 | 0x4d084f | 3 |
| 10 | 0x4d0850 | 0x4d085b | 3 |
| 11 | 0x4d085c | 0x4d086f | 5 |
| 12 | 0x4d0870 | 0x4d0883 | 5 |
| 13 | 0x4d0884 | 0x4d0917 | 37 |
| 14 | 0x4d0918 | 0x4d092b | 5 |
| 15 | 0x4d092c | 0x4d093b | 4 |
| 16 | 0x4d093c | 0x4d0943 | 2 |
| 17 | 0x4d0944 | 0x4d0947 | 1 |
| 18 | 0x4d0948 | 0x4d096b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330680, 8) |
| call_arg | callee: (ram, 0x32f4d0, 8) |
| call_arg | callee: (ram, 0x31d620, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PickZoneToAttack["PickZoneToAttack"]
    StartDefensiveGangWar_caller["StartDefensiveGangWar"]
    StartDefensiveGangWar_caller --> PickZoneToAttack
    InitSequence_callee["InitSequence"]
    PickZoneToAttack -->|"call"| InitSequence_callee
    FindSequenceElement_callee["FindSequenceElement"]
    PickZoneToAttack -->|"call"| FindSequenceElement_callee
    Calc2DDistanceBetween2Zones_callee["Calc2DDistanceBetween2Zones"]
    PickZoneToAttack -->|"call"| Calc2DDistanceBetween2Zones_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    PickZoneToAttack -->|"call"| FindPlayerCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartDefensiveGangWar` | `CGangWars` | `0x4d056c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitSequence` | `CCarCtrl` | `0x330680` | `0x4d07a0` | No | Yes | InitSequence |
| `FindSequenceElement` | `CCarCtrl` | `0x32f4d0` | `0x4d07d4` | No | Yes | FindSequenceElement |
| `Calc2DDistanceBetween2Zones` | `CTheZones` | `0x31d620` | `0x4d0878` | No | Yes | Calc2DDistanceBetween2Zones |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4d08f4` | No | Yes | FindPlayerCoors |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871e08` | — | — | INDIRECTION | No | Yes |
| `0x8b57a0` | — | — | DATA | No | Yes |
| `0x4d0584` | CGangWars::StartDefensiveGangWar | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CGangWars::PickZoneToAttack | CGangWars | WRITE | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

