# Function: `DisplayGridMenu`

> **Qualified Name:** `CMenuSystem::DisplayGridMenu`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6226b0` |
| **Signature** | `void DisplayGridMenu(uint8 id, bool8 selected)` |
| **Return Type** | `void` |
| **Namespace** | `CMenuSystem` |
| **Class** | `CMenuSystem` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 155 |
| **Body Range** | `0x6226b0` .. `0x62291b` |

## Function Metadata

**Comment:**

MenuSystem.cpp:648
DWARF DIE: b1cef3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6226b0
 * Qualified namespace: CMenuSystem
 * Class / struct (namespace): CMenuSystem
 * Signature: void DisplayGridMenu(uint8 id, bool8 selected)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawWindow @ 0x324180 | CMenuManager
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * TYPE: CSelectableMenu * | CSelectableMenu
 * TYPE: byte | byte
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: uint | uint
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: float | float
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* MenuSystem.cpp:648
   DWARF DIE: b1cef3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CMenuSystem::DisplayGridMenu(uint8 id,bool8 selected)

{
  UInt8 red;
  UInt8 green;
  UInt8 blue;
  byte bVar1;
  CSelectableMenu *pCVar2;
  uint8 FadedAmount;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CRGBA aCStack_a8 [2];
  CRect local_a0;
  CRGBA aCStack_88 [2];
  
                    /* Unresolved local var: uint8 colour_fade@[???]
                       Unresolved local var: uint8 colour_count@[???]
                       Unresolved local var: uint16 y@[???] */
  pCVar2 = MenuNumber[id];
  if (pCVar2->border != false) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint8 adjust_value@[???] */
    local_a0.left = pCVar2->x_pos;
    local_a0.bottom = pCVar2->y_pos;
    local_a0.top = (float)NEON_ucvtf((uint)pCVar2->TotalColumnsInThisMenu);
    local_a0.top = pCVar2->ColumnSize[0] * local_a0.top;
    FadedAmount = 'x';
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    local_a0.right = local_a0.left + local_a0.top;
    local_a0.top = local_a0.bottom + local_a0.top;
    if (selected != '\0') {
      FadedAmount = '\0';
    }
    CRGBA::CRGBA(aCStack_88,'\0','\0','\0',0xbe);
    CMenuManager::DrawWindow
              (&FrontEndMenuManager,&local_a0,(char *)0x0,FadedAmount,(RwRGBA)SUB84(aCStack_88,0),
               '\0','\x01');
    pCVar2 = MenuNumber[id];
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: uint8 Row@[???] */
  if (pCVar2->TotalColumnsInThisMenu != '\0') {
    uVar3 = 0;
    bVar4 = 0;
    do {
      bVar5 = 0;
      do {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: uint8 Column@[???]
                       Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: RwRGBA col@[???] */
        bVar1 = pCVar2->CarColsNum[uVar3 & 0xff];
        red = CVehicleModelInfo::ms_vehicleColourTable[bVar1].super_RwRGBA_Base.field_0.field_0.red;
        green = CVehicleModelInfo::ms_vehicleColourTable[bVar1].super_RwRGBA_Base.field_0.field_0.
                green;
        blue = CVehicleModelInfo::ms_vehicleColourTable[bVar1].super_RwRGBA_Base.field_0.field_0.
               blue;
        if ((uVar3 & 0xff) == (int)pCVar2->CurrentSelectedItem) {
          fVar6 = pCVar2->ColumnSize[0];
          fVar9 = (float)bVar5;
          local_a0.top = fVar6 * (float)bVar4;
          local_a0.left = pCVar2->x_pos + fVar6 * fVar9;
          local_a0.bottom = pCVar2->y_pos + local_a0.top;
          local_a0.right = pCVar2->x_pos + fVar6 + fVar6 * fVar9;
          local_a0.top = local_a0.top + fVar6 + pCVar2->y_pos;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
          CRGBA::CRGBA(aCStack_a8,0xe1,0xe1,0xe1,0xff);
          CSprite2d::DrawRect(&local_a0,aCStack_a8);
          pCVar2 = MenuNumber[id];
        }
        else {
          fVar9 = (float)bVar5;
        }
        fVar7 = pCVar2->ColumnSize[0];
        local_a0.top = fVar7 * (float)bVar4;
        fVar6 = ((float)RsGlobal.screenWidth / 640.0) * 3.0;
        fVar8 = ((float)RsGlobal.screenHeight / 448.0) * 3.0;
        local_a0.left = fVar7 * fVar9 + pCVar2->x_pos + fVar6;
        local_a0.bottom = local_a0.top + pCVar2->y_pos + fVar8;
        local_a0.right = fVar7 * fVar9 + ((pCVar2->x_pos + fVar7) - fVar6);
        local_a0.top = local_a0.top + ((fVar7 + pCVar2->y_pos) - fVar8);
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
        CRGBA::CRGBA(aCStack_a8,red,green,blue,0xff);
        CSprite2d::DrawRect(&local_a0,aCStack_a8);
        pCVar2 = MenuNumber[id];
        bVar5 = bVar5 + 1;
        uVar3 = uVar3 + 1;
      } while (bVar5 < pCVar2->TotalColumnsInThisMenu);
      bVar4 = bVar4 + 1;
    } while (bVar4 < pCVar2->TotalColumnsInThisMenu);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6226b0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6226b0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x6226b0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x6226b0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x6226e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x6226e8` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6226e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000088, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6226ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x6226ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6226f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x6226f0` | **CBRANCH** | `` | `(ram, 0x62276c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6226f4` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x6226f4` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x6226f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f7, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6226f8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x6226f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3fc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6226fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x6226fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x622700` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x622700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x622704` | **CALLOTHER** | `(unique, 0x10000220, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 21 | `0x622704` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| 22 | `0x622708` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 23 | `0x62270c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x622710` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x78, 1)` | Direct copy/assignment of a value |
| 25 | `0x622718` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 26 | `0x62271c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point addition |
| 27 | `0x622720` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x622734` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x622734` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x622734` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4048, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x622740` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 32 | `0x622740` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x622740` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x622740` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5000, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x622740` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5040, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x622740` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x622740` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x62274c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x622750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x622764` | **CALL** | `` | `(ram, 0x324180, 8), (unique, 0x10000080, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 41 | `0x622764` | **SUBPIECE** | `(unique, 0x10000224, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x622764` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x622764` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x622764` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x622764` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x622764` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x622764` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x622764` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xd1de40, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x622764` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| 50 | `0x622768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 51 | `0x622768` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x622768` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000090, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x62276c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x62276c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x62276c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x62276c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x62276c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f7, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x622770` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x622770` | **CBRANCH** | `` | `(ram, 0x6228f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x622794` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x622798` | **COPY** | `(register, 0x40c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 62 | `0x6227a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x6227a0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x6227a0` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x6227a0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x6227a0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x6227a4` | **COPY** | `(register, 0x40e0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 68 | `0x6227a8` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x1000004c, 4)` | P-code operation |
| 69 | `0x6227a8` | **INT_ZEXT** | `(unique, 0x1000004c, 4)` | `(register, 0x40c8, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x6227ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c0, 4), (const, 0xff, 4)` | Bitwise AND |
| 71 | `0x6227ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6227ac` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6227ac` | **MULTIEQUAL** | `(register, 0x40e0, 1)` | `(register, 0x40e0, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x6227ac` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6227ac` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6227b0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x6227b0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 78 | `0x6227b0` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6227b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000188, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x6227b0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x6227b0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x6227b0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x6227b4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x6227b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x415, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6227b8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0xc8d818, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6227b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000058, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x6227bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000218, 8)` | Load value from memory address |
| 88 | `0x6227bc` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6227bc` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6227bc` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6227bc` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x6227c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 93 | `0x6227c0` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0xc8d818, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6227c0` | **PTRADD** | `(unique, 0x10000128, 8)` | `(unique, 0x10000060, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x6227c0` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6227c0` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6227c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000230, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6227c0` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x6227c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x6227c4` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xc8d818, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6227c4` | **PTRADD** | `(unique, 0x10000140, 8)` | `(unique, 0x10000070, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6227c4` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6227c4` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6227c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000238, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6227c4` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x6227c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 107 | `0x6227c8` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 108 | `0x6227cc` | **CBRANCH** | `` | `(ram, 0x622838, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6227d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x6227d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40c, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6227d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x6227d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3fc, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6227d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x6227d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6227e0` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(unique, 0x10000054, 4)` | P-code operation |
| 116 | `0x6227e0` | **INT_ZEXT** | `(unique, 0x10000054, 4)` | `(register, 0x40e0, 1)` | Zero-extend integer to a larger bit-width |
| 117 | `0x6227e4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 118 | `0x6227e8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 119 | `0x6227ec` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 120 | `0x6227f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 121 | `0x6227f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 122 | `0x6227f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 123 | `0x6227fc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 124 | `0x622800` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 125 | `0x622804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x622820` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xe1, 1), (const, 0...` | Direct function call |
| 127 | `0x622820` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x622820` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5020, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x622820` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5060, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x622820` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5040, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x622820` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x622820` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x622824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x622828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x62282c` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 136 | `0x62282c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x62282c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x62282c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x62282c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x62282c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x62282c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x622830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 143 | `0x622830` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x622830` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000098, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x622834` | **BRANCH** | `` | `(ram, 0x622840, 1)` | Unconditional jump to target address |
| 146 | `0x62283c` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(unique, 0x10000050, 4)` | P-code operation |
| 147 | `0x62283c` | **INT_ZEXT** | `(unique, 0x10000050, 4)` | `(register, 0x40e0, 1)` | Zero-extend integer to a larger bit-width |
| 148 | `0x622840` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x622840` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x622840` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x622840` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x622844` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x622844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40c, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x622848` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x622848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3fc, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x62284c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x62284c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x622850` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 159 | `0x622854` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 160 | `0x622858` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x44200000, 4)` | Floating-point division |
| 161 | `0x62285c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 162 | `0x622860` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 163 | `0x622864` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 164 | `0x622868` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 165 | `0x62286c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 166 | `0x622870` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 167 | `0x622874` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 168 | `0x622878` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 169 | `0x62287c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point addition |
| 170 | `0x622880` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 171 | `0x622884` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 172 | `0x622888` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 173 | `0x62288c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 174 | `0x622890` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 175 | `0x622894` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 176 | `0x622898` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6228b4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1), (uniq...` | Direct function call |
| 178 | `0x6228b4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6228b4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5040, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6228b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5020, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6228b4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5060, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6228b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6228b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6228b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6228bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6228c0` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 187 | `0x6228c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6228c0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6228c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6228c0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6228c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6228c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6228c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 194 | `0x6228c4` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0xd21068, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6228c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a0, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x6228c8` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x40e0, 1), (const, 0x1, 1)` | Integer addition |
| 197 | `0x6228d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 198 | `0x6228d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 199 | `0x6228d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x3f7, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6228d8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 201 | `0x6228dc` | **CBRANCH** | `` | `(ram, 0x6227ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 202 | `0x6228e0` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x40c8, 1), (const, 0x1, 1)` | Integer addition |
| 203 | `0x6228e8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 204 | `0x6228ec` | **CBRANCH** | `` | `(ram, 0x6227a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 205 | `0x6228f0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x6228f0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x622918` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 208 | `0x622918` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 209 | `0x622918` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | ? | — | 997 | 2132 | 1135 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 369 | 997 | 628 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 994 | 2129 | 1135 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 994 | 996 | 2 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 534 | 2133 | 1599 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 996 | 2118 | 1122 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 63 | 2117 | 2054 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 176 | 998 | 822 |
| bVar1 | (unique, 0x4a300, 1) | ? | — | 227 | 2144 | 1917 |
| blue | (unique, 0x4a100, 1) | ? | — | 247 | 513 | 266 |
| green | (unique, 0x4a100, 1) | ? | — | 244 | 513 | 269 |
| bVar5 | (unique, 0x22f00, 1) | ? | — | 554 | 2047 | 1493 |
| bVar5 | (register, 0x40e0, 1) | ? | — | 2046 | 2056 | 10 |
| bVar5 | (register, 0x40e0, 1) | ? | — | 2047 | 2052 | 5 |
| bVar4 | (unique, 0x22f00, 1) | ? | — | 574 | 2042 | 1468 |
| bVar4 | (register, 0x40c8, 1) | ? | — | 2039 | 2054 | 15 |
| bVar4 | (register, 0x40c8, 1) | ? | — | 2039 | 2053 | 14 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 547 | 1768 | 1221 |
| uVar3 | (register, 0x40c0, 4) | ? | — | 221 | 1768 | 1547 |
| uVar3 | (register, 0x40c0, 4) | ? | — | 1767 | 1768 | 1 |
| uVar3 | (register, 0x40c0, 4) | ? | — | 1766 | 1767 | 1 |
| FadedAmount | (unique, 0x3b200, 1) | ? | — | 171 | 2037 | 1866 |
| FadedAmount | (unique, 0x3b200, 1) | ? | — | 2036 | 2037 | 1 |
| FadedAmount | (register, 0x4048, 1) | ? | — | 2035 | 2037 | 2 |
| fVar9 | (register, 0x5180, 4) | ? | — | 421 | 1794 | 1373 |
| fVar9 | (register, 0x5180, 4) | ? | — | 281 | 1794 | 1513 |
| fVar9 | (register, 0x5180, 4) | ? | — | 658 | 1794 | 1136 |
| fVar8 | (register, 0x5060, 4) | ? | — | 446 | 466 | 20 |
| fVar7 | (register, 0x5040, 4) | ? | — | 390 | 436 | 46 |
| fVar6 | (register, 0x5020, 4) | ? | — | 267 | 301 | 34 |
| fVar6 | (register, 0x5020, 4) | ? | — | 441 | 461 | 20 |
| local_a0 | (register, 0x5000, 4) | ? | — | 471 | 1806 | 1335 |
| local_a0 | (register, 0x5000, 4) | ? | — | 306 | 1804 | 1498 |
| local_a0 | (register, 0x5000, 4) | ? | — | 82 | 1802 | 1720 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1802 | 1803 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1803 | 1803 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1804 | 1805 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1805 | 1805 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1806 | 1807 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1807 | 1807 | 0 |
| id | (register, 0x4000, 1) | ? | — | 2138 | 2141 | 3 |
| selected | (register, 0x4008, 1) | ? | — | 101 | 101 | 0 |
| red | (unique, 0x4a100, 1) | ? | — | 241 | 513 | 272 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef uint8 uchar | 1 |
| selected | typedef bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | 0x622840 | PTRSUB@0x622844, PTRSUB@0x622848, PTRSUB@0x62284c |
| pCVar2 | (register, 0x4040, 8) | 0x6227ac | PTRSUB@0x6227b0, PTRSUB@0x6227b4, PTRSUB@0x6227d0, PTRSUB@0x6227d4, PTRSUB@0x6227d8, MU... |
| pCVar2 | (register, 0x4040, 8) | 0x6227a0 | MULTIEQUAL@0x6227ac |
| pCVar2 | (register, 0x4040, 8) | 0x62276c | PTRSUB@0x62276c, MULTIEQUAL@0x6227a0 |
| bVar5 | (register, 0x40e0, 1) | 0x6227ac | INT_ZEXT@0x62283c, INT_ZEXT@0x6227e0, INT_ADD@0x6228c8 |
| bVar4 | (register, 0x40c8, 1) | 0x6227a0 | INT_ZEXT@0x6227a8, INT_ADD@0x6228e0 |
| uVar3 | (register, 0x40c0, 4) | 0x6227ac | INT_AND@0x6227ac, INT_ADD@0x6228d0 |
| uVar3 | (register, 0x40c0, 4) | 0x6227a0 | MULTIEQUAL@0x6227ac |
| FadedAmount | (unique, 0x3b200, 1) | 0x622734 | CALL@0x622764 |
| fVar9 | (register, 0x5180, 4) | 0x622840 | FLOAT_MULT@0x622860 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 118

## Decompiler AST

Nodes: 434 | Edges: 433

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6226b0 | — |
| block_1 | BlockNode | B1 | 0x6226f4 | — |
| block_2 | BlockNode | B2 | 0x622734 | — |
| block_3 | BlockNode | B3 | 0x622734 | — |
| block_4 | BlockNode | B4 | 0x62276c | — |
| block_5 | BlockNode | B5 | 0x622774 | — |
| block_6 | BlockNode | B6 | 0x6227a0 | — |
| block_7 | BlockNode | B7 | 0x6227ac | — |
| block_8 | BlockNode | B8 | 0x622838 | — |
| block_9 | BlockNode | B9 | 0x6227d0 | — |
| block_10 | BlockNode | B10 | 0x622840 | — |
| block_11 | BlockNode | B11 | 0x6228e0 | — |
| block_12 | BlockNode | B12 | 0x6228f0 | — |
| stmt_0 | StmtNode | assignment | 0x6226b0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6226b0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6226b0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6226b0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6226e8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6226e8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6226e8 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000088, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | load | 0x6226ec | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6226ec | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x414, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6226f0 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x6226f0 | 10 |
| expr_21 | ExprNode | None (ram, 0x62276c, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6226f4 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6226f4 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6226f4 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3f7, 8) | — | — |
| stmt_28 | StmtNode | load | 0x6226f8 | 14 |
| expr_29 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6226f8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x3fc, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6226fc | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6226fc | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x40c, 8) | — | — |
| stmt_36 | StmtNode | load | 0x622700 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x622700 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x410, 8) | — | — |
| stmt_40 | StmtNode | call | 0x622704 | 20 |
| expr_41 | ExprNode | (unique, 0x10000220, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x622704 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (unique, 0x10000220, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x622708 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x62270c | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x622710 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 1) (const, 0x78, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x622718 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x62271c | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x622720 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x622734 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x622734 | 29 |
| expr_59 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x622734 | 30 |
| expr_61 | ExprNode | (unique, 0x3b200, 1) (register, 0x4048, 1), (unique, 0x3b200, 1) | — | — |
| stmt_62 | StmtNode | call | 0x622740 | 31 |
| expr_63 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_64 | StmtNode | assignment | 0x622740 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x93, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x622740 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5020, 4), (const, 0x93, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x622740 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5000, 4), (const, 0x93, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x622740 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff6c, 4) (register, 0x5040, 4), (const, 0x93, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x622740 | 36 |
| expr_73 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x93, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x622740 | 37 |
| expr_75 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x93, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x62274c | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x622750 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_80 | StmtNode | call | 0x622764 | 40 |
| expr_81 | ExprNode | None (ram, 0x324180, 8), (unique, 0x10000080, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_82 | StmtNode | assignment | 0x622764 | 41 |
| expr_83 | ExprNode | (unique, 0x10000224, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x622764 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xab, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x622764 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xab, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x622764 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xab, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x622764 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xab, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x622764 | 46 |
| expr_93 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xab, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x622764 | 47 |
| expr_95 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xab, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x622764 | 48 |
| expr_97 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xd1de40, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x622764 | 49 |
| expr_99 | ExprNode | (register, 0x4020, 4) (unique, 0x10000224, 4) | — | — |
| stmt_100 | StmtNode | load | 0x622768 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x622768 | 51 |
| expr_103 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x622768 | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000090, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | load | 0x62276c | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x62276c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x62276c | 55 |
| expr_111 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x62276c | 56 |
| expr_113 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x62276c | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3f7, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x622770 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x622770 | 59 |
| expr_119 | ExprNode | None (ram, 0x6228f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x622794 | 60 |
| expr_121 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x622798 | 61 |
| expr_123 | ExprNode | (register, 0x40c8, 1) (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6227a0 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6227a0 | 63 |
| expr_127 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6227a0 | 64 |
| expr_129 | ExprNode | (register, 0x40c8, 1) (register, 0x40c8, 1), (unique, 0x22f00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6227a0 | 65 |
| expr_131 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6227a0 | 66 |
| expr_133 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6227a4 | 67 |
| expr_135 | ExprNode | (register, 0x40e0, 1) (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6227a8 | 68 |
| expr_137 | ExprNode | (register, 0x5160, 4) (unique, 0x1000004c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6227a8 | 69 |
| expr_139 | ExprNode | (unique, 0x1000004c, 4) (register, 0x40c8, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6227ac | 70 |
| expr_141 | ExprNode | (unique, 0x24300, 4) (register, 0x40c0, 4), (const, 0xff, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6227ac | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6227ac | 72 |
| expr_145 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6227ac | 73 |
| expr_147 | ExprNode | (register, 0x40e0, 1) (register, 0x40e0, 1), (unique, 0x22f00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6227ac | 74 |
| expr_149 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6227ac | 75 |
| expr_151 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6227b0 | 76 |
| expr_153 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_154 | StmtNode | load | 0x6227b0 | 77 |
| expr_155 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6227b0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000188, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6227b0 | 79 |
| expr_159 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000188, 8), (unique, 0xab00, 8), (const, 0x1... | — | — |
| stmt_160 | StmtNode | assignment | 0x6227b0 | 80 |
| expr_161 | ExprNode | (register, 0x4050, 8) (unique, 0x4a300, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6227b0 | 81 |
| expr_163 | ExprNode | (register, 0x4050, 8) (unique, 0x4a300, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6227b0 | 82 |
| expr_165 | ExprNode | (register, 0x4050, 8) (unique, 0x4a300, 1) | — | — |
| stmt_166 | StmtNode | load | 0x6227b4 | 83 |
| expr_167 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6227b4 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x415, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6227b8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0xc8d818, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6227b8 | 86 |
| expr_173 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000058, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_174 | StmtNode | load | 0x6227bc | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000218, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6227bc | 88 |
| expr_177 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6227bc | 89 |
| expr_179 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6227bc | 90 |
| expr_181 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6227bc | 91 |
| expr_183 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000200, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | load | 0x6227c0 | 92 |
| expr_185 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6227c0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0xc8d818, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6227c0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000060, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_190 | StmtNode | assignment | 0x6227c0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6227c0 | 96 |
| expr_193 | ExprNode | (unique, 0x100001a8, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6227c0 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000230, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6227c0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000230, 8) (unique, 0x100001a8, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | load | 0x6227c4 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6227c4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xc8d818, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6227c4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000070, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_204 | StmtNode | assignment | 0x6227c4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000148, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6227c4 | 103 |
| expr_207 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6227c4 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000238, 8), (const, 0x2, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6227c4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000238, 8) (unique, 0x100001b8, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6227c8 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (register, 0x4058, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6227c8 | 107 |
| expr_215 | ExprNode | (register, 0x4058, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x6227cc | 108 |
| expr_217 | ExprNode | None (ram, 0x622838, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | load | 0x6227d0 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6227d0 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x40c, 8) | — | — |
| stmt_222 | StmtNode | load | 0x6227d4 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6227d4 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x3fc, 8) | — | — |
| stmt_226 | StmtNode | load | 0x6227d8 | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6227d8 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x410, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6227e0 | 115 |
| expr_231 | ExprNode | (register, 0x5180, 4) (unique, 0x10000054, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6227e0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000054, 4) (register, 0x40e0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6227e4 | 117 |
| expr_235 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5180, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6227e8 | 118 |
| expr_237 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5160, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6227ec | 119 |
| expr_239 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6227f0 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6227f4 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6227f8 | 122 |
| expr_245 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6227fc | 123 |
| expr_247 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x622800 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x622804 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_252 | StmtNode | call | 0x622820 | 126 |
| expr_253 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xe1, 1), (const, 0xe1... | — | — |
| stmt_254 | StmtNode | assignment | 0x622820 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x15c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x622820 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5020, 4), (const, 0x15c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x622820 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5060, 4), (const, 0x15c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x622820 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff6c, 4) (register, 0x5040, 4), (const, 0x15c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x622820 | 131 |
| expr_263 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x15c, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x622820 | 132 |
| expr_265 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x15c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x622824 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x622828 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_270 | StmtNode | call | 0x62282c | 135 |
| expr_271 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x62282c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x16c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x62282c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x16c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x62282c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x16c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x62282c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x16c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x62282c | 140 |
| expr_281 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x16c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x62282c | 141 |
| expr_283 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x16c, 4) | — | — |
| stmt_284 | StmtNode | load | 0x622830 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x622830 | 143 |
| expr_287 | ExprNode | (unique, 0x10000098, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x622830 | 144 |
| expr_289 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000098, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_290 | StmtNode | branch | 0x622834 | 145 |
| expr_291 | ExprNode | None (ram, 0x622840, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x62283c | 146 |
| expr_293 | ExprNode | (register, 0x5180, 4) (unique, 0x10000050, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x62283c | 147 |
| expr_295 | ExprNode | (unique, 0x10000050, 4) (register, 0x40e0, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x622840 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x622840 | 149 |
| expr_299 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x622840 | 150 |
| expr_301 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x622840 | 151 |
| expr_303 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_304 | StmtNode | load | 0x622844 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x622844 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x40c, 8) | — | — |
| stmt_308 | StmtNode | load | 0x622848 | 154 |
| expr_309 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x622848 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x3fc, 8) | — | — |
| stmt_312 | StmtNode | load | 0x62284c | 156 |
| expr_313 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x62284c | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x410, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x622850 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x622854 | 159 |
| expr_319 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x622858 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x44200000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x62285c | 161 |
| expr_323 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x43e00000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x622860 | 162 |
| expr_325 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x5180, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x622864 | 163 |
| expr_327 | ExprNode | (register, 0x50c0, 4) (register, 0x5040, 4), (register, 0x5160, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x622868 | 164 |
| expr_329 | ExprNode | (register, 0x50e0, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x62286c | 165 |
| expr_331 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x622870 | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40400000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x622874 | 167 |
| expr_335 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x40400000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x622878 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x62287c | 169 |
| expr_339 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x622880 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (register, 0x50e0, 4), (register, 0x5020, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x622884 | 171 |
| expr_343 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x622888 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x62288c | 173 |
| expr_347 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x622890 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x622894 | 175 |
| expr_351 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x622898 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_354 | StmtNode | call | 0x6228b4 | 177 |
| expr_355 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1), (unique,... | — | — |
| stmt_356 | StmtNode | assignment | 0x6228b4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5000, 4), (const, 0x201, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6228b4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff64, 4) (register, 0x5040, 4), (const, 0x201, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6228b4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff68, 4) (register, 0x5020, 4), (const, 0x201, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6228b4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff6c, 4) (register, 0x5060, 4), (const, 0x201, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6228b4 | 182 |
| expr_365 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x201, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6228b4 | 183 |
| expr_367 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x201, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6228b8 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6228bc | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_372 | StmtNode | call | 0x6228c0 | 186 |
| expr_373 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6228c0 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x211, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6228c0 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x211, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6228c0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x211, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6228c0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x211, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6228c0 | 191 |
| expr_383 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x211, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6228c0 | 192 |
| expr_385 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x211, 4) | — | — |
| stmt_386 | StmtNode | load | 0x6228c4 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6228c4 | 194 |
| expr_389 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0xd21068, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6228c4 | 195 |
| expr_391 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a0, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_392 | StmtNode | assignment | 0x6228c8 | 196 |
| expr_393 | ExprNode | (unique, 0x22f00, 1) (register, 0x40e0, 1), (const, 0x1, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x6228d0 | 197 |
| expr_395 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_396 | StmtNode | load | 0x6228d4 | 198 |
| expr_397 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6228d4 | 199 |
| expr_399 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x3f7, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6228d8 | 200 |
| expr_401 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_402 | StmtNode | branch | 0x6228dc | 201 |
| expr_403 | ExprNode | None (ram, 0x6227ac, 1), (register, 0x105, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x6228e0 | 202 |
| expr_405 | ExprNode | (unique, 0x22f00, 1) (register, 0x40c8, 1), (const, 0x1, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x6228e8 | 203 |
| expr_407 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_408 | StmtNode | branch | 0x6228ec | 204 |
| expr_409 | ExprNode | None (ram, 0x6227a0, 1), (register, 0x105, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x6228f0 | 205 |
| expr_411 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6228f0 | 206 |
| expr_413 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_414 | StmtNode | return | 0x622918 | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x622918 | 208 |
| expr_417 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x622918 | 209 |
| expr_419 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6226b0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x6226b0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 2 | 0x6226b0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 3 | 0x6226b0 | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 4 | 0x6226e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x6226e8 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 6 | 0x6226e8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000088, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000088, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6226ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x6226ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x414, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x414, 8) | inferred |
| 9 | 0x6226f0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x6226f0 | if ((unique, 0x31500, 1)) goto (ram, 0x62276c, 1) |  | (ram, 0x62276c, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x6226f4 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x6226f4 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 13 | 0x6226f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f7, 8) | inferred |
| 14 | 0x6226f8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x6226f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x3fc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3fc, 8) | inferred |
| 16 | 0x6226fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x6226fc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x40c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x40c, 8) | inferred |
| 18 | 0x622700 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x622700 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x410, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x410, 8) | inferred |
| 20 | 0x622704 | (unique, 0x10000220, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000220, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x622704 | (register, 0x5020, 4) = cast((unique, 0x10000220, 4)) | (register, 0x5020, 4) | (unique, 0x10000220, 4) | inferred |
| 22 | 0x622708 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 23 | 0x62270c | (register, 0x108, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 24 | 0x622710 | (register, 0x4048, 1) = copy((const, 0x78, 1)) | (register, 0x4048, 1) | (const, 0x78, 1) | inferred |
| 25 | 0x622718 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x62271c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 27 | 0x622720 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 28 | 0x622734 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x622734 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x622734 | (unique, 0x3b200, 1) = phi((register, 0x4048, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (register, 0x4048, 1), (unique, 0x3b200, 1) | inferred |
| 31 | 0x622740 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xbe, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 32 | 0x622740 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x93, 4) | inferred |
| 33 | 0x622740 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x93, 4) | inferred |
| 34 | 0x622740 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5000, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5000, 4), (const, 0x93, 4) | inferred |
| 35 | 0x622740 | (stack, 0xffffffffffffff6c, 4) = indirect((register, 0x5040, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5040, 4), (const, 0x93, 4) | inferred |
| 36 | 0x622740 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x93, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x93, 4) | inferred |
| 37 | 0x622740 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x93, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x93, 4) | inferred |
| 38 | 0x62274c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 39 | 0x622750 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 40 | 0x622764 | (ram, 0x324180, 8)((unique, 0x10000080, 8), (unique, 0x23700, 8), (const, 0x0, 8), (unique, 0x3b200, 1), (register, 0x4020, 4), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x324180, 8), (unique, 0x10000080, 8), (unique, 0x23700, 8), ... | inferred |
| 41 | 0x622764 | (unique, 0x10000224, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000224, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 42 | 0x622764 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xab, 4) | inferred |
| 43 | 0x622764 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xab, 4) | inferred |
| 44 | 0x622764 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xab, 4) | inferred |
| 45 | 0x622764 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xab, 4) | inferred |
| 46 | 0x622764 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xab, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xab, 4) | inferred |
| 47 | 0x622764 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xab, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xab, 4) | inferred |
| 48 | 0x622764 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de40, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xd1de40, 8) | inferred |
| 49 | 0x622764 | (register, 0x4020, 4) = cast((unique, 0x10000224, 4)) | (register, 0x4020, 4) | (unique, 0x10000224, 4) | inferred |
| 50 | 0x622768 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 51 | 0x622768 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 52 | 0x622768 | (unique, 0xe300, 8) = ptradd((unique, 0x10000090, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000090, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 53 | 0x62276c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x62276c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 55 | 0x62276c | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 56 | 0x62276c | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 57 | 0x62276c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f7, 8) | inferred |
| 58 | 0x622770 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 59 | 0x622770 | if ((unique, 0x31500, 1)) goto (ram, 0x6228f0, 1) |  | (ram, 0x6228f0, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x622794 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 61 | 0x622798 | (register, 0x40c8, 1) = copy((const, 0x0, 1)) | (register, 0x40c8, 1) | (const, 0x0, 1) | inferred |
| 62 | 0x6227a0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 63 | 0x6227a0 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 64 | 0x6227a0 | (register, 0x40c8, 1) = phi((register, 0x40c8, 1), (unique, 0x22f00, 1)) | (register, 0x40c8, 1) | (register, 0x40c8, 1), (unique, 0x22f00, 1) | inferred |
| 65 | 0x6227a0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 66 | 0x6227a0 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 67 | 0x6227a4 | (register, 0x40e0, 1) = copy((const, 0x0, 1)) | (register, 0x40e0, 1) | (const, 0x0, 1) | inferred |
| 68 | 0x6227a8 | (register, 0x5160, 4) = int2float((unique, 0x1000004c, 4)) | (register, 0x5160, 4) | (unique, 0x1000004c, 4) | inferred |
| 69 | 0x6227a8 | (unique, 0x1000004c, 4) = int_zext((register, 0x40c8, 1)) | (unique, 0x1000004c, 4) | (register, 0x40c8, 1) | inferred |
| 70 | 0x6227ac | (unique, 0x24300, 4) = int_and((register, 0x40c0, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40c0, 4), (const, 0xff, 4) | inferred |
| 71 | 0x6227ac | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 72 | 0x6227ac | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 73 | 0x6227ac | (register, 0x40e0, 1) = phi((register, 0x40e0, 1), (unique, 0x22f00, 1)) | (register, 0x40e0, 1) | (register, 0x40e0, 1), (unique, 0x22f00, 1) | inferred |
| 74 | 0x6227ac | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 75 | 0x6227ac | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 76 | 0x6227b0 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 77 | 0x6227b0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 78 | 0x6227b0 | (unique, 0x10000188, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6227b0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000188, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000188, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 80 | 0x6227b0 | (register, 0x4050, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 8) | (unique, 0x4a300, 1) | inferred |
| 81 | 0x6227b0 | (register, 0x4050, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 8) | (unique, 0x4a300, 1) | inferred |
| 82 | 0x6227b0 | (register, 0x4050, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 8) | (unique, 0x4a300, 1) | inferred |
| 83 | 0x6227b4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x6227b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x415, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x415, 8) | inferred |
| 85 | 0x6227b8 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0xc8d818, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0xc8d818, 8) | inferred |
| 86 | 0x6227b8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000058, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000058, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 87 | 0x6227bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000218, 8) | exact |
| 88 | 0x6227bc | (unique, 0x100001a0, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6227bc | (unique, 0x10000200, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6227bc | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6227bc | (unique, 0x10000228, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 4)) | (unique, 0x10000228, 8) | (unique, 0x10000200, 8), (const, 0x0, 4) | inferred |
| 92 | 0x6227c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 93 | 0x6227c0 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0xc8d818, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0xc8d818, 8) | inferred |
| 94 | 0x6227c0 | (unique, 0x10000128, 8) = ptradd((unique, 0x10000060, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000060, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 95 | 0x6227c0 | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6227c0 | (unique, 0x100001a8, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6227c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000230, 8), (const, 0x1, 8) | inferred |
| 98 | 0x6227c0 | (unique, 0x10000230, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 4)) | (unique, 0x10000230, 8) | (unique, 0x100001a8, 8), (const, 0x0, 4) | inferred |
| 99 | 0x6227c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x6227c4 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xc8d818, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xc8d818, 8) | inferred |
| 101 | 0x6227c4 | (unique, 0x10000140, 8) = ptradd((unique, 0x10000070, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000070, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 102 | 0x6227c4 | (unique, 0x10000148, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6227c4 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6227c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000238, 8), (const, 0x2, 8) | inferred |
| 105 | 0x6227c4 | (unique, 0x10000238, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 4)) | (unique, 0x10000238, 8) | (unique, 0x100001b8, 8), (const, 0x0, 4) | inferred |
| 106 | 0x6227c8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (register, 0x4058, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (register, 0x4058, 4) | inferred |
| 107 | 0x6227c8 | (register, 0x4058, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4058, 4) | (unique, 0x4ab00, 1) | inferred |
| 108 | 0x6227cc | if ((register, 0x108, 1)) goto (ram, 0x622838, 1) |  | (ram, 0x622838, 1), (register, 0x108, 1) | inferred |
| 109 | 0x6227d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x6227d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x40c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x40c, 8) | inferred |
| 111 | 0x6227d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x6227d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x3fc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3fc, 8) | inferred |
| 113 | 0x6227d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x6227d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x410, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x410, 8) | inferred |
| 115 | 0x6227e0 | (register, 0x5180, 4) = int2float((unique, 0x10000054, 4)) | (register, 0x5180, 4) | (unique, 0x10000054, 4) | inferred |
| 116 | 0x6227e0 | (unique, 0x10000054, 4) = int_zext((register, 0x40e0, 1)) | (unique, 0x10000054, 4) | (register, 0x40e0, 1) | inferred |
| 117 | 0x6227e4 | (register, 0x5060, 4) = float_mult((register, 0x5020, 4), (register, 0x5180, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5180, 4) | inferred |
| 118 | 0x6227e8 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5160, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5160, 4) | inferred |
| 119 | 0x6227ec | (register, 0x50a0, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 120 | 0x6227f0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 121 | 0x6227f4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 122 | 0x6227f8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 123 | 0x6227fc | (register, 0x5060, 4) = float_add((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 124 | 0x622800 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 125 | 0x622804 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 126 | 0x622820 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xe1, 1), (const, 0xe1, 1), (const, 0xe1, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xe1, 1), (const,... | inferred |
| 127 | 0x622820 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x15c, 4) | inferred |
| 128 | 0x622820 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5020, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5020, 4), (const, 0x15c, 4) | inferred |
| 129 | 0x622820 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5060, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5060, 4), (const, 0x15c, 4) | inferred |
| 130 | 0x622820 | (stack, 0xffffffffffffff6c, 4) = indirect((register, 0x5040, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5040, 4), (const, 0x15c, 4) | inferred |
| 131 | 0x622820 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15c, 4) | inferred |
| 132 | 0x622820 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x15c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x15c, 4) | inferred |
| 133 | 0x622824 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 134 | 0x622828 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 135 | 0x62282c | (ram, 0x31c8a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 136 | 0x62282c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x16c, 4) | inferred |
| 137 | 0x62282c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x16c, 4) | inferred |
| 138 | 0x62282c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x16c, 4) | inferred |
| 139 | 0x62282c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x16c, 4) | inferred |
| 140 | 0x62282c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x16c, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x16c, 4) | inferred |
| 141 | 0x62282c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x16c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x16c, 4) | inferred |
| 142 | 0x622830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 143 | 0x622830 | (unique, 0x10000098, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x10000098, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 144 | 0x622830 | (unique, 0xe300, 8) = ptradd((unique, 0x10000098, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000098, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 145 | 0x622834 | branch((ram, 0x622840, 1)) |  | (ram, 0x622840, 1) | inferred |
| 146 | 0x62283c | (register, 0x5180, 4) = int2float((unique, 0x10000050, 4)) | (register, 0x5180, 4) | (unique, 0x10000050, 4) | inferred |
| 147 | 0x62283c | (unique, 0x10000050, 4) = int_zext((register, 0x40e0, 1)) | (unique, 0x10000050, 4) | (register, 0x40e0, 1) | inferred |
| 148 | 0x622840 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 149 | 0x622840 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 150 | 0x622840 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 151 | 0x622840 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 152 | 0x622844 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 153 | 0x622844 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x40c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x40c, 8) | inferred |
| 154 | 0x622848 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x622848 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x3fc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3fc, 8) | inferred |
| 156 | 0x62284c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x62284c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x410, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x410, 8) | inferred |
| 158 | 0x622850 | (register, 0x5020, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5020, 4) | (ram, 0xd9b328, 4) | inferred |
| 159 | 0x622854 | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 160 | 0x622858 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x44200000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x44200000, 4) | inferred |
| 161 | 0x62285c | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x43e00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x43e00000, 4) | inferred |
| 162 | 0x622860 | (register, 0x50a0, 4) = float_mult((register, 0x5040, 4), (register, 0x5180, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5180, 4) | inferred |
| 163 | 0x622864 | (register, 0x50c0, 4) = float_mult((register, 0x5040, 4), (register, 0x5160, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x5160, 4) | inferred |
| 164 | 0x622868 | (register, 0x50e0, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 165 | 0x62286c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 166 | 0x622870 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x40400000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40400000, 4) | inferred |
| 167 | 0x622874 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x40400000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x40400000, 4) | inferred |
| 168 | 0x622878 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 169 | 0x62287c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 170 | 0x622880 | (register, 0x5020, 4) = float_sub((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 171 | 0x622884 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 172 | 0x622888 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x62288c | (register, 0x5060, 4) = float_add((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 174 | 0x622890 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 175 | 0x622894 | (register, 0x5040, 4) = float_add((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 176 | 0x622898 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 177 | 0x6228b4 | (ram, 0x327980, 8)((unique, 0x23700, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1), (un... | inferred |
| 178 | 0x6228b4 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5000, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5000, 4), (const, 0x201, 4) | inferred |
| 179 | 0x6228b4 | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5040, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5040, 4), (const, 0x201, 4) | inferred |
| 180 | 0x6228b4 | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5020, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5020, 4), (const, 0x201, 4) | inferred |
| 181 | 0x6228b4 | (stack, 0xffffffffffffff6c, 4) = indirect((register, 0x5060, 4), (const, 0x201, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5060, 4), (const, 0x201, 4) | inferred |
| 182 | 0x6228b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x201, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x201, 4) | inferred |
| 183 | 0x6228b4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x201, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x201, 4) | inferred |
| 184 | 0x6228b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 185 | 0x6228bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 186 | 0x6228c0 | (ram, 0x31c8a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 187 | 0x6228c0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x211, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x211, 4) | inferred |
| 188 | 0x6228c0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x211, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x211, 4) | inferred |
| 189 | 0x6228c0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x211, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x211, 4) | inferred |
| 190 | 0x6228c0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x211, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x211, 4) | inferred |
| 191 | 0x6228c0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x211, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x211, 4) | inferred |
| 192 | 0x6228c0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x211, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x211, 4) | inferred |
| 193 | 0x6228c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 194 | 0x6228c4 | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0xd21068, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0xd21068, 8) | inferred |
| 195 | 0x6228c4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a0, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a0, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 196 | 0x6228c8 | (unique, 0x22f00, 1) = (register, 0x40e0, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x40e0, 1), (const, 0x1, 1) | exact |
| 197 | 0x6228d0 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 198 | 0x6228d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 199 | 0x6228d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x3f7, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x3f7, 8) | inferred |
| 200 | 0x6228d8 | (register, 0x105, 1) = int_less((unique, 0x22f00, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (unique, 0x22f00, 1), (unique, 0x4a100, 1) | inferred |
| 201 | 0x6228dc | if ((register, 0x105, 1)) goto (ram, 0x6227ac, 1) |  | (ram, 0x6227ac, 1), (register, 0x105, 1) | inferred |
| 202 | 0x6228e0 | (unique, 0x22f00, 1) = (register, 0x40c8, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x40c8, 1), (const, 0x1, 1) | exact |
| 203 | 0x6228e8 | (register, 0x105, 1) = int_less((unique, 0x22f00, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (unique, 0x22f00, 1), (unique, 0x4a100, 1) | inferred |
| 204 | 0x6228ec | if ((register, 0x105, 1)) goto (ram, 0x6227a0, 1) |  | (ram, 0x6227a0, 1), (register, 0x105, 1) | inferred |
| 205 | 0x6228f0 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 206 | 0x6228f0 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 207 | 0x622918 | return  |  | (const, 0x0, 8) | inferred |
| 208 | 0x622918 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 209 | 0x622918 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6226b0\n0x6226f0"]
    BB1["Block 1\n0x6226f4\n0x622734"]
    BB2["Block 2\n0x622734\n0x622734"]
    BB3["Block 3\n0x622734\n0x622768"]
    BB4["Block 4\n0x62276c\n0x622770"]
    BB5["Block 5\n0x622774\n0x62279c"]
    BB6["Block 6\n0x6227a0\n0x6227a8"]
    BB7["Block 7\n0x6227ac\n0x6227cc"]
    BB8["Block 8\n0x622838\n0x62283c"]
    BB9["Block 9\n0x6227d0\n0x622834"]
    BB10["Block 10\n0x622840\n0x6228dc"]
    BB11["Block 11\n0x6228e0\n0x6228ec"]
    BB12["Block 12\n0x6228f0\n0x622918"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB7
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6226b0 | 0x6226f0 | 0 | 2 |
| 1 | 0x6226f4 | 0x622734 | 1 | 2 |
| 2 | 0x622734 | 0x622734 | 1 | 1 |
| 3 | 0x622734 | 0x622768 | 2 | 1 |
| 4 | 0x62276c | 0x622770 | 2 | 2 |
| 5 | 0x622774 | 0x62279c | 1 | 1 |
| 6 | 0x6227a0 | 0x6227a8 | 2 | 1 |
| 7 | 0x6227ac | 0x6227cc | 2 | 2 |
| 8 | 0x622838 | 0x62283c | 1 | 1 |
| 9 | 0x6227d0 | 0x622834 | 1 | 1 |
| 10 | 0x622840 | 0x6228dc | 2 | 2 |
| 11 | 0x6228e0 | 0x6228ec | 1 | 2 |
| 12 | 0x6228f0 | 0x622918 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6226b0\n0x6226f3"]
    BB1["Block 1\n0x6226f4\n0x62276b"]
    BB2["Block 2\n0x62276c\n0x622773"]
    BB3["Block 3\n0x622774\n0x62279f"]
    BB4["Block 4\n0x6227a0\n0x6227ab"]
    BB5["Block 5\n0x6227ac\n0x6227cf"]
    BB6["Block 6\n0x6227d0\n0x622837"]
    BB7["Block 7\n0x622838\n0x62283f"]
    BB8["Block 8\n0x622840\n0x6228df"]
    BB9["Block 9\n0x6228e0\n0x6228ef"]
    BB10["Block 10\n0x6228f0\n0x62291b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB5
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6226b0 | 0x6226f3 | 17 |
| 1 | 0x6226f4 | 0x62276b | 30 |
| 2 | 0x62276c | 0x622773 | 2 |
| 3 | 0x622774 | 0x62279f | 11 |
| 4 | 0x6227a0 | 0x6227ab | 3 |
| 5 | 0x6227ac | 0x6227cf | 9 |
| 6 | 0x6227d0 | 0x622837 | 26 |
| 7 | 0x622838 | 0x62283f | 2 |
| 8 | 0x622840 | 0x6228df | 40 |
| 9 | 0x6228e0 | 0x6228ef | 4 |
| 10 | 0x6228f0 | 0x62291b | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 4 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef uint8 uchar |
| parameter | selected | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x324180, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisplayGridMenu["DisplayGridMenu"]
    Process_caller["Process"]
    Process_caller --> DisplayGridMenu
    Display_caller["Display"]
    Display_caller --> DisplayGridMenu
    None_callee[""]
    DisplayGridMenu -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    DisplayGridMenu -->|"call"| CRGBA_callee
    DrawWindow_callee["DrawWindow"]
    DisplayGridMenu -->|"call"| DrawWindow_callee
    CRGBA_callee["CRGBA"]
    DisplayGridMenu -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DisplayGridMenu -->|"call"| DrawRect_callee
    CRGBA_callee["CRGBA"]
    DisplayGridMenu -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DisplayGridMenu -->|"call"| DrawRect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CMenuSystem` | `0x621678` |
| `Display` | `CMenuSystem` | `0x621870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x622704` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x622740` | No | Yes | CRGBA |
| `DrawWindow` | `CMenuManager` | `0x324180` | `0x622764` | No | Yes | DrawWindow |
| `CRGBA` | `CRGBA` | `0x327980` | `0x622820` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x62282c` | No | Yes | DrawRect |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6228b4` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x6228c0` | No | Yes | DrawRect |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a2f0` | — | — | INDIRECTION | No | Yes |
| `0x8d72d8` | — | — | DATA | No | Yes |
| `0x621744` | CMenuSystem::Process | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621778` | CMenuSystem::Process | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6217b4` | CMenuSystem::Process | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62180c` | CMenuSystem::Process | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621894` | CMenuSystem::Display | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CMenuSystem`

```mermaid
classDiagram
    class CMenuSystem {
        undefined ?
        SetActiveMenuItem()
        SetColumnWidth()
        CreateNewMenu()
        SwitchOffMenu()
        Initialise()
    }
    note "No inheritance relations found"
```

